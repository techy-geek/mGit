#include "Repository.h"
#include "Commit.h"
#include "Branch.h"
#include <fstream>
#include <iostream>

namespace fs = std::filesystem;

void Repository::writeToFile(const std::string& filepath, const std::string& content){
    std::ofstream file(filepath);
    if(file.is_open()){
        file << content;
        file.close();
    }else{
        std::cerr<<"ERROR: Could not open the file "<<filepath<<'\n';
    }
}

std::string Repository::readFromFile(const std::string& filepath) {
    std::ifstream file(filepath);
    std::string content, line;
    if (file.is_open()) {
        while (std::getline(file, line)) {
            content += line + "\n"; // Basic reading (can be optimized later)
        }
        file.close();
    }
    // Strip trailing newline for cleaner hashes/pointers
    if (!content.empty() && content.back() == '\n') content.pop_back(); 
    return content;
}


//TODO:: @Anurag, Implement this generateHash.
std::string Repository::generateHash(const std::string& input) {
    // A dummy hash for now. 
    return "hash_" + std::to_string(input.length() + rand() % 1000); 
}

void Repository::init() {
    // 1. Create the directories
    fs::create_directories(repoPath + "/objects");
    fs::create_directories(repoPath + "/refs/heads");

    // 2. Create the default "main" branch (currently points to nothing)
    writeToFile(repoPath + "/refs/heads/main", "");

    // 3. Set HEAD to point to main
    writeToFile(repoPath + "/HEAD", "ref: refs/heads/main");

    std::cout << "Initialized empty MiniGit repository in " << repoPath << "\n";
}

void Repository::commit(const std::string& message) {
    // 1. Figure out which branch we are on by reading HEAD
    std::string headContent = readFromFile(repoPath + "/HEAD");
    // Extract "refs/heads/main" from "ref: refs/heads/main"
    std::string activeBranchPath = headContent.substr(5); 
    
    // 2. Get the parent commit ID from the active branch file
    std::string parentId = readFromFile(repoPath + "/" + activeBranchPath);

    std::string newCommitId = generateHash(message);

    std::unordered_map<std::string, std::string> files; 
    Commit newCommit(newCommitId, parentId, message, files, "Today", "Now");

    std::string dataToWrite = newCommit.serialize();
    writeToFile(repoPath + "/objects/" + newCommitId, dataToWrite);

    // 6. Update the Branch pointer to the new commit
    writeToFile(repoPath + "/" + activeBranchPath, newCommitId);

    std::cout << "[Commit " << newCommitId << "] " << message << "\n";
}

void Repository::log() {
    std::string headContent = readFromFile(repoPath + "/HEAD");
    std::string activeBranchPath = headContent.substr(5); 
    
    // Start at the latest commit ID
    std::string currentCommitId = readFromFile(repoPath + "/" + activeBranchPath);

    std::cout << "--- Commit History ---\n";

    while (!currentCommitId.empty()) {
        // Read the commit file from disk
        std::ifstream file(repoPath + "/objects/" + currentCommitId);
        std::string parentId, message;

        if (file.is_open()) {
            std::getline(file, parentId); // First line is parent ID
            std::getline(file, message);  // Second line is the message
            file.close();

            std::cout << "Commit: " << currentCommitId << "\n";
            std::cout << "Message: " << message << "\n\n";

            // Move pointer backward
            currentCommitId = parentId;
        } else {
            std::cerr << "Fatal: Corrupted object " << currentCommitId << "\n";
            break;
        }
    }
}
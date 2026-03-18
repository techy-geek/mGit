#include "Commit.h"
#include <sstream>

// Constructor: Using std::move is crucial here so we don't unnecessarily 
// copy a potentially massive unordered_map and heavy strings into memory.
Commit::Commit(std::string commitId, std::string parentCommitId, std::string commitMsg, 
            std::unordered_map<std::string, std::string> fileBlob, std::string date, std::string time)
    : commitId(std::move(commitId)), parentCommitId(std::move(parentCommitId)), 
    commitMsg(std::move(commitMsg)), fileBlob(std::move(fileBlob)), 
    date(std::move(date)), time(std::move(time)) {}

// Getter definitions
std::string Commit::getCommitId() const { return commitId; }
std::string Commit::getParentCommitId() const { return parentCommitId; }
std::string Commit::getCommitMsg() const { return commitMsg; }
std::string Commit::getDate() const { return date; }
std::string Commit::getTime() const { return time; }
std::unordered_map<std::string, std::string> Commit::getFileBlob() const { 
    return fileBlob; 
}

std::string Commit::serialize() const{
    std::string data = "";
    data += parentCommitId + "\n";
    data += date + "\n";
    data += time + "\n";
    data += commitMsg + "\n";

    data += "---FILES---\n";
    for (const auto& [filename, content] : fileBlob) {
        data += filename + ":" + content + "\n";
    }
    
    return data;
}

Commit Commit::deserialize(const std::string& commitId, const std::string& rawFileData){
    std::istringstream stream(rawFileData);
    std::string parentId, date, time, msg, line;

    std::getline(stream, parentId);
    std::getline(stream, date);
    std::getline(stream, time);
    std::getline(stream, msg);

    std::unordered_map<std::string, std::string> files;

    // Skip the "---FILES---" marker
    std::getline(stream, line);

    while (std::getline(stream, line)) {
        size_t delimiterPos = line.find(':');
        if (delimiterPos != std::string::npos) {
            std::string filename = line.substr(0, delimiterPos);
            std::string content = line.substr(delimiterPos + 1);
            files[filename] = content;
        }
    }
    return Commit(commitId, parentId, msg, files, date, time);
}
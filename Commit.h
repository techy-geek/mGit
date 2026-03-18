#pragma once
#include <string>
#include <unordered_map>

class Commit {
private:
    std::string commitId; 
    std::string parentCommitId;
    std::string commitMsg;
    std::unordered_map<std::string, std::string> fileBlob;
    std::string date;
    std::string time;

public:
    // Constructor declaration
    Commit(std::string commitId, std::string parentCommitId, std::string commitMsg, 
        std::unordered_map<std::string, std::string> fileBlob, std::string date, std::string time);
    
    // Getter function declarations (marked const)
    std::string getCommitId() const;
    std::string getParentCommitId() const;
    std::string getCommitMsg() const;
    std::unordered_map<std::string, std::string> getFileBlob() const;
    std::string getDate() const;
    std::string getTime() const;

    std::string serialize() const;
    static Commit deserialize(const std::string& commitId, const std::string& rawFileData);
};
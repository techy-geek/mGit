#pragma once
#include <string>

class Branch {
private:
    std::string branchName;
    std::string latestCommitId;

public:
    // Constructor
    Branch(std::string branchName, std::string initialCommitId);

    // Getters
    std::string getBranchName() const;
    std::string getLatestCommitId() const;
};
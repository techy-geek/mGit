#include "Branch.h"

// Constructor
Branch::Branch(std::string branchName, std::string initialCommitId)
    : branchName(std::move(branchName)), latestCommitId(std::move(initialCommitId)) {}

// Getters
std::string Branch::getBranchName() const { return branchName; }
std::string Branch::getLatestCommitId() const { return latestCommitId; }
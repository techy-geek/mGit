#pragma once
#include<string>
#include<vector>
#include<Commit.h>

class Object {
private:
    int parentId;
    int branchId;
    std::string branchName;
    std::vector<Commit> commits; 

public:
    Object(int parentId, int branchId, std::string branchName);
    // Getter Function Declaration
    int getParentId();
    int getBranchId();
    std::string getBranchName();
    std::vector<Commit> getCommits();

    // Setter Function Declaration
    int setParentId();
    int setBranchId();
    std::string setBranchName();
    std::vector<Commit> setCommits();
};

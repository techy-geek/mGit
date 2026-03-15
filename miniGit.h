#pragma once
#include<string>
#include<map>
#include<vector>
#include<Commit.h>
#include<Branch.h>
#include<Object.h>
class MiniGit {
private:
    std::map<std::string, Commit> commitStorage;
    std::map<int, Branch> activeBranches;
    std::vector<std::vector<Object>> graph;
public:
       MiniGit() {}
};
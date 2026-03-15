#pragma once

#include <string>
#include <vector>
#include <map>

class CommitObject {
private:
    std::string commitId; 
    std::string commitMsg;
    std::string fileBlob;
    std::string date;
    std::string time;

public:
    CommitObject(std::string id, std::string msg, std::string blob, std::string d, std::string t)
        : commitId(id), commitMsg(msg), fileBlob(blob), date(d), time(t) {}

    std::string getCommitId() const { return commitId; }
    std::string getCommitMsg() const { return commitMsg; }
    std::string getFileBlob() const { return fileBlob; }
    std::string getDate() const { return date; }
    std::string getTime() const { return time; }
};

class Branch {
private:
    int parentId;           
    std::string commitId;   
    std::string commitMsg;
    std::string fileBlob;

public:
    Branch(int pId, std::string cId, std::string msg, std::string blob)
        : parentId(pId), commitId(cId), commitMsg(msg), fileBlob(blob) {}
 
   void updateBranch(std::string newCommitId, std::string newMsg, std::string newBlob) {
        commitId = newCommitId;
        commitMsg = newMsg;
        fileBlob = newBlob;
    }

   int getParentId() const { return parentId; }
    std::string getCommitId() const { return commitId; }
    std::string getCommitMsg() const { return commitMsg; }
    std::string getFileBlob() const { return fileBlob; }
};

class Object {
private:
    int parentId;
    int branchId;
    std::string branchName;
    std::vector<CommitObject> commits; 

public:
    Object(int pId, int bId, std::string bName)
        : parentId(pId), branchId(bId), branchName(bName) {}

    void addCommit(const CommitObject& commit) {
        commits.push_back(commit);
    }

    std::vector<CommitObject> getCommits() const { return commits; }
    int getParentId() const { return parentId; }
    int getBranchId() const { return branchId; }
    std::string getBranchName() const { return branchName; }
};

class MiniGit {
private:
    std::map<std::string, CommitObject> commitStorage;
    std::map<int, Branch> activeBranches;
    std::vector<std::vector<Object>> graph;

public:
       MiniGit() {}
};
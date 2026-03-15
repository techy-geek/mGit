#include"Branch.h"
#include<string>

// Constructor Function
Branch:: Branch(int parentId, std::string commitId, std::string commitMsg, std::string fileBlob){
    this->parentId = parentId;
    this->commitId = commitId;
    this->commitMsg = commitMsg;
    this->fileBlob = fileBlob;
}
// Getter Function
Branch::getParentId() const { return parentId; }
Branch:: getCommitId() const { return commitId; }
Branch:: getCommitMsg() const { return commitMsg; }
Branch:: getFileBlob() const { return fileBlob; }

//Setter functions definitions
Branch::setParentId(int parentId){
    this->parentId = parentId;
}

Branch::setCommitId(std::string commitId){
    this->commitId = commitId;
}

Branch::setFileBlob(std::string fileBlob){
    this->fileBlob = fileBlob;
}

Branch::setCommitMsg(std::string commitMsg){
    this->commitMsg = commitMsg;
}

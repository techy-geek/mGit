#include "Commit.h"

#include <string>

//Ye Commit Constructor function yaha define kiya hai.
Commit::Commit(std::string commitId, std::string commitMsg, std::string fileBlob, std::string date, std::string time){
    this->commitId = commitId;
    this->commitMsg = commitMsg;
    this->fileBlob = fileBlob;
    this->date = date;
    this->time = time;
}

//Getter functions definitions
Commit::getCommitId() const { return commitId; }
Commit::getCommitMsg() const { return commitMsg; }
Commit::getFileBlob() const { return fileBlob; }
Commit::getDate() const { return date; }
Commit::getTime() const { return time; }


//Setter functions definitions
Commit::setCommitId(std::string commitId){
    this->commitId = commitId;
}

Commit::setCommitMsg(std::string commitMsg){
    this->commitMsg = commitMsg;
}

Commit::setFileBlob(std::string fileBlob){
    this->fileBlob = fileBlob;
}

Commit::setDate(std::string date){
    this->date = date;
}

Commit::setTime(std::string time){
    this->time = time;
}
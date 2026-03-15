#pragma once
#include<string>

class Branch {
private:
    int parentId;           
    std::string commitId;   
    std::string commitMsg;
    std::string fileBlob;

public:
    Branch(int parentId, std::string commitId, std::string commitMsg, std::string fileBlob);

    // Getter Function Declaration
    int getParentId();
    std::string getCommitId();
    std::string getCommitMsg();
    std::string getFileBlob();

     // Setter Function Declaration
    int setParentId();
    std::string setCommitId();
    std::string setCommitMsg();
    std::string setFileBlob();
};

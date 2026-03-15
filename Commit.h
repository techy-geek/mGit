#pragma once
#include <string>

class Commit{
    private:
        std::string commitId; 
        std::string commitMsg;
        std::string fileBlob;
        std::string date;
        std::string time;
    public:
    // Ye constructor declaration hai -_-
        Commit(std::string commitId, std::string commitMsg, std::string fileBlob, std::string date, std::string time);
        //Ye getter function declarations hein. -_-
        std::string getCommitId();
        std::string getCommitMsg();
        std::string getFileBlob();
        std::string getDate();
        std::string getTime();

        //Ye setter function declarations hein. -_-
        std::string setCommitId();
        std::string setCommitMsg();
        std::string setFileBlob();
        std::string setDate();
        std::string setTime();
};
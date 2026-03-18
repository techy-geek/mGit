#pragma once
#include <string>
#include <filesystem>
#include "Commit.h"
#include "Branch.h"

class Repository {
private:
    std::string repoPath = ".minigit";

    // Helper functions for File I/O
    void writeToFile(const std::string& filepath, const std::string& content);
    std::string readFromFile(const std::string& filepath);
    std::string generateHash(const std::string& input);

public:
    // Initializes the .minigit folders
    void init(); 

    // Core Git Commands that now interact with the disk
    void commit(const std::string& message);
    void log();

    //TODO:: @Tejas, implement the git checkout feature.
};
#include "Repository.h"
#include <iostream>

int main() {
    std::cout << "=== Starting MiniGit Test ===\n\n";

    // 1. Instantiate the engine
    Repository repo;

    // 2. Initialize the repository (Creates the .minigit folders)
    std::cout << "Step 1: Initializing...\n";
    repo.init(); 

    // 3. Make some commits (Tests object creation, serialization, and disk writing)
    std::cout << "\nStep 2: Making Commits...\n";
    repo.commit("Initial commit: Setting up the project structure");
    repo.commit("Added user login functionality");
    repo.commit("Fixed a bug in the authentication routing");

    // 4. View the history (Tests reading from disk, deserialization, and graph traversal)
    std::cout << "\nStep 3: Printing git log...\n";
    repo.log();

    std::cout << "\n=== Test Complete ===\n";
    std::cout << "Go look at your file explorer! You should see a .minigit folder with your commits sitting in the 'objects' directory.\n";

    return 0;
}
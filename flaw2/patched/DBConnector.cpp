#include <iostream>
#include <cstdlib> // Needed for getenv()
#include <string>

int main() {
    // GOOD: Ask the computer's hidden environment variables for the password
    const char* user = std::getenv("DB_USER");
    const char* pass = std::getenv("DB_PASS");

    // If the password wasn't provided safely, stop the program
    if (user == nullptr || pass == nullptr) {
        std::cout << "Error: Database credentials not set in environment!" << std::endl;
        return 1;
    }

    std::cout << "Successfully connected as user: " << user << " (Password hidden safely)" << std::endl;
    return 0;
}
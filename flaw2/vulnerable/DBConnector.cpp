#include <iostream>
#include <string>

int main() {
    // BAD: The password is written directly in the code!
    std::string db_url = "user=pacs_admin password=SuperSecretPassword123!";
    
    std::cout << "Connecting to database with: " << db_url << std::endl;
    return 0;
}
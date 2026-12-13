#include <iostream>
#include <fstream>
#include <string>

int main() {
    // VULNERABLE: Predictable filename in shared /tmp directory without O_EXCL or symlink check
    std::string temp_path = "/tmp/medivault_export.tmp";

    std::ofstream outfile(temp_path);
    if (!outfile.is_open()) {
        std::cerr << "Error opening temp file!" << std::endl;
        return 1;
    }

    outfile << "PATIENT_ID=99482 | DICOM_SCAN_DATA_CORRUPTED" << std::endl;
    outfile.close();

    std::cout << "Exported DICOM scan to: " << temp_path << std::endl;
    return 0;
}

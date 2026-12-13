#include <iostream>
#include <cstdlib>
#include <unistd.h>
#include <cstring>

int main() {
    // SECURE: Unpredictable template using mkstemp() with atomic O_CREAT | O_EXCL and 0600 permissions
    char temp_template[] = "/tmp/medivault_export_XXXXXX";
    int fd = mkstemp(temp_template);

    if (fd == -1) {
        std::cerr << "Security Error: Failed to create secure temporary file!" << std::endl;
        return 1;
    }

    const char* data = "PATIENT_ID=99482 | DICOM_SCAN_DATA_SAFE\n";
    write(fd, data, strlen(data));
    close(fd);

    std::cout << "Securely exported DICOM scan to unique file: " << temp_template << std::endl;
    return 0;
}

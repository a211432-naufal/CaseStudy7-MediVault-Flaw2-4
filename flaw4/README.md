# Flaw 4: Insecure Temporary File & Symlink Race Condition (`DicomExporter.cpp`)

- **Group:** NICE TRY — Case Study 7: MediVault Diagnostic Imaging & DICOM Medical Vault
- **Assigned Member:** MUHAMMAD IRFAN NAUFAL BIN ZURIDI (A211432)
- **Course:** TTTN3133 Secure Programming (Semester 2, Session 2026/2027)

---

## 1. Vulnerability Classification & Taxonomy

| Attribute | Details |
| :--- | :--- |
| **Flaw ID & Name** | Flaw 4: Insecure Temporary File / Symlink Race Condition |
| **Affected Files** | `DicomExporter.cpp` (`/tmp/medivault_export.tmp`) |
| **CWE Classification** | CWE-377 (Insecure Temporary File) & CWE-59 (Improper Link Resolution Before File Access) |
| **Syllabus Topic** | Topic C8 (Secure File Handling) |
| **Seven Pernicious Kingdoms** | Encapsulation, Time and State |
| **OWASP Top 10 (2021)** | A01:2021 – Broken Access Control & A04:2021 – Insecure Design |
| **STRIDE Threat Category** | Tampering & Elevation of Privilege |

---

## 2. Root Cause & Security Impact

- **Root Cause:** `DicomExporter.cpp` writes exported DICOM data to a static, predictable filename inside the world-writable `/tmp` directory (`/tmp/medivault_export.tmp`) using standard `std::ofstream` without `O_EXCL` or symlink verification.
- **Impacts:**
  - **Arbitrary File Overwrite & Privilege Escalation:** An attacker can pre-create a symbolic link at `/tmp/medivault_export.tmp` pointing to a sensitive configuration or system file, causing the exporter to overwrite it.
  - **Configuration Corruption & Denial of Service (DoS):** Overwriting critical PACS configuration files crashes diagnostic imaging workflows.
  - **Confidential Patient Data Leakage:** Default `umask` (`0644`) leaves exported patient metadata world-readable in `/tmp`.

---

## 3. Setup & Reproduction Guide (Ubuntu / Linux)

### Prerequisites
- `g++` compiler (`sudo apt update && sudo apt install g++ -y`)

### Step A: Exploit the Vulnerable Version (Symlink Attack)
```bash
cd vulnerable
g++ DicomExporter.cpp -o broken_exporter
echo "CRITICAL_HOSPITAL_DB_CONFIG=ACTIVE" > /tmp/victim_config.conf
ln -sf /tmp/victim_config.conf /tmp/medivault_export.tmp
./broken_exporter
cat /tmp/victim_config.conf

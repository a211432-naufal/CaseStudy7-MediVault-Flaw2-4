# Flaw 2: Hardcoded Plaintext Secrets (`app.config` & `DBConnector.cpp`)

- **Group:** NICE TRY — Case Study 7: MediVault Diagnostic Imaging & DICOM Medical Vault
- **Assigned Member:** MUHAMMAD IRFAN NAUFAL BIN ZURIDI (A211432)
- **Course:** TTTN3133 Secure Programming (Semester 2, Session 2026/2027)

---

## 1. Vulnerability Classification & Taxonomy

| Attribute | Details |
| :--- | :--- |
| **Flaw ID & Name** | Flaw 2: Hardcoded Plaintext Secrets |
| **Affected Files** | `app.config` & `DBConnector.cpp` |
| **CWE Classification** | CWE-798 (Use of Hard-coded Credentials) & CWE-256 (Plaintext Storage of a Password) |
| **Syllabus Topic** | Topic C9 (Cryptography) |
| **Seven Pernicious Kingdoms** | Security Features |
| **OWASP Top 10 (2021)** | A07:2021 – Identification and Authentication Failures |
| **STRIDE Threat Category** | Information Disclosure & Elevation of Privilege |

---

## 2. Root Cause & Security Impact

- **Root Cause:** Administrative database credentials (`pacs_admin` / `SuperSecretPassword123!`) are hardcoded in plaintext inside `app.config` and `DBConnector.cpp`. When compiled with `g++`, string literals are embedded directly in the binary's `.rodata` section in readable ASCII.
- **Impacts:**
  - **Full Administrative Database Compromise:** Anyone with read access to the Git repository or compiled binary can extract the master password.
  - **Patient Medical Data Breach:** Exposes patient radiology scans and medical histories (PDPA / HIPAA violation).
  - **Persistent Credential Exposure:** Hardcoded secrets remain recoverable in Git commit history even after removal.

---

## 3. Setup & Reproduction Guide (Ubuntu / Linux)

### Prerequisites
- `g++` compiler (`sudo apt update && sudo apt install g++ -y`)
- GNU `strings` utility (pre-installed on Ubuntu)

### Step A: Exploit the Vulnerable Version
```bash
cd vulnerable
g++ DBConnector.cpp -o broken_app
./broken_app
strings broken_app | grep password

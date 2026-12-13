# TTTN3133 Secure Programming – Group Project (Group NiceTry)
## Case Study 7: MediVault Diagnostic Imaging & DICOM Medical Vault

This repository contains the vulnerable proof-of-concept implementations and remediated secure source code for **Case Study 7 (MediVault)**, covering all six exploitable vulnerabilities across the TTTN3133 syllabus.

**Instructor:** Ts. Dr. Nur Hanis Sabrina

---

### Group Members & Workload Allocation
| Member | Matric No. | Role | Assigned Flaws |
| :--- | :--- | :--- | :--- |
| **FAIZUDDIN AFIQ BIN MOHD SHAH** | A211440 | Security Architect | Flaw 5 |
| **ADAM HARITH BIN NORAZMI** | A211089 | Input Validation & C Parser Engineer | Flaw 1 |
| **MUHAMMAD IRFAN NAUFAL BIN ZURIDI** | A211432 | Systems, Ops & Crypto Specialist | Flaw 2 & Flaw 4 |
| **MUHAMMAD FADLI SHAH BIN SHAHAROM** | A211632 | Web, DB & Error Handling Auditor | Flaw 3 & Flaw 6 |

---

### Repository Structure

```text
TTTN3133-CaseStudy7-MediVault/
├── flaw1/                  # Stack Buffer Overflow in C Parser (dicom_parse_header)
│   ├── vulnerable/
│   └── patched/
├── flaw2/                  # Hardcoded Plaintext Secrets (app.config & DBConnector.cpp)
│   ├── vulnerable/
│   └── patched/
├── flaw3/                  # SQL Injection in DICOM Study Search (POST /pacs/studies/search)
│   ├── vulnerable/
│   └── patched/
├── flaw4/                  # Temp File Symlink Race Condition (DicomExporter.cpp)
│   ├── vulnerable/
│   └── patched/
├── flaw5/                  # Missing Auth Check on Images (GET /pacs/image/download)
│   ├── vulnerable/
│   └── patched/
├── flaw6/                  # Verbose Database Stack Traces (/pacs/error/handler)
│   ├── vulnerable/
│   └── patched/
└── README.md

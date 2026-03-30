// 4A Protection Tool - Extracted Offsets
// Library: libtgpa.so
// Date: 2026-03-26 16:17:29.061511
// Total keywords: 89


// ========== Tss ==========
MemoryPatch::createWithHex("libtgpa.so", 0x2E3F4, "5F 5A 54 53 73 00 5F 5A").Modify(); // _ZTSs
MemoryPatch::createWithHex("libtgpa.so", 0x2E788, "5F 5A 54 53 53 74 39 62").Modify(); // _ZTSSt9bad_alloc
MemoryPatch::createWithHex("libtgpa.so", 0x2EA4C, "5F 5A 54 53 53 74 31 31").Modify(); // _ZTSSt11logic_error
MemoryPatch::createWithHex("libtgpa.so", 0x2EA60, "5F 5A 54 53 53 74 31 31").Modify(); // _ZTSSt11range_error
MemoryPatch::createWithHex("libtgpa.so", 0x2EA74, "5F 5A 54 53 53 74 31 32").Modify(); // _ZTSSt12domain_error
MemoryPatch::createWithHex("libtgpa.so", 0x2EAE0, "5F 5A 54 53 53 74 31 35").Modify(); // _ZTSSt15underflow_error
MemoryPatch::createWithHex("libtgpa.so", 0x2EAF8, "5F 5A 54 53 53 74 31 36").Modify(); // _ZTSSt16invalid_argument
MemoryPatch::createWithHex("libtgpa.so", 0x2EC7C, "5F 5A 54 53 53 74 31 30").Modify(); // _ZTSSt10bad_typeid

// ========== Report ==========
MemoryPatch::createWithHex("libtgpa.so", 0x45544, "72 65 70 6F 72 74 00 69").Modify(); // report
MemoryPatch::createWithHex("libtgpa.so", 0x45984, "72 65 70 6F 72 74 64 6F").Modify(); // reportdomain

// ========== REPORT ==========
MemoryPatch::createWithHex("libtgpa.so", 0x45544, "72 65 70 6F 72 74 00 69").Modify(); // report
MemoryPatch::createWithHex("libtgpa.so", 0x45984, "72 65 70 6F 72 74 64 6F").Modify(); // reportdomain

// ========== report (بحث إضافي) ==========
MemoryPatch::createWithHex("libtgpa.so", 0x45544, "72 65 70 6F 72 74 00 69").Modify(); // report
MemoryPatch::createWithHex("libtgpa.so", 0x45984, "72 65 70 6F 72 74 64 6F").Modify(); // reportdomain

// ========== fix (بحث إضافي) ==========
MemoryPatch::createWithHex("libtgpa.so", 0x5D980, "4E 31 32 5F 47 4C 4F 42").Modify(); // N12_GLOBAL__N_116itanium_demangle10PrefixExprE
MemoryPatch::createWithHex("libtgpa.so", 0x5DC68, "4E 31 32 5F 47 4C 4F 42").Modify(); // N12_GLOBAL__N_116itanium_demangle11PostfixExprE

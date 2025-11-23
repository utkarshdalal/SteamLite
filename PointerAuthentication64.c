typedef unsigned char   undefined;

typedef unsigned char    bool;
typedef unsigned char    byte;
typedef unsigned int    dword;
typedef unsigned long long    GUID;
typedef pointer32 ImageBaseOffset32;

typedef pointer64 ImageBaseOffset64;

typedef long long    longlong;
typedef unsigned long long    qword;
typedef unsigned char    uchar;
typedef unsigned int    uint;
typedef unsigned long    ulong;
typedef unsigned long long    ulonglong;
typedef unsigned char    undefined1;
typedef unsigned short    undefined2;
typedef unsigned int    undefined4;
typedef unsigned long long    undefined8;
typedef unsigned short    ushort;
typedef unsigned short    wchar16;
typedef short    wchar_t;
typedef unsigned short    word;
typedef struct _s__RTTIBaseClassDescriptor _s__RTTIBaseClassDescriptor, *P_s__RTTIBaseClassDescriptor;

typedef struct _s__RTTIBaseClassDescriptor RTTIBaseClassDescriptor;

typedef RTTIBaseClassDescriptor *RTTIBaseClassDescriptor *32 __((image-base-relative));

typedef RTTIBaseClassDescriptor *32 __((image-base-relative)) *RTTIBaseClassDescriptor *32 __((image-base-relative)) *32 __((image-base-relative));

typedef struct PMD PMD, *PPMD;

struct PMD {
    int mdisp;
    int pdisp;
    int vdisp;
};

struct _s__RTTIBaseClassDescriptor {
    ImageBaseOffset32 pTypeDescriptor; // ref to TypeDescriptor (RTTI 0) for class
    dword numContainedBases; // count of extended classes in BaseClassArray (RTTI 2)
    struct PMD where; // member displacement structure
    dword attributes; // bit flags
    ImageBaseOffset32 pClassHierarchyDescriptor; // ref to ClassHierarchyDescriptor (RTTI 3) for class
};

typedef union IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion;

typedef struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct;

struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct {
    dword OffsetToDirectory;
    dword DataIsDirectory;
};

union IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion {
    dword OffsetToData;
    struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct;
};

typedef struct _s__RTTIClassHierarchyDescriptor _s__RTTIClassHierarchyDescriptor, *P_s__RTTIClassHierarchyDescriptor;

struct _s__RTTIClassHierarchyDescriptor {
    dword signature;
    dword attributes; // bit flags
    dword numBaseClasses; // number of base classes (i.e. rtti1Count)
    RTTIBaseClassDescriptor *32 __((image-base-relative)) *32 __((image-base-relative)) pBaseClassArray; // ref to BaseClassArray (RTTI 2)
};

typedef struct _s_FuncInfo _s_FuncInfo, *P_s_FuncInfo;

typedef int __ehstate_t;

struct _s_FuncInfo {
    uint magicNumber_and_bbtFlags;
    __ehstate_t maxState;
    ImageBaseOffset32 dispUnwindMap;
    uint nTryBlocks;
    ImageBaseOffset32 dispTryBlockMap;
    uint nIPMapEntries;
    ImageBaseOffset32 dispIPToStateMap;
    int dispUnwindHelp;
    ImageBaseOffset32 dispESTypeList;
    int EHFlags;
};

typedef struct _s_UnwindMapEntry _s_UnwindMapEntry, *P_s_UnwindMapEntry;

struct _s_UnwindMapEntry {
    __ehstate_t toState;
    ImageBaseOffset32 action;
};

typedef struct _s__RTTICompleteObjectLocator _s__RTTICompleteObjectLocator, *P_s__RTTICompleteObjectLocator;

struct _s__RTTICompleteObjectLocator {
    dword signature;
    dword offset; // offset of vbtable within class
    dword cdOffset; // constructor displacement offset
    ImageBaseOffset32 pTypeDescriptor; // ref to TypeDescriptor (RTTI 0) for class
    ImageBaseOffset32 pClassDescriptor; // ref to ClassHierarchyDescriptor (RTTI 3)
};

typedef struct _IMAGE_RUNTIME_FUNCTION_ENTRY _IMAGE_RUNTIME_FUNCTION_ENTRY, *P_IMAGE_RUNTIME_FUNCTION_ENTRY;

struct _IMAGE_RUNTIME_FUNCTION_ENTRY {
    ImageBaseOffset32 BeginAddress;
    ImageBaseOffset32 EndAddress;
    ImageBaseOffset32 UnwindInfoAddressOrData;
};

typedef struct _s_IPToStateMapEntry _s_IPToStateMapEntry, *P_s_IPToStateMapEntry;

struct _s_IPToStateMapEntry {
    ImageBaseOffset32 Ip;
    __ehstate_t state;
};

typedef struct _s_UnwindMapEntry UnwindMapEntry;

typedef struct _s_IPToStateMapEntry IPToStateMapEntry;

typedef struct CLIENT_ID CLIENT_ID, *PCLIENT_ID;

struct CLIENT_ID {
    void *UniqueProcess;
    void *UniqueThread;
};

typedef struct _s__RTTIClassHierarchyDescriptor RTTIClassHierarchyDescriptor;

typedef struct _s_FuncInfo FuncInfo;

typedef ulonglong __uint64;

typedef struct _s__RTTICompleteObjectLocator RTTICompleteObjectLocator;

typedef struct exception exception, *Pexception;

struct exception { // PlaceHolder Class Structure
};

typedef struct _cpinfo _cpinfo, *P_cpinfo;

typedef uint UINT;

typedef uchar BYTE;

struct _cpinfo {
    UINT MaxCharSize;
    BYTE DefaultChar[2];
    BYTE LeadByte[12];
};

typedef struct _cpinfo *LPCPINFO;

typedef struct GuardCfgTableEntry GuardCfgTableEntry, *PGuardCfgTableEntry;

struct GuardCfgTableEntry {
    ImageBaseOffset32 Offset;
    byte Pad[1];
};

typedef struct _SYSTEM_INFO _SYSTEM_INFO, *P_SYSTEM_INFO;

typedef struct _SYSTEM_INFO *LPSYSTEM_INFO;

typedef union _union_552 _union_552, *P_union_552;

typedef ulong DWORD;

typedef void *LPVOID;

typedef ulonglong ULONG_PTR;

typedef ULONG_PTR DWORD_PTR;

typedef ushort WORD;

typedef struct _struct_553 _struct_553, *P_struct_553;

struct _struct_553 {
    WORD wProcessorArchitecture;
    WORD wReserved;
};

union _union_552 {
    DWORD dwOemId;
    struct _struct_553 s;
};

struct _SYSTEM_INFO {
    union _union_552 u;
    DWORD dwPageSize;
    LPVOID lpMinimumApplicationAddress;
    LPVOID lpMaximumApplicationAddress;
    DWORD_PTR dwActiveProcessorMask;
    DWORD dwNumberOfProcessors;
    DWORD dwProcessorType;
    DWORD dwAllocationGranularity;
    WORD wProcessorLevel;
    WORD wProcessorRevision;
};

typedef struct _OVERLAPPED _OVERLAPPED, *P_OVERLAPPED;

typedef union _union_540 _union_540, *P_union_540;

typedef void *HANDLE;

typedef struct _struct_541 _struct_541, *P_struct_541;

typedef void *PVOID;

struct _struct_541 {
    DWORD Offset;
    DWORD OffsetHigh;
};

union _union_540 {
    struct _struct_541 s;
    PVOID Pointer;
};

struct _OVERLAPPED {
    ULONG_PTR Internal;
    ULONG_PTR InternalHigh;
    union _union_540 u;
    HANDLE hEvent;
};

typedef struct _SECURITY_ATTRIBUTES _SECURITY_ATTRIBUTES, *P_SECURITY_ATTRIBUTES;

typedef int BOOL;

struct _SECURITY_ATTRIBUTES {
    DWORD nLength;
    LPVOID lpSecurityDescriptor;
    BOOL bInheritHandle;
};

typedef enum _FINDEX_INFO_LEVELS {
    FindExInfoStandard=0,
    FindExInfoBasic=1,
    FindExInfoMaxInfoLevel=2
} _FINDEX_INFO_LEVELS;

typedef struct _STARTUPINFOW _STARTUPINFOW, *P_STARTUPINFOW;

typedef wchar_t WCHAR;

typedef WCHAR *LPWSTR;

typedef BYTE *LPBYTE;

struct _STARTUPINFOW {
    DWORD cb;
    LPWSTR lpReserved;
    LPWSTR lpDesktop;
    LPWSTR lpTitle;
    DWORD dwX;
    DWORD dwY;
    DWORD dwXSize;
    DWORD dwYSize;
    DWORD dwXCountChars;
    DWORD dwYCountChars;
    DWORD dwFillAttribute;
    DWORD dwFlags;
    WORD wShowWindow;
    WORD cbReserved2;
    LPBYTE lpReserved2;
    HANDLE hStdInput;
    HANDLE hStdOutput;
    HANDLE hStdError;
};

typedef struct _STARTUPINFOW *LPSTARTUPINFOW;

typedef struct _WIN32_FIND_DATAW _WIN32_FIND_DATAW, *P_WIN32_FIND_DATAW;

typedef struct _WIN32_FIND_DATAW *LPWIN32_FIND_DATAW;

typedef struct _FILETIME _FILETIME, *P_FILETIME;

typedef struct _FILETIME FILETIME;

struct _FILETIME {
    DWORD dwLowDateTime;
    DWORD dwHighDateTime;
};

struct _WIN32_FIND_DATAW {
    DWORD dwFileAttributes;
    FILETIME ftCreationTime;
    FILETIME ftLastAccessTime;
    FILETIME ftLastWriteTime;
    DWORD nFileSizeHigh;
    DWORD nFileSizeLow;
    DWORD dwReserved0;
    DWORD dwReserved1;
    WCHAR cFileName[260];
    WCHAR cAlternateFileName[14];
};

typedef struct _OVERLAPPED *LPOVERLAPPED;

typedef enum _FINDEX_SEARCH_OPS {
    FindExSearchNameMatch=0,
    FindExSearchLimitToDirectories=1,
    FindExSearchLimitToDevices=2,
    FindExSearchMaxSearchOp=3
} _FINDEX_SEARCH_OPS;

typedef enum _FINDEX_SEARCH_OPS FINDEX_SEARCH_OPS;

typedef struct _SECURITY_ATTRIBUTES *LPSECURITY_ATTRIBUTES;

typedef enum _FINDEX_INFO_LEVELS FINDEX_INFO_LEVELS;

typedef struct _RTL_SRWLOCK _RTL_SRWLOCK, *P_RTL_SRWLOCK;

typedef struct _RTL_SRWLOCK RTL_SRWLOCK;

typedef RTL_SRWLOCK *PSRWLOCK;

struct _RTL_SRWLOCK {
    PVOID Ptr;
};

typedef struct _RTL_CRITICAL_SECTION _RTL_CRITICAL_SECTION, *P_RTL_CRITICAL_SECTION;

typedef struct _RTL_CRITICAL_SECTION *PRTL_CRITICAL_SECTION;

typedef PRTL_CRITICAL_SECTION LPCRITICAL_SECTION;

typedef struct _RTL_CRITICAL_SECTION_DEBUG _RTL_CRITICAL_SECTION_DEBUG, *P_RTL_CRITICAL_SECTION_DEBUG;

typedef struct _RTL_CRITICAL_SECTION_DEBUG *PRTL_CRITICAL_SECTION_DEBUG;

typedef long LONG;

typedef struct _LIST_ENTRY _LIST_ENTRY, *P_LIST_ENTRY;

typedef struct _LIST_ENTRY LIST_ENTRY;

struct _RTL_CRITICAL_SECTION {
    PRTL_CRITICAL_SECTION_DEBUG DebugInfo;
    LONG LockCount;
    LONG RecursionCount;
    HANDLE OwningThread;
    HANDLE LockSemaphore;
    ULONG_PTR SpinCount;
};

struct _LIST_ENTRY {
    struct _LIST_ENTRY *Flink;
    struct _LIST_ENTRY *Blink;
};

struct _RTL_CRITICAL_SECTION_DEBUG {
    WORD Type;
    WORD CreatorBackTraceIndex;
    struct _RTL_CRITICAL_SECTION *CriticalSection;
    LIST_ENTRY ProcessLocksList;
    DWORD EntryCount;
    DWORD ContentionCount;
    DWORD Flags;
    WORD CreatorBackTraceIndexHigh;
    WORD SpareWORD;
};

typedef struct _EXCEPTION_POINTERS _EXCEPTION_POINTERS, *P_EXCEPTION_POINTERS;

typedef LONG (*PTOP_LEVEL_EXCEPTION_FILTER)(struct _EXCEPTION_POINTERS *);

typedef struct _EXCEPTION_RECORD _EXCEPTION_RECORD, *P_EXCEPTION_RECORD;

typedef struct _EXCEPTION_RECORD EXCEPTION_RECORD;

typedef EXCEPTION_RECORD *PEXCEPTION_RECORD;

typedef struct _CONTEXT _CONTEXT, *P_CONTEXT;

typedef struct _CONTEXT *PCONTEXT;

typedef ulonglong DWORD64;

typedef union _union_54 _union_54, *P_union_54;

typedef struct _M128A _M128A, *P_M128A;

typedef struct _M128A M128A;

typedef struct _XSAVE_FORMAT _XSAVE_FORMAT, *P_XSAVE_FORMAT;

typedef struct _XSAVE_FORMAT XSAVE_FORMAT;

typedef XSAVE_FORMAT XMM_SAVE_AREA32;

typedef struct _struct_55 _struct_55, *P_struct_55;

typedef ulonglong ULONGLONG;

typedef longlong LONGLONG;

struct _M128A {
    ULONGLONG Low;
    LONGLONG High;
};

struct _XSAVE_FORMAT {
    WORD ControlWord;
    WORD StatusWord;
    BYTE TagWord;
    BYTE Reserved1;
    WORD ErrorOpcode;
    DWORD ErrorOffset;
    WORD ErrorSelector;
    WORD Reserved2;
    DWORD DataOffset;
    WORD DataSelector;
    WORD Reserved3;
    DWORD MxCsr;
    DWORD MxCsr_Mask;
    M128A FloatRegisters[8];
    M128A XmmRegisters[16];
    BYTE Reserved4[96];
};

struct _struct_55 {
    M128A Header[2];
    M128A Legacy[8];
    M128A Xmm0;
    M128A Xmm1;
    M128A Xmm2;
    M128A Xmm3;
    M128A Xmm4;
    M128A Xmm5;
    M128A Xmm6;
    M128A Xmm7;
    M128A Xmm8;
    M128A Xmm9;
    M128A Xmm10;
    M128A Xmm11;
    M128A Xmm12;
    M128A Xmm13;
    M128A Xmm14;
    M128A Xmm15;
};

union _union_54 {
    XMM_SAVE_AREA32 FltSave;
    struct _struct_55 s;
};

struct _CONTEXT {
    DWORD64 P1Home;
    DWORD64 P2Home;
    DWORD64 P3Home;
    DWORD64 P4Home;
    DWORD64 P5Home;
    DWORD64 P6Home;
    DWORD ContextFlags;
    DWORD MxCsr;
    WORD SegCs;
    WORD SegDs;
    WORD SegEs;
    WORD SegFs;
    WORD SegGs;
    WORD SegSs;
    DWORD EFlags;
    DWORD64 Dr0;
    DWORD64 Dr1;
    DWORD64 Dr2;
    DWORD64 Dr3;
    DWORD64 Dr6;
    DWORD64 Dr7;
    DWORD64 Rax;
    DWORD64 Rcx;
    DWORD64 Rdx;
    DWORD64 Rbx;
    DWORD64 Rsp;
    DWORD64 Rbp;
    DWORD64 Rsi;
    DWORD64 Rdi;
    DWORD64 R8;
    DWORD64 R9;
    DWORD64 R10;
    DWORD64 R11;
    DWORD64 R12;
    DWORD64 R13;
    DWORD64 R14;
    DWORD64 R15;
    DWORD64 Rip;
    union _union_54 u;
    M128A VectorRegister[26];
    DWORD64 VectorControl;
    DWORD64 DebugControl;
    DWORD64 LastBranchToRip;
    DWORD64 LastBranchFromRip;
    DWORD64 LastExceptionToRip;
    DWORD64 LastExceptionFromRip;
};

struct _EXCEPTION_RECORD {
    DWORD ExceptionCode;
    DWORD ExceptionFlags;
    struct _EXCEPTION_RECORD *ExceptionRecord;
    PVOID ExceptionAddress;
    DWORD NumberParameters;
    ULONG_PTR ExceptionInformation[15];
};

struct _EXCEPTION_POINTERS {
    PEXCEPTION_RECORD ExceptionRecord;
    PCONTEXT ContextRecord;
};

typedef PTOP_LEVEL_EXCEPTION_FILTER LPTOP_LEVEL_EXCEPTION_FILTER;

typedef struct _MEMORY_BASIC_INFORMATION _MEMORY_BASIC_INFORMATION, *P_MEMORY_BASIC_INFORMATION;

typedef ULONG_PTR SIZE_T;

struct _MEMORY_BASIC_INFORMATION {
    PVOID BaseAddress;
    PVOID AllocationBase;
    DWORD AllocationProtect;
    SIZE_T RegionSize;
    DWORD State;
    DWORD Protect;
    DWORD Type;
};

typedef char CHAR;

typedef union _LARGE_INTEGER _LARGE_INTEGER, *P_LARGE_INTEGER;

typedef struct _struct_19 _struct_19, *P_struct_19;

typedef struct _struct_20 _struct_20, *P_struct_20;

struct _struct_20 {
    DWORD LowPart;
    LONG HighPart;
};

struct _struct_19 {
    DWORD LowPart;
    LONG HighPart;
};

union _LARGE_INTEGER {
    struct _struct_19 s;
    struct _struct_20 u;
    LONGLONG QuadPart;
};

typedef union _LARGE_INTEGER LARGE_INTEGER;

typedef struct _struct_314 _struct_314, *P_struct_314;

struct _struct_314 {
    ULONGLONG Alignment;
    ULONGLONG Region;
};

typedef struct _struct_317 _struct_317, *P_struct_317;

struct _struct_317 {
    ULONGLONG Depth:16;
    ULONGLONG Sequence:48;
    ULONGLONG HeaderType:1;
    ULONGLONG Reserved:3;
    ULONGLONG NextEntry:60;
};

typedef struct _struct_316 _struct_316, *P_struct_316;

struct _struct_316 {
    ULONGLONG Depth:16;
    ULONGLONG Sequence:48;
    ULONGLONG HeaderType:1;
    ULONGLONG Init:1;
    ULONGLONG Reserved:2;
    ULONGLONG NextEntry:60;
};

typedef struct _struct_315 _struct_315, *P_struct_315;

struct _struct_315 {
    ULONGLONG Depth:16;
    ULONGLONG Sequence:9;
    ULONGLONG NextEntry:39;
    ULONGLONG HeaderType:1;
    ULONGLONG Init:1;
    ULONGLONG Reserved:59;
    ULONGLONG Region:3;
};

typedef struct _RUNTIME_FUNCTION _RUNTIME_FUNCTION, *P_RUNTIME_FUNCTION;

struct _RUNTIME_FUNCTION {
    DWORD BeginAddress;
    DWORD EndAddress;
    DWORD UnwindData;
};

typedef struct _IMAGE_SECTION_HEADER _IMAGE_SECTION_HEADER, *P_IMAGE_SECTION_HEADER;

typedef union _union_238 _union_238, *P_union_238;

union _union_238 {
    DWORD PhysicalAddress;
    DWORD VirtualSize;
};

struct _IMAGE_SECTION_HEADER {
    BYTE Name[8];
    union _union_238 Misc;
    DWORD VirtualAddress;
    DWORD SizeOfRawData;
    DWORD PointerToRawData;
    DWORD PointerToRelocations;
    DWORD PointerToLinenumbers;
    WORD NumberOfRelocations;
    WORD NumberOfLinenumbers;
    DWORD Characteristics;
};

typedef struct _SLIST_ENTRY _SLIST_ENTRY, *P_SLIST_ENTRY;

typedef struct _SLIST_ENTRY *PSLIST_ENTRY.conflict;

typedef struct _SLIST_ENTRY *PSLIST_ENTRY;

struct _SLIST_ENTRY {
    PSLIST_ENTRY Next;
};

typedef struct _RUNTIME_FUNCTION *PRUNTIME_FUNCTION;

typedef enum _EXCEPTION_DISPOSITION {
    ExceptionContinueExecution=0,
    ExceptionContinueSearch=1,
    ExceptionNestedException=2,
    ExceptionCollidedUnwind=3
} _EXCEPTION_DISPOSITION;

typedef enum _EXCEPTION_DISPOSITION EXCEPTION_DISPOSITION;

typedef EXCEPTION_DISPOSITION (EXCEPTION_ROUTINE)(struct _EXCEPTION_RECORD *, PVOID, struct _CONTEXT *, PVOID);

typedef struct _IMAGE_SECTION_HEADER *PIMAGE_SECTION_HEADER;

typedef union _SLIST_HEADER _SLIST_HEADER, *P_SLIST_HEADER;

union _SLIST_HEADER {
    struct _struct_314 s;
    struct _struct_315 Header8;
    struct _struct_316 Header16;
    struct _struct_317 HeaderX64;
};

typedef WCHAR *LPWCH;

typedef WCHAR *LPCWSTR;

typedef struct _M128A *PM128A;

typedef struct _UNWIND_HISTORY_TABLE_ENTRY _UNWIND_HISTORY_TABLE_ENTRY, *P_UNWIND_HISTORY_TABLE_ENTRY;

typedef struct _UNWIND_HISTORY_TABLE_ENTRY UNWIND_HISTORY_TABLE_ENTRY;

struct _UNWIND_HISTORY_TABLE_ENTRY {
    DWORD64 ImageBase;
    PRUNTIME_FUNCTION FunctionEntry;
};

typedef union _union_61 _union_61, *P_union_61;

typedef struct _struct_62 _struct_62, *P_struct_62;

struct _struct_62 {
    PM128A Xmm0;
    PM128A Xmm1;
    PM128A Xmm2;
    PM128A Xmm3;
    PM128A Xmm4;
    PM128A Xmm5;
    PM128A Xmm6;
    PM128A Xmm7;
    PM128A Xmm8;
    PM128A Xmm9;
    PM128A Xmm10;
    PM128A Xmm11;
    PM128A Xmm12;
    PM128A Xmm13;
    PM128A Xmm14;
    PM128A Xmm15;
};

union _union_61 {
    PM128A FloatingContext[16];
    struct _struct_62 s;
};

typedef union _union_63 _union_63, *P_union_63;

typedef ulonglong *PDWORD64;

typedef struct _struct_64 _struct_64, *P_struct_64;

struct _struct_64 {
    PDWORD64 Rax;
    PDWORD64 Rcx;
    PDWORD64 Rdx;
    PDWORD64 Rbx;
    PDWORD64 Rsp;
    PDWORD64 Rbp;
    PDWORD64 Rsi;
    PDWORD64 Rdi;
    PDWORD64 R8;
    PDWORD64 R9;
    PDWORD64 R10;
    PDWORD64 R11;
    PDWORD64 R12;
    PDWORD64 R13;
    PDWORD64 R14;
    PDWORD64 R15;
};

union _union_63 {
    PDWORD64 IntegerContext[16];
    struct _struct_64 s;
};

typedef struct _UNWIND_HISTORY_TABLE _UNWIND_HISTORY_TABLE, *P_UNWIND_HISTORY_TABLE;

typedef struct _UNWIND_HISTORY_TABLE *PUNWIND_HISTORY_TABLE;

struct _UNWIND_HISTORY_TABLE {
    DWORD Count;
    BYTE LocalHint;
    BYTE GlobalHint;
    BYTE Search;
    BYTE Once;
    DWORD64 LowAddress;
    DWORD64 HighAddress;
    UNWIND_HISTORY_TABLE_ENTRY Entry[12];
};

typedef union _SLIST_HEADER *PSLIST_HEADER;

typedef CHAR *LPCSTR;

typedef struct _MEMORY_BASIC_INFORMATION *PMEMORY_BASIC_INFORMATION;

typedef void (*PFLS_CALLBACK_FUNCTION)(PVOID);

typedef LARGE_INTEGER *PLARGE_INTEGER;

typedef CHAR *LPSTR;

typedef struct _KNONVOLATILE_CONTEXT_POINTERS _KNONVOLATILE_CONTEXT_POINTERS, *P_KNONVOLATILE_CONTEXT_POINTERS;

typedef struct _KNONVOLATILE_CONTEXT_POINTERS *PKNONVOLATILE_CONTEXT_POINTERS;

struct _KNONVOLATILE_CONTEXT_POINTERS {
    union _union_61 u;
    union _union_63 u2;
};

typedef EXCEPTION_ROUTINE *PEXCEPTION_ROUTINE;

typedef DWORD LCID;

typedef struct IMAGE_DOS_HEADER IMAGE_DOS_HEADER, *PIMAGE_DOS_HEADER;

struct IMAGE_DOS_HEADER {
    char e_magic[2]; // Magic number
    word e_cblp; // Bytes of last page
    word e_cp; // Pages in file
    word e_crlc; // Relocations
    word e_cparhdr; // Size of header in paragraphs
    word e_minalloc; // Minimum extra paragraphs needed
    word e_maxalloc; // Maximum extra paragraphs needed
    word e_ss; // Initial (relative) SS value
    word e_sp; // Initial SP value
    word e_csum; // Checksum
    word e_ip; // Initial IP value
    word e_cs; // Initial (relative) CS value
    word e_lfarlc; // File address of relocation table
    word e_ovno; // Overlay number
    word e_res[4][4]; // Reserved words
    word e_oemid; // OEM identifier (for e_oeminfo)
    word e_oeminfo; // OEM information; e_oemid specific
    word e_res2[10][10]; // Reserved words
    dword e_lfanew; // File address of new exe header
    byte e_program[64]; // Actual DOS program
};

typedef longlong INT_PTR;

typedef ulong ULONG;

typedef struct _FILETIME *LPFILETIME;

typedef INT_PTR (*FARPROC)(void);

typedef DWORD *LPDWORD;

typedef WORD *LPWORD;

typedef struct HINSTANCE__ HINSTANCE__, *PHINSTANCE__;

struct HINSTANCE__ {
    int unused;
};

typedef ULONG *PULONG;

typedef DWORD *PDWORD;

typedef BYTE *PBYTE;

typedef struct HINSTANCE__ *HINSTANCE;

typedef HINSTANCE HMODULE;

typedef void *LPCVOID;

typedef struct HWND__ HWND__, *PHWND__;

typedef struct HWND__ *HWND;

struct HWND__ {
    int unused;
};

typedef struct Var Var, *PVar;

struct Var {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct;

struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct {
    dword NameOffset;
    dword NameIsString;
};

typedef enum SectionFlags {
    IMAGE_SCN_TYPE_NO_PAD=8,
    IMAGE_SCN_RESERVED_0001=16,
    IMAGE_SCN_CNT_CODE=32,
    IMAGE_SCN_CNT_INITIALIZED_DATA=64,
    IMAGE_SCN_CNT_UNINITIALIZED_DATA=128,
    IMAGE_SCN_LNK_OTHER=256,
    IMAGE_SCN_LNK_INFO=512,
    IMAGE_SCN_RESERVED_0040=1024,
    IMAGE_SCN_LNK_REMOVE=2048,
    IMAGE_SCN_LNK_COMDAT=4096,
    IMAGE_SCN_GPREL=32768,
    IMAGE_SCN_MEM_16BIT=131072,
    IMAGE_SCN_MEM_PURGEABLE=131072,
    IMAGE_SCN_MEM_LOCKED=262144,
    IMAGE_SCN_MEM_PRELOAD=524288,
    IMAGE_SCN_ALIGN_1BYTES=1048576,
    IMAGE_SCN_ALIGN_2BYTES=2097152,
    IMAGE_SCN_ALIGN_4BYTES=3145728,
    IMAGE_SCN_ALIGN_8BYTES=4194304,
    IMAGE_SCN_ALIGN_16BYTES=5242880,
    IMAGE_SCN_ALIGN_32BYTES=6291456,
    IMAGE_SCN_ALIGN_64BYTES=7340032,
    IMAGE_SCN_ALIGN_128BYTES=8388608,
    IMAGE_SCN_ALIGN_256BYTES=9437184,
    IMAGE_SCN_ALIGN_512BYTES=10485760,
    IMAGE_SCN_ALIGN_1024BYTES=11534336,
    IMAGE_SCN_ALIGN_2048BYTES=12582912,
    IMAGE_SCN_ALIGN_4096BYTES=13631488,
    IMAGE_SCN_ALIGN_8192BYTES=14680064,
    IMAGE_SCN_LNK_NRELOC_OVFL=16777216,
    IMAGE_SCN_MEM_DISCARDABLE=33554432,
    IMAGE_SCN_MEM_NOT_CACHED=67108864,
    IMAGE_SCN_MEM_NOT_PAGED=134217728,
    IMAGE_SCN_MEM_SHARED=268435456,
    IMAGE_SCN_MEM_EXECUTE=536870912,
    IMAGE_SCN_MEM_READ=1073741824,
    IMAGE_SCN_MEM_WRITE=2147483648
} SectionFlags;

typedef struct IMAGE_LOAD_CONFIG_CODE_INTEGRITY IMAGE_LOAD_CONFIG_CODE_INTEGRITY, *PIMAGE_LOAD_CONFIG_CODE_INTEGRITY;

struct IMAGE_LOAD_CONFIG_CODE_INTEGRITY {
    word Flags;
    word Catalog;
    dword CatalogOffset;
    dword Reserved;
};

typedef struct IMAGE_IMPORT_BY_NAME_12 IMAGE_IMPORT_BY_NAME_12, *PIMAGE_IMPORT_BY_NAME_12;

struct IMAGE_IMPORT_BY_NAME_12 {
    word Hint;
    char Name[12];
};

typedef struct IMAGE_DEBUG_DIRECTORY IMAGE_DEBUG_DIRECTORY, *PIMAGE_DEBUG_DIRECTORY;

struct IMAGE_DEBUG_DIRECTORY {
    dword Characteristics;
    dword TimeDateStamp;
    word MajorVersion;
    word MinorVersion;
    dword Type;
    dword SizeOfData;
    dword AddressOfRawData;
    dword PointerToRawData;
};

typedef struct IMAGE_FILE_HEADER IMAGE_FILE_HEADER, *PIMAGE_FILE_HEADER;

struct IMAGE_FILE_HEADER {
    word Machine; // 34404
    word NumberOfSections;
    dword TimeDateStamp;
    dword PointerToSymbolTable;
    dword NumberOfSymbols;
    word SizeOfOptionalHeader;
    word Characteristics;
};

typedef struct IMAGE_LOAD_CONFIG_DIRECTORY64 IMAGE_LOAD_CONFIG_DIRECTORY64, *PIMAGE_LOAD_CONFIG_DIRECTORY64;

typedef enum IMAGE_GUARD_FLAGS {
    IMAGE_GUARD_CF_INSTRUMENTED=256,
    IMAGE_GUARD_CFW_INSTRUMENTED=512,
    IMAGE_GUARD_CF_FUNCTION_TABLE_PRESENT=1024,
    IMAGE_GUARD_SECURITY_COOKIE_UNUSED=2048,
    IMAGE_GUARD_PROTECT_DELAYLOAD_IAT=4096,
    IMAGE_GUARD_DELAYLOAD_IAT_IN_ITS_OWN_SECTION=8192,
    IMAGE_GUARD_CF_EXPORT_SUPPRESSION_INFO_PRESENT=16384,
    IMAGE_GUARD_CF_ENABLE_EXPORT_SUPPRESSION=32768,
    IMAGE_GUARD_CF_LONGJUMP_TABLE_PRESENT=65536,
    IMAGE_GUARD_RF_INSTRUMENTED=131072,
    IMAGE_GUARD_RF_ENABLE=262144,
    IMAGE_GUARD_RF_STRICT=524288,
    IMAGE_GUARD_CF_FUNCTION_TABLE_SIZE_MASK_1=268435456,
    IMAGE_GUARD_CF_FUNCTION_TABLE_SIZE_MASK_2=536870912,
    IMAGE_GUARD_CF_FUNCTION_TABLE_SIZE_MASK_4=1073741824,
    IMAGE_GUARD_CF_FUNCTION_TABLE_SIZE_MASK_8=2147483648
} IMAGE_GUARD_FLAGS;

struct IMAGE_LOAD_CONFIG_DIRECTORY64 {
    dword Size;
    dword TimeDateStamp;
    word MajorVersion;
    word MinorVersion;
    dword GlobalFlagsClear;
    dword GlobalFlagsSet;
    dword CriticalSectionDefaultTimeout;
    qword DeCommitFreeBlockThreshold;
    qword DeCommitTotalFreeThreshold;
    pointer64 LockPrefixTable;
    qword MaximumAllocationSize;
    qword VirtualMemoryThreshold;
    qword ProcessAffinityMask;
    dword ProcessHeapFlags;
    word CsdVersion;
    word DependentLoadFlags;
    pointer64 EditList;
    pointer64 SecurityCookie;
    pointer64 SEHandlerTable;
    qword SEHandlerCount;
    pointer64 GuardCFCCheckFunctionPointer;
    pointer64 GuardCFDispatchFunctionPointer;
    pointer64 GuardCFFunctionTable;
    qword GuardCFFunctionCount;
    enum IMAGE_GUARD_FLAGS GuardFlags;
    struct IMAGE_LOAD_CONFIG_CODE_INTEGRITY CodeIntegrity;
    pointer64 GuardAddressTakenIatEntryTable;
    qword GuardAddressTakenIatEntryCount;
    pointer64 GuardLongJumpTargetTable;
    qword GuardLongJumpTargetCount;
    pointer64 DynamicValueRelocTable;
    pointer64 CHPEMetadataPointer;
    pointer64 GuardRFFailureRoutine;
    pointer64 GuardRFFailureRoutineFunctionPointer;
    dword DynamicValueRelocTableOffset;
    word DynamicValueRelocTableSection;
    word Reserved1;
    pointer64 GuardRFVerifyStackPointerFunctionPointer;
    dword HotPatchTableOffset;
    dword Reserved2;
    qword Reserved3;
};

typedef struct StringFileInfo StringFileInfo, *PStringFileInfo;

struct StringFileInfo {
    word wLength;
    word wValueLength;
    word wType;
};

typedef union IMAGE_RESOURCE_DIRECTORY_ENTRY IMAGE_RESOURCE_DIRECTORY_ENTRY, *PIMAGE_RESOURCE_DIRECTORY_ENTRY;

typedef union IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion;

union IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion {
    struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct;
    dword Name;
    word Id;
};

union IMAGE_RESOURCE_DIRECTORY_ENTRY {
    union IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion NameUnion;
    union IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion DirectoryUnion;
};

typedef struct IMAGE_OPTIONAL_HEADER64 IMAGE_OPTIONAL_HEADER64, *PIMAGE_OPTIONAL_HEADER64;

typedef struct IMAGE_DATA_DIRECTORY IMAGE_DATA_DIRECTORY, *PIMAGE_DATA_DIRECTORY;

struct IMAGE_DATA_DIRECTORY {
    ImageBaseOffset32 VirtualAddress;
    dword Size;
};

struct IMAGE_OPTIONAL_HEADER64 {
    word Magic;
    byte MajorLinkerVersion;
    byte MinorLinkerVersion;
    dword SizeOfCode;
    dword SizeOfInitializedData;
    dword SizeOfUninitializedData;
    ImageBaseOffset32 AddressOfEntryPoint;
    ImageBaseOffset32 BaseOfCode;
    pointer64 ImageBase;
    dword SectionAlignment;
    dword FileAlignment;
    word MajorOperatingSystemVersion;
    word MinorOperatingSystemVersion;
    word MajorImageVersion;
    word MinorImageVersion;
    word MajorSubsystemVersion;
    word MinorSubsystemVersion;
    dword Win32VersionValue;
    dword SizeOfImage;
    dword SizeOfHeaders;
    dword CheckSum;
    word Subsystem;
    word DllCharacteristics;
    qword SizeOfStackReserve;
    qword SizeOfStackCommit;
    qword SizeOfHeapReserve;
    qword SizeOfHeapCommit;
    dword LoaderFlags;
    dword NumberOfRvaAndSizes;
    struct IMAGE_DATA_DIRECTORY DataDirectory[16];
};

typedef struct StringTable StringTable, *PStringTable;

struct StringTable {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct IMAGE_SECTION_HEADER IMAGE_SECTION_HEADER, *PIMAGE_SECTION_HEADER;

typedef union Misc Misc, *PMisc;

union Misc {
    dword PhysicalAddress;
    dword VirtualSize;
};

struct IMAGE_SECTION_HEADER {
    char Name[8];
    union Misc Misc;
    ImageBaseOffset32 VirtualAddress;
    dword SizeOfRawData;
    dword PointerToRawData;
    dword PointerToRelocations;
    dword PointerToLinenumbers;
    word NumberOfRelocations;
    word NumberOfLinenumbers;
    enum SectionFlags Characteristics;
};

typedef struct IMAGE_NT_HEADERS64 IMAGE_NT_HEADERS64, *PIMAGE_NT_HEADERS64;

struct IMAGE_NT_HEADERS64 {
    char Signature[4];
    struct IMAGE_FILE_HEADER FileHeader;
    struct IMAGE_OPTIONAL_HEADER64 OptionalHeader;
};

typedef struct ImgDelayDescr ImgDelayDescr, *PImgDelayDescr;

struct ImgDelayDescr {
    dword grAttrs;
    ImageBaseOffset32 szName;
    ImageBaseOffset32 phmod;
    ImageBaseOffset32 pIAT;
    ImageBaseOffset32 pINT;
    ImageBaseOffset32 pBoundIAT;
    ImageBaseOffset32 pUnloadIAT;
    dword dwTimeStamp;
};

typedef struct VS_VERSION_INFO VS_VERSION_INFO, *PVS_VERSION_INFO;

struct VS_VERSION_INFO {
    word StructLength;
    word ValueLength;
    word StructType;
    wchar16 Info[16];
    byte Padding[2];
    dword Signature;
    word StructVersion[2];
    word FileVersion[4];
    word ProductVersion[4];
    dword FileFlagsMask[2];
    dword FileFlags;
    dword FileOS;
    dword FileType;
    dword FileSubtype;
    dword FileTimestamp;
};

typedef struct IMAGE_RESOURCE_DATA_ENTRY IMAGE_RESOURCE_DATA_ENTRY, *PIMAGE_RESOURCE_DATA_ENTRY;

struct IMAGE_RESOURCE_DATA_ENTRY {
    dword OffsetToData;
    dword Size;
    dword CodePage;
    dword Reserved;
};

typedef struct VarFileInfo VarFileInfo, *PVarFileInfo;

struct VarFileInfo {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct IMAGE_RESOURCE_DIRECTORY IMAGE_RESOURCE_DIRECTORY, *PIMAGE_RESOURCE_DIRECTORY;

struct IMAGE_RESOURCE_DIRECTORY {
    dword Characteristics;
    dword TimeDateStamp;
    word MajorVersion;
    word MinorVersion;
    word NumberOfNamedEntries;
    word NumberOfIdEntries;
};

typedef struct IMAGE_DIRECTORY_ENTRY_EXPORT IMAGE_DIRECTORY_ENTRY_EXPORT, *PIMAGE_DIRECTORY_ENTRY_EXPORT;

struct IMAGE_DIRECTORY_ENTRY_EXPORT {
    dword Characteristics;
    dword TimeDateStamp;
    word MajorVersion;
    word MinorVersion;
    ImageBaseOffset32 Name;
    dword Base;
    dword NumberOfFunctions;
    dword NumberOfNames;
    ImageBaseOffset32 AddressOfFunctions;
    ImageBaseOffset32 AddressOfNames;
    ImageBaseOffset32 AddressOfNameOrdinals;
};

typedef struct StringInfo StringInfo, *PStringInfo;

struct StringInfo {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct TypeDescriptor TypeDescriptor, *PTypeDescriptor;

struct TypeDescriptor {
    void *pVFTable;
    void *spare;
    char name[0];
};

typedef ulonglong uintptr_t;

typedef struct __crt_locale_data __crt_locale_data, *P__crt_locale_data;

struct __crt_locale_data { // PlaceHolder Structure
};

typedef struct __acrt_ptd __acrt_ptd, *P__acrt_ptd;

struct __acrt_ptd { // PlaceHolder Structure
};

typedef struct __crt_locale_pointers __crt_locale_pointers, *P__crt_locale_pointers;

struct __crt_locale_pointers { // PlaceHolder Structure
};

typedef struct _xDISPATCHER_CONTEXT _xDISPATCHER_CONTEXT, *P_xDISPATCHER_CONTEXT;

struct _xDISPATCHER_CONTEXT { // PlaceHolder Structure
};

typedef struct <lambda_38119f0e861e05405d8a144b9b982f0a> <lambda_38119f0e861e05405d8a144b9b982f0a>, *P<lambda_38119f0e861e05405d8a144b9b982f0a>;

struct <lambda_38119f0e861e05405d8a144b9b982f0a> { // PlaceHolder Structure
};

typedef struct <lambda_3e16ef9562a7dcce91392c22ab16ea36> <lambda_3e16ef9562a7dcce91392c22ab16ea36>, *P<lambda_3e16ef9562a7dcce91392c22ab16ea36>;

struct <lambda_3e16ef9562a7dcce91392c22ab16ea36> { // PlaceHolder Structure
};

typedef struct __crt_seh_guarded_call<void> __crt_seh_guarded_call<void>, *P__crt_seh_guarded_call<void>;

struct __crt_seh_guarded_call<void> { // PlaceHolder Structure
};

typedef struct _LocaleUpdate _LocaleUpdate, *P_LocaleUpdate;

struct _LocaleUpdate { // PlaceHolder Structure
};

typedef struct <lambda_410d79af7f07d98d83a3f525b3859a53> <lambda_410d79af7f07d98d83a3f525b3859a53>, *P<lambda_410d79af7f07d98d83a3f525b3859a53>;

struct <lambda_410d79af7f07d98d83a3f525b3859a53> { // PlaceHolder Structure
};

typedef ulonglong size_t;




void FUN_180001000(LPCWSTR param_1,LPCSTR param_2,undefined8 *param_3,undefined8 *param_4,
                  HMODULE param_5)

{
  BOOL BVar1;
  HMODULE pHVar2;
  FARPROC pFVar3;
  HMODULE hModule;
  undefined1 auStack_68 [32];
  HMODULE local_48;
  ulonglong local_40;
  
  local_40 = DAT_180022000 ^ (ulonglong)auStack_68;
  if (param_1 == (LPCWSTR)0x0) goto LAB_180001128;
  if (param_4 != (undefined8 *)0x0) {
    *param_4 = 0;
  }
  if (param_5 != (HMODULE)0x0) {
    if ((param_2 != (LPCSTR)0x0) && (param_3 != (undefined8 *)0x0)) {
      *param_3 = 0;
      pHVar2 = GetModuleHandleW(param_1);
      if (pHVar2 == param_5) {
        pFVar3 = GetProcAddress(param_5,param_2);
        *param_3 = pFVar3;
      }
    }
    goto LAB_180001128;
  }
  if (param_3 != (undefined8 *)0x0) {
    if (param_2 == (LPCSTR)0x0) goto LAB_180001128;
    *param_3 = 0;
  }
  pHVar2 = GetModuleHandleW(param_1);
  hModule = LoadLibraryExW(param_1,(HANDLE)0x0,0x4000);
  if (hModule == (HMODULE)0x0) goto LAB_180001128;
  if (pHVar2 != (HMODULE)0x0) {
    if (hModule != pHVar2) goto LAB_180001128;
    FreeLibrary(pHVar2);
  }
  if (param_3 == (undefined8 *)0x0) {
LAB_1800010ed:
    local_48 = (HMODULE)0x0;
    BVar1 = GetModuleHandleExW(1,param_1,&local_48);
    if (BVar1 == 1) {
      if ((local_48 == hModule) && (param_4 != (undefined8 *)0x0)) {
        *param_4 = hModule;
      }
      goto LAB_180001128;
    }
  }
  else {
    pFVar3 = GetProcAddress(hModule,param_2);
    *param_3 = pFVar3;
    if (pFVar3 != (FARPROC)0x0) goto LAB_1800010ed;
  }
  FreeLibrary(hModule);
LAB_180001128:
  FUN_180006070(local_40 ^ (ulonglong)auStack_68);
  return;
}



int FUN_180001150(longlong param_1,longlong param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  longlong local_58;
  
  uVar12 = 0;
  if (((param_1 != param_2) && (uVar12 = 0, param_1 != 0)) && (param_2 != 0)) {
    lVar6 = param_2 - param_1;
    pbVar5 = (byte *)(param_1 + 0x1f);
    local_58 = 2;
    uVar12 = 0;
    do {
      uVar11 = (uint)*pbVar5 - (uint)pbVar5[lVar6];
      uVar13 = (uint)pbVar5[-1] - (uint)pbVar5[lVar6 + -1];
      uVar14 = (uint)pbVar5[-2] - (uint)pbVar5[lVar6 + -2];
      uVar15 = (uint)pbVar5[-3] - (uint)pbVar5[lVar6 + -3];
      uVar7 = (uint)pbVar5[-4] - (uint)pbVar5[lVar6 + -4];
      uVar10 = (uint)pbVar5[-5] - (uint)pbVar5[lVar6 + -5];
      uVar9 = (uint)pbVar5[-6] - (uint)pbVar5[lVar6 + -6];
      uVar8 = (uint)pbVar5[-7] - (uint)pbVar5[lVar6 + -7];
      uVar18 = (uint)pbVar5[-8] - (uint)pbVar5[lVar6 + -8];
      uVar19 = (uint)pbVar5[-9] - (uint)pbVar5[lVar6 + -9];
      uVar17 = (uint)pbVar5[-10] - (uint)pbVar5[lVar6 + -10];
      uVar16 = (uint)pbVar5[-0xb] - (uint)pbVar5[lVar6 + -0xb];
      uVar1 = (uint)pbVar5[-0xc] - (uint)pbVar5[lVar6 + -0xc];
      uVar2 = (uint)pbVar5[-0xd] - (uint)pbVar5[lVar6 + -0xd];
      uVar3 = (uint)pbVar5[-0xe] - (uint)pbVar5[lVar6 + -0xe];
      uVar4 = (uint)pbVar5[-0xf] - (uint)pbVar5[lVar6 + -0xf];
      uVar12 = (((((((((((((((uVar11 | (int)(uVar11 - 1 & ~uVar11) >> 8 & uVar12) &
                             (int)(uVar13 - 1) >> 8 & (int)~uVar13 >> 8 | uVar13) &
                            (int)(uVar14 - 1) >> 8 & (int)~uVar14 >> 8 | uVar14) &
                           (int)(uVar15 - 1) >> 8 & (int)~uVar15 >> 8 | uVar15) &
                          (int)(uVar7 - 1) >> 8 & (int)~uVar7 >> 8 | uVar7) & (int)(uVar10 - 1) >> 8
                         & (int)~uVar10 >> 8 | uVar10) & (int)(uVar9 - 1) >> 8 & (int)~uVar9 >> 8 |
                       uVar9) & (int)(uVar8 - 1) >> 8 & (int)~uVar8 >> 8 | uVar8) &
                      (int)(uVar18 - 1) >> 8 & (int)~uVar18 >> 8 | uVar18) & (int)(uVar19 - 1) >> 8
                     & (int)~uVar19 >> 8 | uVar19) & (int)(uVar17 - 1) >> 8 & (int)~uVar17 >> 8 |
                   uVar17) & (int)(uVar16 - 1) >> 8 & (int)~uVar16 >> 8 | uVar16) &
                  (int)(uVar1 - 1) >> 8 & (int)~uVar1 >> 8 | uVar1) & (int)(uVar2 - 1) >> 8 &
                 (int)~uVar2 >> 8 | uVar2) & (int)(uVar3 - 1) >> 8 & (int)~uVar3 >> 8 | uVar3) &
               (int)(uVar4 - 1) >> 8 & (int)~uVar4 >> 8 | uVar4;
      pbVar5 = pbVar5 + -0x10;
      local_58 = local_58 + -1;
    } while (local_58 != 0);
  }
  return ((int)(uVar12 - 1) >> 8) + 1 + ((int)uVar12 >> 8);
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall

void FUN_180001490(void)

{
  int iVar1;
  undefined1 auStack_d8 [32];
  undefined8 *local_b8;
  undefined4 local_b0;
  undefined4 *local_a8;
  undefined4 local_a0;
  undefined4 *local_98;
  undefined4 local_90;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined8 local_68;
  undefined8 *local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  ulonglong local_10;
  
  local_10 = DAT_180022000 ^ (ulonglong)auStack_d8;
  local_6c = 0;
  local_54 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_78 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_30 = 0;
  uStack_28 = 0;
  (*DAT_180023c48)(&local_40,L"\\Device\\KsecDD");
  local_60 = &local_40;
  local_b0 = 0x20;
  local_70 = 0x30;
  local_68 = 0;
  local_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_b8 = (undefined8 *)CONCAT44(local_b8._4_4_,7);
  iVar1 = (*DAT_180023c30)(&local_78,0x100001,&local_70,&local_30);
  if (iVar1 == 0) {
    local_90 = 0x10;
    local_98 = &DAT_180023c60;
    local_a0 = 0x10;
    local_a8 = &DAT_180023c60;
    local_b8 = &local_20;
    local_b0 = 0x39000e;
    iVar1 = (*DAT_180023c50)(local_78,0,0,0);
    if (iVar1 == 0) {
      (*DAT_180023c38)(local_78);
    }
    else {
      (*DAT_180023c38)(local_78);
    }
  }
  FUN_180006070(local_10 ^ (ulonglong)auStack_d8);
  return;
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall

ulonglong FUN_1800015e0(void)

{
  ulonglong uVar1;
  
  thunk_FUN_180012720((undefined1 (*) [32])&DAT_180023c60,0,0x10);
  uVar1 = (*DAT_180023c10)(0x81,&DAT_180023c60,0x10,0);
  if ((int)uVar1 == 0) {
    uVar1 = FUN_180001490();
    if ((char)uVar1 == '\x01') {
      return uVar1;
    }
  }
  return uVar1 & 0xffffffffffffff00;
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall

void FUN_180001640(undefined8 param_1,longlong param_2)

{
  int iVar1;
  __acrt_ptd *p_Var2;
  undefined1 auStack_e8 [32];
  undefined8 *local_c8;
  undefined4 local_c0;
  undefined4 *local_b8;
  undefined4 local_b0;
  undefined4 *local_a8;
  undefined4 local_a0;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined8 local_78;
  undefined8 *local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  ulonglong local_20;
  
  local_20 = DAT_180022000 ^ (ulonglong)auStack_e8;
  local_7c = 0;
  local_64 = 0;
  local_88 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  if (param_2 == 0) {
    (*DAT_180023c48)(&local_50,L"\\Device\\KsecDD");
    local_70 = &local_50;
    local_c0 = 0x20;
    local_80 = 0x30;
    local_78 = 0;
    local_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_c8 = (undefined8 *)CONCAT44(local_c8._4_4_,7);
    iVar1 = (*DAT_180023c30)(&local_88,0x100001,&local_80,&local_30);
    if (iVar1 == 0) {
      local_a0 = 0x10;
      local_c8 = &local_40;
      local_a8 = &DAT_180023c60;
      local_b0 = 0x10;
      local_b8 = &DAT_180023c60;
      local_c0 = 0x390012;
      iVar1 = (*DAT_180023c50)(local_88,0,0,0);
      if (iVar1 == 0) {
        local_c8 = &local_40;
        local_a0 = 0x10;
        local_a8 = &DAT_180023c60;
        local_b0 = 0x10;
        local_b8 = &DAT_180023c60;
        local_c0 = 0x39000e;
        iVar1 = (*DAT_180023c50)(local_88,0,0,0);
        if (iVar1 == 0) {
          (*DAT_180023c38)(local_88);
          goto LAB_180001832;
        }
      }
      (*DAT_180023c38)(local_88);
    }
  }
  else if (param_2 == -0x40) {
    p_Var2 = FUN_180009d84();
    *(undefined4 *)p_Var2 = 0x16;
    FUN_180009bdc();
  }
LAB_180001832:
  FUN_180006070(local_20 ^ (ulonglong)auStack_e8);
  return;
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall

void FUN_180001860(undefined8 param_1,longlong param_2)

{
  int iVar1;
  __acrt_ptd *p_Var2;
  undefined1 auStack_e8 [32];
  undefined8 *local_c8;
  undefined4 local_c0;
  undefined4 *local_b8;
  undefined4 local_b0;
  undefined4 *local_a8;
  undefined4 local_a0;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined8 local_78;
  undefined8 *local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  ulonglong local_20;
  
  local_20 = DAT_180022000 ^ (ulonglong)auStack_e8;
  local_7c = 0;
  local_64 = 0;
  local_88 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  if (param_2 == 0) {
    (*DAT_180023c48)(&local_50,L"\\Device\\KsecDD");
    local_70 = &local_50;
    local_c0 = 0x20;
    local_80 = 0x30;
    local_78 = 0;
    local_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_c8 = (undefined8 *)CONCAT44(local_c8._4_4_,7);
    iVar1 = (*DAT_180023c30)(&local_88,0x100001,&local_80,&local_30);
    if (iVar1 == 0) {
      local_a0 = 0x10;
      local_c8 = &local_40;
      local_a8 = &DAT_180023c60;
      local_b0 = 0x10;
      local_b8 = &DAT_180023c60;
      local_c0 = 0x390012;
      iVar1 = (*DAT_180023c50)(local_88,0,0,0);
      if (iVar1 == 0) {
        local_c8 = &local_40;
        local_a0 = 0x10;
        local_a8 = &DAT_180023c60;
        local_b0 = 0x10;
        local_b8 = &DAT_180023c60;
        local_c0 = 0x39000e;
        iVar1 = (*DAT_180023c50)(local_88,0,0,0);
        if (iVar1 == 0) {
          (*DAT_180023c38)(local_88);
          goto LAB_180001a59;
        }
      }
      (*DAT_180023c38)(local_88);
    }
  }
  else if (param_2 == -0x40) {
    p_Var2 = FUN_180009d84();
    *(undefined4 *)p_Var2 = 0x16;
    FUN_180009bdc();
  }
LAB_180001a59:
  FUN_180006070(local_20 ^ (ulonglong)auStack_e8);
  return;
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall

void FUN_180001a80(undefined8 param_1)

{
  int iVar1;
  undefined1 auStack_d8 [32];
  undefined8 *local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined8 local_68;
  undefined8 *local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  ulonglong local_10;
  
  local_10 = DAT_180022000 ^ (ulonglong)auStack_d8;
  local_6c = 0;
  local_54 = 0;
  local_78 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_30 = 0;
  uStack_28 = 0;
  (*DAT_180023c48)(&local_40,L"\\Device\\KsecDD");
  local_60 = &local_40;
  local_b0 = 0x20;
  local_70 = 0x30;
  local_68 = 0;
  local_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_b8 = (undefined8 *)CONCAT44(local_b8._4_4_,7);
  iVar1 = (*DAT_180023c30)(&local_78,0x100001,&local_70,&local_30);
  if (iVar1 == 0) {
    local_b8 = &local_20;
    local_90 = 0x50;
    local_a0 = 0x50;
    local_b0 = 0x39000e;
    local_a8 = param_1;
    local_98 = param_1;
    iVar1 = (*DAT_180023c50)(local_78,0,0,0);
    if (iVar1 == 0) {
      (*DAT_180023c38)(local_78);
    }
    else {
      (*DAT_180023c38)(local_78);
    }
  }
  FUN_180006070(local_10 ^ (ulonglong)auStack_d8);
  return;
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall

void FUN_180001be0(undefined8 param_1)

{
  int iVar1;
  undefined1 auStack_d8 [32];
  undefined8 *local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined8 local_68;
  undefined8 *local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  ulonglong local_10;
  
  local_10 = DAT_180022000 ^ (ulonglong)auStack_d8;
  local_6c = 0;
  local_54 = 0;
  local_78 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_30 = 0;
  uStack_28 = 0;
  (*DAT_180023c48)(&local_40,L"\\Device\\KsecDD");
  local_60 = &local_40;
  local_b0 = 0x20;
  local_70 = 0x30;
  local_68 = 0;
  local_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_b8 = (undefined8 *)CONCAT44(local_b8._4_4_,7);
  iVar1 = (*DAT_180023c30)(&local_78,0x100001,&local_70,&local_30);
  if (iVar1 == 0) {
    local_b8 = &local_20;
    local_90 = 0x50;
    local_a0 = 0x50;
    local_b0 = 0x390012;
    local_a8 = param_1;
    local_98 = param_1;
    iVar1 = (*DAT_180023c50)(local_78,0,0,0);
    if (iVar1 == 0) {
      (*DAT_180023c38)(local_78);
    }
    else {
      (*DAT_180023c38)(local_78);
    }
  }
  FUN_180006070(local_10 ^ (ulonglong)auStack_d8);
  return;
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall

undefined8 Init(void)

{
  HMODULE pHVar1;
  char cVar2;
  int iVar3;
  undefined8 extraout_RAX;
  ulonglong extraout_RAX_00;
  undefined8 extraout_RAX_01;
  ulonglong extraout_RAX_02;
  wchar_t *pwVar4;
  HMODULE local_res8;
  
                    // 0x1d40  1  Init
  AcquireSRWLockExclusive((PSRWLOCK)&DAT_180023c78);
  if (DAT_180023bb8 == '\x01') {
    ReleaseSRWLockExclusive((PSRWLOCK)&DAT_180023c78);
    return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),1);
  }
  cVar2 = FUN_180001000(L"User32.dll",(LPCSTR)0x0,(undefined8 *)0x0,(undefined8 *)0x0,(HMODULE)0x0);
  if (cVar2 != '\0') {
    cVar2 = FUN_180001000(L"bcryptprimitives.dll",(LPCSTR)0x0,(undefined8 *)0x0,(undefined8 *)0x0,
                          (HMODULE)0x0);
    if (cVar2 == '\0') {
      pwVar4 = L"Failed to load Bcryptprimitives.dll!";
    }
    else {
      cVar2 = FUN_180001000(L"Bcrypt.dll","BCryptGenRandom",&DAT_180023bf8,(undefined8 *)0x0,
                            (HMODULE)0x0);
      if (cVar2 == '\0') {
        pwVar4 = L"Failed to load Bcrypt.dll!";
      }
      else {
        local_res8 = (HMODULE)0x0;
        cVar2 = FUN_180001000(L"ntdll.dll","RtlInitUnicodeString",&DAT_180023c58,&local_res8,
                              (HMODULE)0x0);
        pHVar1 = local_res8;
        if (cVar2 != '\0') {
          cVar2 = FUN_180001000(L"ntdll.dll","NtOpenFile",&DAT_180023c80,(undefined8 *)0x0,
                                local_res8);
          if (cVar2 == '\0') {
            pwVar4 = L"Failed to get NtOpenFile!";
          }
          else {
            cVar2 = FUN_180001000(L"ntdll.dll","NtDeviceIoControlFile",&DAT_180023c28,
                                  (undefined8 *)0x0,pHVar1);
            if (cVar2 == '\0') {
              pwVar4 = L"Failed to get NtDeviceIoControlFile!";
            }
            else {
              cVar2 = FUN_180001000(L"ntdll.dll","NtClose",&DAT_180023bf0,(undefined8 *)0x0,pHVar1);
              if (cVar2 == '\0') {
                pwVar4 = L"Failed to get NtClose!";
              }
              else {
                DAT_180023c10 = DAT_180023bf8;
                DAT_180023c48 = DAT_180023c58;
                DAT_180023c30 = DAT_180023c80;
                DAT_180023c50 = DAT_180023c28;
                DAT_180023c38 = DAT_180023bf0;
                DAT_180023c00 = HeapCreate(0,0,0);
                if (DAT_180023c00 != (HANDLE)0x0) {
                  iVar3 = (*DAT_180023c10)(0x81,&DAT_180023c60,0x10,0);
                  if (iVar3 == 0) {
                    cVar2 = FUN_180001490();
                    if (cVar2 == '\x01') {
                      DAT_180023bb8 = cVar2;
                      ReleaseSRWLockExclusive((PSRWLOCK)&DAT_180023c78);
                      return CONCAT71((int7)((ulonglong)extraout_RAX_01 >> 8),1);
                    }
                  }
                }
                thunk_FUN_180012720((undefined1 (*) [32])&DAT_180023c60,0,0x10);
                if (DAT_180023c00 != (HANDLE)0x0) {
                  HeapDestroy(DAT_180023c00);
                  DAT_180023c00 = (HANDLE)0x0;
                }
                pwVar4 = L"Init failed!";
              }
            }
          }
          MessageBoxW((HWND)0x0,pwVar4,L"PointerAuthentication",0x10);
          ReleaseSRWLockExclusive((PSRWLOCK)&DAT_180023c78);
          return extraout_RAX_02 & 0xffffffffffffff00;
        }
        pwVar4 = L"Failed to get RtlInitUnicodeString!";
      }
    }
    MessageBoxW((HWND)0x0,pwVar4,L"PointerAuthentication",0x10);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)&DAT_180023c78);
  return extraout_RAX_00 & 0xffffffffffffff00;
}



undefined1 bInit(void)

{
                    // 0x2010  2  bInit
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_180023bc0);
  if ((DAT_180023bb8 == '\x01') && (DAT_180023bb9 == '\x01')) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180023bc0);
    return 1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180023bc0);
  return 0;
}



void AllocatePointerHashStorage(ulonglong param_1)

{
  undefined1 auVar1 [16];
  SIZE_T SVar2;
  undefined1 auStack_98 [32];
  _SYSTEM_INFO local_78;
  _MEMORY_BASIC_INFORMATION local_48;
  ulonglong local_18;
  
                    // 0x2060  3  AllocatePointerHashStorage
  local_18 = DAT_180022000 ^ (ulonglong)auStack_98;
  if ((DAT_180023bb8 != '\0') && (param_1 - 1 < 0xfffffffffffffffe)) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_180023bc0);
    if (DAT_180023bb9 != '\x01') {
      local_78.u = (_union_552)0x0;
      local_78.dwPageSize = 0;
      local_78.lpMinimumApplicationAddress = (LPVOID)0x0;
      local_78.lpMaximumApplicationAddress = (LPVOID)0x0;
      local_78.dwActiveProcessorMask = 0;
      local_78.dwNumberOfProcessors = 0;
      local_78.dwProcessorType = 0;
      local_78.dwAllocationGranularity = 0;
      local_78.wProcessorLevel = 0;
      local_78.wProcessorRevision = 0;
      GetNativeSystemInfo(&local_78);
      auVar1._8_8_ = 0;
      auVar1._0_8_ = (ulonglong)local_78._0_8_ >> 0x20;
      if (SUB168((ZEXT816(0) << 0x40 | ZEXT816(0xffffffffffffffff)) / auVar1,0) <= param_1) {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Alloc Error 1",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      DAT_180023c08 =
           VirtualAlloc((LPVOID)0x0,((ulonglong)local_78._0_8_ >> 0x20) * param_1,0x203000,1);
      if (DAT_180023c08 == (LPVOID)0x0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180023bc0);
        goto LAB_180002211;
      }
      local_48.BaseAddress = (PVOID)0x0;
      local_48.AllocationBase = (PVOID)0x0;
      local_48.AllocationProtect = 0;
      local_48._20_4_ = 0;
      local_48.RegionSize = 0;
      local_48.State = 0;
      local_48.Protect = 0;
      local_48.Type = 0;
      local_48._44_4_ = 0;
      SVar2 = VirtualQuery(DAT_180023c08,&local_48,0x30);
      if (SVar2 != 0x30) {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Alloc Error 2",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      if ((local_48.AllocationProtect != 1) || (local_48.Protect != 1)) {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Alloc Error 3",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      DAT_180023c88 = local_48.RegionSize;
      DAT_180023c20 = local_48.RegionSize / ((ulonglong)local_78._0_8_ >> 0x20);
      thunk_FUN_180012720((undefined1 (*) [32])&local_48,0,0x30);
      DAT_180023bb9 = '\x01';
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180023bc0);
  }
LAB_180002211:
  FUN_180006070(local_18 ^ (ulonglong)auStack_98);
  return;
}



void ReAllocateBiggerPointerHashStorage(ulonglong param_1)

{
  int iVar1;
  BOOL BVar2;
  UINT UVar3;
  undefined1 (*lpAddress) [32];
  SIZE_T SVar4;
  __acrt_ptd *p_Var5;
  undefined1 auStack_d8 [32];
  undefined8 local_b8;
  longlong *local_b0;
  _SYSTEM_INFO local_a8;
  DWORD local_78;
  DWORD local_74;
  DWORD local_70 [2];
  longlong local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  SIZE_T local_50;
  SIZE_T SStack_48;
  _MEMORY_BASIC_INFORMATION local_40;
  ulonglong local_10;
  
                    // 0x2230  4  ReAllocateBiggerPointerHashStorage
  local_10 = DAT_180022000 ^ (ulonglong)auStack_d8;
  if ((DAT_180023bb8 == '\0') || (0xfffffffffffffffd < param_1 - 1)) goto LAB_1800023dd;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_180023bc0);
  if ((DAT_180023bb9 == '\0') || ((DAT_180023c70 == 0 || (param_1 <= DAT_180023c20)))) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180023bc0);
    goto LAB_1800023dd;
  }
  DAT_180023bb9 = '\0';
  local_a8.u = (_union_552)0x0;
  local_a8.dwPageSize = 0;
  local_a8.lpMinimumApplicationAddress = (LPVOID)0x0;
  local_a8.lpMaximumApplicationAddress = (LPVOID)0x0;
  local_a8.dwActiveProcessorMask = 0;
  local_a8.dwNumberOfProcessors = 0;
  local_a8.dwProcessorType = 0;
  local_a8.dwAllocationGranularity = 0;
  local_a8.wProcessorLevel = 0;
  local_a8.wProcessorRevision = 0;
  GetNativeSystemInfo(&local_a8);
  if (SUB168((ZEXT816(0) << 0x40 | ZEXT816(0xffffffffffffffff)) / ZEXT416(local_a8.dwPageSize),0) <=
      param_1) {
    MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! ReAlloc Error 1",
                L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
    ExitProcess(0);
  }
  local_b0 = &local_68;
  local_b8 = 0x20;
  local_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  SStack_48 = 0;
  iVar1 = QueryVirtualMemoryInformation(DAT_180023be8,DAT_180023c08,0,&local_60);
  if ((iVar1 == 0) || (local_68 != 0x20)) {
    MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! ReAlloc Error 2",
                L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
    ExitProcess(0);
  }
  if ((((int)uStack_58 != 1) || (local_50 != DAT_180023c88)) || (SStack_48 != DAT_180023c88)) {
    MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! ReAlloc Error 3",
                L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
    ExitProcess(0);
  }
  thunk_FUN_180012720((undefined1 (*) [32])&local_60,0,0x20);
  lpAddress = (undefined1 (*) [32])VirtualAlloc((LPVOID)0x0,DAT_180023c88,0x3000,4);
  if (lpAddress == (undefined1 (*) [32])0x0) {
    DAT_180023bb9 = '\x01';
  }
  else {
    iVar1 = 0;
    local_78 = 0;
    BVar2 = VirtualProtect(DAT_180023c08,DAT_180023c88,2,&local_78);
    if ((BVar2 == 0) || (local_78 != 1)) {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! ReAlloc Error 4",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    FlushInstructionCache(DAT_180023be8,DAT_180023c08,DAT_180023c88);
    if (DAT_180023c88 != 0) {
      if (DAT_180023c08 == (undefined1 (*) [32])0x0) {
        FUN_180012720(lpAddress,0,DAT_180023c88);
        p_Var5 = FUN_180009d84();
        *(undefined4 *)p_Var5 = 0x16;
        FUN_180009bdc();
        VirtualFree(lpAddress,0,0x8000);
        VirtualFree(DAT_180023c08,0,0x8000);
        goto LAB_1800023be;
      }
      FUN_180012060(lpAddress,DAT_180023c08,DAT_180023c88);
    }
    BVar2 = VirtualFree(DAT_180023c08,0,0x8000);
    if (BVar2 == 0) {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! ReAlloc Error 5",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    DAT_180023c08 =
         (undefined1 (*) [32])
         VirtualAlloc((LPVOID)0x0,((ulonglong)local_a8._0_8_ >> 0x20) * param_1,0x203000,1);
    if (DAT_180023c08 == (undefined1 (*) [32])0x0) {
      VirtualFree(lpAddress,0,0x8000);
    }
    else {
      local_40.BaseAddress = (PVOID)0x0;
      local_40.AllocationBase = (PVOID)0x0;
      local_40.AllocationProtect = 0;
      local_40._20_4_ = 0;
      local_40.RegionSize = 0;
      local_40.State = 0;
      local_40.Protect = 0;
      local_40.Type = 0;
      local_40._44_4_ = 0;
      SVar4 = VirtualQuery(DAT_180023c08,&local_40,0x30);
      if (SVar4 != 0x30) {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! ReAlloc Error 6",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      local_74 = 0;
      BVar2 = VirtualProtect(DAT_180023c08,local_40.RegionSize,4,&local_74);
      if ((BVar2 == 0) || (local_74 != 1)) {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! ReAlloc Error 7",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      FlushInstructionCache(DAT_180023be8,lpAddress,DAT_180023c88);
      if (DAT_180023c88 != 0) {
        if (DAT_180023c08 == (undefined1 (*) [32])0x0) {
          p_Var5 = FUN_180009d84();
          iVar1 = 0x16;
        }
        else {
          if (DAT_180023c88 <= local_40.RegionSize) {
            FUN_180012060(DAT_180023c08,lpAddress,DAT_180023c88);
            iVar1 = 0;
            goto LAB_18000261a;
          }
          FUN_180012720(DAT_180023c08,0,local_40.RegionSize);
          p_Var5 = FUN_180009d84();
          iVar1 = 0x22;
        }
        *(int *)p_Var5 = iVar1;
        FUN_180009bdc();
      }
LAB_18000261a:
      BVar2 = VirtualFree(lpAddress,0,0x8000);
      if (BVar2 == 0) {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! ReAlloc Error 8",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      if (iVar1 == 0) {
        local_70[0] = 0;
        BVar2 = VirtualProtect(DAT_180023c08,local_40.RegionSize,1,local_70);
        if ((BVar2 == 0) || (local_70[0] != 4)) {
          MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! ReAlloc Error 9",
                      L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
          ExitProcess(0);
        }
        DAT_180023c88 = local_40.RegionSize;
        DAT_180023c20 = local_40.RegionSize / ((ulonglong)local_a8._0_8_ >> 0x20);
        thunk_FUN_180012720((undefined1 (*) [32])&local_40,0,0x30);
        UVar3 = ResetWriteWatch(DAT_180023c08,DAT_180023c88);
        if (UVar3 != 0) {
          MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! ReAlloc Error 10",
                      L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
          ExitProcess(0);
        }
        DAT_180023bb9 = '\x01';
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180023bc0);
        goto LAB_1800023dd;
      }
      VirtualFree(DAT_180023c08,0,0x8000);
      thunk_FUN_180012720((undefined1 (*) [32])&local_40,0,0x30);
    }
  }
LAB_1800023be:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180023bc0);
LAB_1800023dd:
  FUN_180006070(local_10 ^ (ulonglong)auStack_d8);
  return;
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall

void Keygen(undefined2 *param_1)

{
  char cVar1;
  BOOL BVar2;
  int iVar3;
  LPVOID pvVar4;
  LPVOID pvVar5;
  undefined1 auStack_48 [48];
  undefined2 local_18 [4];
  ulonglong local_10;
  
                    // 0x2800  5  Keygen
  local_10 = DAT_180022000 ^ (ulonglong)auStack_48;
  if (DAT_180023bb8 == '\0') {
    MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Keygen Error 1",L"PointerAuthentication"
                ,0x10);
                    // WARNING: Subroutine does not return
    ExitProcess(0);
  }
  if (param_1 == (undefined2 *)0x0) {
    MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Keygen Error 2",L"PointerAuthentication"
                ,0x10);
                    // WARNING: Subroutine does not return
    ExitProcess(0);
  }
  *param_1 = 0;
  BVar2 = HeapValidate(DAT_180023c00,0,(LPCVOID)0x0);
  if (BVar2 == 0) {
    MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Keygen Error 3",L"PointerAuthentication"
                ,0x10);
                    // WARNING: Subroutine does not return
    ExitProcess(0);
  }
  pvVar4 = HeapAlloc(DAT_180023c00,8,0x50);
  if (pvVar4 == (LPVOID)0x0) {
    MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Keygen Error 4",L"PointerAuthentication"
                ,0x10);
                    // WARNING: Subroutine does not return
    ExitProcess(0);
  }
  iVar3 = (*DAT_180023c10)(0x81,pvVar4,0x50,0);
  if (iVar3 != 0) {
    MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Keygen Error 5",L"PointerAuthentication"
                ,0x10);
                    // WARNING: Subroutine does not return
    ExitProcess(0);
  }
  local_18[0] = 0;
  iVar3 = (*DAT_180023c10)(0x81,local_18,2,0);
  if (iVar3 != 0) {
    MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Keygen Error 6",L"PointerAuthentication"
                ,0x10);
                    // WARNING: Subroutine does not return
    ExitProcess(0);
  }
  *param_1 = local_18[0];
  thunk_FUN_180012720((undefined1 (*) [32])local_18,0,2);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_180023bc0);
  cVar1 = FUN_180001a80(pvVar4);
  if (cVar1 == '\0') {
    MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Keygen Error 7",L"PointerAuthentication"
                ,0x10);
                    // WARNING: Subroutine does not return
    ExitProcess(0);
  }
  pvVar5 = (LPVOID)FUN_180001640(pvVar4,0);
  if ((pvVar5 != (LPVOID)0x0) && (pvVar5 != pvVar4)) {
    if (DAT_180023c18 != -1) {
      DAT_180023c18 = DAT_180023c18 + 1;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180023bc0);
      FUN_180006070(local_10 ^ (ulonglong)auStack_48);
      return;
    }
    MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Keygen Error 9",L"PointerAuthentication"
                ,0x10);
                    // WARNING: Subroutine does not return
    ExitProcess(0);
  }
  MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Keygen Error 8",L"PointerAuthentication",
              0x10);
                    // WARNING: Subroutine does not return
  ExitProcess(0);
}



void FreeKeygen(undefined1 (*param_1) [32])

{
  BOOL BVar1;
  undefined1 (*lpMem) [32];
  ulonglong uVar2;
  
                    // 0x2aa0  6  FreeKeygen
  if (DAT_180023bb8 == '\0') {
    MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Free Keygen Error 1",
                L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
    ExitProcess(0);
  }
  if (param_1 == (undefined1 (*) [32])0x0) {
    MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Free Keygen Error 2",
                L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
    ExitProcess(0);
  }
  BVar1 = HeapValidate(DAT_180023c00,0,(LPCVOID)0x0);
  if (BVar1 == 0) {
    MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Free Keygen Error 3",
                L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
    ExitProcess(0);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_180023bc0);
  lpMem = (undefined1 (*) [32])FUN_180001860(param_1,0);
  if ((lpMem != (undefined1 (*) [32])0x0) && (lpMem != param_1)) {
    BVar1 = HeapValidate(DAT_180023c00,0,lpMem);
    if (BVar1 == 0) {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Free Keygen Error 5",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    thunk_FUN_180012720(lpMem,0,0x50);
    BVar1 = HeapFree(DAT_180023c00,0,lpMem);
    if (BVar1 == 0) {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Free Keygen Error 6",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    DAT_180023c18 = DAT_180023c18 + -1;
    if (DAT_180023c18 == 0) {
      uVar2 = FUN_1800015e0();
      if ((char)uVar2 == '\0') {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Free Keygen Error 7",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
    }
                    // WARNING: Could not recover jumptable at 0x000180002c45. Too many branches
                    // WARNING: Treating indirect jump as call
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180023bc0);
    return;
  }
  MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Free Keygen Error 4",
              L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
  ExitProcess(0);
}



void ProtectPointer(longlong param_1,undefined8 *param_2)

{
  byte *pbVar1;
  LPVOID pvVar2;
  char cVar3;
  BOOL BVar4;
  int iVar5;
  UINT UVar6;
  undefined8 *puVar7;
  __acrt_ptd *p_Var8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  LPVOID pvVar13;
  ulonglong uVar14;
  int iVar15;
  undefined1 auStack_218 [32];
  undefined8 local_1f8;
  longlong *local_1f0;
  DWORD local_1e8;
  DWORD local_1e4;
  longlong local_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  ulonglong local_1c8;
  ulonglong uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  int local_f0;
  int local_ec;
  uint local_e8;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  byte local_b8 [32];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  longlong local_78;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  
                    // 0x2c80  7  ProtectPointer
  local_48 = DAT_180022000 ^ (ulonglong)auStack_218;
  if (DAT_180023bb8 != '\0') {
    if (param_1 == 0) {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Protect Error 1",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    if (param_2 == (undefined8 *)0x0) {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Protect Error 2",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_180023bc0);
    if (DAT_180023bb9 == '\0') {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Protect Error 3",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    if ((0x7fffffffffffffe < DAT_180023c70) || (DAT_180023c20 == -1)) {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Protect Error 4",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    if ((DAT_180023c88 <= DAT_180023c70 << 5) &&
       (cVar3 = ReAllocateBiggerPointerHashStorage(DAT_180023c20 + 1), cVar3 == '\0')) {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Protect Error 5",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    puVar7 = (undefined8 *)FUN_180001860(param_2,0);
    if ((puVar7 == (undefined8 *)0x0) || (puVar7 == param_2)) {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Protect Error 6",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    BVar4 = HeapValidate(DAT_180023c00,0,puVar7);
    if (BVar4 == 0) {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Protect Error 7",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    cVar3 = FUN_180001be0(puVar7);
    if (cVar3 == '\0') {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Protect Error 8",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    uVar12 = 0;
    local_b8._0_8_ = *puVar7;
    local_b8._8_8_ = puVar7[1];
    local_b8._16_8_ = puVar7[2];
    local_b8._24_8_ = puVar7[3];
    local_98 = puVar7[4];
    uStack_90 = puVar7[5];
    local_88 = puVar7[6];
    uStack_80 = puVar7[7];
    cVar3 = FUN_180001a80(puVar7);
    if (cVar3 == '\0') {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Protect Error 10",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    local_d8 = 0;
    uStack_d0 = 0;
    local_c8 = 0;
    uStack_c0 = 0;
    local_78 = param_1;
    FUN_180012720((undefined1 (*) [32])((longlong)&local_1b8 + 1),0,0xd7);
    local_1b8 = 0;
    uStack_1b0 = 0;
    uVar14 = 0;
    local_1a8 = 0;
    uStack_1a0 = 0;
    local_198 = 0;
    uStack_190 = 0;
    local_188 = 0;
    uStack_180 = 0;
    local_178 = 0;
    uStack_170 = 0;
    local_168 = 0;
    uStack_160 = 0;
    local_158 = 0;
    uStack_150 = 0;
    local_148 = 0;
    uStack_140 = 0;
    local_138 = 0;
    uStack_130 = 0;
    local_128 = 0;
    uStack_120 = 0;
    local_118 = 0;
    uStack_110 = 0;
    local_108 = 0;
    uStack_100 = 0;
    local_f8 = 0;
    local_e8 = 0x20;
    local_ec = 0x88;
    iVar15 = 0;
    local_f0 = 0;
    uVar10 = uVar12;
    uVar11 = uVar12;
    do {
      uVar9 = (int)uVar14 + 1;
      *(byte *)((longlong)&local_1b8 + uVar10) =
           *(byte *)((longlong)&local_1b8 + uVar10) ^ local_b8[uVar11];
      uVar14 = (ulonglong)uVar9;
      uVar10 = uVar10 + 1;
      if (local_ec <= (int)uVar9) {
        FUN_180005280(&local_1b8);
        uVar14 = uVar12;
        uVar10 = uVar12;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < 0x48);
    local_f0 = (int)uVar14;
    pbVar1 = (byte *)((longlong)&local_1b8 + (longlong)(int)uVar14);
    *pbVar1 = *pbVar1 ^ 6;
    pbVar1 = (byte *)((longlong)&local_1b8 + (longlong)(local_ec + -1));
    *pbVar1 = *pbVar1 ^ 0x80;
    FUN_180005280(&local_1b8);
    if (0 < (int)local_e8) {
      uVar14 = (ulonglong)(int)local_e8;
      if (local_e8 < 0x10) {
        uVar14 = (ulonglong)local_e8;
      }
      FUN_180012060((undefined1 (*) [32])&local_d8,(undefined1 (*) [32])&local_1b8,uVar14);
    }
    thunk_FUN_180012720((undefined1 (*) [32])&local_1b8,0,0xd8);
    thunk_FUN_180012720((undefined1 (*) [32])local_b8,0,0x48);
    local_1f0 = &local_1e0;
    local_1f8 = 0x20;
    local_1d8 = 0;
    uStack_1d0 = 0;
    local_1e0 = 0;
    local_1c8 = 0;
    uStack_1c0 = 0;
    iVar5 = QueryVirtualMemoryInformation(DAT_180023be8,DAT_180023c08,0,&local_1d8);
    if ((iVar5 == 0) || (local_1e0 != 0x20)) {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Protect Error 12",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    if ((((int)uStack_1d0 != 1) || (local_1c8 != DAT_180023c88)) || (uStack_1c0 != DAT_180023c88)) {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Protect Error 13",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    thunk_FUN_180012720((undefined1 (*) [32])&local_1d8,0,0x20);
    local_1e8 = 0;
    BVar4 = VirtualProtect(DAT_180023c08,DAT_180023c88,4,&local_1e8);
    if ((BVar4 == 0) || (local_1e8 != 1)) {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Protect Error 14",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    FlushInstructionCache(DAT_180023be8,DAT_180023c08,DAT_180023c88);
    uVar10 = DAT_180023c70;
    pvVar2 = DAT_180023c08;
    iVar5 = -1;
    pvVar13 = DAT_180023c08;
    uVar14 = uVar10;
    if (DAT_180023c70 != 0) {
      do {
        local_68 = 0;
        uStack_60 = 0;
        local_58 = 0;
        uStack_50 = 0;
        iVar5 = FUN_180001150((longlong)pvVar13,(longlong)&local_68);
        uVar14 = uVar12;
        if (iVar5 == 0) break;
        uVar12 = uVar12 + 1;
        pvVar13 = (LPVOID)((longlong)pvVar13 + 0x20);
        uVar14 = uVar10;
      } while (uVar12 < uVar10);
    }
    puVar7 = (undefined8 *)(uVar14 * 0x20 + (longlong)pvVar2);
    if (puVar7 == (undefined8 *)0x0) {
      p_Var8 = FUN_180009d84();
      iVar15 = 0x16;
      *(undefined4 *)p_Var8 = 0x16;
      FUN_180009bdc();
    }
    else {
      *puVar7 = local_d8;
      puVar7[1] = uStack_d0;
      puVar7[2] = local_c8;
      puVar7[3] = uStack_c0;
    }
    thunk_FUN_180012720((undefined1 (*) [32])&local_d8,0,0x20);
    if (iVar15 != 0) {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Protect Error 15",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    FlushInstructionCache(DAT_180023be8,DAT_180023c08,DAT_180023c88);
    local_1e4 = 0;
    BVar4 = VirtualProtect(DAT_180023c08,DAT_180023c88,1,&local_1e4);
    if ((BVar4 == 0) || (local_1e4 != 4)) {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Protect Error 16",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    if (iVar5 != 0) {
      DAT_180023c70 = DAT_180023c70 + 1;
    }
    UVar6 = ResetWriteWatch(DAT_180023c08,DAT_180023c88);
    if (UVar6 != 0) {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Protect Error 17",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180023bc0);
  }
  FUN_180006070(local_48 ^ (ulonglong)auStack_218);
  return;
}



void ProtectPointerAndReturnEncryptedPointer(longlong param_1,undefined8 *param_2)

{
  byte *pbVar1;
  LPVOID pvVar2;
  char cVar3;
  BOOL BVar4;
  int iVar5;
  UINT UVar6;
  undefined8 *puVar7;
  longlong lVar8;
  __acrt_ptd *p_Var9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  LPVOID pvVar14;
  ulonglong uVar15;
  int iVar16;
  undefined1 auStack_218 [32];
  undefined8 local_1f8;
  longlong *local_1f0;
  DWORD local_1e8;
  DWORD local_1e4;
  longlong local_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  ulonglong local_1c8;
  ulonglong uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  int local_f0;
  int local_ec;
  uint local_e8;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  byte local_b8 [32];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  longlong local_78;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  
                    // 0x3380  8  ProtectPointerAndReturnEncryptedPointer
  local_48 = DAT_180022000 ^ (ulonglong)auStack_218;
  if (DAT_180023bb8 != '\0') {
    if (param_1 == 0) {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Protect and Return Error 1",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    if (param_2 == (undefined8 *)0x0) {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Protect and Return Error 2",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_180023bc0);
    if (DAT_180023bb9 == '\0') {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Protect and Return Error 3",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    if ((0x7fffffffffffffe < DAT_180023c70) || (DAT_180023c20 == -1)) {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Protect and Return Error 4",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    if ((DAT_180023c88 <= DAT_180023c70 << 5) &&
       (cVar3 = ReAllocateBiggerPointerHashStorage(DAT_180023c20 + 1), cVar3 == '\0')) {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Protect and Return Error 5",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    puVar7 = (undefined8 *)FUN_180001860(param_2,0);
    if ((puVar7 == (undefined8 *)0x0) || (puVar7 == param_2)) {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Protect and Return Error 6",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    BVar4 = HeapValidate(DAT_180023c00,0,puVar7);
    if (BVar4 == 0) {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Protect and Return Error 7",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    cVar3 = FUN_180001be0(puVar7);
    if (cVar3 == '\0') {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Protect and Return Error 8",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    lVar8 = FUN_180001640(param_1,(longlong)puVar7);
    if ((lVar8 == 0) || (lVar8 == param_1)) {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Protect and Return Error 9",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    uVar13 = 0;
    local_b8._0_8_ = *puVar7;
    local_b8._8_8_ = puVar7[1];
    local_b8._16_8_ = puVar7[2];
    local_b8._24_8_ = puVar7[3];
    local_98 = puVar7[4];
    uStack_90 = puVar7[5];
    local_88 = puVar7[6];
    uStack_80 = puVar7[7];
    cVar3 = FUN_180001a80(puVar7);
    if (cVar3 == '\0') {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Protect and Return 11",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    local_d8 = 0;
    uStack_d0 = 0;
    local_c8 = 0;
    uStack_c0 = 0;
    local_78 = lVar8;
    FUN_180012720((undefined1 (*) [32])((longlong)&local_1b8 + 1),0,0xd7);
    local_1b8 = 0;
    uStack_1b0 = 0;
    uVar15 = 0;
    local_1a8 = 0;
    uStack_1a0 = 0;
    local_198 = 0;
    uStack_190 = 0;
    local_188 = 0;
    uStack_180 = 0;
    local_178 = 0;
    uStack_170 = 0;
    local_168 = 0;
    uStack_160 = 0;
    local_158 = 0;
    uStack_150 = 0;
    local_148 = 0;
    uStack_140 = 0;
    local_138 = 0;
    uStack_130 = 0;
    local_128 = 0;
    uStack_120 = 0;
    local_118 = 0;
    uStack_110 = 0;
    local_108 = 0;
    uStack_100 = 0;
    local_f8 = 0;
    local_e8 = 0x20;
    local_ec = 0x88;
    iVar16 = 0;
    local_f0 = 0;
    uVar11 = uVar13;
    uVar12 = uVar13;
    do {
      uVar10 = (int)uVar15 + 1;
      *(byte *)((longlong)&local_1b8 + uVar11) =
           *(byte *)((longlong)&local_1b8 + uVar11) ^ local_b8[uVar12];
      uVar15 = (ulonglong)uVar10;
      uVar11 = uVar11 + 1;
      if (local_ec <= (int)uVar10) {
        FUN_180005280(&local_1b8);
        uVar15 = uVar13;
        uVar11 = uVar13;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < 0x48);
    local_f0 = (int)uVar15;
    pbVar1 = (byte *)((longlong)&local_1b8 + (longlong)(int)uVar15);
    *pbVar1 = *pbVar1 ^ 6;
    pbVar1 = (byte *)((longlong)&local_1b8 + (longlong)(local_ec + -1));
    *pbVar1 = *pbVar1 ^ 0x80;
    FUN_180005280(&local_1b8);
    if (0 < (int)local_e8) {
      uVar15 = (ulonglong)(int)local_e8;
      if (local_e8 < 0x10) {
        uVar15 = (ulonglong)local_e8;
      }
      FUN_180012060((undefined1 (*) [32])&local_d8,(undefined1 (*) [32])&local_1b8,uVar15);
    }
    thunk_FUN_180012720((undefined1 (*) [32])&local_1b8,0,0xd8);
    thunk_FUN_180012720((undefined1 (*) [32])local_b8,0,0x48);
    local_1f0 = &local_1e0;
    local_1f8 = 0x20;
    local_1d8 = 0;
    uStack_1d0 = 0;
    local_1e0 = 0;
    local_1c8 = 0;
    uStack_1c0 = 0;
    iVar5 = QueryVirtualMemoryInformation(DAT_180023be8,DAT_180023c08,0,&local_1d8);
    if ((iVar5 == 0) || (local_1e0 != 0x20)) {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Protect and Return Error 13",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    if ((((int)uStack_1d0 != 1) || (local_1c8 != DAT_180023c88)) || (uStack_1c0 != DAT_180023c88)) {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Protect and Return Error 14",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    thunk_FUN_180012720((undefined1 (*) [32])&local_1d8,0,0x20);
    local_1e8 = 0;
    BVar4 = VirtualProtect(DAT_180023c08,DAT_180023c88,4,&local_1e8);
    if ((BVar4 == 0) || (local_1e8 != 1)) {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Protect and Return Error 15",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    FlushInstructionCache(DAT_180023be8,DAT_180023c08,DAT_180023c88);
    uVar11 = DAT_180023c70;
    pvVar2 = DAT_180023c08;
    iVar5 = -1;
    pvVar14 = DAT_180023c08;
    uVar15 = uVar11;
    if (DAT_180023c70 != 0) {
      do {
        local_68 = 0;
        uStack_60 = 0;
        local_58 = 0;
        uStack_50 = 0;
        iVar5 = FUN_180001150((longlong)pvVar14,(longlong)&local_68);
        uVar15 = uVar13;
        if (iVar5 == 0) break;
        uVar13 = uVar13 + 1;
        pvVar14 = (LPVOID)((longlong)pvVar14 + 0x20);
        uVar15 = uVar11;
      } while (uVar13 < uVar11);
    }
    puVar7 = (undefined8 *)(uVar15 * 0x20 + (longlong)pvVar2);
    if (puVar7 == (undefined8 *)0x0) {
      p_Var9 = FUN_180009d84();
      iVar16 = 0x16;
      *(undefined4 *)p_Var9 = 0x16;
      FUN_180009bdc();
    }
    else {
      *puVar7 = local_d8;
      puVar7[1] = uStack_d0;
      puVar7[2] = local_c8;
      puVar7[3] = uStack_c0;
    }
    thunk_FUN_180012720((undefined1 (*) [32])&local_d8,0,0x20);
    if (iVar16 != 0) {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Protect and Return Error 16",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    FlushInstructionCache(DAT_180023be8,DAT_180023c08,DAT_180023c88);
    local_1e4 = 0;
    BVar4 = VirtualProtect(DAT_180023c08,DAT_180023c88,1,&local_1e4);
    if ((BVar4 == 0) || (local_1e4 != 4)) {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Protect and Return Error 17",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    if (iVar5 != 0) {
      DAT_180023c70 = DAT_180023c70 + 1;
    }
    UVar6 = ResetWriteWatch(DAT_180023c08,DAT_180023c88);
    if (UVar6 != 0) {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Protect and Return Error 18",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180023bc0);
  }
  FUN_180006070(local_48 ^ (ulonglong)auStack_218);
  return;
}



void VerifyPointer(longlong param_1,undefined8 *param_2,undefined8 param_3,char param_4)

{
  byte *pbVar1;
  undefined1 auVar2 [16];
  bool bVar3;
  char cVar4;
  BOOL BVar5;
  int iVar6;
  UINT UVar7;
  undefined8 *lpMem;
  __uint64 _Var8;
  undefined1 (*lpAddresses) [32];
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  LPCVOID pvVar14;
  ulonglong uVar15;
  undefined1 auStackY_208 [32];
  DWORD local_1d4;
  DWORD local_1d0;
  ULONG local_1cc;
  longlong local_1c8;
  ulonglong local_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  SIZE_T local_1a8;
  SIZE_T SStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  int local_d0;
  int local_cc;
  uint local_c8;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  byte local_98 [32];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  longlong local_58;
  ulonglong local_48;
  
                    // 0x3ad0  9  VerifyPointer
  local_48 = DAT_180022000 ^ (ulonglong)auStackY_208;
  if (DAT_180023bb8 != '\0') {
    if (param_1 == 0) {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Verify Error 1",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    if (param_2 == (undefined8 *)0x0) {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Verify Error 2",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_180023bc0);
    if (DAT_180023bb9 == '\0') {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Verify Error 3",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    if (DAT_180023c70 == 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180023bc0);
    }
    else {
      lpMem = (undefined8 *)FUN_180001860(param_2,0);
      if ((lpMem == (undefined8 *)0x0) || (lpMem == param_2)) {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Verify Error 4",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      BVar5 = HeapValidate(DAT_180023c00,0,lpMem);
      if (BVar5 == 0) {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Verify Error 5",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      cVar4 = FUN_180001be0(lpMem);
      if (cVar4 == '\0') {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Verify Error 6",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      local_58 = 0;
      local_98._0_8_ = *lpMem;
      local_98._8_8_ = lpMem[1];
      local_98._16_8_ = lpMem[2];
      local_98._24_8_ = lpMem[3];
      local_78 = lpMem[4];
      uStack_70 = lpMem[5];
      local_68 = lpMem[6];
      uStack_60 = lpMem[7];
      cVar4 = FUN_180001a80(lpMem);
      if (cVar4 == '\0') {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Verify Error 8",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      local_b8 = 0;
      uStack_b0 = 0;
      local_a8 = 0;
      uStack_a0 = 0;
      local_58 = param_1;
      FUN_180012720((undefined1 (*) [32])((longlong)&local_198 + 1),0,0xd7);
      local_198 = 0;
      uStack_190 = 0;
      uVar15 = 0;
      local_188 = 0;
      uStack_180 = 0;
      uVar12 = 0;
      local_178 = 0;
      uStack_170 = 0;
      local_168 = 0;
      uStack_160 = 0;
      local_158 = 0;
      uStack_150 = 0;
      local_148 = 0;
      uStack_140 = 0;
      local_138 = 0;
      uStack_130 = 0;
      local_128 = 0;
      uStack_120 = 0;
      local_118 = 0;
      uStack_110 = 0;
      local_108 = 0;
      uStack_100 = 0;
      local_f8 = 0;
      uStack_f0 = 0;
      local_e8 = 0;
      uStack_e0 = 0;
      local_d8 = 0;
      local_c8 = 0x20;
      local_cc = 0x88;
      local_d0 = 0;
      uVar10 = uVar12;
      uVar11 = uVar12;
      do {
        uVar9 = (int)uVar15 + 1;
        *(byte *)((longlong)&local_198 + uVar10) =
             *(byte *)((longlong)&local_198 + uVar10) ^ local_98[uVar11];
        uVar15 = (ulonglong)uVar9;
        uVar10 = uVar10 + 1;
        if (local_cc <= (int)uVar9) {
          FUN_180005280(&local_198);
          uVar15 = uVar12;
          uVar10 = uVar12;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < 0x48);
      local_d0 = (int)uVar15;
      pbVar1 = (byte *)((longlong)&local_198 + (longlong)(int)uVar15);
      *pbVar1 = *pbVar1 ^ 6;
      pbVar1 = (byte *)((longlong)&local_198 + (longlong)(local_cc + -1));
      *pbVar1 = *pbVar1 ^ 0x80;
      FUN_180005280(&local_198);
      if (0 < (int)local_c8) {
        uVar15 = (ulonglong)(int)local_c8;
        if (local_c8 < 0x10) {
          uVar15 = (ulonglong)local_c8;
        }
        FUN_180012060((undefined1 (*) [32])&local_b8,(undefined1 (*) [32])&local_198,uVar15);
      }
      thunk_FUN_180012720((undefined1 (*) [32])&local_198,0,0xd8);
      thunk_FUN_180012720((undefined1 (*) [32])local_98,0,0x48);
      local_1b8 = 0;
      uStack_1b0 = 0;
      local_1c8 = 0;
      local_1a8 = 0;
      SStack_1a0 = 0;
      iVar6 = QueryVirtualMemoryInformation(DAT_180023be8,DAT_180023c08,0,&local_1b8);
      if ((iVar6 == 0) || (local_1c8 != 0x20)) {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Verify Error 10",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      if ((((int)uStack_1b0 != 1) || (local_1a8 != DAT_180023c88)) || (SStack_1a0 != DAT_180023c88))
      {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Verify Error 11",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      thunk_FUN_180012720((undefined1 (*) [32])&local_1b8,0,0x20);
      auVar2._8_8_ = 0;
      auVar2._0_8_ = DAT_180023c20;
      _Var8 = SUB168(ZEXT816(8) * auVar2,0);
      if (SUB168(ZEXT816(8) * auVar2,8) != 0) {
        _Var8 = 0xffffffffffffffff;
      }
      lpAddresses = (undefined1 (*) [32])operator_new(_Var8);
      FUN_180012720(lpAddresses,0,_Var8);
      local_1c0 = DAT_180023c20;
      local_1cc = 0;
      UVar7 = GetWriteWatch(0,DAT_180023c08,DAT_180023c88,(PVOID *)lpAddresses,&local_1c0,&local_1cc
                           );
      if ((UVar7 != 0) || (local_1c0 != 0)) {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Verify Error 12",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      thunk_FUN_180012720(lpAddresses,0,DAT_180023c20 * 8);
      thunk_FUN_18000b5c0(lpAddresses);
      local_1d4 = 0;
      BVar5 = VirtualProtect(DAT_180023c08,DAT_180023c88,2,&local_1d4);
      if ((BVar5 == 0) || (local_1d4 != 1)) {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Verify Error 13",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      FlushInstructionCache(DAT_180023be8,DAT_180023c08,DAT_180023c88);
      bVar3 = false;
      pvVar14 = DAT_180023c08;
      for (lVar13 = DAT_180023c70; lVar13 != 0; lVar13 = lVar13 + -1) {
        iVar6 = FUN_180001150((longlong)pvVar14,(longlong)&local_b8);
        if (iVar6 == 0) {
          bVar3 = true;
        }
        pvVar14 = (LPCVOID)((longlong)pvVar14 + 0x20);
      }
      thunk_FUN_180012720((undefined1 (*) [32])&local_b8,0,0x20);
      local_1d0 = 0;
      BVar5 = VirtualProtect(DAT_180023c08,DAT_180023c88,1,&local_1d0);
      if ((BVar5 == 0) || (local_1d0 != 2)) {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Verify Error 14",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      if (!bVar3) {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Verify Error 15",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      if (param_4 == '\x01') {
        RemovePointerProtection(param_1,param_2);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180023bc0);
    }
  }
  FUN_180006070(local_48 ^ (ulonglong)auStackY_208);
  return;
}



void VerifyPointerAndReturnDecryptedPointer
               (longlong param_1,undefined8 *param_2,undefined8 param_3,char param_4)

{
  byte *pbVar1;
  undefined1 auVar2 [16];
  bool bVar3;
  char cVar4;
  BOOL BVar5;
  int iVar6;
  UINT UVar7;
  undefined8 *lpMem;
  __uint64 _Var8;
  undefined1 (*lpAddresses) [32];
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  LPCVOID pvVar14;
  ulonglong uVar15;
  undefined1 auStackY_218 [32];
  DWORD local_1d8;
  DWORD local_1d4;
  ULONG local_1d0 [2];
  longlong local_1c8;
  ulonglong local_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  SIZE_T local_1a8;
  SIZE_T SStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  int local_d0;
  int local_cc;
  uint local_c8;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  byte local_98 [32];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  longlong local_58;
  ulonglong local_48;
  
                    // 0x4190  10  VerifyPointerAndReturnDecryptedPointer
  local_48 = DAT_180022000 ^ (ulonglong)auStackY_218;
  if (DAT_180023bb8 != '\0') {
    if (param_1 == 0) {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Verify and Return Error 1",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    if (param_2 == (undefined8 *)0x0) {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Verify and Return Error 2",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_180023bc0);
    if (DAT_180023bb9 == '\0') {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Verify and Return Error 3",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    if (DAT_180023c70 == 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180023bc0);
    }
    else {
      lpMem = (undefined8 *)FUN_180001860(param_2,0);
      if ((lpMem == (undefined8 *)0x0) || (lpMem == param_2)) {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Verify and Return Error 4",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      BVar5 = HeapValidate(DAT_180023c00,0,lpMem);
      if (BVar5 == 0) {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Verify and Return Error 5",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      cVar4 = FUN_180001be0(lpMem);
      if (cVar4 == '\0') {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Verify and Return Error 6",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      local_98._0_8_ = *lpMem;
      local_98._8_8_ = lpMem[1];
      local_98._16_8_ = lpMem[2];
      local_98._24_8_ = lpMem[3];
      local_78 = lpMem[4];
      uStack_70 = lpMem[5];
      local_68 = lpMem[6];
      uStack_60 = lpMem[7];
      local_b8 = 0;
      uStack_b0 = 0;
      local_a8 = 0;
      uStack_a0 = 0;
      local_58 = param_1;
      FUN_180012720((undefined1 (*) [32])((longlong)&local_198 + 1),0,0xd7);
      local_198 = 0;
      uStack_190 = 0;
      uVar15 = 0;
      local_188 = 0;
      uStack_180 = 0;
      uVar12 = 0;
      local_178 = 0;
      uStack_170 = 0;
      local_168 = 0;
      uStack_160 = 0;
      local_158 = 0;
      uStack_150 = 0;
      local_148 = 0;
      uStack_140 = 0;
      local_138 = 0;
      uStack_130 = 0;
      local_128 = 0;
      uStack_120 = 0;
      local_118 = 0;
      uStack_110 = 0;
      local_108 = 0;
      uStack_100 = 0;
      local_f8 = 0;
      uStack_f0 = 0;
      local_e8 = 0;
      uStack_e0 = 0;
      local_d8 = 0;
      local_c8 = 0x20;
      local_cc = 0x88;
      local_d0 = 0;
      uVar10 = uVar12;
      uVar11 = uVar12;
      do {
        uVar9 = (int)uVar15 + 1;
        *(byte *)((longlong)&local_198 + uVar10) =
             *(byte *)((longlong)&local_198 + uVar10) ^ local_98[uVar11];
        uVar15 = (ulonglong)uVar9;
        uVar10 = uVar10 + 1;
        if (local_cc <= (int)uVar9) {
          FUN_180005280(&local_198);
          uVar15 = uVar12;
          uVar10 = uVar12;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < 0x48);
      local_d0 = (int)uVar15;
      pbVar1 = (byte *)((longlong)&local_198 + (longlong)(int)uVar15);
      *pbVar1 = *pbVar1 ^ 6;
      pbVar1 = (byte *)((longlong)&local_198 + (longlong)(local_cc + -1));
      *pbVar1 = *pbVar1 ^ 0x80;
      FUN_180005280(&local_198);
      if (0 < (int)local_c8) {
        uVar15 = (ulonglong)(int)local_c8;
        if (local_c8 < 0x10) {
          uVar15 = (ulonglong)local_c8;
        }
        FUN_180012060((undefined1 (*) [32])&local_b8,(undefined1 (*) [32])&local_198,uVar15);
      }
      thunk_FUN_180012720((undefined1 (*) [32])&local_198,0,0xd8);
      thunk_FUN_180012720((undefined1 (*) [32])local_98,0,0x48);
      local_1b8 = 0;
      uStack_1b0 = 0;
      local_1c8 = 0;
      local_1a8 = 0;
      SStack_1a0 = 0;
      iVar6 = QueryVirtualMemoryInformation(DAT_180023be8,DAT_180023c08,0,&local_1b8);
      if ((iVar6 == 0) || (local_1c8 != 0x20)) {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Verify and Return Error 9",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      if ((((int)uStack_1b0 != 1) || (local_1a8 != DAT_180023c88)) || (SStack_1a0 != DAT_180023c88))
      {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Verify and Return Error 10",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      thunk_FUN_180012720((undefined1 (*) [32])&local_1b8,0,0x20);
      auVar2._8_8_ = 0;
      auVar2._0_8_ = DAT_180023c20;
      _Var8 = SUB168(ZEXT816(8) * auVar2,0);
      if (SUB168(ZEXT816(8) * auVar2,8) != 0) {
        _Var8 = 0xffffffffffffffff;
      }
      lpAddresses = (undefined1 (*) [32])operator_new(_Var8);
      FUN_180012720(lpAddresses,0,_Var8);
      local_1c0 = DAT_180023c20;
      local_1d0[0] = 0;
      UVar7 = GetWriteWatch(0,DAT_180023c08,DAT_180023c88,(PVOID *)lpAddresses,&local_1c0,local_1d0)
      ;
      if ((UVar7 != 0) || (local_1c0 != 0)) {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Verify and Return Error 11",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      thunk_FUN_180012720(lpAddresses,0,DAT_180023c20 * 8);
      thunk_FUN_18000b5c0(lpAddresses);
      local_1d8 = 0;
      BVar5 = VirtualProtect(DAT_180023c08,DAT_180023c88,2,&local_1d8);
      if ((BVar5 == 0) || (local_1d8 != 1)) {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Verify and Return Error 12",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      FlushInstructionCache(DAT_180023be8,DAT_180023c08,DAT_180023c88);
      bVar3 = false;
      pvVar14 = DAT_180023c08;
      for (lVar13 = DAT_180023c70; lVar13 != 0; lVar13 = lVar13 + -1) {
        iVar6 = FUN_180001150((longlong)pvVar14,(longlong)&local_b8);
        if (iVar6 == 0) {
          bVar3 = true;
        }
        pvVar14 = (LPCVOID)((longlong)pvVar14 + 0x20);
      }
      thunk_FUN_180012720((undefined1 (*) [32])&local_b8,0,0x20);
      local_1d4 = 0;
      BVar5 = VirtualProtect(DAT_180023c08,DAT_180023c88,1,&local_1d4);
      if ((BVar5 == 0) || (local_1d4 != 2)) {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Verify and Return Error 13",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      if (!bVar3) {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Verify and Return Error 14",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      lVar13 = FUN_180001860(param_1,(longlong)lpMem);
      if ((lVar13 == 0) || (lVar13 == param_1)) {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Verify and Return Error 15",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      cVar4 = FUN_180001a80(lpMem);
      if (cVar4 == '\0') {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Verify and Return Error 16",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      if (param_4 == '\x01') {
        RemovePointerProtection(param_1,param_2);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180023bc0);
    }
  }
  FUN_180006070(local_48 ^ (ulonglong)auStackY_218);
  return;
}



void RemovePointerProtection(longlong param_1,undefined8 *param_2)

{
  byte *pbVar1;
  char cVar2;
  BOOL BVar3;
  int iVar4;
  UINT UVar5;
  undefined8 *puVar6;
  __acrt_ptd *p_Var7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  SIZE_T SVar13;
  undefined1 auStack_1f8 [32];
  undefined8 local_1d8;
  longlong *local_1d0;
  DWORD local_1c8;
  DWORD local_1c4;
  longlong local_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  SIZE_T local_1a8;
  SIZE_T SStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  int local_d0;
  int local_cc;
  uint local_c8;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  byte local_98 [32];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  longlong local_58;
  ulonglong local_48;
  
                    // 0x48b0  11  RemovePointerProtection
  local_48 = DAT_180022000 ^ (ulonglong)auStack_1f8;
  if (DAT_180023bb8 != '\0') {
    if (param_1 == 0) {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Remove Error 1",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    if (param_2 == (undefined8 *)0x0) {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Remove Error 2",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_180023bc0);
    if (DAT_180023bb9 == '\0') {
      MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Remove Error 3",
                  L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
      ExitProcess(0);
    }
    if (DAT_180023c70 == 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180023bc0);
    }
    else {
      puVar6 = (undefined8 *)FUN_180001860(param_2,0);
      if ((puVar6 == (undefined8 *)0x0) || (puVar6 == param_2)) {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Remove Error 4",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      BVar3 = HeapValidate(DAT_180023c00,0,puVar6);
      if (BVar3 == 0) {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Remove Error 5",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      cVar2 = FUN_180001be0(puVar6);
      if (cVar2 == '\0') {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Remove Error 6",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      uVar12 = 0;
      local_98._0_8_ = *puVar6;
      local_98._8_8_ = puVar6[1];
      local_98._16_8_ = puVar6[2];
      local_98._24_8_ = puVar6[3];
      local_78 = puVar6[4];
      uStack_70 = puVar6[5];
      local_68 = puVar6[6];
      uStack_60 = puVar6[7];
      cVar2 = FUN_180001a80(puVar6);
      if (cVar2 == '\0') {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Remove Error 8",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      local_b8 = 0;
      uStack_b0 = 0;
      local_a8 = 0;
      uStack_a0 = 0;
      local_58 = param_1;
      FUN_180012720((undefined1 (*) [32])((longlong)&local_198 + 1),0,0xd7);
      local_198 = 0;
      uStack_190 = 0;
      uVar11 = 0;
      local_188 = 0;
      uStack_180 = 0;
      local_178 = 0;
      uStack_170 = 0;
      local_168 = 0;
      uStack_160 = 0;
      local_158 = 0;
      uStack_150 = 0;
      local_148 = 0;
      uStack_140 = 0;
      local_138 = 0;
      uStack_130 = 0;
      local_128 = 0;
      uStack_120 = 0;
      local_118 = 0;
      uStack_110 = 0;
      local_108 = 0;
      uStack_100 = 0;
      local_f8 = 0;
      uStack_f0 = 0;
      local_e8 = 0;
      uStack_e0 = 0;
      local_d8 = 0;
      local_c8 = 0x20;
      local_cc = 0x88;
      local_d0 = 0;
      uVar10 = uVar12;
      uVar9 = uVar12;
      do {
        uVar8 = (int)uVar11 + 1;
        *(byte *)((longlong)&local_198 + uVar10) =
             *(byte *)((longlong)&local_198 + uVar10) ^ local_98[uVar9];
        uVar11 = (ulonglong)uVar8;
        uVar10 = uVar10 + 1;
        if (local_cc <= (int)uVar8) {
          FUN_180005280(&local_198);
          uVar11 = uVar12;
          uVar10 = uVar12;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < 0x48);
      local_d0 = (int)uVar11;
      pbVar1 = (byte *)((longlong)&local_198 + (longlong)(int)uVar11);
      *pbVar1 = *pbVar1 ^ 6;
      pbVar1 = (byte *)((longlong)&local_198 + (longlong)(local_cc + -1));
      *pbVar1 = *pbVar1 ^ 0x80;
      FUN_180005280(&local_198);
      if (0 < (int)local_c8) {
        uVar11 = (ulonglong)(int)local_c8;
        if (local_c8 < 0x10) {
          uVar11 = (ulonglong)local_c8;
        }
        FUN_180012060((undefined1 (*) [32])&local_b8,(undefined1 (*) [32])&local_198,uVar11);
      }
      thunk_FUN_180012720((undefined1 (*) [32])&local_198,0,0xd8);
      thunk_FUN_180012720((undefined1 (*) [32])local_98,0,0x48);
      local_1d0 = &local_1c0;
      local_1d8 = 0x20;
      local_1b8 = 0;
      uStack_1b0 = 0;
      local_1c0 = 0;
      local_1a8 = 0;
      SStack_1a0 = 0;
      iVar4 = QueryVirtualMemoryInformation(DAT_180023be8,DAT_180023c08,0,&local_1b8);
      if ((iVar4 == 0) || (local_1c0 != 0x20)) {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Remove Error 10",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      if ((((int)uStack_1b0 != 1) || (local_1a8 != DAT_180023c88)) || (SStack_1a0 != DAT_180023c88))
      {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Remove Error 11",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      thunk_FUN_180012720((undefined1 (*) [32])&local_1b8,0,0x20);
      local_1c8 = 0;
      BVar3 = VirtualProtect(DAT_180023c08,DAT_180023c88,4,&local_1c8);
      if ((BVar3 == 0) || (local_1c8 != 1)) {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Remove Error 12",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      FlushInstructionCache(DAT_180023be8,DAT_180023c08,DAT_180023c88);
      uVar9 = 1;
      iVar4 = 1;
      uVar11 = uVar12;
      uVar10 = uVar12;
      SVar13 = DAT_180023c88;
      if ((DAT_180023c88 & 0xffffffffffffffe0) != 0) {
        do {
          puVar6 = (undefined8 *)((longlong)DAT_180023c08 + uVar11);
          iVar4 = FUN_180001150((longlong)puVar6,(longlong)&local_b8);
          if (iVar4 == 0) {
            if (puVar6 == (undefined8 *)0x0) {
              p_Var7 = FUN_180009d84();
              *(undefined4 *)p_Var7 = 0x16;
              FUN_180009bdc();
              SVar13 = DAT_180023c88;
              uVar9 = 0x16;
            }
            else {
              *puVar6 = 0;
              puVar6[1] = 0;
              puVar6[2] = 0;
              puVar6[3] = 0;
              uVar9 = uVar12;
            }
          }
          iVar4 = (int)uVar9;
          uVar10 = uVar10 + 1;
          uVar11 = uVar11 + 0x20;
        } while (uVar10 < SVar13 >> 5);
      }
      thunk_FUN_180012720((undefined1 (*) [32])&local_b8,0,0x20);
      local_1c4 = 0;
      BVar3 = VirtualProtect(DAT_180023c08,DAT_180023c88,1,&local_1c4);
      if ((BVar3 == 0) || (local_1c4 != 4)) {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Remove Error 13",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      if (iVar4 != 0) {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Remove Error 14",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      UVar5 = ResetWriteWatch(DAT_180023c08,DAT_180023c88);
      if (UVar5 != 0) {
        MessageBoxW((HWND)0x0,L"Pointer Authentication Failure! Remove Error 15",
                    L"PointerAuthentication",0x10);
                    // WARNING: Subroutine does not return
        ExitProcess(0);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180023bc0);
    }
  }
  FUN_180006070(local_48 ^ (ulonglong)auStack_1f8);
  return;
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall
// WARNING: Type propagation algorithm not settling
// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// WARNING: Exceeded maximum restarts with more pending

void FUN_180004ee0(undefined8 param_1,int param_2)

{
  BOOL BVar1;
  HMODULE hModule;
  undefined1 auStack_68 [32];
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28 [4];
  undefined8 local_18;
  ulonglong local_10;
  
  local_10 = DAT_180022000 ^ (ulonglong)auStack_68;
  if (param_2 == 1) {
    DAT_180023be8 = GetCurrentProcess();
    local_18 = 0;
    GetProcessMitigationPolicy(DAT_180023be8,0,&local_18,8);
    if ((local_18 & 1) == 0) {
      OutputDebugStringA("DEP Policy (1) is not allowed!");
    }
    else if (local_18._4_1_ == '\x01') {
      local_44 = 0;
      GetProcessMitigationPolicy(DAT_180023be8,1,&local_44,4);
      if ((local_44 & 1) == 0) {
        OutputDebugStringA("ASLR Policy (1) is not allowed!");
      }
      else if ((local_44 & 2) == 0) {
        OutputDebugStringA("ASLR Policy (2) is not allowed!");
      }
      else if ((local_44 & 8) == 0) {
        OutputDebugStringA("ASLR Policy (3) is not allowed!");
      }
      else if ((local_44 & 4) == 0) {
        OutputDebugStringA("ASLR Policy (4) is not allowed!");
      }
      else {
        local_40 = 0;
        GetProcessMitigationPolicy(DAT_180023be8,7,&local_40,4);
        if ((local_40 & 1) == 0) {
          OutputDebugStringA("CFG Policy is not allowed!");
        }
        else {
          local_3c = 0;
          GetProcessMitigationPolicy(DAT_180023be8,2,&local_3c,4);
          if ((local_3c & 1) == 0) {
            OutputDebugStringA("ACG Policy (1) is not allowed!");
          }
          else if ((local_3c & 4) == 0) {
            local_38 = 0;
            GetProcessMitigationPolicy(DAT_180023be8,10,&local_38,4);
            if ((local_38 & 1) == 0) {
              OutputDebugStringA("ImageLoad Policy (1) is not allowed!");
            }
            else if ((local_38 & 2) == 0) {
              OutputDebugStringA("ImageLoad Policy (2) is not allowed!");
            }
            else {
              local_34 = 0;
              GetProcessMitigationPolicy(DAT_180023be8,6,&local_34,4);
              if ((local_34 & 1) == 0) {
                OutputDebugStringA("ExtensionPoint Policy is not allowed!");
              }
              else {
                local_30 = 0;
                GetProcessMitigationPolicy(DAT_180023be8,0xe,&local_30,4);
                if ((local_30 & 2) == 0) {
                  OutputDebugStringA("SideChannel Policy (1) is not allowed!");
                }
                else if ((local_30 & 4) == 0) {
                  OutputDebugStringA("SideChannel Policy (2) is not allowed!");
                }
                else {
                  local_2c = 0;
                  GetProcessMitigationPolicy(DAT_180023be8,3,&local_2c,4);
                  if ((local_2c & 1) == 0) {
                    OutputDebugStringA("Handle check policy (1) is not allowed!");
                  }
                  else if ((local_2c & 2) == 0) {
                    OutputDebugStringA("Handle check policy (2) is not allowed!");
                  }
                  else {
                    hModule = GetModuleHandleW(L"ntdll.dll");
                    _DAT_180023c40 = GetProcAddress(hModule,"RtlGetNtVersionNumbers");
                    local_28[2] = 0;
                    local_28[1] = 0;
                    local_48 = 0;
                    (*_DAT_180023c40)(local_28 + 2,local_28 + 1,&local_48);
                    local_48 = local_48 & 0x7fff;
                    if (21999 < local_48) {
                      local_28[0] = 0;
                      GetProcessMitigationPolicy(DAT_180023be8,0x10,local_28,4);
                      if ((local_28[0] & 1) == 0) {
                        OutputDebugStringA("Redirection trust policy is not allowed!");
                        goto LAB_18000525f;
                      }
                    }
                    InitializeSRWLock((PSRWLOCK)&DAT_180023c78);
                    BVar1 = InitializeCriticalSectionEx
                                      ((LPCRITICAL_SECTION)&DAT_180023bc0,0,0x1000000);
                    if (BVar1 == 0) {
                      OutputDebugStringA(
                                        "Pointer Authentication Failure! InitializeCriticalSectionEx Failed"
                                        );
                    }
                  }
                }
              }
            }
          }
          else {
            OutputDebugStringA("ACG Policy (2) is not allowed!");
          }
        }
      }
    }
    else {
      OutputDebugStringA("DEP Policy (2) is not allowed!");
    }
  }
LAB_18000525f:
  FUN_180006070(local_10 ^ (ulonglong)auStack_68);
  return;
}



void FUN_180005280(ulonglong *param_1)

{
  byte bVar1;
  byte bVar2;
  ulonglong uVar3;
  ulonglong *puVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  int iVar8;
  ulonglong *puVar9;
  longlong lVar10;
  undefined1 auStack_1e8 [32];
  int local_1c8 [24];
  byte local_168 [96];
  ulonglong local_108 [24];
  ulonglong local_48 [4];
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_180022000 ^ (ulonglong)auStack_1e8;
  local_108[2] = 0x800000000000808a;
  local_168[0] = 1;
  local_168[1] = 0;
  local_168[2] = 0;
  local_168[3] = 0;
  local_168[4] = 3;
  local_168[5] = 0;
  local_168[6] = 0;
  local_168[7] = 0;
  local_168[8] = 6;
  local_168[9] = 0;
  local_168[10] = 0;
  local_168[0xb] = 0;
  local_168[0xc] = 10;
  local_168[0xd] = 0;
  local_168[0xe] = 0;
  local_168[0xf] = 0;
  local_108[3] = 0x8000000080008000;
  lVar6 = 0;
  local_168[0x10] = 0xf;
  local_168[0x11] = 0;
  local_168[0x12] = 0;
  local_168[0x13] = 0;
  local_168[0x14] = 0x15;
  local_168[0x15] = 0;
  local_168[0x16] = 0;
  local_168[0x17] = 0;
  local_168[0x18] = 0x1c;
  local_168[0x19] = 0;
  local_168[0x1a] = 0;
  local_168[0x1b] = 0;
  local_168[0x1c] = 0x24;
  local_168[0x1d] = 0;
  local_168[0x1e] = 0;
  local_168[0x1f] = 0;
  local_108[7] = 0x8000000000008009;
  local_108[10] = 0x80008009;
  local_108[0xb] = 0x8000000a;
  local_108[0xc] = 0x8000808b;
  local_108[0xd] = 0x800000000000008b;
  local_108[0xe] = 0x8000000000008089;
  local_108[0xf] = 0x8000000000008003;
  local_108[0x10] = 0x8000000000008002;
  local_168[0x20] = 0x2d;
  local_168[0x21] = 0;
  local_168[0x22] = 0;
  local_168[0x23] = 0;
  local_168[0x24] = 0x37;
  local_168[0x25] = 0;
  local_168[0x26] = 0;
  local_168[0x27] = 0;
  local_168[0x28] = 2;
  local_168[0x29] = 0;
  local_168[0x2a] = 0;
  local_168[0x2b] = 0;
  local_168[0x2c] = 0xe;
  local_168[0x2d] = 0;
  local_168[0x2e] = 0;
  local_168[0x2f] = 0;
  local_168[0x30] = 0x1b;
  local_168[0x31] = 0;
  local_168[0x32] = 0;
  local_168[0x33] = 0;
  local_168[0x34] = 0x29;
  local_168[0x35] = 0;
  local_168[0x36] = 0;
  local_168[0x37] = 0;
  local_168[0x38] = 0x38;
  local_168[0x39] = 0;
  local_168[0x3a] = 0;
  local_168[0x3b] = 0;
  local_168[0x3c] = 8;
  local_168[0x3d] = 0;
  local_168[0x3e] = 0;
  local_168[0x3f] = 0;
  local_108[0x11] = 0x8000000000000080;
  local_168[0x40] = 0x19;
  local_168[0x41] = 0;
  local_168[0x42] = 0;
  local_168[0x43] = 0;
  local_168[0x44] = 0x2b;
  local_168[0x45] = 0;
  local_168[0x46] = 0;
  local_168[0x47] = 0;
  local_168[0x48] = 0x3e;
  local_168[0x49] = 0;
  local_168[0x4a] = 0;
  local_168[0x4b] = 0;
  local_168[0x4c] = 0x12;
  local_168[0x4d] = 0;
  local_168[0x4e] = 0;
  local_168[0x4f] = 0;
  local_168[0x50] = 0x27;
  local_168[0x51] = 0;
  local_168[0x52] = 0;
  local_168[0x53] = 0;
  local_168[0x54] = 0x3d;
  local_168[0x55] = 0;
  local_168[0x56] = 0;
  local_168[0x57] = 0;
  local_168[0x58] = 0x14;
  local_168[0x59] = 0;
  local_168[0x5a] = 0;
  local_168[0x5b] = 0;
  local_168[0x5c] = 0x2c;
  local_168[0x5d] = 0;
  local_168[0x5e] = 0;
  local_168[0x5f] = 0;
  local_108[0x13] = 0x800000008000000a;
  local_1c8[0] = 10;
  local_1c8[1] = 7;
  local_1c8[2] = 0xb;
  local_1c8[3] = 0x11;
  local_1c8[4] = 0x12;
  local_1c8[5] = 3;
  local_1c8[6] = 5;
  local_1c8[7] = 0x10;
  local_108[0x15] = 0x8000000000008080;
  local_1c8[8] = 8;
  local_1c8[9] = 0x15;
  local_1c8[10] = 0x18;
  local_1c8[0xb] = 4;
  local_1c8[0xc] = 0xf;
  local_1c8[0xd] = 0x17;
  local_1c8[0xe] = 0x13;
  local_1c8[0xf] = 0xd;
  local_108[0x17] = 0x8000000080008008;
  local_108[0] = 1;
  local_108[1] = 0x8082;
  local_108[4] = 0x808b;
  local_108[5] = 0x80000001;
  local_108[6] = 0x8000000080008081;
  local_108[8] = 0x8a;
  local_108[9] = 0x88;
  local_108[0x12] = 0x800a;
  local_108[0x14] = 0x8000000080008081;
  local_108[0x16] = 0x80000001;
  local_1c8[0x10] = 0xc;
  local_1c8[0x11] = 2;
  local_1c8[0x12] = 0x14;
  local_1c8[0x13] = 0xe;
  local_1c8[0x14] = 0x16;
  local_1c8[0x15] = 9;
  local_1c8[0x16] = 6;
  local_1c8[0x17] = 1;
  do {
    iVar8 = 4;
    lVar10 = 5;
    local_48[0] = param_1[0x14] ^ param_1[0xf] ^ param_1[10] ^ param_1[5] ^ *param_1;
    local_48[1] = param_1[0x10] ^ param_1[0xb] ^ param_1[6] ^ param_1[1] ^ param_1[0x15];
    local_48[2] = param_1[0x16] ^ param_1[0x11] ^ param_1[0xc] ^ param_1[7] ^ param_1[2];
    local_48[3] = param_1[0x17] ^ param_1[0x12] ^ param_1[0xd] ^ param_1[8] ^ param_1[3];
    local_28 = param_1[0x18] ^ param_1[0x13] ^ param_1[0xe] ^ param_1[9] ^ param_1[4];
    puVar9 = param_1;
    do {
      uVar7 = local_48[(iVar8 + -3) % 5];
      lVar5 = 5;
      uVar3 = local_48[iVar8 % 5];
      puVar4 = puVar9;
      do {
        *puVar4 = *puVar4 ^ (uVar7 >> 0x3f | uVar7 << 1) ^ uVar3;
        puVar4 = puVar4 + 5;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
      iVar8 = iVar8 + 1;
      puVar9 = puVar9 + 1;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
    uVar7 = param_1[1];
    lVar5 = 2;
    lVar10 = 0;
    do {
      bVar1 = local_168[lVar10 + 4];
      uVar3 = param_1[*(int *)((longlong)local_1c8 + lVar10)];
      param_1[*(int *)((longlong)local_1c8 + lVar10)] =
           uVar7 << (local_168[lVar10] & 0x3f) | uVar7 >> 0x40 - (local_168[lVar10] & 0x3f);
      iVar8 = *(int *)((longlong)local_1c8 + lVar10 + 4);
      bVar2 = local_168[lVar10 + 8];
      uVar7 = param_1[iVar8];
      param_1[iVar8] = uVar3 << (bVar1 & 0x3f) | uVar3 >> 0x40 - (bVar1 & 0x3f);
      iVar8 = *(int *)((longlong)local_1c8 + lVar10 + 8);
      bVar1 = local_168[lVar10 + 0xc];
      uVar3 = param_1[iVar8];
      param_1[iVar8] = uVar7 << (bVar2 & 0x3f) | uVar7 >> 0x40 - (bVar2 & 0x3f);
      iVar8 = *(int *)((longlong)local_1c8 + lVar10 + 0xc);
      bVar2 = local_168[lVar10 + 0x10];
      uVar7 = param_1[iVar8];
      param_1[iVar8] = uVar3 << (bVar1 & 0x3f) | uVar3 >> 0x40 - (bVar1 & 0x3f);
      iVar8 = *(int *)((longlong)local_1c8 + lVar10 + 0x10);
      bVar1 = local_168[lVar10 + 0x14];
      uVar3 = param_1[iVar8];
      param_1[iVar8] = uVar7 << (bVar2 & 0x3f) | uVar7 >> 0x40 - (bVar2 & 0x3f);
      iVar8 = *(int *)((longlong)local_1c8 + lVar10 + 0x14);
      bVar2 = local_168[lVar10 + 0x18];
      uVar7 = param_1[iVar8];
      param_1[iVar8] = uVar3 << (bVar1 & 0x3f) | uVar3 >> 0x40 - (bVar1 & 0x3f);
      iVar8 = *(int *)((longlong)local_1c8 + lVar10 + 0x18);
      bVar1 = local_168[lVar10 + 0x1c];
      uVar3 = param_1[iVar8];
      param_1[iVar8] = uVar7 << (bVar2 & 0x3f) | uVar7 >> 0x40 - (bVar2 & 0x3f);
      iVar8 = *(int *)((longlong)local_1c8 + lVar10 + 0x1c);
      bVar2 = local_168[lVar10 + 0x20];
      uVar7 = param_1[iVar8];
      param_1[iVar8] = uVar3 << (bVar1 & 0x3f) | uVar3 >> 0x40 - (bVar1 & 0x3f);
      iVar8 = *(int *)((longlong)local_1c8 + lVar10 + 0x20);
      bVar1 = local_168[lVar10 + 0x24];
      uVar3 = param_1[iVar8];
      param_1[iVar8] = uVar7 << (bVar2 & 0x3f) | uVar7 >> 0x40 - (bVar2 & 0x3f);
      iVar8 = *(int *)((longlong)local_1c8 + lVar10 + 0x24);
      bVar2 = local_168[lVar10 + 0x28];
      uVar7 = param_1[iVar8];
      param_1[iVar8] = uVar3 << (bVar1 & 0x3f) | uVar3 >> 0x40 - (bVar1 & 0x3f);
      iVar8 = *(int *)((longlong)local_1c8 + lVar10 + 0x28);
      bVar1 = local_168[lVar10 + 0x2c];
      uVar3 = param_1[iVar8];
      param_1[iVar8] = uVar7 << (bVar2 & 0x3f) | uVar7 >> 0x40 - (bVar2 & 0x3f);
      iVar8 = *(int *)((longlong)local_1c8 + lVar10 + 0x2c);
      uVar7 = param_1[iVar8];
      param_1[iVar8] = uVar3 << (bVar1 & 0x3f) | uVar3 >> 0x40 - (bVar1 & 0x3f);
      lVar5 = lVar5 + -1;
      lVar10 = lVar10 + 0x30;
    } while (lVar5 != 0);
    lVar10 = 5;
    puVar9 = param_1 + 2;
    do {
      local_48[1] = puVar9[-1];
      local_48[2] = *puVar9;
      local_48[0] = puVar9[-2];
      local_48[3] = puVar9[1];
      local_28 = puVar9[2];
      puVar9[-2] = ~local_48[1] & local_48[2] ^ local_48[0];
      puVar9[-1] = ~local_48[2] & local_48[3] ^ local_48[1];
      *puVar9 = ~local_48[3] & local_28 ^ local_48[2];
      puVar9[1] = ~local_28 & local_48[0] ^ local_48[3];
      puVar9[2] = ~local_48[0] & local_48[1] ^ local_28;
      lVar10 = lVar10 + -1;
      puVar9 = puVar9 + 5;
    } while (lVar10 != 0);
    puVar9 = local_108 + lVar6;
    lVar6 = lVar6 + 1;
    *param_1 = *param_1 ^ *puVar9;
  } while (lVar6 < 0x18);
  thunk_FUN_180012720((undefined1 (*) [32])local_48,0,0x28);
  FUN_180006070(local_20 ^ (ulonglong)auStack_1e8);
  return;
}



void FUN_1800057b1(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  void *in_RAX;
  FARPROC UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = FUN_180005d60(&ImgDelayDescr_180020c1c.grAttrs,in_RAX);
                    // WARNING: Could not recover jumptable at 0x000180005828. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3,param_4);
  return;
}



void DelayLoad_MessageBoxW
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_1800057b1(param_1,param_2,param_3,param_4);
  return;
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall
// WARNING: Removing unreachable block (ram,0x0001800058c7)
// WARNING: Removing unreachable block (ram,0x0001800058a4)

void FUN_180005840(void *param_1,SIZE_T param_2,undefined8 *param_3)

{
  bool bVar1;
  DWORD local_res18 [2];
  
  bVar1 = FUN_1800059e8();
  if (bVar1) {
    (*DAT_180022b20)(&DAT_180022b30);
  }
  else {
    do {
    } while (DAT_180022b30 != 0);
    LOCK();
    DAT_180022b30 = 1;
    UNLOCK();
  }
  FUN_180005bbc(param_1,param_2,4,local_res18);
  *(undefined8 *)*param_3 = param_3[1];
  FUN_180005bbc(param_1,param_2,local_res18[0],local_res18);
  bVar1 = FUN_1800059e8();
  if (bVar1) {
    (*DAT_180022b28)(&DAT_180022b30);
  }
  else {
    DAT_180022b30 = 0;
  }
  return;
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall
// WARNING: Removing unreachable block (ram,0x00018000594f)
// WARNING: Removing unreachable block (ram,0x000180005975)
// WARNING: Removing unreachable block (ram,0x000180005981)
// WARNING: Removing unreachable block (ram,0x00018000595d)
// WARNING: Removing unreachable block (ram,0x00018000598c)
// WARNING: Removing unreachable block (ram,0x00018000599e)
// WARNING: Removing unreachable block (ram,0x0001800059b2)
// WARNING: Removing unreachable block (ram,0x0001800059bb)
// WARNING: Removing unreachable block (ram,0x000180011fe0)
// WARNING: Removing unreachable block (ram,0x0001800059d5)

void FUN_18000592c(void)

{
  return;
}



bool FUN_1800059e8(void)

{
  HMODULE pHVar1;
  HMODULE hModule;
  FARPROC pFVar2;
  HMODULE pHVar3;
  bool bVar4;
  
  if (DAT_180022b18 != (HMODULE)0x1) {
    if (DAT_180022b18 != (HMODULE)0x0) {
      return true;
    }
    hModule = GetModuleHandleW(L"KERNEL32.DLL");
    if (((hModule == (HMODULE)0x0) ||
        (pFVar2 = GetProcAddress(hModule,"AcquireSRWLockExclusive"), pFVar2 == (FARPROC)0x0)) ||
       (DAT_180022b20 = pFVar2, pFVar2 = GetProcAddress(hModule,"ReleaseSRWLockExclusive"),
       pFVar2 == (FARPROC)0x0)) {
      hModule = (HMODULE)0x1;
      pFVar2 = DAT_180022b28;
    }
    DAT_180022b28 = pFVar2;
    pHVar3 = (HMODULE)0x0;
    LOCK();
    bVar4 = DAT_180022b18 != (HMODULE)0x0;
    pHVar1 = hModule;
    if (bVar4) {
      pHVar3 = DAT_180022b18;
      pHVar1 = DAT_180022b18;
    }
    DAT_180022b18 = pHVar1;
    UNLOCK();
    if ((bVar4) || (hModule != (HMODULE)0x1)) {
      return pHVar3 != (HMODULE)0x1;
    }
  }
  return false;
}



// Library Function - Single Match
//  void __cdecl DloadMakePermanentImageCommit(void * __ptr64,unsigned __int64)
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl DloadMakePermanentImageCommit(void *param_1,__uint64 param_2)

{
  code *pcVar1;
  SIZE_T SVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  ulonglong uVar8;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [24];
  _MEMORY_BASIC_INFORMATION local_68 [2];
  
  puVar6 = auStack_88;
  SVar2 = VirtualQuery(param_1,local_68,0x30);
  if (SVar2 == 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(0x19);
    puVar6 = auStack_80;
  }
  if ((puVar6[0x44] & 0x44) != 0) {
    *(undefined8 *)(puVar6 + -8) = 0x180005ac8;
    GetSystemInfo((LPSYSTEM_INFO)(puVar6 + 0x50));
    uVar8 = (ulonglong)*(uint *)(puVar6 + 0x54);
    puVar7 = (undefined4 *)(-uVar8 & (ulonglong)param_1);
    uVar4 = *(uint *)(puVar6 + 0x54) - 1;
    uVar5 = (((ulonglong)((uVar4 & (uint)param_2) + (uVar4 & (uint)param_1)) - 1) + uVar8) / uVar8 +
            param_2 / uVar8;
    uVar3 = uVar5 & 0xffffffff;
    if ((int)uVar5 != 0) {
      do {
        LOCK();
        *puVar7 = *puVar7;
        UNLOCK();
        puVar7 = (undefined4 *)((longlong)puVar7 + uVar8);
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
  }
  return;
}



// WARNING: Enum "SectionFlags": Some values do not have unique names

longlong FUN_180005b20(dword *param_1,SectionFlags *param_2)

{
  IMAGE_SECTION_HEADER *pIVar1;
  uint uVar2;
  
  uVar2 = 0;
  pIVar1 = &IMAGE_SECTION_HEADER_180000218;
  while ((0x26000 < (uint)pIVar1->VirtualAddress ||
         (pIVar1->VirtualAddress + (pIVar1->Misc).PhysicalAddress < 0x26001))) {
    uVar2 = uVar2 + 1;
    pIVar1 = pIVar1 + 1;
    if (7 < uVar2) {
      return 0;
    }
  }
  *param_1 = (pIVar1->Misc).PhysicalAddress;
  *param_2 = pIVar1->Characteristics;
  return (ulonglong)(uint)pIVar1->VirtualAddress + 0x180000000;
}



// WARNING: Enum "SectionFlags": Some values do not have unique names

void FUN_180005bbc(void *param_1,SIZE_T param_2,DWORD param_3,PDWORD param_4)

{
  code *pcVar1;
  undefined1 *puVar2;
  BOOL BVar3;
  void *lpAddress;
  void *pvVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined8 uStack_50;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [24];
  dword local_28;
  SectionFlags local_24 [3];
  
  puVar6 = auStack_48;
  lpAddress = (void *)FUN_180005b20(&local_28,local_24);
  if (lpAddress == (void *)0x0) {
    *param_4 = 4;
    return;
  }
  if (DAT_180022b40 == 0) {
    DAT_180022b40 = 1;
    puVar6 = auStack_48;
    if ((local_24[0] & IMAGE_SCN_MEM_WRITE) == 0) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(0x19);
      puVar6 = auStack_40;
    }
    *(undefined8 *)(puVar6 + -8) = 0x180005c36;
    DloadMakePermanentImageCommit(lpAddress,(ulonglong)*(uint *)(puVar6 + 0x20));
  }
  if (param_1 == (void *)0x0) {
    if (param_2 != 0) goto LAB_180005c47;
LAB_180005c77:
    param_2 = (SIZE_T)*(uint *)(puVar6 + 0x20);
  }
  else {
    puVar2 = puVar6;
    if (param_2 == 0) {
LAB_180005c47:
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(0x19);
      puVar5 = puVar6 + 8;
      puVar6 = puVar6 + 8;
      puVar2 = puVar5;
      if (param_1 == (void *)0x0) goto LAB_180005c77;
    }
    puVar6 = puVar2;
    pvVar4 = (void *)((ulonglong)*(uint *)(puVar6 + 0x20) + (longlong)lpAddress);
    if ((((pvVar4 <= lpAddress) || ((void *)((longlong)param_1 + param_2) <= param_1)) ||
        (param_1 < lpAddress)) ||
       (lpAddress = param_1, pvVar4 < (void *)((longlong)param_1 + param_2))) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(0x19);
      puVar6 = puVar6 + 8;
      lpAddress = param_1;
    }
  }
  *(undefined8 *)(puVar6 + -8) = 0x180005c90;
  BVar3 = VirtualProtect(lpAddress,param_2,param_3,param_4);
  if (BVar3 == 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(0x19);
  }
  return;
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall
// WARNING: Removing unreachable block (ram,0x000180005cd5)
// WARNING: Removing unreachable block (ram,0x000180005cf6)
// WARNING: Removing unreachable block (ram,0x000180005d02)
// WARNING: Removing unreachable block (ram,0x000180005d05)
// WARNING: Removing unreachable block (ram,0x000180005cde)
// WARNING: Removing unreachable block (ram,0x000180005d10)
// WARNING: Removing unreachable block (ram,0x000180005d19)
// WARNING: Removing unreachable block (ram,0x000180005d2e)
// WARNING: Removing unreachable block (ram,0x000180005d4d)
// WARNING: Removing unreachable block (ram,0x000180005d37)

void FUN_180005cb4(void)

{
  return;
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall
// WARNING: Removing unreachable block (ram,0x000180005fae)
// WARNING: Removing unreachable block (ram,0x000180005ed4)
// WARNING: Removing unreachable block (ram,0x000180005e66)
// WARNING: Removing unreachable block (ram,0x000180005e7e)
// WARNING: Removing unreachable block (ram,0x000180005e93)
// WARNING: Removing unreachable block (ram,0x000180005f38)
// WARNING: Removing unreachable block (ram,0x000180006013)

FARPROC FUN_180005d60(uint *param_1,void *param_2)

{
  HMODULE pHVar1;
  uint uVar2;
  uint uVar3;
  HMODULE hLibModule;
  FARPROC pFVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong *plVar7;
  undefined4 *local_res8;
  void *local_88;
  FARPROC local_80;
  undefined4 local_78 [2];
  uint *local_70;
  void *local_68;
  LPCSTR local_60;
  ulonglong local_58;
  char *pcStack_50;
  HMODULE local_48;
  FARPROC local_40;
  DWORD local_38;
  
  FUN_18000592c();
  local_60 = (LPCSTR)((ulonglong)param_1[1] + 0x180000000);
  plVar7 = (longlong *)((ulonglong)param_1[2] + 0x180000000);
  uVar2 = param_1[5];
  lVar5 = (ulonglong)param_1[4] + 0x180000000;
  local_res8 = (undefined4 *)CONCAT44(local_res8._4_4_,param_1[7]);
  local_78[0] = 0x48;
  local_48 = (HMODULE)0x0;
  local_40 = (FARPROC)0x0;
  local_38 = 0;
  local_58 = 0;
  pcStack_50 = (char *)0x0;
  local_70 = param_1;
  local_68 = param_2;
  if ((*param_1 & 1) == 0) {
    local_res8 = local_78;
    FUN_180005cb4();
    RaiseException(0xc06d0057,0,1,(ULONG_PTR *)&local_res8);
    pFVar4 = (FARPROC)0x0;
  }
  else {
    hLibModule = (HMODULE)*plVar7;
    uVar6 = (longlong)((longlong)param_2 - ((ulonglong)param_1[3] + 0x180000000)) >> 3 & 0xffffffff;
    uVar3 = -(int)((longlong)*(undefined8 *)(lVar5 + uVar6 * 8) >> 0x3f);
    local_58 = (ulonglong)uVar3 ^ 1;
    if (uVar3 == 1) {
      pcStack_50 = (char *)(ulonglong)*(ushort *)(lVar5 + uVar6 * 8);
    }
    else {
      pcStack_50 = IMAGE_DOS_HEADER_180000000.e_magic + (ulonglong)*(uint *)(lVar5 + uVar6 * 8) + 2;
    }
    if (hLibModule == (HMODULE)0x0) {
      hLibModule = LoadLibraryExA(local_60,(HANDLE)0x0,0);
      if (hLibModule == (HMODULE)0x0) {
        local_38 = GetLastError();
        local_res8 = local_78;
        FUN_180005cb4();
        RaiseException(0xc06d007e,0,1,(ULONG_PTR *)&local_res8);
        return local_40;
      }
      LOCK();
      pHVar1 = (HMODULE)*plVar7;
      *plVar7 = (longlong)hLibModule;
      UNLOCK();
      if (pHVar1 == hLibModule) {
        FreeLibrary(hLibModule);
      }
    }
    local_48 = hLibModule;
    if (((((param_1[5] == 0) || (param_1[7] == 0)) ||
         (lVar5 = (longlong)hLibModule[0xf].unused,
         *(int *)((longlong)&hLibModule->unused + lVar5) != 0x4550)) ||
        (((*(int *)((longlong)&hLibModule[2].unused + lVar5) != (int)local_res8 ||
          (hLibModule != *(HMODULE *)((longlong)&hLibModule[0xc].unused + lVar5))) ||
         (pFVar4 = *(FARPROC *)((ulonglong)uVar2 + 0x180000000 + uVar6 * 8), pFVar4 == (FARPROC)0x0)
         ))) && (pFVar4 = GetProcAddress(hLibModule,pcStack_50), pFVar4 == (FARPROC)0x0)) {
      local_38 = GetLastError();
      local_res8 = local_78;
      FUN_180005cb4();
      RaiseException(0xc06d007f,0,1,(ULONG_PTR *)&local_res8);
      FUN_18000592c();
      pFVar4 = local_40;
    }
    local_88 = param_2;
    local_80 = pFVar4;
    FUN_180005840(param_2,8,&local_88);
    FUN_180005cb4();
  }
  return pFVar4;
}



void FUN_180006070(longlong param_1)

{
  if ((param_1 == DAT_180022000) && ((short)((ulonglong)param_1 >> 0x30) == 0)) {
    return;
  }
  FUN_180006440();
  return;
}



void thunk_FUN_18000b5c0(LPVOID param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  uint uVar3;
  __acrt_ptd *p_Var4;
  
  if ((param_1 != (LPVOID)0x0) && (BVar1 = HeapFree(DAT_180023738,0,param_1), BVar1 == 0)) {
    DVar2 = GetLastError();
    uVar3 = FUN_180009c44(DVar2);
    p_Var4 = FUN_180009d84();
    *(uint *)p_Var4 = uVar3;
  }
  return;
}



void * __cdecl operator_new(__uint64 param_1)

{
  code *pcVar1;
  undefined *puVar2;
  LPVOID pvVar3;
  void *pvVar4;
  
  do {
    pvVar3 = _malloc_base(param_1);
    if (pvVar3 != (LPVOID)0x0) {
      return pvVar3;
    }
    puVar2 = FUN_180009e30(param_1);
  } while ((int)puVar2 != 0);
  if (param_1 == 0xffffffffffffffff) {
    FUN_180006d34();
    pcVar1 = (code *)swi(3);
    pvVar4 = (void *)(*pcVar1)();
    return pvVar4;
  }
  FUN_180006d14();
  pcVar1 = (code *)swi(3);
  pvVar4 = (void *)(*pcVar1)();
  return pvVar4;
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall
// Library Function - Single Match
//  int __cdecl dllmain_crt_dispatch(struct HINSTANCE__ * __ptr64 const,unsigned long,void * __ptr64
// const)
// 
// Library: Visual Studio 2019 Release

int __cdecl dllmain_crt_dispatch(HINSTANCE__ *param_1,ulong param_2,void *param_3)

{
  code *pcVar1;
  bool bVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong *plVar8;
  ulonglong uVar9;
  
  if (param_2 == 0) {
    uVar9 = FUN_180006208(param_3 != (void *)0x0);
    return (int)uVar9;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      bVar3 = __scrt_dllmain_crt_thread_attach();
    }
    else {
      if (param_2 != 3) {
        return 1;
      }
      bVar3 = __scrt_dllmain_crt_thread_detach();
    }
    return (int)bVar3;
  }
  uVar6 = FUN_180006830(0);
  if ((char)uVar6 != '\0') {
    uVar6 = __scrt_acquire_startup_lock();
    bVar2 = true;
    if (DAT_1800230e0 != 0) {
      FUN_1800069f4(7);
      pcVar1 = (code *)swi(3);
      iVar5 = (*pcVar1)();
      return iVar5;
    }
    DAT_1800230e0 = 1;
    bVar4 = __scrt_dllmain_before_initialize_c();
    if (bVar4) {
      _RTC_Initialize();
      FUN_18000667c();
      __scrt_initialize_default_local_stdio_options();
      uVar7 = FUN_180009de0((undefined8 *)&DAT_180014338,(undefined8 *)&DAT_180014358);
      if (((int)uVar7 == 0) && (uVar7 = __scrt_dllmain_after_initialize_c(), (char)uVar7 != '\0')) {
        FUN_180009da8((undefined8 *)&DAT_180014328,(undefined8 *)&DAT_180014330);
        DAT_1800230e0 = 2;
        bVar2 = false;
      }
    }
    __scrt_release_startup_lock((char)uVar6);
    if (!bVar2) {
      plVar8 = (longlong *)FUN_1800069e0();
      if ((*plVar8 != 0) && (uVar9 = FUN_1800068f8((longlong)plVar8), (char)uVar9 != '\0')) {
        (*(code *)*plVar8)(param_1,2,param_3,_guard_dispatch_icall);
      }
      DAT_180022b44 = DAT_180022b44 + 1;
      return 1;
    }
  }
  return 0;
}



ulonglong FUN_180006208(bool param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  
  if (DAT_180022b44 < 1) {
    uVar3 = 0;
  }
  else {
    DAT_180022b44 = DAT_180022b44 + -1;
    uVar2 = __scrt_acquire_startup_lock();
    if (DAT_1800230e0 != 2) {
      FUN_1800069f4(7);
      pcVar1 = (code *)swi(3);
      uVar3 = (*pcVar1)();
      return uVar3;
    }
    __scrt_dllmain_uninitialize_c();
    FUN_18000668c();
    FUN_180006b7c();
    DAT_1800230e0 = 0;
    __scrt_release_startup_lock((char)uVar2);
    uVar3 = __scrt_uninitialize_crt(param_1,'\0');
    uVar3 = uVar3 & 0xff;
    FUN_18000681c();
  }
  return uVar3;
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall
// WARNING: Removing unreachable block (ram,0x000180006349)
// WARNING: Removing unreachable block (ram,0x0001800062da)
// WARNING: Removing unreachable block (ram,0x000180006388)

int FUN_18000628c(HINSTANCE__ *param_1,ulong param_2,void *param_3)

{
  int iVar1;
  
  if ((param_2 == 0) && (DAT_180022b44 < 1)) {
    iVar1 = 0;
  }
  else if ((1 < param_2 - 1) || (iVar1 = dllmain_crt_dispatch(param_1,param_2,param_3), iVar1 != 0))
  {
    iVar1 = FUN_180004ee0(param_1,param_2);
    if ((param_2 == 1) && (iVar1 == 0)) {
      FUN_180004ee0(param_1,0);
      FUN_180006208(param_3 != (void *)0x0);
    }
    if (((param_2 == 0) || (param_2 == 3)) &&
       (iVar1 = dllmain_crt_dispatch(param_1,param_2,param_3), iVar1 != 0)) {
      iVar1 = 1;
    }
  }
  return iVar1;
}



void entry(HINSTANCE__ *param_1,ulong param_2,void *param_3)

{
  if (param_2 == 1) {
    FUN_1800065cc();
  }
  FUN_18000628c(param_1,param_2,param_3);
  return;
}



void _guard_check_icall(void)

{
  return;
}



// Library Function - Single Match
//  __raise_securityfailure
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void __raise_securityfailure(_EXCEPTION_POINTERS *param_1)

{
  HANDLE hProcess;
  
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  UnhandledExceptionFilter(param_1);
  hProcess = GetCurrentProcess();
                    // WARNING: Could not recover jumptable at 0x000180006431. Too many branches
                    // WARNING: Treating indirect jump as call
  TerminateProcess(hProcess,0xc0000409);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_180006440(void)

{
  code *pcVar1;
  BOOL BVar2;
  undefined1 *puVar3;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [48];
  
  puVar3 = auStack_38;
  BVar2 = IsProcessorFeaturePresent(0x17);
  if (BVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(2);
    puVar3 = auStack_30;
  }
  *(undefined8 *)(puVar3 + -8) = 0x18000646b;
  FUN_180006514((PCONTEXT)&DAT_180022bf0);
  _DAT_180022b60 = *(undefined8 *)(puVar3 + 0x38);
  _DAT_180022c88 = puVar3 + 0x40;
  _DAT_180022c70 = *(undefined8 *)(puVar3 + 0x40);
  _DAT_180022b50 = 0xc0000409;
  _DAT_180022b54 = 1;
  _DAT_180022b68 = 1;
  DAT_180022b70 = 2;
  *(undefined8 *)(puVar3 + 0x20) = DAT_180022000;
  *(undefined8 *)(puVar3 + 0x28) = DAT_180022040;
  *(undefined8 *)(puVar3 + -8) = 0x18000650d;
  DAT_180022ce8 = _DAT_180022b60;
  __raise_securityfailure((_EXCEPTION_POINTERS *)&PTR_DAT_1800146c0);
  return;
}



void FUN_180006514(PCONTEXT param_1)

{
  DWORD64 ControlPc;
  PRUNTIME_FUNCTION FunctionEntry;
  int iVar1;
  DWORD64 local_res8;
  ulonglong local_res10;
  PVOID local_res18 [2];
  
  RtlCaptureContext();
  ControlPc = param_1->Rip;
  iVar1 = 0;
  do {
    FunctionEntry = RtlLookupFunctionEntry(ControlPc,&local_res8,(PUNWIND_HISTORY_TABLE)0x0);
    if (FunctionEntry == (PRUNTIME_FUNCTION)0x0) {
      return;
    }
    RtlVirtualUnwind(0,local_res8,ControlPc,FunctionEntry,param_1,local_res18,&local_res10,
                     (PKNONVOLATILE_CONTEXT_POINTERS)0x0);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 2);
  return;
}



void thunk_FUN_18000b5c0(LPVOID param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  uint uVar3;
  __acrt_ptd *p_Var4;
  
  if ((param_1 != (LPVOID)0x0) && (BVar1 = HeapFree(DAT_180023738,0,param_1), BVar1 == 0)) {
    DVar2 = GetLastError();
    uVar3 = FUN_180009c44(DVar2);
    p_Var4 = FUN_180009d84();
    *(uint *)p_Var4 = uVar3;
  }
  return;
}



// Library Function - Single Match
//  void * __ptr64 __cdecl operator new(unsigned __int64)
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void * __cdecl operator_new(__uint64 param_1)

{
  code *pcVar1;
  undefined *puVar2;
  LPVOID pvVar3;
  void *pvVar4;
  
  do {
    pvVar3 = _malloc_base(param_1);
    if (pvVar3 != (LPVOID)0x0) {
      return pvVar3;
    }
    puVar2 = FUN_180009e30(param_1);
  } while ((int)puVar2 != 0);
  if (param_1 == 0xffffffffffffffff) {
    FUN_180006d34();
    pcVar1 = (code *)swi(3);
    pvVar4 = (void *)(*pcVar1)();
    return pvVar4;
  }
  FUN_180006d14();
  pcVar1 = (code *)swi(3);
  pvVar4 = (void *)(*pcVar1)();
  return pvVar4;
}



void FUN_1800065cc(void)

{
  DWORD DVar1;
  _FILETIME local_res8;
  LARGE_INTEGER local_res10;
  _FILETIME local_18 [2];
  
  if (DAT_180022000 == 0x2b992ddfa232) {
    local_res8.dwLowDateTime = 0;
    local_res8.dwHighDateTime = 0;
    GetSystemTimeAsFileTime(&local_res8);
    local_18[0] = local_res8;
    DVar1 = GetCurrentThreadId();
    local_18[0] = (_FILETIME)((ulonglong)local_18[0] ^ (ulonglong)DVar1);
    DVar1 = GetCurrentProcessId();
    local_18[0] = (_FILETIME)((ulonglong)local_18[0] ^ (ulonglong)DVar1);
    QueryPerformanceCounter(&local_res10);
    DAT_180022000 =
         ((ulonglong)local_res10.s.LowPart << 0x20 ^
          CONCAT44(local_res10.s.HighPart,local_res10.s.LowPart) ^ (ulonglong)local_18[0] ^
         (ulonglong)local_18) & 0xffffffffffff;
    if (DAT_180022000 == 0x2b992ddfa232) {
      DAT_180022000 = 0x2b992ddfa233;
    }
  }
  DAT_180022040 = ~DAT_180022000;
  return;
}



void FUN_18000667c(void)

{
                    // WARNING: Could not recover jumptable at 0x000180006683. Too many branches
                    // WARNING: Treating indirect jump as call
  InitializeSListHead(&DAT_1800230c0);
  return;
}



void FUN_18000668c(void)

{
  FUN_180007288((PSLIST_HEADER)&DAT_1800230c0);
  return;
}



undefined * FUN_180006698(void)

{
  return &DAT_1800230d0;
}



undefined * FUN_1800066a0(void)

{
  return &DAT_1800230d8;
}



// Library Function - Single Match
//  __scrt_initialize_default_local_stdio_options
// 
// Library: Visual Studio 2019 Release

void __scrt_initialize_default_local_stdio_options(void)

{
  ulonglong *puVar1;
  
  puVar1 = (ulonglong *)FUN_180006698();
  *puVar1 = *puVar1 | 0x24;
  puVar1 = (ulonglong *)FUN_1800066a0();
  *puVar1 = *puVar1 | 2;
  return;
}



// Library Function - Single Match
//  __scrt_acquire_startup_lock
// 
// Library: Visual Studio 2019 Release

ulonglong __scrt_acquire_startup_lock(void)

{
  void *pvVar1;
  bool bVar2;
  undefined7 extraout_var;
  ulonglong uVar4;
  void *pvVar3;
  
  bVar2 = __scrt_is_ucrt_dll_in_use();
  pvVar3 = (void *)CONCAT71(extraout_var,bVar2);
  if ((int)pvVar3 == 0) {
LAB_1800066f2:
    uVar4 = (ulonglong)pvVar3 & 0xffffffffffffff00;
  }
  else {
    do {
      pvVar3 = (void *)0x0;
      LOCK();
      bVar2 = DAT_1800230e8 == (void *)0x0;
      pvVar1 = StackBase;
      if (!bVar2) {
        pvVar3 = DAT_1800230e8;
        pvVar1 = DAT_1800230e8;
      }
      DAT_1800230e8 = pvVar1;
      UNLOCK();
      if (bVar2) goto LAB_1800066f2;
    } while (StackBase != pvVar3);
    uVar4 = CONCAT71((int7)((ulonglong)pvVar3 >> 8),1);
  }
  return uVar4;
}



// Library Function - Single Match
//  __scrt_dllmain_after_initialize_c
// 
// Library: Visual Studio 2019 Release

undefined8 __scrt_dllmain_after_initialize_c(void)

{
  bool bVar1;
  undefined7 extraout_var;
  undefined8 uVar2;
  ulonglong uVar3;
  
  bVar1 = __scrt_is_ucrt_dll_in_use();
  if ((int)CONCAT71(extraout_var,bVar1) == 0) {
    uVar2 = FUN_18000700c();
    uVar3 = FUN_18000a574((int)uVar2);
    if ((int)uVar3 != 0) {
      return uVar3 & 0xffffffffffffff00;
    }
    uVar2 = thunk_FUN_18000a6f4();
  }
  else {
    uVar2 = FUN_180006d74();
  }
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// Library Function - Single Match
//  __scrt_dllmain_before_initialize_c
// 
// Library: Visual Studio 2019 Release

bool __scrt_dllmain_before_initialize_c(void)

{
  undefined8 uVar1;
  
  uVar1 = __scrt_initialize_onexit_tables(0);
  return (char)uVar1 != '\0';
}



// Library Function - Single Match
//  __scrt_dllmain_crt_thread_attach
// 
// Library: Visual Studio 2019 Release

undefined1 __scrt_dllmain_crt_thread_attach(void)

{
  bool bVar1;
  
  bVar1 = FUN_1800072dc();
  if (bVar1) {
    bVar1 = FUN_18000ac80();
    if (bVar1) {
      return 1;
    }
    FUN_1800072f0();
  }
  return 0;
}



// Library Function - Single Match
//  __scrt_dllmain_crt_thread_detach
// 
// Library: Visual Studio 2019 Release

undefined1 __scrt_dllmain_crt_thread_detach(void)

{
  FUN_18000ac94();
  FUN_1800072f0();
  return 1;
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall
// Library Function - Single Match
//  __scrt_dllmain_exception_filter
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void __scrt_dllmain_exception_filter
               (undefined8 param_1,int param_2,undefined8 param_3,undefined *param_4,int param_5,
               undefined8 param_6)

{
  bool bVar1;
  undefined7 extraout_var;
  
  bVar1 = __scrt_is_ucrt_dll_in_use();
  if (((int)CONCAT71(extraout_var,bVar1) == 0) && (param_2 == 1)) {
    (*(code *)param_4)(param_1,0,param_3);
  }
  FUN_180009f38(param_5,param_6);
  return;
}



// Library Function - Single Match
//  __scrt_dllmain_uninitialize_c
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void __scrt_dllmain_uninitialize_c(void)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  
  bVar1 = __scrt_is_ucrt_dll_in_use();
  if (CONCAT31(extraout_var,bVar1) != 0) {
    FUN_18000aa98(&DAT_1800230f8);
    return;
  }
  iVar2 = FUN_18000a34c();
  if (iVar2 == 0) {
    FUN_18000a330();
  }
  return;
}



void FUN_18000681c(void)

{
  FUN_18000acdc();
  FUN_18000731c();
  return;
}



ulonglong FUN_180006830(int param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  
  if (param_1 == 0) {
    DAT_1800230f0 = 1;
  }
  FUN_180006d74();
  uVar1 = __vcrt_initialize();
  if ((char)uVar1 != '\0') {
    uVar2 = FUN_18000ac6c();
    if ((char)uVar2 != '\0') {
      return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
    }
    uVar1 = __vcrt_uninitialize('\0');
  }
  return uVar1 & 0xffffffffffffff00;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  __scrt_initialize_onexit_tables
// 
// Library: Visual Studio 2019 Release

undefined8 __scrt_initialize_onexit_tables(uint param_1)

{
  code *pcVar1;
  bool bVar2;
  ulonglong in_RAX;
  undefined7 extraout_var;
  undefined8 uVar3;
  
  if (DAT_1800230f1 == '\0') {
    if (1 < param_1) {
      FUN_1800069f4(5);
      pcVar1 = (code *)swi(3);
      uVar3 = (*pcVar1)();
      return uVar3;
    }
    bVar2 = __scrt_is_ucrt_dll_in_use();
    if (((int)CONCAT71(extraout_var,bVar2) == 0) || (param_1 != 0)) {
      in_RAX = 0xffffffffffffffff;
      _DAT_1800230f8 = 0xffffffffffffffff;
      uRam0000000180023100 = 0xffffffffffffffff;
      _DAT_180023108 = 0xffffffffffffffff;
      _DAT_180023110 = 0xffffffffffffffff;
      uRam0000000180023118 = 0xffffffffffffffff;
      _DAT_180023120 = 0xffffffffffffffff;
    }
    else {
      in_RAX = _initialize_onexit_table((longlong *)&DAT_1800230f8);
      if (((int)in_RAX != 0) ||
         (in_RAX = _initialize_onexit_table((longlong *)&DAT_180023110), (int)in_RAX != 0)) {
        return in_RAX & 0xffffffffffffff00;
      }
    }
    DAT_1800230f1 = '\x01';
  }
  return CONCAT71((int7)(in_RAX >> 8),1);
}



// WARNING: Removing unreachable block (ram,0x000180006985)
// WARNING: Enum "SectionFlags": Some values do not have unique names

ulonglong FUN_1800068f8(longlong param_1)

{
  ulonglong uVar1;
  uint7 uVar2;
  IMAGE_SECTION_HEADER *pIVar3;
  
  uVar1 = 0;
  for (pIVar3 = &IMAGE_SECTION_HEADER_180000218; pIVar3 != (IMAGE_SECTION_HEADER *)&DAT_180000358;
      pIVar3 = pIVar3 + 1) {
    if (((ulonglong)(uint)pIVar3->VirtualAddress <= param_1 - 0x180000000U) &&
       (uVar1 = (ulonglong)((pIVar3->Misc).PhysicalAddress + pIVar3->VirtualAddress),
       param_1 - 0x180000000U < uVar1)) goto LAB_18000696e;
  }
  pIVar3 = (IMAGE_SECTION_HEADER *)0x0;
LAB_18000696e:
  if (pIVar3 == (IMAGE_SECTION_HEADER *)0x0) {
    uVar1 = uVar1 & 0xffffffffffffff00;
  }
  else {
    uVar2 = (uint7)(uVar1 >> 8);
    if ((int)pIVar3->Characteristics < 0) {
      uVar1 = (ulonglong)uVar2 << 8;
    }
    else {
      uVar1 = CONCAT71(uVar2,1);
    }
  }
  return uVar1;
}



// Library Function - Single Match
//  __scrt_release_startup_lock
// 
// Library: Visual Studio 2019 Release

void __scrt_release_startup_lock(char param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  bVar1 = __scrt_is_ucrt_dll_in_use();
  if ((CONCAT31(extraout_var,bVar1) != 0) && (param_1 == '\0')) {
    LOCK();
    DAT_1800230e8 = 0;
    UNLOCK();
  }
  return;
}



// Library Function - Single Match
//  __scrt_uninitialize_crt
// 
// Library: Visual Studio 2019 Release

undefined8 __scrt_uninitialize_crt(bool param_1,char param_2)

{
  undefined8 in_RAX;
  
  if ((DAT_1800230f0 == '\0') || (param_2 == '\0')) {
    __acrt_uninitialize(param_1);
    in_RAX = __vcrt_uninitialize(param_1);
  }
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
}



undefined * FUN_1800069e0(void)

{
  return &DAT_180023c98;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1800069e8(void)

{
  _DAT_180023128 = 0;
  return;
}



void FUN_1800069f4(undefined4 param_1)

{
  code *pcVar1;
  BOOL BVar2;
  LONG LVar3;
  PRUNTIME_FUNCTION FunctionEntry;
  undefined1 *puVar4;
  undefined8 unaff_retaddr;
  DWORD64 local_res10;
  undefined1 local_res18 [8];
  undefined1 local_res20 [8];
  undefined1 auStack_5c8 [8];
  undefined1 auStack_5c0 [232];
  undefined1 local_4d8 [152];
  undefined1 *local_440;
  DWORD64 local_3e0;
  
  puVar4 = auStack_5c8;
  BVar2 = IsProcessorFeaturePresent(0x17);
  if (BVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(param_1);
    puVar4 = auStack_5c0;
  }
  *(undefined8 *)(puVar4 + -8) = 0x180006a28;
  FUN_1800069e8();
  *(undefined8 *)(puVar4 + -8) = 0x180006a39;
  FUN_180012720((undefined1 (*) [32])local_4d8,0,0x4d0);
  *(undefined8 *)(puVar4 + -8) = 0x180006a43;
  RtlCaptureContext(local_4d8);
  *(undefined8 *)(puVar4 + -8) = 0x180006a5d;
  FunctionEntry = RtlLookupFunctionEntry(local_3e0,&local_res10,(PUNWIND_HISTORY_TABLE)0x0);
  if (FunctionEntry != (PRUNTIME_FUNCTION)0x0) {
    *(undefined8 *)(puVar4 + 0x38) = 0;
    *(undefined1 **)(puVar4 + 0x30) = local_res18;
    *(undefined1 **)(puVar4 + 0x28) = local_res20;
    *(undefined1 **)(puVar4 + 0x20) = local_4d8;
    *(undefined8 *)(puVar4 + -8) = 0x180006aa1;
    RtlVirtualUnwind(0,local_res10,local_3e0,FunctionEntry,*(PCONTEXT *)(puVar4 + 0x20),
                     *(PVOID **)(puVar4 + 0x28),*(PDWORD64 *)(puVar4 + 0x30),
                     *(PKNONVOLATILE_CONTEXT_POINTERS *)(puVar4 + 0x38));
  }
  local_440 = &stack0x00000008;
  *(undefined8 *)(puVar4 + -8) = 0x180006ad3;
  FUN_180012720((undefined1 (*) [32])(puVar4 + 0x50),0,0x98);
  *(undefined8 *)(puVar4 + 0x60) = unaff_retaddr;
  *(undefined4 *)(puVar4 + 0x50) = 0x40000015;
  *(undefined4 *)(puVar4 + 0x54) = 1;
  *(undefined8 *)(puVar4 + -8) = 0x180006af5;
  BVar2 = IsDebuggerPresent();
  *(undefined1 **)(puVar4 + 0x40) = puVar4 + 0x50;
  *(undefined1 **)(puVar4 + 0x48) = local_4d8;
  *(undefined8 *)(puVar4 + -8) = 0x180006b12;
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  *(undefined8 *)(puVar4 + -8) = 0x180006b1d;
  LVar3 = UnhandledExceptionFilter((_EXCEPTION_POINTERS *)(puVar4 + 0x40));
  if ((LVar3 == 0) && (BVar2 != 1)) {
    *(undefined8 *)(puVar4 + -8) = 0x180006b2e;
    FUN_1800069e8();
  }
  return;
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall
// Library Function - Single Match
//  _RTC_Initialize
// 
// Library: Visual Studio 2019 Release

void _RTC_Initialize(void)

{
  undefined8 *puVar1;
  
  for (puVar1 = &DAT_18001f788; puVar1 < &DAT_18001f788; puVar1 = puVar1 + 1) {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
  }
  return;
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall

void FUN_180006b7c(void)

{
  undefined8 *puVar1;
  
  for (puVar1 = &DAT_18001f798; puVar1 < &DAT_18001f798; puVar1 = puVar1 + 1) {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
  }
  return;
}



undefined8 * FUN_180006bc0(undefined8 *param_1,longlong param_2)

{
  *param_1 = std::exception::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_180007474((longlong *)(param_2 + 8),param_1 + 1);
  *param_1 = std::bad_alloc::vftable;
  return param_1;
}



undefined8 * FUN_180006bfc(undefined8 *param_1)

{
  param_1[2] = 0;
  param_1[1] = "bad allocation";
  *param_1 = std::bad_alloc::vftable;
  return param_1;
}



undefined8 * FUN_180006c20(undefined8 *param_1,longlong param_2)

{
  *param_1 = std::exception::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_180007474((longlong *)(param_2 + 8),param_1 + 1);
  *param_1 = std::bad_array_new_length::vftable;
  return param_1;
}



undefined8 * FUN_180006c5c(undefined8 *param_1)

{
  param_1[2] = 0;
  param_1[1] = "bad array new length";
  *param_1 = std::bad_array_new_length::vftable;
  return param_1;
}



// Library Function - Single Match
//  public: __cdecl std::exception::exception(class std::exception const & __ptr64) __ptr64
// 
// Library: Visual Studio 2019 Release

exception * __thiscall std::exception::exception(exception *this,exception *param_1)

{
  *(undefined ***)this = vftable;
  *(longlong *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  FUN_180007474((longlong *)(param_1 + 8),(longlong *)(this + 8));
  return this;
}



undefined8 * FUN_180006cd0(undefined8 *param_1,uint param_2)

{
  *param_1 = std::exception::vftable;
  FUN_1800074f4(param_1 + 1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_18000b5c0(param_1);
  }
  return param_1;
}



void FUN_180006d14(void)

{
  code *pcVar1;
  longlong local_28 [5];
  
  FUN_180006bfc(local_28);
  FUN_18000751c(local_28,&DAT_180020ad0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



void FUN_180006d34(void)

{
  code *pcVar1;
  longlong local_28 [5];
  
  FUN_180006c5c(local_28);
  FUN_18000751c(local_28,&DAT_180020b58);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



char * FUN_180006d60(longlong param_1)

{
  char *pcVar1;
  
  pcVar1 = "Unknown exception";
  if (*(longlong *)(param_1 + 8) != 0) {
    pcVar1 = *(char **)(param_1 + 8);
  }
  return pcVar1;
}



// WARNING: Removing unreachable block (ram,0x000180006e65)
// WARNING: Removing unreachable block (ram,0x000180006e55)
// WARNING: Removing unreachable block (ram,0x000180006e30)
// WARNING: Removing unreachable block (ram,0x000180006dae)
// WARNING: Removing unreachable block (ram,0x000180006d8c)
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined8 FUN_180006d74(void)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  longlong lVar4;
  uint uVar5;
  byte bVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  uint in_XCR0;
  
  piVar1 = (int *)cpuid_basic_info(0);
  puVar2 = (uint *)cpuid_Version_info(1);
  uVar5 = puVar2[3];
  if ((piVar1[2] == 0x49656e69 && piVar1[3] == 0x6c65746e) && piVar1[1] == 0x756e6547) {
    uVar8 = *puVar2 & 0xfff3ff0;
    DAT_180022060 = 0x8000;
    DAT_180022068 = 0xffffffffffffffff;
    if ((((uVar8 == 0x106c0) || (uVar8 == 0x20660)) || (uVar8 == 0x20670)) ||
       ((uVar8 - 0x30650 < 0x21 &&
        ((0x100010001U >> ((ulonglong)(uVar8 - 0x30650) & 0x3f) & 1) != 0)))) {
      DAT_180023130 = DAT_180023130 | 1;
    }
  }
  uVar8 = 0;
  uVar9 = 0;
  uVar10 = 0;
  uVar11 = 0;
  if (6 < *piVar1) {
    piVar3 = (int *)cpuid_Extended_Feature_Enumeration_info(7);
    uVar8 = piVar3[1];
    uVar9 = piVar3[2];
    if ((uVar8 >> 9 & 1) != 0) {
      DAT_180023130 = DAT_180023130 | 2;
    }
    if (0 < *piVar3) {
      lVar4 = cpuid_Extended_Feature_Enumeration_info(7);
      uVar10 = *(uint *)(lVar4 + 8);
    }
    if (0x23 < *piVar1) {
      lVar4 = cpuid(0x24);
      uVar11 = (ulonglong)*(uint *)(lVar4 + 4);
    }
  }
  DAT_180022058 = 1;
  DAT_18002205c = 2;
  uVar7 = DAT_180022050 & 0xfffffffffffffffe;
  if ((uVar5 >> 0x14 & 1) != 0) {
    DAT_180022058 = 2;
    DAT_18002205c = 6;
    uVar7 = DAT_180022050 & 0xffffffffffffffee;
  }
  DAT_180022050 = uVar7;
  if ((uVar5 >> 0x1b & 1) != 0) {
    if (((uVar5 >> 0x1c & 1) != 0) && (bVar6 = (byte)in_XCR0, (bVar6 & 6) == 6)) {
      DAT_180022058 = 3;
      uVar7 = DAT_180022050;
      uVar5 = DAT_18002205c | 8;
      if ((uVar8 & 0x20) != 0) {
        DAT_180022058 = 5;
        uVar7 = DAT_180022050 & 0xfffffffffffffffd;
        uVar5 = DAT_18002205c | 0x28;
        if (((uVar8 & 0xd0030000) == 0xd0030000) && ((bVar6 & 0xe0) == 0xe0)) {
          DAT_18002205c = DAT_18002205c | 0x68;
          DAT_180022058 = 6;
          uVar7 = DAT_180022050 & 0xffffffffffffffd9;
          uVar5 = DAT_18002205c;
        }
      }
      DAT_18002205c = uVar5;
      DAT_180022050 = uVar7;
      if ((uVar9 >> 0x17 & 1) != 0) {
        DAT_180022050 = DAT_180022050 & 0xfffffffffeffffff;
      }
      if (((uVar10 >> 0x13 & 1) != 0) && ((bVar6 & 0xe0) == 0xe0)) {
        _DAT_18002312c = (uint)uVar11 & 0x400ff;
        DAT_180022050 = ~((ulonglong)((uint)(uVar11 >> 0x10) & 6) | 0x1000029) & DAT_180022050;
        if (1 < (byte)_DAT_18002312c) {
          DAT_180022050 = DAT_180022050 & 0xffffffffffffffbf;
        }
      }
    }
    if (((uVar10 >> 0x15 & 1) != 0) && ((in_XCR0 >> 0x13 & 1) != 0)) {
      DAT_180022050 = DAT_180022050 & 0xffffffffffffff7f;
    }
  }
  return 0;
}



undefined8 FUN_18000700c(void)

{
  return 1;
}



// Library Function - Single Match
//  __scrt_is_ucrt_dll_in_use
// 
// Library: Visual Studio 2019 Release

bool __scrt_is_ucrt_dll_in_use(void)

{
  return DAT_180023c90 != 0;
}



undefined8 * FUN_180007020(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = type_info::vftable;
  if ((param_2 & 1) != 0) {
    thunk_FUN_18000b5c0(param_1);
  }
  return param_1;
}



undefined8 FUN_180007050(PEXCEPTION_RECORD param_1,PVOID param_2,longlong param_3,longlong *param_4)

{
  uint uVar1;
  longlong lVar2;
  uint *puVar3;
  int iVar4;
  PIMAGE_SECTION_HEADER p_Var5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  PEXCEPTION_RECORD local_38;
  longlong local_30;
  
  __except_validate_context_record(param_3);
  lVar2 = param_4[1];
  puVar3 = (uint *)param_4[7];
  uVar11 = *param_4 - lVar2;
  uVar9 = *(uint *)(param_4 + 9);
  local_38 = param_1;
  local_30 = param_3;
  if ((param_1->ExceptionFlags & 0x66) == 0) {
    for (; uVar9 < *puVar3; uVar9 = uVar9 + 1) {
      uVar8 = (ulonglong)uVar9;
      if (((puVar3[uVar8 * 4 + 1] <= uVar11) && (uVar11 < puVar3[uVar8 * 4 + 2])) &&
         (puVar3[uVar8 * 4 + 4] != 0)) {
        if (puVar3[uVar8 * 4 + 3] != 1) {
          iVar4 = (*(code *)((ulonglong)puVar3[uVar8 * 4 + 3] + lVar2))(&local_38,param_2);
          if (iVar4 < 0) {
            return 0;
          }
          if (iVar4 < 1) goto LAB_18000717e;
        }
        if ((param_1->ExceptionCode == 0xe06d7363) &&
           (p_Var5 = FUN_180011d60(0x180014778), (int)p_Var5 != 0)) {
          FUN_180007330((int *)param_1);
        }
        FUN_180007600();
        RtlUnwindEx(param_2,(PVOID)((ulonglong)puVar3[((ulonglong)uVar9 + 1) * 4] + lVar2),param_1,
                    (PVOID)(ulonglong)param_1->ExceptionCode,(PCONTEXT)param_4[5],
                    (PUNWIND_HISTORY_TABLE)param_4[8]);
        FUN_180007630();
      }
LAB_18000717e:
    }
  }
  else {
    uVar8 = param_4[4] - lVar2;
    for (; uVar1 = *puVar3, uVar9 < uVar1; uVar9 = uVar9 + 1) {
      uVar10 = (ulonglong)uVar9;
      if ((puVar3[uVar10 * 4 + 1] <= uVar11) && (uVar11 < puVar3[uVar10 * 4 + 2])) {
        if ((param_1->ExceptionFlags & 0x20) != 0) {
          uVar7 = 0;
          if (uVar1 != 0) {
            do {
              if ((((puVar3[uVar7 * 4 + 1] <= uVar8) && (uVar8 < puVar3[uVar7 * 4 + 2])) &&
                  (puVar3[uVar7 * 4 + 4] == puVar3[uVar10 * 4 + 4])) &&
                 (puVar3[uVar7 * 4 + 3] == puVar3[uVar10 * 4 + 3])) break;
              uVar6 = (int)uVar7 + 1;
              uVar7 = (ulonglong)uVar6;
            } while (uVar6 < uVar1);
          }
          if ((uint)uVar7 != *puVar3) {
            return 1;
          }
        }
        if (puVar3[((ulonglong)uVar9 + 1) * 4] == 0) {
          *(uint *)(param_4 + 9) = uVar9 + 1;
          (*(code *)((ulonglong)puVar3[(ulonglong)uVar9 * 4 + 3] + lVar2))
                    (CONCAT71((int7)((ulonglong)uVar9 * 2 >> 8),1));
        }
        else if ((uVar8 == puVar3[((ulonglong)uVar9 + 1) * 4]) &&
                ((param_1->ExceptionFlags & 0x20) != 0)) {
          return 1;
        }
      }
    }
  }
  return 1;
}



int FUN_180007270(longlong param_1,longlong param_2)

{
  int iVar1;
  
  if (param_1 == param_2) {
    return 0;
  }
  iVar1 = strcmp((char *)(param_1 + 9),(char *)(param_2 + 9));
  return iVar1;
}



void FUN_180007288(PSLIST_HEADER param_1)

{
  PSLIST_ENTRY p_Var1;
  PSLIST_ENTRY_conflict p_Var2;
  
  p_Var2 = InterlockedFlushSList(param_1);
  while (p_Var2 != (PSLIST_ENTRY_conflict)0x0) {
    p_Var1 = p_Var2->Next;
    thunk_FUN_18000b5c0(p_Var2);
    p_Var2 = p_Var1;
  }
  return;
}



// Library Function - Single Match
//  __vcrt_initialize
// 
// Library: Visual Studio 2019 Release

ulonglong __vcrt_initialize(void)

{
  undefined4 uVar1;
  ulonglong uVar2;
  undefined4 extraout_var;
  
  uVar2 = __vcrt_initialize_locks();
  if ((char)uVar2 != '\0') {
    uVar1 = __vcrt_initialize_ptd();
    if ((char)uVar1 != '\0') {
      return CONCAT71((int7)(CONCAT44(extraout_var,uVar1) >> 8),1);
    }
    uVar2 = __vcrt_uninitialize_locks();
  }
  return uVar2 & 0xffffffffffffff00;
}



bool FUN_1800072dc(void)

{
  LPVOID pvVar1;
  
  pvVar1 = FUN_1800076f4();
  return pvVar1 != (LPVOID)0x0;
}



undefined1 FUN_1800072f0(void)

{
  FUN_180007690();
  return 1;
}



// Library Function - Single Match
//  __vcrt_uninitialize
// 
// Library: Visual Studio 2019 Release

undefined8 __vcrt_uninitialize(char param_1)

{
  undefined8 in_RAX;
  
  if (param_1 == '\0') {
    FUN_180007808();
    in_RAX = __vcrt_uninitialize_locks();
  }
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
}



undefined1 FUN_18000731c(void)

{
  FUN_180007808();
  return 1;
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall

void FUN_180007330(int *param_1)

{
  byte *pbVar1;
  
  if (((((param_1 != (int *)0x0) && (*param_1 == -0x1f928c9d)) && (param_1[6] == 4)) &&
      ((param_1[8] == 0x19930520 || (param_1[8] + 0xe66cfadfU < 2)))) &&
     (pbVar1 = *(byte **)(param_1 + 0xc), pbVar1 != (byte *)0x0)) {
    if (*(int *)(pbVar1 + 4) == 0) {
      if (((*pbVar1 & 0x10) != 0) && ((longlong *)**(longlong **)(param_1 + 10) != (longlong *)0x0))
      {
        (**(code **)(*(longlong *)**(longlong **)(param_1 + 10) + 0x10))();
      }
    }
    else {
      FUN_1800073a4(*(undefined8 *)(param_1 + 10),
                    (undefined *)((longlong)*(int *)(pbVar1 + 4) + *(longlong *)(param_1 + 0xe)));
    }
  }
  return;
}



void FUN_1800073a4(undefined8 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
                    // WARNING: Could not recover jumptable at 0x0001800073a4. Too many branches
                    // WARNING: Treating indirect jump as call
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



// Library Function - Single Match
//  _IsExceptionObjectToBeDestroyed
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

undefined4 _IsExceptionObjectToBeDestroyed(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  
  lVar1 = __vcrt_getptd();
  plVar2 = *(longlong **)(lVar1 + 0x58);
  while( true ) {
    if (plVar2 == (longlong *)0x0) {
      return 1;
    }
    if (*plVar2 == param_1) break;
    plVar2 = (longlong *)plVar2[1];
  }
  return 0;
}



longlong FUN_1800073d8(longlong param_1,int *param_2)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = param_2[1];
  lVar2 = *param_2 + param_1;
  if (-1 < iVar1) {
    lVar2 = lVar2 + (longlong)*(int *)((longlong)param_2[2] + *(longlong *)(iVar1 + param_1)) +
                    (longlong)iVar1;
  }
  return lVar2;
}



// Library Function - Single Match
//  __FrameUnwindFilter
// 
// Library: Visual Studio 2019 Release

undefined8 __FrameUnwindFilter(undefined8 *param_1)

{
  int *piVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  piVar1 = (int *)*param_1;
  if ((*piVar1 == -0x1fbcbcae) || (*piVar1 == -0x1fbcb0b3)) {
    lVar3 = __vcrt_getptd();
    if (0 < *(int *)(lVar3 + 0x30)) {
      lVar3 = __vcrt_getptd();
      *(int *)(lVar3 + 0x30) = *(int *)(lVar3 + 0x30) + -1;
    }
  }
  else if (*piVar1 == -0x1f928c9d) {
    lVar3 = __vcrt_getptd();
    *(int **)(lVar3 + 0x20) = piVar1;
    uVar4 = param_1[1];
    lVar3 = __vcrt_getptd();
    *(undefined8 *)(lVar3 + 0x28) = uVar4;
    FUN_18000acec();
    pcVar2 = (code *)swi(3);
    uVar4 = (*pcVar2)();
    return uVar4;
  }
  return 0;
}



void Unwind_180007468(void)

{
  code *pcVar1;
  
  FUN_18000acec();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



void FUN_180007474(longlong *param_1,longlong *param_2)

{
  size_t sVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (((char)param_1[1] == '\0') || ((char *)*param_1 == (char *)0x0)) {
    *param_2 = *param_1;
    *(undefined1 *)(param_2 + 1) = 0;
  }
  else {
    sVar1 = strlen((char *)*param_1);
    pcVar2 = (char *)_malloc_base(sVar1 + 1);
    pcVar3 = pcVar2;
    if (pcVar2 != (char *)0x0) {
      FUN_18000ad10(pcVar2,sVar1 + 1,*param_1);
      pcVar3 = (char *)0x0;
      *param_2 = (longlong)pcVar2;
      *(undefined1 *)(param_2 + 1) = 1;
    }
    thunk_FUN_18000b5c0(pcVar3);
  }
  return;
}



void FUN_1800074f4(undefined8 *param_1)

{
  if (*(char *)(param_1 + 1) != '\0') {
    thunk_FUN_18000b5c0((LPVOID)*param_1);
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall

void FUN_18000751c(longlong *param_1,byte *param_2)

{
  ULONG_PTR UVar1;
  PVOID local_38;
  ULONG_PTR local_30;
  longlong *local_28;
  byte *local_20;
  PVOID local_18;
  
  UVar1 = 0x19930520;
  if ((param_2 != (byte *)0x0) && ((*param_2 & 0x10) != 0)) {
    param_2 = *(byte **)(*(longlong *)(*param_1 + -8) + 0x30);
    (**(code **)(*(longlong *)(*param_1 + -8) + 0x40))();
  }
  local_38 = (PVOID)0x0;
  if (param_2 != (byte *)0x0) {
    local_38 = RtlPcToFileHeader(param_2,&local_38);
    if (((*param_2 & 8) != 0) || (local_38 == (PVOID)0x0)) {
      UVar1 = 0x1994000;
    }
  }
  local_30 = UVar1;
  local_28 = param_1;
  local_20 = param_2;
  local_18 = local_38;
  RaiseException(0xe06d7363,1,4,&local_30);
  return;
}



void FUN_180007600(void)

{
  FUN_180007620();
  return;
}



void FUN_180007620(void)

{
  return;
}



void FUN_180007630(void)

{
  return;
}



// WARNING: Removing unreachable block (ram,0x000180007647)
// WARNING: Removing unreachable block (ram,0x00018000765d)
// WARNING: Removing unreachable block (ram,0x000180007663)
// Library Function - Single Match
//  __except_validate_context_record
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void __except_validate_context_record(longlong param_1)

{
  return;
}



void FUN_180007670(undefined *param_1)

{
  if ((param_1 != (undefined *)0x0) && (param_1 != &DAT_180023140)) {
    thunk_FUN_18000b5c0(param_1);
  }
  return;
}



void FUN_180007690(void)

{
  undefined *puVar1;
  
  if (DAT_180022070 != 0xffffffff) {
    puVar1 = (undefined *)__vcrt_FlsGetValue(DAT_180022070);
    __vcrt_FlsSetValue(DAT_180022070,(LPVOID)0x0);
    if ((puVar1 != (undefined *)0x0) && (puVar1 != &DAT_180023140)) {
      thunk_FUN_18000b5c0(puVar1);
    }
  }
  return;
}



// Library Function - Single Match
//  __vcrt_getptd
// 
// Library: Visual Studio 2019 Release

void __vcrt_getptd(void)

{
  LPVOID pvVar1;
  
  pvVar1 = FUN_1800076f4();
  if (pvVar1 != (LPVOID)0x0) {
    return;
  }
                    // WARNING: Subroutine does not return
  abort();
}



LPVOID FUN_1800076f4(void)

{
  DWORD dwErrCode;
  int iVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  LPVOID pvVar4;
  
  if (DAT_180022070 == 0xffffffff) {
    pvVar3 = (LPVOID)0x0;
  }
  else {
    dwErrCode = GetLastError();
    pvVar2 = (LPVOID)__vcrt_FlsGetValue(DAT_180022070);
    pvVar4 = (LPVOID)0x0;
    pvVar3 = pvVar4;
    if (((pvVar2 != (LPVOID)0xffffffffffffffff) && (pvVar3 = pvVar2, pvVar2 == (LPVOID)0x0)) &&
       (iVar1 = __vcrt_FlsSetValue(DAT_180022070,(LPVOID)0xffffffffffffffff), pvVar3 = pvVar4,
       iVar1 != 0)) {
      pvVar3 = _calloc_base(1,0x80);
      if ((pvVar3 == (LPVOID)0x0) || (iVar1 = __vcrt_FlsSetValue(DAT_180022070,pvVar3), iVar1 == 0))
      {
        __vcrt_FlsSetValue(DAT_180022070,(LPVOID)0x0);
        pvVar2 = pvVar3;
      }
      else {
        *(undefined4 *)((longlong)pvVar3 + 0x78) = 0xfffffffe;
        pvVar2 = pvVar4;
        pvVar4 = pvVar3;
      }
      thunk_FUN_18000b5c0(pvVar2);
      pvVar3 = pvVar4;
    }
    SetLastError(dwErrCode);
  }
  return pvVar3;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  __vcrt_initialize_ptd
// 
// Library: Visual Studio 2019 Release

uint __vcrt_initialize_ptd(void)

{
  uint uVar1;
  int iVar2;
  uint3 extraout_var;
  
  uVar1 = __vcrt_FlsAlloc(FUN_180007670);
  DAT_180022070 = uVar1;
  if (uVar1 != 0xffffffff) {
    iVar2 = __vcrt_FlsSetValue(uVar1,&DAT_180023140);
    if (iVar2 != 0) {
      _DAT_1800231b8 = 0xfffffffe;
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
    FUN_180007808();
    uVar1 = (uint)extraout_var << 8;
  }
  return uVar1 & 0xffffff00;
}



undefined1 FUN_180007808(void)

{
  if (DAT_180022070 != -1) {
    __vcrt_FlsFree(DAT_180022070);
    DAT_180022070 = -1;
  }
  return 1;
}



// Library Function - Single Match
//  __vcrt_initialize_locks
// 
// Library: Visual Studio 2017 Release

undefined8 __vcrt_initialize_locks(void)

{
  undefined8 uVar1;
  ulonglong uVar2;
  uint uVar3;
  
  uVar2 = 0;
  do {
    uVar1 = __vcrt_InitializeCriticalSectionEx
                      ((LPCRITICAL_SECTION)(&DAT_1800231c0 + uVar2 * 0x28),4000,0);
    if ((int)uVar1 == 0) {
      uVar2 = __vcrt_uninitialize_locks();
      return uVar2 & 0xffffffffffffff00;
    }
    DAT_1800231e8 = DAT_1800231e8 + 1;
    uVar3 = (int)uVar2 + 1;
    uVar2 = (ulonglong)uVar3;
  } while (uVar3 == 0);
  return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
}



// Library Function - Single Match
//  __vcrt_uninitialize_locks
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release

undefined8 __vcrt_uninitialize_locks(void)

{
  undefined8 in_RAX;
  undefined8 extraout_RAX;
  ulonglong uVar1;
  
  uVar1 = (ulonglong)DAT_1800231e8;
  while ((int)uVar1 != 0) {
    uVar1 = (ulonglong)((int)uVar1 - 1);
    DeleteCriticalSection((LPCRITICAL_SECTION)(&DAT_1800231c0 + uVar1 * 0x28));
    DAT_1800231e8 = DAT_1800231e8 - 1;
    in_RAX = extraout_RAX;
  }
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall

undefined4 FUN_1800078b0(undefined4 *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined4 *local_18;
  undefined8 local_10;
  
  local_18 = param_1;
  local_10 = param_3;
  lVar1 = __vcrt_getptd();
  (**(code **)(lVar1 + 0x10))(*param_1,&local_18);
  return 0;
}



longlong FUN_180007904(longlong param_1,int param_2)

{
  uint uVar1;
  longlong lVar2;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  do {
    if (uVar1 == 0) {
      return 0;
    }
    uVar1 = uVar1 - 1;
    lVar2 = __vcrt_getptd();
    lVar2 = (longlong)*(int *)(param_1 + 0x10) +
            *(longlong *)(lVar2 + 0x60) + (ulonglong)uVar1 * 0x14;
  } while ((param_2 <= *(int *)(lVar2 + 4)) || (*(int *)(lVar2 + 8) < param_2));
  return lVar2;
}



bool FUN_180007968(ulonglong *param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = FUN_18000820c(param_2,param_1);
  lVar2 = FUN_180007904(param_2,iVar1);
  return lVar2 != 0;
}



// Library Function - Single Match
//  public: static void __cdecl __FrameHandler3::FrameUnwindToEmptyState(unsigned __int64 *
// __ptr64,struct _xDISPATCHER_CONTEXT * __ptr64,struct _s_FuncInfo const * __ptr64)
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl
__FrameHandler3::FrameUnwindToEmptyState
          (__uint64 *param_1,_xDISPATCHER_CONTEXT *param_2,_s_FuncInfo *param_3)

{
  int iVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong local_res20;
  
  plVar2 = FUN_1800079f8((longlong *)param_1,(ulonglong *)param_2,(longlong)param_3,&local_res20);
  iVar1 = FUN_18000820c((longlong)param_3,(ulonglong *)param_2);
  lVar3 = FUN_180007904((longlong)param_3,iVar1);
  if (lVar3 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *(int *)(lVar3 + 4);
  }
  FUN_1800093b4(plVar2,(ulonglong *)param_2,(longlong)param_3,iVar1);
  return;
}



longlong * FUN_1800079f8(longlong *param_1,ulonglong *param_2,longlong param_3,longlong *param_4)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  int iVar4;
  PRUNTIME_FUNCTION p_Var5;
  uint uVar6;
  ulonglong uVar7;
  int *piVar8;
  uint uVar9;
  longlong lVar10;
  ulonglong local_res8;
  
  uVar9 = *(uint *)(param_3 + 0xc);
  iVar4 = FUN_18000820c(param_3,param_2);
  *param_4 = *param_1;
  do {
    do {
      if (uVar9 == 0) {
        return param_4;
      }
      uVar9 = uVar9 - 1;
      uVar3 = param_2[1];
      lVar1 = (longlong)*(int *)(param_3 + 0x10) + (ulonglong)uVar9 * 0x14;
    } while ((iVar4 <= *(int *)(lVar1 + 4 + uVar3)) || (*(int *)(lVar1 + 8 + uVar3) < iVar4));
    p_Var5 = RtlLookupFunctionEntry(*param_2,&local_res8,(PUNWIND_HISTORY_TABLE)0x0);
    uVar7 = 0;
    lVar10 = (longlong)*(int *)(lVar1 + 0x10 + uVar3) + local_res8;
    uVar2 = *(uint *)(lVar1 + 0xc + uVar3);
    if (uVar2 != 0) {
      piVar8 = (int *)(lVar10 + 0xc);
      do {
        if ((longlong)*piVar8 == (ulonglong)p_Var5->BeginAddress) goto code_r0x000180007aaf;
        uVar6 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar6;
        piVar8 = piVar8 + 5;
      } while (uVar6 < uVar2);
    }
  } while (uVar2 <= (uint)uVar7);
code_r0x000180007aaf:
  *param_4 = *(longlong *)((longlong)*(int *)(lVar10 + 0x10 + uVar7 * 0x14) + *param_1);
  return param_4;
}



undefined8 *
FUN_180007ae4(undefined8 *param_1,undefined8 param_2,int param_3,ulonglong *param_4,longlong param_5
             )

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar9;
  ulonglong uVar10;
  int iVar11;
  longlong lVar12;
  ulonglong uVar13;
  undefined4 uStack_3c;
  undefined4 uStack_2c;
  ulonglong uVar8;
  
  uVar3 = *(uint *)(param_5 + 0xc);
  iVar5 = FUN_18000820c(param_5,param_4);
  uVar8 = 0;
  if (uVar3 == 0) {
                    // WARNING: Subroutine does not return
    abort();
  }
  uVar4 = param_4[1];
  lVar12 = (longlong)*(int *)(param_5 + 0x10);
  iVar9 = -1;
  uVar13 = 0xffffffff;
  uVar7 = uVar3;
  while( true ) {
    uVar1 = uVar7 - 1;
    lVar2 = uVar4 + (ulonglong)uVar1 * 0x14;
    if ((*(int *)(lVar2 + 4 + lVar12) < iVar5) && (iVar5 <= *(int *)(lVar2 + 8 + lVar12))) break;
    uVar10 = uVar8;
    uVar7 = uVar1;
    if (uVar1 == 0) {
LAB_180007b6c:
      piVar6 = (int *)(uVar4 + lVar12);
      do {
        if ((((uVar10 == 0) ||
             ((*(int *)(uVar10 + 4) < *piVar6 && (piVar6[1] <= *(int *)(uVar10 + 8))))) &&
            (*piVar6 <= param_3)) && ((param_3 <= piVar6[1] && (uVar13 = uVar8, iVar9 == -1)))) {
          iVar9 = (int)uVar8;
        }
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar7;
        piVar6 = piVar6 + 5;
      } while (uVar7 < uVar3);
      iVar5 = 0;
      if (iVar9 != -1) {
        iVar5 = iVar9;
      }
      iVar11 = 0;
      if (iVar9 != -1) {
        iVar11 = (int)uVar13 + 1;
      }
      *param_1 = param_2;
      param_1[1] = CONCAT44(uStack_3c,iVar5);
      param_1[2] = param_2;
      param_1[3] = CONCAT44(uStack_2c,iVar11);
      return param_1;
    }
  }
  uVar10 = uVar4 + (ulonglong)(uVar7 - 1) * 0x14 + lVar12;
  goto LAB_180007b6c;
}



void FUN_180007c1c(undefined8 *param_1,ULONG_PTR param_2,ULONG_PTR param_3,ULONG_PTR param_4,
                  ULONG_PTR param_5,ULONG_PTR param_6,int param_7,undefined8 param_8,
                  undefined8 param_9,undefined8 *param_10,byte param_11)

{
  undefined1 auStackY_e8 [32];
  EXCEPTION_RECORD local_b8;
  ulonglong local_18;
  
  local_18 = DAT_180022000 ^ (ulonglong)auStackY_e8;
  local_b8.ExceptionCode = 0x80000029;
  local_b8.ExceptionFlags = 1;
  local_b8.ExceptionRecord = (_EXCEPTION_RECORD *)0x0;
  local_b8.ExceptionAddress = (PVOID)0x0;
  local_b8.NumberParameters = 0xf;
  local_b8._28_4_ = 0;
  local_b8.ExceptionInformation[9] = 0;
  local_b8.ExceptionInformation[10]._0_4_ = 0;
  local_b8.ExceptionInformation[10]._4_4_ = 0;
  local_b8.ExceptionInformation[0xb]._0_4_ = 0;
  local_b8.ExceptionInformation[0xb]._4_4_ = 0;
  local_b8.ExceptionInformation[0xc]._0_4_ = 0;
  local_b8.ExceptionInformation[0xc]._4_4_ = 0;
  local_b8.ExceptionInformation[0xd]._0_4_ = 0;
  local_b8.ExceptionInformation[0xd]._4_4_ = 0;
  local_b8.ExceptionInformation[0xe] = 0;
  local_b8.ExceptionInformation[0] = (ULONG_PTR)FUN_180009130;
  local_b8.ExceptionInformation[2] = param_5;
  local_b8.ExceptionInformation[3] = (ULONG_PTR)param_7;
  local_b8.ExceptionInformation[5] = param_6;
  local_b8.ExceptionInformation[7] = (ULONG_PTR)param_11;
  local_b8.ExceptionInformation[8] = 0x19930520;
  local_b8.ExceptionInformation[1] = param_4;
  local_b8.ExceptionInformation[4] = param_3;
  local_b8.ExceptionInformation[6] = param_2;
  RtlUnwindEx((PVOID)*param_1,(PVOID)*param_10,&local_b8,(PVOID)0x0,(PCONTEXT)param_10[5],
              (PUNWIND_HISTORY_TABLE)param_10[8]);
  FUN_180006070(local_18 ^ (ulonglong)auStackY_e8);
  return;
}



// Library Function - Single Match
//  _CreateFrameInfo
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

undefined8 * _CreateFrameInfo(undefined8 *param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  *param_1 = param_2;
  lVar1 = __vcrt_getptd();
  if (param_1 < *(undefined8 **)(lVar1 + 0x58)) {
    lVar1 = __vcrt_getptd();
    uVar2 = *(undefined8 *)(lVar1 + 0x58);
  }
  else {
    uVar2 = 0;
  }
  param_1[1] = uVar2;
  lVar1 = __vcrt_getptd();
  *(undefined8 **)(lVar1 + 0x58) = param_1;
  return param_1;
}



// Library Function - Single Match
//  _FindAndUnlinkFrame
// 
// Library: Visual Studio 2019 Release

void _FindAndUnlinkFrame(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  
  lVar2 = __vcrt_getptd();
  if (param_1 == *(longlong *)(lVar2 + 0x58)) {
    lVar2 = __vcrt_getptd();
    lVar2 = *(longlong *)(lVar2 + 0x58);
    while (lVar2 != 0) {
      lVar1 = *(longlong *)(lVar2 + 8);
      bVar3 = param_1 == lVar2;
      lVar2 = lVar1;
      if (bVar3) {
        lVar2 = __vcrt_getptd();
        *(longlong *)(lVar2 + 0x58) = lVar1;
        return;
      }
    }
  }
                    // WARNING: Subroutine does not return
  abort();
}



undefined8 FUN_180007db0(void)

{
  longlong lVar1;
  
  lVar1 = __vcrt_getptd();
  return *(undefined8 *)(lVar1 + 0x60);
}



undefined8 FUN_180007dc4(void)

{
  longlong lVar1;
  
  lVar1 = __vcrt_getptd();
  return *(undefined8 *)(lVar1 + 0x68);
}



void FUN_180007dd8(undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = __vcrt_getptd();
  *(undefined8 *)(lVar1 + 0x60) = param_1;
  return;
}



void FUN_180007df0(undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = __vcrt_getptd();
  *(undefined8 *)(lVar1 + 0x68) = param_1;
  return;
}



// Library Function - Single Match
//  __CxxFrameHandler3
// 
// Library: Visual Studio 2019 Release

void __CxxFrameHandler3(int *param_1,__uint64 param_2,ULONG_PTR param_3,
                       _xDISPATCHER_CONTEXT *param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  __uint64 local_res8;
  
  uVar1 = *(undefined8 *)(param_4 + 8);
  local_res8 = param_2;
  lVar2 = __vcrt_getptd();
  *(undefined8 *)(lVar2 + 0x60) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0xe);
  lVar2 = __vcrt_getptd();
  *(undefined8 *)(lVar2 + 0x68) = uVar1;
  lVar2 = __vcrt_getptd();
  thunk_FUN_180008e90(param_1,&local_res8,param_3,param_4,
                      (_s_FuncInfo *)
                      ((ulonglong)**(uint **)(param_4 + 0x38) + *(longlong *)(lVar2 + 0x60)),0,0,0);
  return;
}



FARPROC FUN_180007e90(uint param_1,LPCSTR param_2,uint *param_3,uint *param_4)

{
  longlong lVar1;
  wchar_t *lpLibFileName;
  DWORD DVar2;
  int iVar3;
  HMODULE hLibModule;
  FARPROC pFVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar6 = (ulonglong)param_1;
  pFVar4 = *(FARPROC *)(&DAT_180023208 + uVar6 * 8);
  if (pFVar4 != (FARPROC)0xffffffffffffffff) {
    if (pFVar4 != (FARPROC)0x0) {
      return pFVar4;
    }
    if (param_3 != param_4) {
      do {
        uVar5 = (ulonglong)*param_3;
        hLibModule = *(HMODULE *)(&DAT_1800231f0 + uVar5 * 8);
        if (hLibModule == (HMODULE)0x0) {
          lpLibFileName = (wchar_t *)(&PTR_u_api_ms_win_core_fibers_l1_1_1_1800155f8)[uVar5];
          hLibModule = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,0x800);
          if ((hLibModule != (HMODULE)0x0) ||
             (((DVar2 = GetLastError(), DVar2 == 0x57 &&
               (iVar3 = wcsncmp(lpLibFileName,L"api-ms-",7), iVar3 != 0)) &&
              (hLibModule = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,0), hLibModule != (HMODULE)0x0)
              ))) {
            LOCK();
            lVar1 = *(longlong *)(&DAT_1800231f0 + uVar5 * 8);
            *(HMODULE *)(&DAT_1800231f0 + uVar5 * 8) = hLibModule;
            UNLOCK();
            if (lVar1 != 0) {
              FreeLibrary(hLibModule);
            }
            goto LAB_180007fc1;
          }
          LOCK();
          *(undefined8 *)(&DAT_1800231f0 + uVar5 * 8) = 0xffffffffffffffff;
          UNLOCK();
        }
        else if (hLibModule != (HMODULE)0xffffffffffffffff) {
LAB_180007fc1:
          pFVar4 = GetProcAddress(hLibModule,param_2);
          if (pFVar4 != (FARPROC)0x0) {
            LOCK();
            *(FARPROC *)(&DAT_180023208 + uVar6 * 8) = pFVar4;
            UNLOCK();
            return pFVar4;
          }
          break;
        }
        param_3 = param_3 + 1;
      } while (param_3 != param_4);
    }
    LOCK();
    *(undefined8 *)(&DAT_180023208 + uVar6 * 8) = 0xffffffffffffffff;
    UNLOCK();
  }
  return (FARPROC)0x0;
}



// Library Function - Single Match
//  __vcrt_FlsAlloc
// 
// Library: Visual Studio 2019 Release

void __vcrt_FlsAlloc(undefined8 param_1)

{
  FARPROC UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = FUN_180007e90(0,"FlsAlloc",(uint *)&DAT_1800156b8,(uint *)"FlsAlloc");
  if (UNRECOVERED_JUMPTABLE == (FARPROC)0x0) {
                    // WARNING: Could not recover jumptable at 0x00018000801e. Too many branches
                    // WARNING: Treating indirect jump as call
    TlsAlloc();
    return;
  }
                    // WARNING: Could not recover jumptable at 0x000180011fe0. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)(param_1);
  return;
}



// Library Function - Single Match
//  __vcrt_FlsFree
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void __vcrt_FlsFree(undefined4 param_1)

{
  FARPROC UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = FUN_180007e90(1,"FlsFree",(uint *)&DAT_1800156d0,(uint *)"FlsFree");
  if (UNRECOVERED_JUMPTABLE == (FARPROC)0x0) {
                    // WARNING: Could not recover jumptable at 0x000180008067. Too many branches
                    // WARNING: Treating indirect jump as call
    TlsFree(param_1);
    return;
  }
                    // WARNING: Could not recover jumptable at 0x000180011fe0. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// Library Function - Single Match
//  __vcrt_FlsGetValue
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void __vcrt_FlsGetValue(undefined4 param_1)

{
  FARPROC UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE =
       FUN_180007e90(2,"FlsGetValue",(uint *)&DAT_1800156e0,(uint *)"FlsGetValue");
  if (UNRECOVERED_JUMPTABLE == (FARPROC)0x0) {
                    // WARNING: Could not recover jumptable at 0x0001800080af. Too many branches
                    // WARNING: Treating indirect jump as call
    TlsGetValue(param_1);
    return;
  }
                    // WARNING: Could not recover jumptable at 0x000180011fe0. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall
// WARNING: Exceeded maximum restarts with more pending
// Library Function - Single Match
//  __vcrt_FlsSetValue
// 
// Library: Visual Studio 2019 Release

void __vcrt_FlsSetValue(DWORD param_1,LPVOID param_2)

{
  FARPROC pFVar1;
  
  pFVar1 = FUN_180007e90(3,"FlsSetValue",(uint *)&DAT_1800156f8,(uint *)"FlsSetValue");
  if (pFVar1 == (FARPROC)0x0) {
    TlsSetValue(param_1,param_2);
  }
  else {
    (*pFVar1)();
  }
  return;
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall
// WARNING: Exceeded maximum restarts with more pending
// Library Function - Single Match
//  __vcrt_InitializeCriticalSectionEx
// 
// Library: Visual Studio 2017 Release

void __vcrt_InitializeCriticalSectionEx(LPCRITICAL_SECTION param_1,DWORD param_2,undefined4 param_3)

{
  FARPROC pFVar1;
  
  pFVar1 = FUN_180007e90(4,"InitializeCriticalSectionEx",(uint *)&DAT_180015710,
                         (uint *)"InitializeCriticalSectionEx");
  if (pFVar1 == (FARPROC)0x0) {
    InitializeCriticalSectionAndSpinCount(param_1,param_2);
  }
  else {
    (*pFVar1)(param_1,param_2,param_3);
  }
  return;
}



void FUN_180008170(longlong *param_1,ulonglong *param_2,longlong param_3)

{
  if (*(int *)((longlong)*(int *)(param_3 + 0x1c) + *param_1) == -2) {
    FUN_180008214(param_3,(longlong)param_2,*param_2);
  }
  return;
}



// Library Function - Multiple Matches With Same Base Name
//  public: static int __cdecl __FrameHandler3::GetUnwindTryBlock(unsigned __int64 * __ptr64,struct
// _xDISPATCHER_CONTEXT * __ptr64,struct _s_FuncInfo const * __ptr64)
//  int __cdecl __GetUnwindTryBlock(unsigned __int64 * __ptr64,struct _xDISPATCHER_CONTEXT *
// __ptr64,struct _s_FuncInfo const * __ptr64)
// 
// Library: Visual Studio

undefined4 GetUnwindTryBlock(longlong *param_1,ulonglong *param_2,longlong param_3)

{
  longlong *plVar1;
  longlong local_res18 [2];
  
  plVar1 = FUN_1800079f8(param_1,param_2,param_3,local_res18);
  return *(undefined4 *)((longlong)*(int *)(param_3 + 0x1c) + 4 + *plVar1);
}



void FUN_1800081c4(longlong *param_1,longlong param_2,undefined4 param_3)

{
  *(undefined4 *)((longlong)*(int *)(param_2 + 0x1c) + *param_1) = param_3;
  return;
}



// Library Function - Multiple Matches With Same Base Name
//  public: static void __cdecl __FrameHandler3::SetUnwindTryBlock(unsigned __int64 * __ptr64,struct
// _xDISPATCHER_CONTEXT * __ptr64,struct _s_FuncInfo const * __ptr64,int)
//  void __cdecl __SetUnwindTryBlock(unsigned __int64 * __ptr64,struct _xDISPATCHER_CONTEXT *
// __ptr64,struct _s_FuncInfo const * __ptr64,int)
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void SetUnwindTryBlock(longlong *param_1,ulonglong *param_2,longlong param_3,int param_4)

{
  longlong *plVar1;
  longlong local_res18 [2];
  
  plVar1 = FUN_1800079f8(param_1,param_2,param_3,local_res18);
  if (*(int *)((longlong)*(int *)(param_3 + 0x1c) + 4 + *plVar1) < param_4) {
    *(int *)((longlong)*(int *)(param_3 + 0x1c) + 4 + *plVar1) = param_4;
  }
  return;
}



void FUN_18000820c(longlong param_1,ulonglong *param_2)

{
  FUN_180008214(param_1,(longlong)param_2,*param_2);
  return;
}



undefined4 FUN_180008214(longlong param_1,longlong param_2,ulonglong param_3)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  if (param_1 != 0) {
    lVar4 = (longlong)*(int *)(param_1 + 0x18);
    lVar1 = *(longlong *)(param_2 + 8);
    if (lVar1 + lVar4 != 0) {
      uVar3 = 0;
      if (*(uint *)(param_1 + 0x14) != 0) {
        do {
          if (param_3 < (ulonglong)(*(int *)(lVar4 + uVar3 * 8 + lVar1) + lVar1)) break;
          uVar2 = (int)uVar3 + 1;
          uVar3 = (ulonglong)uVar2;
        } while (uVar2 < *(uint *)(param_1 + 0x14));
        if ((int)uVar3 != 0) {
          return *(undefined4 *)(lVar1 + (ulonglong)((int)uVar3 - 1) * 8 + 4 + lVar4);
        }
      }
      return 0xffffffff;
    }
  }
                    // WARNING: Subroutine does not return
  abort();
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall

char FUN_18000827c(longlong param_1,undefined1 (*param_2) [32],byte *param_3,byte *param_4)

{
  int iVar1;
  longlong lVar2;
  undefined1 (*pauVar3) [32];
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar5 = 0;
  uVar6 = 0;
  iVar1 = *(int *)(param_3 + 4);
  uVar4 = uVar5;
  if (iVar1 != 0) {
    lVar2 = FUN_180007db0();
    uVar4 = iVar1 + lVar2;
  }
  if (uVar4 == 0) {
    return '\0';
  }
  iVar1 = *(int *)(param_3 + 4);
  uVar4 = uVar5;
  if (iVar1 != 0) {
    lVar2 = FUN_180007db0();
    uVar4 = iVar1 + lVar2;
  }
  if (*(char *)(uVar4 + 0x10) == '\0') {
    return '\0';
  }
  if ((*(int *)(param_3 + 8) == 0) && (-1 < *(int *)param_3)) {
    return '\0';
  }
  if (-1 < *(int *)param_3) {
    param_2 = (undefined1 (*) [32])((longlong)*(int *)(param_3 + 8) + *(longlong *)*param_2);
  }
  if ((((*param_3 & 0x80) == 0) || ((*param_4 & 0x10) == 0)) || (DAT_180023138 == 0)) {
    if ((*param_3 & 8) == 0) {
      if ((*param_4 & 1) == 0) {
        iVar1 = *(int *)(param_4 + 0x18);
        uVar4 = uVar5;
        if (iVar1 != 0) {
          lVar2 = FUN_180007dc4();
          uVar4 = iVar1 + lVar2;
        }
        if (uVar4 != 0) {
          if ((*(longlong *)(param_1 + 0x28) != 0) && (param_2 != (undefined1 (*) [32])0x0)) {
            iVar1 = *(int *)(param_4 + 0x18);
            if (iVar1 != 0) {
              lVar2 = FUN_180007dc4();
              uVar5 = iVar1 + lVar2;
            }
            if (uVar5 != 0) {
              uVar6 = (ulonglong)(((*param_4 & 4) != 0) + 1);
              goto LAB_18000842e;
            }
          }
                    // WARNING: Subroutine does not return
          abort();
        }
        if ((*(longlong *)(param_1 + 0x28) == 0) || (param_2 == (undefined1 (*) [32])0x0)) {
                    // WARNING: Subroutine does not return
          abort();
        }
        iVar1 = *(int *)(param_4 + 0x14);
        pauVar3 = (undefined1 (*) [32])
                  FUN_1800073d8(*(longlong *)(param_1 + 0x28),(int *)(param_4 + 8));
        FUN_180012060(param_2,pauVar3,(longlong)iVar1);
        goto LAB_18000842e;
      }
      if ((*(undefined1 (**) [32])(param_1 + 0x28) == (undefined1 (*) [32])0x0) ||
         (param_2 == (undefined1 (*) [32])0x0)) {
                    // WARNING: Subroutine does not return
        abort();
      }
      FUN_180012060(param_2,*(undefined1 (**) [32])(param_1 + 0x28),
                    (longlong)*(int *)(param_4 + 0x14));
      uVar6 = uVar5;
      if ((*(int *)(param_4 + 0x14) != 8) || (*(longlong *)*param_2 == 0)) goto LAB_18000842e;
      lVar2 = *(longlong *)*param_2;
    }
    else {
      lVar2 = *(longlong *)(param_1 + 0x28);
      if ((lVar2 == 0) || (param_2 == (undefined1 (*) [32])0x0)) {
                    // WARNING: Subroutine does not return
        abort();
      }
      *(longlong *)*param_2 = lVar2;
    }
  }
  else {
    lVar2 = (*(code *)DAT_180023138)();
    if ((lVar2 == 0) || (param_2 == (undefined1 (*) [32])0x0)) {
                    // WARNING: Subroutine does not return
      abort();
    }
    *(longlong *)*param_2 = lVar2;
  }
  lVar2 = FUN_1800073d8(lVar2,(int *)(param_4 + 8));
  *(longlong *)*param_2 = lVar2;
  uVar6 = uVar5;
LAB_18000842e:
  return (char)uVar6;
}



void FUN_180008470(longlong param_1,undefined1 (*param_2) [32],byte *param_3,byte *param_4)

{
  char cVar1;
  int iVar2;
  undefined7 extraout_var;
  longlong lVar3;
  longlong lVar4;
  undefined *UNRECOVERED_JUMPTABLE;
  undefined1 (*pauVar5) [32];
  
  UNRECOVERED_JUMPTABLE = (undefined *)0x0;
  pauVar5 = param_2;
  if (-1 < *(int *)param_3) {
    pauVar5 = (undefined1 (*) [32])((longlong)*(int *)(param_3 + 8) + *(longlong *)*param_2);
  }
  cVar1 = FUN_18000827c(param_1,param_2,param_3,param_4);
  iVar2 = (int)CONCAT71(extraout_var,cVar1);
  if (iVar2 == 1) {
    lVar3 = FUN_1800073d8(*(longlong *)(param_1 + 0x28),(int *)(param_4 + 8));
    iVar2 = *(int *)(param_4 + 0x18);
    if (iVar2 != 0) {
      lVar4 = FUN_180007dc4();
      UNRECOVERED_JUMPTABLE = (undefined *)(lVar4 + iVar2);
    }
    FUN_18000974c(pauVar5,UNRECOVERED_JUMPTABLE,lVar3);
  }
  else if (iVar2 == 2) {
    lVar3 = FUN_1800073d8(*(longlong *)(param_1 + 0x28),(int *)(param_4 + 8));
    iVar2 = *(int *)(param_4 + 0x18);
    if (iVar2 != 0) {
      lVar4 = FUN_180007dc4();
      UNRECOVERED_JUMPTABLE = (undefined *)(lVar4 + iVar2);
    }
    FUN_180009758(pauVar5,UNRECOVERED_JUMPTABLE,lVar3,1);
  }
  return;
}



void FUN_180008530(ULONG_PTR param_1,longlong *param_2,ULONG_PTR param_3,ulonglong *param_4,
                  ULONG_PTR param_5,byte *param_6,byte *param_7,int *param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 (*pauVar4) [32];
  longlong lVar5;
  longlong local_res10;
  ULONG_PTR local_res18;
  byte in_stack_00000060;
  undefined4 in_stack_ffffffffffffffa4;
  
  local_res18 = param_3;
  pauVar4 = (undefined1 (*) [32])FUN_1800079f8(param_2,param_4,param_5,&local_res10);
  if (param_7 != (byte *)0x0) {
    FUN_180008470(param_1,pauVar4,param_6,param_7);
  }
  iVar1 = *(int *)(param_6 + 0xc);
  iVar2 = param_8[2];
  iVar3 = *param_8;
  lVar5 = FUN_180007db0();
  FUN_180007c1c(param_2,param_1,local_res18,(ULONG_PTR)pauVar4,lVar5 + iVar1,param_5,iVar3,
                CONCAT44(in_stack_ffffffffffffffa4,iVar2),param_6,param_4,in_stack_00000060);
  return;
}



void FUN_180008608(int *param_1,longlong *param_2,ULONG_PTR param_3,ulonglong *param_4,uint *param_5
                  ,byte param_6,undefined8 param_7,longlong param_8)

{
  undefined8 *puVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  longlong *plVar11;
  int *piVar12;
  uint uVar13;
  ulonglong uVar14;
  int iVar15;
  undefined1 auStackY_168 [32];
  int *in_stack_fffffffffffffed0;
  undefined4 uVar16;
  ULONG_PTR local_100;
  longlong local_e0;
  uint local_d8;
  ulonglong local_d0;
  undefined8 local_c8;
  int iStack_c0;
  uint uStack_bc;
  int local_b8;
  uint *local_b0;
  ulonglong local_a8;
  longlong *local_a0;
  undefined8 uStack_98;
  longlong *local_90;
  undefined8 uStack_88;
  uint local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  ulonglong local_58;
  
  local_58 = DAT_180022000 ^ (ulonglong)auStackY_168;
  local_e0 = param_8;
  iVar6 = FUN_180009540(param_2,param_4,(longlong)param_5);
  if ((-2 < iVar6) && (iVar6 < (int)param_5[1])) {
    local_100 = param_3;
    if (((*param_1 == -0x1f928c9d) && (param_1[6] == 4)) &&
       (((param_1[8] == 0x19930520 || (param_1[8] + 0xe66cfadfU < 2)) &&
        (*(longlong *)(param_1 + 0xc) == 0)))) {
      lVar8 = __vcrt_getptd();
      if (*(longlong *)(lVar8 + 0x20) == 0) goto LAB_180008a9c;
      lVar8 = __vcrt_getptd();
      param_1 = *(int **)(lVar8 + 0x20);
      lVar8 = __vcrt_getptd();
      local_100 = *(ULONG_PTR *)(lVar8 + 0x28);
      FUN_180007df0(*(undefined8 *)(param_1 + 0xe));
      if ((param_1 == (int *)0x0) ||
         ((((*param_1 == -0x1f928c9d && (param_1[6] == 4)) &&
           ((param_1[8] == 0x19930520 || (param_1[8] + 0xe66cfadfU < 2)))) &&
          (*(longlong *)(param_1 + 0xc) == 0)))) goto LAB_180008b03;
      lVar8 = __vcrt_getptd();
      if (*(longlong *)(lVar8 + 0x38) != 0) {
        lVar8 = __vcrt_getptd();
        piVar12 = *(int **)(lVar8 + 0x38);
        lVar8 = __vcrt_getptd();
        *(undefined8 *)(lVar8 + 0x38) = 0;
        cVar4 = FUN_1800095dc((longlong)param_1,piVar12);
        if (cVar4 == '\0') {
          uVar9 = FUN_1800096c4(piVar12);
          if ((char)uVar9 != '\0') {
            FUN_180007330(param_1);
            FUN_180009108(&local_c8);
            FUN_18000751c(&local_c8,&DAT_180020bc0);
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          FUN_18000acec();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
    }
    uVar16 = (undefined4)((ulonglong)in_stack_fffffffffffffed0 >> 0x20);
    local_a8 = param_4[1];
    local_b0 = param_5;
    if (((*param_1 == -0x1f928c9d) && (param_1[6] == 4)) &&
       ((param_1[8] == 0x19930520 || (param_1[8] + 0xe66cfadfU < 2)))) {
      if (param_5[3] != 0) {
        FUN_180007ae4(&local_90,&local_b0,iVar6,param_4,(longlong)param_5);
        uVar16 = (undefined4)((ulonglong)in_stack_fffffffffffffed0 >> 0x20);
        uVar7 = (uint)uStack_88;
        local_a0 = local_90;
        uStack_98 = uStack_88;
        if (uVar7 < local_78) {
          do {
            lVar8 = (longlong)*(int *)(*local_a0 + 0x10) + (ulonglong)uVar7 * 0x14;
            piVar12 = (int *)(lVar8 + local_90[1]);
            local_c8._0_4_ = *piVar12;
            local_c8._4_4_ = piVar12[1];
            iStack_c0 = piVar12[2];
            uStack_bc = piVar12[3];
            local_b8 = *(int *)(lVar8 + 0x10 + local_90[1]);
            if (((int)local_c8 <= iVar6) && (iVar6 <= local_c8._4_4_)) {
              uVar9 = (longlong)local_b8 + param_4[1];
              uVar14 = 0;
              local_d0 = (ulonglong)uStack_bc;
              if (uStack_bc != 0) {
                do {
                  puVar1 = (undefined8 *)(uVar9 + uVar14 * 0x14);
                  local_70 = *puVar1;
                  uStack_68 = puVar1[1];
                  local_60 = *(undefined4 *)(uVar9 + 0x10 + uVar14 * 0x14);
                  iVar15 = *(int *)(*(longlong *)(param_1 + 0xc) + 0xc);
                  lVar8 = FUN_180007dc4();
                  piVar12 = (int *)(lVar8 + 4 + (longlong)iVar15);
                  iVar15 = *(int *)(*(longlong *)(param_1 + 0xc) + 0xc);
                  lVar8 = FUN_180007dc4();
                  uVar9 = local_d0;
                  for (iVar15 = *(int *)(lVar8 + iVar15); local_d0 = uVar9, 0 < iVar15;
                      iVar15 = iVar15 + -1) {
                    iVar2 = *piVar12;
                    lVar8 = FUN_180007dc4();
                    uVar10 = FUN_180008d70((byte *)&local_70,(byte *)(iVar2 + lVar8),
                                           *(byte **)(param_1 + 0xc));
                    if ((int)uVar10 != 0) {
                      in_stack_fffffffffffffed0 = (int *)&local_c8;
                      FUN_180008530((ULONG_PTR)param_1,param_2,local_100,param_4,(ULONG_PTR)param_5,
                                    (byte *)&local_70,(byte *)(iVar2 + lVar8),
                                    in_stack_fffffffffffffed0);
                      goto LAB_180008973;
                    }
                    piVar12 = piVar12 + 1;
                    uVar9 = local_d0;
                  }
                  uVar13 = (int)uVar14 + 1;
                  uVar14 = (ulonglong)uVar13;
                } while (uVar13 != local_d8);
              }
            }
LAB_180008973:
            uVar16 = (undefined4)((ulonglong)in_stack_fffffffffffffed0 >> 0x20);
            uVar7 = uVar7 + 1;
          } while (uVar7 < local_78);
        }
      }
      if ((0x19930520 < (*param_5 & 0x1fffffff)) &&
         (((uVar7 = param_5[8], uVar7 != 0 && (lVar8 = FUN_180007db0(), lVar8 + (int)uVar7 != 0)) ||
          (((param_5[9] & 4) != 0 && (bVar5 = FUN_180007968(param_4,(longlong)param_5), !bVar5))))))
      {
        if ((param_5[9] & 4) != 0) {
          lVar8 = __vcrt_getptd();
          *(int **)(lVar8 + 0x20) = param_1;
          lVar8 = __vcrt_getptd();
          *(ULONG_PTR *)(lVar8 + 0x28) = local_100;
          FUN_18000acec();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        uVar7 = param_5[8];
        if (uVar7 == 0) {
          piVar12 = (int *)0x0;
        }
        else {
          lVar8 = FUN_180007db0();
          piVar12 = (int *)((int)uVar7 + lVar8);
        }
        cVar4 = FUN_1800095dc((longlong)param_1,piVar12);
        if (cVar4 == '\0') {
          plVar11 = FUN_1800079f8(param_2,param_4,(longlong)param_5,&local_e0);
          FUN_180007c1c(param_2,(ULONG_PTR)param_1,local_100,(ULONG_PTR)plVar11,0,(ULONG_PTR)param_5
                        ,-1,CONCAT44(uVar16,0xffffffff),0,param_4,param_6);
        }
      }
    }
    else if (param_5[3] != 0) {
      if (param_6 != 0) goto LAB_180008b03;
      FUN_180008b0c(param_1,param_2,local_100,param_4,(ULONG_PTR)param_5,iVar6);
    }
    lVar8 = __vcrt_getptd();
    if (*(longlong *)(lVar8 + 0x38) == 0) {
LAB_180008a9c:
      FUN_180006070(local_58 ^ (ulonglong)auStackY_168);
      return;
    }
  }
LAB_180008b03:
                    // WARNING: Subroutine does not return
  abort();
}



void FUN_180008b0c(int *param_1,longlong *param_2,ULONG_PTR param_3,ulonglong *param_4,
                  ULONG_PTR param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  PVOID pvVar4;
  byte *pbVar5;
  ULONG_PTR local_98;
  ulonglong local_90;
  longlong *local_88;
  undefined8 uStack_80;
  undefined1 local_78 [16];
  int local_68;
  longlong *local_60;
  undefined8 uStack_58;
  uint local_48;
  
  if (*param_1 != -0x7ffffffd) {
    lVar3 = __vcrt_getptd();
    if (*(longlong *)(lVar3 + 0x10) != 0) {
      pvVar4 = EncodePointer((PVOID)0x0);
      lVar3 = __vcrt_getptd();
      if ((((*(PVOID *)(lVar3 + 0x10) != pvVar4) && (*param_1 != -0x1fbcb0b3)) &&
          (*param_1 != -0x1fbcbcae)) && (iVar1 = FUN_1800078b0(param_1,param_2,param_3), iVar1 != 0)
         ) {
        return;
      }
    }
    local_90 = param_4[1];
    local_98 = param_5;
    if (*(int *)(param_5 + 0xc) == 0) {
                    // WARNING: Subroutine does not return
      abort();
    }
    FUN_180007ae4(&local_60,&local_98,param_6,param_4,param_5);
    uVar2 = (uint)uStack_58;
    local_88 = local_60;
    uStack_80 = uStack_58;
    if (uVar2 < local_48) {
      do {
        lVar3 = (longlong)*(int *)(*local_88 + 0x10) + (ulonglong)uVar2 * 0x14;
        local_78 = *(undefined1 (*) [16])(lVar3 + local_60[1]);
        local_68 = *(int *)(lVar3 + 0x10 + local_60[1]);
        if ((local_78._0_4_ <= param_6) && (param_6 <= local_78._4_4_)) {
          pbVar5 = (byte *)((param_4[1] - 0x14) +
                           (longlong)local_68 + (local_78._8_8_ >> 0x20) * 0x14);
          iVar1 = *(int *)(pbVar5 + 4);
          if ((iVar1 != 0) && (lVar3 = FUN_180007db0(), lVar3 + iVar1 != 0)) {
            iVar1 = *(int *)(pbVar5 + 4);
            if (iVar1 == 0) {
              lVar3 = 0;
            }
            else {
              lVar3 = FUN_180007db0();
              lVar3 = lVar3 + iVar1;
            }
            if (*(char *)(lVar3 + 0x10) != '\0') goto LAB_180008d35;
          }
          if ((*pbVar5 & 0x40) == 0) {
            FUN_180008530((ULONG_PTR)param_1,param_2,param_3,param_4,param_5,pbVar5,(byte *)0x0,
                          (int *)local_78);
          }
        }
LAB_180008d35:
        uVar2 = uVar2 + 1;
      } while (uVar2 < local_48);
    }
  }
  return;
}



undefined8 FUN_180008d70(byte *param_1,byte *param_2,byte *param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  lVar4 = 0;
  if ((iVar1 != 0) && (lVar2 = FUN_180007db0(), lVar2 + iVar1 != 0)) {
    iVar1 = *(int *)(param_1 + 4);
    lVar2 = lVar4;
    if (iVar1 != 0) {
      lVar2 = FUN_180007db0();
      lVar2 = iVar1 + lVar2;
    }
    if ((*(char *)(lVar2 + 0x10) != '\0') && (((*param_1 & 0x80) == 0 || ((*param_2 & 0x10) == 0))))
    {
      iVar1 = *(int *)(param_1 + 4);
      lVar2 = lVar4;
      if (iVar1 != 0) {
        lVar2 = FUN_180007db0();
        lVar2 = lVar2 + iVar1;
      }
      lVar3 = FUN_180007dc4();
      if (lVar2 != *(int *)(param_2 + 4) + lVar3) {
        iVar1 = *(int *)(param_1 + 4);
        if (iVar1 != 0) {
          lVar4 = FUN_180007db0();
          lVar4 = iVar1 + lVar4;
        }
        iVar1 = *(int *)(param_2 + 4);
        lVar2 = FUN_180007dc4();
        iVar1 = strcmp((char *)(lVar4 + 0x10),(char *)((longlong)iVar1 + 0x10 + lVar2));
        if (iVar1 != 0) {
          return 0;
        }
      }
      if (((*param_2 & 2) != 0) && ((*param_1 & 8) == 0)) {
        return 0;
      }
      if (((*param_3 & 1) != 0) && ((*param_1 & 1) == 0)) {
        return 0;
      }
      if (((*param_3 & 4) != 0) && ((*param_1 & 4) == 0)) {
        return 0;
      }
      if (((*param_3 & 2) != 0) && ((*param_1 & 2) == 0)) {
        return 0;
      }
      return 1;
    }
  }
  return 1;
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall

undefined8
FUN_180008e90(int *param_1,__uint64 *param_2,ULONG_PTR param_3,_xDISPATCHER_CONTEXT *param_4,
             _s_FuncInfo *param_5,int param_6,longlong param_7,byte param_8)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  code *pcVar4;
  bool bVar5;
  undefined8 in_stack_ffffffffffffffc8;
  undefined4 uVar6;
  undefined8 in_stack_ffffffffffffffd0;
  undefined4 uVar7;
  
  uVar6 = (undefined4)((ulonglong)in_stack_ffffffffffffffc8 >> 0x20);
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffffd0 >> 0x20);
  __except_validate_context_record(param_3);
  lVar2 = __vcrt_getptd();
  if ((*(int *)(lVar2 + 0x40) == 0) && (*param_1 != -0x1f928c9d)) {
    if (*param_1 == -0x7fffffd7) {
      if (param_1[6] == 0xf) {
        bVar5 = *(longlong *)(param_1 + 0x18) == 0x19930520;
        goto LAB_180008efe;
      }
    }
    else {
      bVar5 = *param_1 == -0x7fffffda;
LAB_180008efe:
      if (bVar5) goto LAB_180008f15;
    }
    if ((0x19930521 < (param_5->magicNumber_and_bbtFlags & 0x1fffffff)) &&
       ((param_5->EHFlags & 1) != 0)) {
      return 1;
    }
  }
LAB_180008f15:
  if ((*(byte *)(param_1 + 1) & 0x66) == 0) {
    if ((param_5->nTryBlocks == 0) &&
       ((((param_5->magicNumber_and_bbtFlags & 0x1fffffff) < 0x19930521 ||
         (iVar1 = param_5->dispESTypeList, iVar1 == 0)) ||
        (lVar2 = FUN_180007db0(), lVar2 + iVar1 == 0)))) {
      if ((param_5->magicNumber_and_bbtFlags & 0x1fffffff) < 0x19930522) {
        return 1;
      }
      if ((param_5->EHFlags & 4) == 0) {
        return 1;
      }
    }
    if (((*param_1 == -0x1f928c9d) && (2 < (uint)param_1[6])) &&
       ((0x19930522 < (uint)param_1[8] &&
        (iVar1 = *(int *)(*(longlong *)(param_1 + 0xc) + 8), iVar1 != 0)))) {
      lVar2 = FUN_180007dc4();
      pcVar4 = (code *)(lVar2 + iVar1);
      if (pcVar4 != (code *)0x0) {
        uVar3 = (*pcVar4)(param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                          CONCAT44(uVar7,(uint)param_8));
        return uVar3;
      }
    }
    FUN_180008608(param_1,(longlong *)param_2,param_3,(ulonglong *)param_4,
                  &param_5->magicNumber_and_bbtFlags,param_8,CONCAT44(uVar6,param_6),param_7);
    return 1;
  }
  if (param_5->maxState == 0) {
    return 1;
  }
  if (param_6 != 0) {
    return 1;
  }
  if ((*(byte *)(param_1 + 1) & 0x20) == 0) {
LAB_180008fa1:
    __FrameHandler3::FrameUnwindToEmptyState(param_2,param_4,param_5);
  }
  else {
    if (*param_1 == -0x7fffffda) {
      iVar1 = FUN_180008214((longlong)param_5,(longlong)param_4,*(ulonglong *)(param_4 + 0x20));
      if ((iVar1 < -1) || (param_5->maxState <= iVar1)) {
LAB_1800090bd:
                    // WARNING: Subroutine does not return
        abort();
      }
    }
    else {
      if (*param_1 != -0x7fffffd7) goto LAB_180008fa1;
      iVar1 = param_1[0xe];
      if ((iVar1 < -1) || (param_5->maxState <= iVar1)) goto LAB_1800090bd;
      param_2 = *(__uint64 **)(param_1 + 10);
    }
    FUN_1800093b4((longlong *)param_2,(ulonglong *)param_4,(longlong)param_5,iVar1);
  }
  return 1;
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall

undefined8
thunk_FUN_180008e90(int *param_1,__uint64 *param_2,ULONG_PTR param_3,_xDISPATCHER_CONTEXT *param_4,
                   _s_FuncInfo *param_5,int param_6,longlong param_7,byte param_8)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  code *pcVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined8 in_stack_ffffffffffffffc8;
  undefined4 uVar7;
  undefined8 in_stack_ffffffffffffffd0;
  
  uVar6 = (undefined4)((ulonglong)in_stack_ffffffffffffffc8 >> 0x20);
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffffd0 >> 0x20);
  __except_validate_context_record(param_3);
  lVar2 = __vcrt_getptd();
  if ((*(int *)(lVar2 + 0x40) == 0) && (*param_1 != -0x1f928c9d)) {
    if (*param_1 == -0x7fffffd7) {
      if (param_1[6] == 0xf) {
        bVar5 = *(longlong *)(param_1 + 0x18) == 0x19930520;
        goto LAB_180008efe;
      }
    }
    else {
      bVar5 = *param_1 == -0x7fffffda;
LAB_180008efe:
      if (bVar5) goto LAB_180008f15;
    }
    if ((0x19930521 < (param_5->magicNumber_and_bbtFlags & 0x1fffffff)) &&
       ((param_5->EHFlags & 1) != 0)) {
      return 1;
    }
  }
LAB_180008f15:
  if ((*(byte *)(param_1 + 1) & 0x66) == 0) {
    if ((param_5->nTryBlocks == 0) &&
       ((((param_5->magicNumber_and_bbtFlags & 0x1fffffff) < 0x19930521 ||
         (iVar1 = param_5->dispESTypeList, iVar1 == 0)) ||
        (lVar2 = FUN_180007db0(), lVar2 + iVar1 == 0)))) {
      if ((param_5->magicNumber_and_bbtFlags & 0x1fffffff) < 0x19930522) {
        return 1;
      }
      if ((param_5->EHFlags & 4) == 0) {
        return 1;
      }
    }
    if (((*param_1 == -0x1f928c9d) && (2 < (uint)param_1[6])) &&
       ((0x19930522 < (uint)param_1[8] &&
        (iVar1 = *(int *)(*(longlong *)(param_1 + 0xc) + 8), iVar1 != 0)))) {
      lVar2 = FUN_180007dc4();
      pcVar4 = (code *)(lVar2 + iVar1);
      if (pcVar4 != (code *)0x0) {
        uVar3 = (*pcVar4)(param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                          CONCAT44(uVar7,(uint)param_8));
        return uVar3;
      }
    }
    FUN_180008608(param_1,(longlong *)param_2,param_3,(ulonglong *)param_4,
                  &param_5->magicNumber_and_bbtFlags,param_8,CONCAT44(uVar6,param_6),param_7);
    return 1;
  }
  if (param_5->maxState == 0) {
    return 1;
  }
  if (param_6 != 0) {
    return 1;
  }
  if ((*(byte *)(param_1 + 1) & 0x20) == 0) {
LAB_180008fa1:
    __FrameHandler3::FrameUnwindToEmptyState(param_2,param_4,param_5);
  }
  else {
    if (*param_1 == -0x7fffffda) {
      iVar1 = FUN_180008214((longlong)param_5,(longlong)param_4,*(ulonglong *)(param_4 + 0x20));
      if ((iVar1 < -1) || (param_5->maxState <= iVar1)) {
LAB_1800090bd:
                    // WARNING: Subroutine does not return
        abort();
      }
    }
    else {
      if (*param_1 != -0x7fffffd7) goto LAB_180008fa1;
      iVar1 = param_1[0xe];
      if ((iVar1 < -1) || (param_5->maxState <= iVar1)) goto LAB_1800090bd;
      param_2 = *(__uint64 **)(param_1 + 10);
    }
    FUN_1800093b4((longlong *)param_2,(ulonglong *)param_4,(longlong)param_5,iVar1);
  }
  return 1;
}



undefined8 * FUN_1800090cc(undefined8 *param_1,longlong param_2)

{
  *param_1 = std::exception::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_180007474((longlong *)(param_2 + 8),param_1 + 1);
  *param_1 = std::bad_exception::vftable;
  return param_1;
}



undefined8 * FUN_180009108(undefined8 *param_1)

{
  param_1[2] = 0;
  param_1[1] = "bad exception";
  *param_1 = std::bad_exception::vftable;
  return param_1;
}



undefined8 FUN_180009130(longlong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int *piVar3;
  longlong *plVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 local_48 [2];
  
  lVar6 = __vcrt_getptd();
  uVar1 = *(undefined8 *)(lVar6 + 0x28);
  lVar6 = __vcrt_getptd();
  uVar2 = *(undefined8 *)(lVar6 + 0x20);
  piVar3 = *(int **)(param_1 + 0x50);
  lVar6 = *(longlong *)(param_1 + 0x48);
  lVar8 = *(longlong *)(param_1 + 0x40);
  plVar4 = *(longlong **)(param_1 + 0x28);
  __except_validate_context_record(lVar8);
  lVar7 = __vcrt_getptd();
  *(int **)(lVar7 + 0x20) = piVar3;
  lVar7 = __vcrt_getptd();
  *(longlong *)(lVar7 + 0x28) = lVar8;
  lVar8 = __vcrt_getptd();
  puVar9 = _CreateFrameInfo(local_48,*(undefined8 *)(*(longlong *)(lVar8 + 0x20) + 0x28));
  if (*(longlong *)(param_1 + 0x58) != 0) {
    __vcrt_getptd();
  }
  uVar10 = _CallSettingFrame();
  _FindAndUnlinkFrame((longlong)puVar9);
  if ((((*piVar3 == -0x1f928c9d) && (piVar3[6] == 4)) &&
      ((piVar3[8] == 0x19930520 || (piVar3[8] + 0xe66cfadfU < 2)))) &&
     (iVar5 = _IsExceptionObjectToBeDestroyed(*(longlong *)(piVar3 + 10)), iVar5 != 0)) {
    FUN_180007330(piVar3);
  }
  lVar8 = __vcrt_getptd();
  *(undefined8 *)(lVar8 + 0x20) = uVar2;
  lVar8 = __vcrt_getptd();
  *(undefined8 *)(lVar8 + 0x28) = uVar1;
  *(undefined8 *)((longlong)*(int *)(lVar6 + 0x1c) + *plVar4) = 0xfffffffffffffffe;
  return uVar10;
}



undefined8 FUN_18000931c(undefined8 *param_1,longlong param_2,undefined4 *param_3)

{
  int *piVar1;
  longlong lVar2;
  
  piVar1 = (int *)*param_1;
  *param_3 = 0;
  if (*piVar1 == -0x1f928c9d) {
    if ((piVar1[6] == 4) &&
       (((piVar1[8] == 0x19930520 || (piVar1[8] + 0xe66cfadfU < 2)) &&
        (*(longlong *)(piVar1 + 10) == *(longlong *)(param_2 + 0x28))))) {
      *param_3 = 1;
    }
    if ((((*piVar1 == -0x1f928c9d) && (piVar1[6] == 4)) &&
        ((piVar1[8] == 0x19930520 || (piVar1[8] + 0xe66cfadfU < 2)))) &&
       (*(longlong *)(piVar1 + 0xc) == 0)) {
      lVar2 = __vcrt_getptd();
      *(undefined4 *)(lVar2 + 0x40) = 1;
      *param_3 = 1;
      return 1;
    }
  }
  return 0;
}



void FUN_1800093b4(longlong *param_1,ulonglong *param_2,longlong param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  
  uVar3 = FUN_180007db0();
  iVar2 = FUN_180008170(param_1,param_2,param_3);
  lVar4 = __vcrt_getptd();
  *(int *)(lVar4 + 0x30) = *(int *)(lVar4 + 0x30) + 1;
  while ((iVar2 != -1 && (param_4 < iVar2))) {
    if ((iVar2 < 0) || (*(int *)(param_3 + 4) <= iVar2)) {
                    // WARNING: Subroutine does not return
      abort();
    }
    lVar4 = FUN_180007db0();
    lVar5 = (longlong)iVar2 * 8;
    iVar2 = *(int *)(*(int *)(param_3 + 8) + lVar5 + lVar4);
    iVar1 = *(int *)(param_3 + 8);
    lVar4 = FUN_180007db0();
    if (*(int *)(lVar4 + lVar5 + 4 + (longlong)iVar1) == 0) {
      lVar4 = 0;
    }
    else {
      iVar1 = *(int *)(param_3 + 8);
      lVar4 = FUN_180007db0();
      iVar1 = *(int *)(lVar4 + lVar5 + 4 + (longlong)iVar1);
      lVar4 = FUN_180007db0();
      lVar4 = lVar4 + iVar1;
    }
    if (lVar4 != 0) {
      FUN_1800081c4(param_1,param_3,iVar2);
      iVar1 = *(int *)(param_3 + 8);
      lVar4 = FUN_180007db0();
      if (*(int *)(lVar4 + lVar5 + 4 + (longlong)iVar1) != 0) {
        FUN_180007db0();
        FUN_180007db0();
      }
      _CallSettingFrame();
      FUN_180007dd8(uVar3);
    }
  }
  lVar4 = __vcrt_getptd();
  if (0 < *(int *)(lVar4 + 0x30)) {
    lVar4 = __vcrt_getptd();
    *(int *)(lVar4 + 0x30) = *(int *)(lVar4 + 0x30) + -1;
  }
  if ((iVar2 != -1) && (param_4 < iVar2)) {
                    // WARNING: Subroutine does not return
    abort();
  }
  FUN_1800081c4(param_1,param_3,iVar2);
  return;
}



int FUN_180009540(longlong *param_1,ulonglong *param_2,longlong param_3)

{
  int iVar1;
  int iVar2;
  longlong local_res20;
  
  iVar1 = FUN_18000820c(param_3,param_2);
  FUN_1800079f8(param_1,param_2,param_3,&local_res20);
  iVar2 = GetUnwindTryBlock(param_1,param_2,param_3);
  if (iVar2 < iVar1) {
    FUN_1800081c4(&local_res20,param_3,iVar1);
    SetUnwindTryBlock(param_1,param_2,param_3,iVar1);
  }
  else {
    iVar1 = GetUnwindTryBlock(param_1,param_2,param_3);
  }
  return iVar1;
}



undefined1 FUN_1800095dc(longlong param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  int iVar7;
  int *piVar8;
  undefined1 uVar9;
  int iVar10;
  
  if (param_2 == (int *)0x0) {
                    // WARNING: Subroutine does not return
    abort();
  }
  uVar9 = 0;
  iVar7 = 0;
  if (0 < *param_2) {
    do {
      iVar10 = *(int *)(*(longlong *)(param_1 + 0x30) + 0xc);
      lVar4 = FUN_180007dc4();
      piVar8 = (int *)((longlong)iVar10 + lVar4 + 4);
      iVar10 = *(int *)(*(longlong *)(param_1 + 0x30) + 0xc);
      lVar4 = FUN_180007dc4();
      iVar10 = *(int *)(lVar4 + iVar10);
      if (0 < iVar10) {
        do {
          iVar1 = *piVar8;
          lVar4 = FUN_180007dc4();
          iVar2 = param_2[1];
          pbVar3 = *(byte **)(param_1 + 0x30);
          lVar5 = FUN_180007db0();
          uVar6 = FUN_180008d70((byte *)(lVar5 + (longlong)iVar7 * 0x14 + (longlong)iVar2),
                                (byte *)(iVar1 + lVar4),pbVar3);
          if ((int)uVar6 != 0) {
            uVar9 = 1;
            break;
          }
          iVar10 = iVar10 + -1;
          piVar8 = piVar8 + 1;
        } while (0 < iVar10);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < *param_2);
  }
  return uVar9;
}



ulonglong FUN_1800096c4(int *param_1)

{
  int iVar1;
  ulonglong in_RAX;
  longlong lVar2;
  undefined4 extraout_var;
  int iVar3;
  longlong lVar4;
  
  iVar3 = 0;
  if (0 < *param_1) {
    lVar4 = 0;
    do {
      iVar1 = param_1[1];
      lVar2 = FUN_180007db0();
      if (*(int *)(lVar2 + lVar4 + 4 + (longlong)iVar1) == 0) {
        lVar2 = 0;
      }
      else {
        iVar1 = param_1[1];
        lVar2 = FUN_180007db0();
        iVar1 = *(int *)(lVar2 + lVar4 + 4 + (longlong)iVar1);
        lVar2 = FUN_180007db0();
        lVar2 = lVar2 + iVar1;
      }
      iVar1 = FUN_180007270(lVar2 + 8,0x180022ac8);
      in_RAX = CONCAT44(extraout_var,iVar1);
      if (iVar1 == 0) {
        return CONCAT71((int7)(in_RAX >> 8),1);
      }
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 0x14;
    } while (iVar3 < *param_1);
  }
  return in_RAX & 0xffffffffffffff00;
}



void FUN_18000974c(undefined8 param_1,undefined *UNRECOVERED_JUMPTABLE,undefined8 param_3)

{
                    // WARNING: Could not recover jumptable at 0x000180009752. Too many branches
                    // WARNING: Treating indirect jump as call
  (*(code *)UNRECOVERED_JUMPTABLE)(param_1,param_3);
  return;
}



void FUN_180009758(undefined8 param_1,undefined *UNRECOVERED_JUMPTABLE,undefined8 param_3,
                  undefined4 param_4)

{
                    // WARNING: Could not recover jumptable at 0x000180009764. Too many branches
                    // WARNING: Treating indirect jump as call
  (*(code *)UNRECOVERED_JUMPTABLE)(param_1,param_3,param_4);
  return;
}



// Library Function - Single Match
//  _CallSettingFrame
// 
// Library: Visual Studio

void _CallSettingFrame(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_180007600();
  (*pcVar1)();
  FUN_180007630();
  FUN_180007600();
  return;
}



longlong FUN_1800097f0(longlong *param_1)

{
  __acrt_ptd *p_Var1;
  longlong lVar2;
  DWORD local_res8 [2];
  
  if (*param_1 == 0) {
    local_res8[0] = GetLastError();
    if ((char)param_1[2] == '\0') {
      param_1[1] = 0;
      lVar2 = 0;
      *(undefined1 *)(param_1 + 2) = 1;
    }
    else {
      lVar2 = param_1[1];
    }
    p_Var1 = FUN_18000b428(local_res8,lVar2);
    *param_1 = (longlong)p_Var1;
    SetLastError(local_res8[0]);
    if (p_Var1 == (__acrt_ptd *)0x0) {
                    // WARNING: Subroutine does not return
      abort();
    }
  }
  return *param_1;
}



__acrt_ptd * FUN_180009858(longlong *param_1)

{
  __acrt_ptd *p_Var1;
  longlong lVar2;
  DWORD local_res8 [2];
  
  p_Var1 = (__acrt_ptd *)*param_1;
  lVar2 = 0;
  if (p_Var1 == (__acrt_ptd *)0x0) {
    local_res8[0] = GetLastError();
    if ((char)param_1[2] == '\0') {
      param_1[1] = 0;
      *(undefined1 *)(param_1 + 2) = 1;
    }
    else {
      lVar2 = param_1[1];
    }
    p_Var1 = FUN_18000b428(local_res8,lVar2);
    *param_1 = (longlong)p_Var1;
    SetLastError(local_res8[0]);
  }
  return p_Var1;
}



longlong FUN_1800098c4(longlong param_1,longlong param_2)

{
  DWORD dwErrCode;
  longlong lVar1;
  
  lVar1 = 0;
  if (*(char *)(param_2 + 0x10) == '\0') {
    dwErrCode = GetLastError();
    *(undefined8 *)(param_2 + 8) = 0;
    *(undefined1 *)(param_2 + 0x10) = 1;
    SetLastError(dwErrCode);
  }
  else {
    lVar1 = *(longlong *)(param_2 + 8);
  }
  return param_1 + lVar1 * 8;
}



void FUN_180009910(int param_1,DWORD param_2,DWORD param_3)

{
  BOOL BVar1;
  LONG LVar2;
  PRUNTIME_FUNCTION FunctionEntry;
  undefined1 auStackX_8 [8];
  undefined1 auStackY_608 [32];
  ulonglong local_5c8 [2];
  PVOID local_5b8;
  _EXCEPTION_POINTERS local_5b0;
  EXCEPTION_RECORD local_598;
  _CONTEXT local_4f8;
  ulonglong local_28;
  
  local_28 = DAT_180022000 ^ (ulonglong)auStackY_608;
  if (param_1 != -1) {
    FUN_1800069e8();
  }
  FUN_180012720((undefined1 (*) [32])&local_598,0,0x98);
  FUN_180012720((undefined1 (*) [32])&local_4f8,0,0x4d0);
  local_5c8[1] = 0;
  local_5b0.ExceptionRecord = &local_598;
  local_5c8[0] = 0;
  local_5b8 = (PVOID)0x0;
  local_5b0.ContextRecord = &local_4f8;
  RtlCaptureContext(&local_4f8);
  FunctionEntry = RtlLookupFunctionEntry(local_4f8.Rip,local_5c8,(PUNWIND_HISTORY_TABLE)0x0);
  if (FunctionEntry != (PRUNTIME_FUNCTION)0x0) {
    RtlVirtualUnwind(0,local_5c8[0],local_4f8.Rip,FunctionEntry,&local_4f8,&local_5b8,local_5c8 + 1,
                     (PKNONVOLATILE_CONTEXT_POINTERS)0x0);
  }
  local_4f8.Rsp = (DWORD64)auStackX_8;
  local_598.ExceptionCode = param_2;
  local_598.ExceptionFlags = param_3;
  BVar1 = IsDebuggerPresent();
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  LVar2 = UnhandledExceptionFilter(&local_5b0);
  if (((LVar2 == 0) && (BVar1 == 0)) && (param_1 != -1)) {
    FUN_1800069e8();
  }
  FUN_180006070(local_28 ^ (ulonglong)auStackY_608);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_180009a80(undefined8 param_1)

{
  _DAT_180023238 = param_1;
  return;
}



void FUN_180009a88(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,uint param_4,uintptr_t param_5
                  )

{
  longlong lVar1;
  longlong local_48 [2];
  undefined1 local_38;
  undefined *local_30;
  undefined *puStack_28;
  char local_20;
  undefined4 local_1c;
  char local_18;
  undefined4 local_14;
  char local_10;
  
  local_48[0] = 0;
  local_20 = DAT_1800233bc == 0;
  local_38 = 0;
  local_18 = '\0';
  local_10 = '\0';
  if ((bool)local_20) {
    local_30 = PTR_PTR_DAT_180022208;
    puStack_28 = PTR_DAT_180022210;
  }
  FUN_180009b24(param_1,param_2,param_3,param_4,param_5,local_48);
  if (local_20 == '\x02') {
    *(uint *)(local_48[0] + 0x3a8) = *(uint *)(local_48[0] + 0x3a8) & 0xfffffffd;
  }
  if (local_18 != '\0') {
    lVar1 = FUN_1800097f0(local_48);
    *(undefined4 *)(lVar1 + 0x20) = local_1c;
  }
  if (local_10 != '\0') {
    lVar1 = FUN_1800097f0(local_48);
    *(undefined4 *)(lVar1 + 0x24) = local_14;
  }
  return;
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall

void FUN_180009b24(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,uint param_4,uintptr_t param_5
                  ,longlong *param_6)

{
  __acrt_ptd *p_Var1;
  ulonglong *puVar2;
  byte bVar3;
  code *pcVar4;
  
  p_Var1 = FUN_180009858(param_6);
  if ((p_Var1 == (__acrt_ptd *)0x0) || (pcVar4 = *(code **)(p_Var1 + 0x3b8), pcVar4 == (code *)0x0))
  {
    puVar2 = (ulonglong *)FUN_1800098c4(0x180023238,(longlong)param_6);
    bVar3 = (byte)DAT_180022000 & 0x3f;
    pcVar4 = (code *)((*puVar2 ^ DAT_180022000) >> bVar3 | (*puVar2 ^ DAT_180022000) << 0x40 - bVar3
                     );
    if (pcVar4 == (code *)0x0) {
                    // WARNING: Subroutine does not return
      _invoke_watson(param_1,param_2,param_3,param_4,param_5);
    }
  }
  (*pcVar4)(param_1,param_2,param_3,param_4,param_5);
  return;
}



void FUN_180009bdc(void)

{
  FUN_180009a88((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  return;
}



// Library Function - Single Match
//  _invoke_watson
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl
_invoke_watson(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,uint param_4,uintptr_t param_5)

{
  code *pcVar1;
  BOOL BVar2;
  HANDLE hProcess;
  undefined1 *puVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [32];
  
  puVar3 = auStack_28;
  BVar2 = IsProcessorFeaturePresent(0x17);
  if (BVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
    puVar3 = auStack_20;
  }
  *(undefined8 *)(puVar3 + -8) = 0x180009c2a;
  FUN_180009910(2,0xc0000417,1);
  *(undefined8 *)(puVar3 + -8) = 0x180009c30;
  hProcess = GetCurrentProcess();
                    // WARNING: Could not recover jumptable at 0x000180009c3c. Too many branches
                    // WARNING: Treating indirect jump as call
  TerminateProcess(hProcess,0xc0000417);
  return;
}



uint FUN_180009c44(uint param_1)

{
  longlong lVar1;
  uint uVar2;
  uint *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  if (param_1 != 0) {
    if (param_1 < 0xe) {
      return *(uint *)(&DAT_180015764 + (ulonglong)(param_1 - 1) * 8);
    }
    if (param_1 < 0x719) {
      uVar4 = 0x2d;
      uVar6 = 0;
      uVar7 = 0x2c;
      do {
        uVar8 = uVar4 >> 1;
        if (uVar8 == 0) {
          if (uVar4 != 0) {
            puVar3 = &DAT_180015760 + uVar6 * 2;
            if (param_1 != *puVar3) {
              puVar3 = (uint *)0x0;
            }
LAB_180009ce5:
            if (puVar3 != (uint *)0x0) {
              return puVar3[1];
            }
          }
          break;
        }
        uVar5 = uVar8 - 1;
        if ((uVar4 & 1) != 0) {
          uVar5 = uVar8;
        }
        lVar1 = uVar5 + uVar6;
        puVar3 = &DAT_180015760 + lVar1 * 2;
        uVar2 = *puVar3;
        if (param_1 == uVar2) goto LAB_180009ce5;
        uVar4 = uVar5;
        if (uVar2 <= param_1) {
          uVar6 = lVar1 + 1;
          uVar4 = uVar8;
        }
        uVar8 = lVar1 - 1;
        if (uVar2 <= param_1) {
          uVar8 = uVar7;
        }
        uVar7 = uVar8;
      } while (uVar6 <= uVar8);
    }
  }
  if (param_1 - 0x13 < 0x12) {
    uVar2 = 0xd;
  }
  else {
    uVar2 = 0x16;
    if (param_1 - 0xbc < 0xf) {
      uVar2 = 8;
    }
  }
  return uVar2;
}



void FUN_180009d14(uint param_1)

{
  uint uVar1;
  __acrt_ptd *p_Var2;
  
  p_Var2 = FUN_180009d60();
  *(uint *)p_Var2 = param_1;
  uVar1 = FUN_180009c44(param_1);
  p_Var2 = FUN_180009d84();
  *(uint *)p_Var2 = uVar1;
  return;
}



void FUN_180009d3c(uint param_1,longlong param_2)

{
  uint uVar1;
  
  *(undefined1 *)(param_2 + 0x38) = 1;
  *(uint *)(param_2 + 0x34) = param_1;
  uVar1 = FUN_180009c44(param_1);
  *(uint *)(param_2 + 0x2c) = uVar1;
  *(undefined1 *)(param_2 + 0x30) = 1;
  return;
}



__acrt_ptd * FUN_180009d60(void)

{
  __acrt_ptd *p_Var1;
  __acrt_ptd *p_Var2;
  
  p_Var1 = FUN_18000b398();
  p_Var2 = p_Var1 + 0x24;
  if (p_Var1 == (__acrt_ptd *)0x0) {
    p_Var2 = (__acrt_ptd *)&DAT_180022084;
  }
  return p_Var2;
}



__acrt_ptd * FUN_180009d84(void)

{
  __acrt_ptd *p_Var1;
  __acrt_ptd *p_Var2;
  
  p_Var1 = FUN_18000b398();
  p_Var2 = p_Var1 + 0x20;
  if (p_Var1 == (__acrt_ptd *)0x0) {
    p_Var2 = (__acrt_ptd *)&DAT_180022080;
  }
  return p_Var2;
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall

void FUN_180009da8(undefined8 *param_1,undefined8 *param_2)

{
  if (param_1 != param_2) {
    do {
      if ((code *)*param_1 != (code *)0x0) {
        (*(code *)*param_1)();
      }
      param_1 = param_1 + 1;
    } while (param_1 != param_2);
  }
  return;
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall

undefined8 FUN_180009de0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_1 != param_2) {
    do {
      if (((code *)*param_1 != (code *)0x0) && (uVar1 = (*(code *)*param_1)(), (int)uVar1 != 0)) {
        return uVar1;
      }
      param_1 = param_1 + 1;
    } while (param_1 != param_2);
  }
  return 0;
}



void thunk_FUN_18000b5c0(LPVOID param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  uint uVar3;
  __acrt_ptd *p_Var4;
  
  if ((param_1 != (LPVOID)0x0) && (BVar1 = HeapFree(DAT_180023738,0,param_1), BVar1 == 0)) {
    DVar2 = GetLastError();
    uVar3 = FUN_180009c44(DVar2);
    p_Var4 = FUN_180009d84();
    *(uint *)p_Var4 = uVar3;
  }
  return;
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall

undefined * FUN_180009e30(undefined8 param_1)

{
  int iVar1;
  code *pcVar2;
  
  pcVar2 = (code *)FUN_180009e80();
  if (pcVar2 != (code *)0x0) {
    iVar1 = (*pcVar2)(param_1);
    pcVar2 = (code *)(ulonglong)(iVar1 != 0);
  }
  return pcVar2;
}



void FUN_180009e70(undefined8 param_1)

{
  DAT_180023240 = param_1;
  return;
}



ulonglong FUN_180009e80(void)

{
  byte bVar1;
  ulonglong uVar2;
  
  __acrt_lock(0);
  bVar1 = (byte)DAT_180022000 & 0x3f;
  uVar2 = DAT_180023240 ^ DAT_180022000;
  __acrt_unlock(0);
  return uVar2 >> bVar1 | uVar2 << 0x40 - bVar1;
}



// Library Function - Single Match
//  _set_new_handler
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

ulonglong _set_new_handler(ulonglong param_1)

{
  byte bVar1;
  byte bVar2;
  ulonglong uVar3;
  
  __acrt_lock(0);
  bVar2 = (byte)DAT_180022000 & 0x3f;
  uVar3 = DAT_180022000 ^ DAT_180023240;
  bVar1 = 0x40 - bVar2 & 0x3f;
  DAT_180023240 = (param_1 >> bVar1 | param_1 << 0x40 - bVar1) ^ DAT_180022000;
  __acrt_unlock(0);
  return uVar3 >> bVar2 | uVar3 << 0x40 - bVar2;
}



LPVOID _malloc_base(ulonglong param_1)

{
  int iVar1;
  undefined *puVar2;
  LPVOID pvVar3;
  __acrt_ptd *p_Var4;
  
  if (param_1 < 0xffffffffffffffe1) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    do {
      pvVar3 = HeapAlloc(DAT_180023738,0,param_1);
      if (pvVar3 != (LPVOID)0x0) {
        return pvVar3;
      }
      iVar1 = FUN_18000f3e0();
    } while ((iVar1 != 0) && (puVar2 = FUN_180009e30(param_1), (int)puVar2 != 0));
  }
  p_Var4 = FUN_180009d84();
  *(undefined4 *)p_Var4 = 0xc;
  return (LPVOID)0x0;
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall

undefined4 FUN_180009f38(int param_1,undefined8 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  code *pcVar3;
  undefined8 uVar4;
  __acrt_ptd *p_Var5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  
  if (param_1 != -0x1f928c9d) {
    return 0;
  }
  p_Var5 = FUN_18000b398();
  if (p_Var5 != (__acrt_ptd *)0x0) {
    piVar2 = *(int **)p_Var5;
    for (piVar6 = piVar2; piVar6 != piVar2 + 0x30; piVar6 = piVar6 + 4) {
      if (*piVar6 == -0x1f928c9d) {
        if (piVar6 == (int *)0x0) {
          return 0;
        }
        pcVar3 = *(code **)(piVar6 + 2);
        if (pcVar3 == (code *)0x0) {
          return 0;
        }
        if (pcVar3 == (code *)0x5) {
          piVar6[2] = 0;
          piVar6[3] = 0;
          return 1;
        }
        if (pcVar3 != (code *)0x1) {
          uVar4 = *(undefined8 *)(p_Var5 + 8);
          *(undefined8 *)(p_Var5 + 8) = param_2;
          if (piVar6[1] == 8) {
            for (piVar7 = piVar2 + 0xc; piVar7 != piVar2 + 0x30; piVar7 = piVar7 + 4) {
              piVar7[2] = 0;
              piVar7[3] = 0;
            }
            uVar1 = *(undefined4 *)(p_Var5 + 0x10);
            if (*piVar6 == -0x3fffff73) {
              uVar8 = 0x82;
LAB_18000a08a:
              *(undefined4 *)(p_Var5 + 0x10) = uVar8;
            }
            else {
              if (*piVar6 == -0x3fffff72) {
                uVar8 = 0x83;
                goto LAB_18000a08a;
              }
              if (*piVar6 == -0x3fffff71) {
                uVar8 = 0x86;
                goto LAB_18000a08a;
              }
              if (*piVar6 == -0x3fffff70) {
                uVar8 = 0x81;
                goto LAB_18000a08a;
              }
              if (*piVar6 == -0x3fffff6f) {
                uVar8 = 0x84;
                goto LAB_18000a08a;
              }
              if (*piVar6 == -0x3fffff6e) {
                uVar8 = 0x8a;
                goto LAB_18000a08a;
              }
              if (*piVar6 == -0x3fffff6d) {
                uVar8 = 0x85;
                goto LAB_18000a08a;
              }
              if (*piVar6 == -0x3ffffd4c) {
                uVar8 = 0x8e;
                goto LAB_18000a08a;
              }
              uVar8 = uVar1;
              if (*piVar6 == -0x3ffffd4b) {
                uVar8 = 0x8d;
                goto LAB_18000a08a;
              }
            }
            (*pcVar3)(8,uVar8);
            *(undefined4 *)(p_Var5 + 0x10) = uVar1;
          }
          else {
            piVar6[2] = 0;
            piVar6[3] = 0;
            (*pcVar3)(piVar6[1]);
          }
          *(undefined8 *)(p_Var5 + 8) = uVar4;
        }
        return 0xffffffff;
      }
    }
  }
  return 0;
}



// Library Function - Multiple Matches With Same Base Name
//  public: void __cdecl __crt_seh_guarded_call<void>::operator()<class
// <lambda_99476a1ad63dd22509b5d3e65b0ffc95>,class <lambda_ad1ced32f4ac17aa236e5ef05d6b3b7c> &
// __ptr64,class <lambda_f7424dd8d45958661754dc4f2697e9c3> >(class
// <lambda_99476a1ad63dd22509b5d3e65b0ffc95> && __ptr64,class
// <lambda_ad1ced32f4ac17aa236e5ef05d6b3b7c> & __ptr64,class
// <lambda_f7424dd8d45958661754dc4f2697e9c3> && __ptr64) __ptr64
//  public: void __cdecl __crt_seh_guarded_call<void>::operator()<class
// <lambda_d80eeec6fff315bfe5c115232f3240e3>,class <lambda_6e4b09c48022b2350581041d5f6b0c4c> &
// __ptr64,class <lambda_2358e3775559c9db80273638284d5e45> >(class
// <lambda_d80eeec6fff315bfe5c115232f3240e3> && __ptr64,class
// <lambda_6e4b09c48022b2350581041d5f6b0c4c> & __ptr64,class
// <lambda_2358e3775559c9db80273638284d5e45> && __ptr64) __ptr64
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void operator()<>(undefined8 param_1,int *param_2,undefined8 *param_3,int *param_4)

{
  __acrt_lock(*param_2);
  FUN_18000a0f0(param_3);
  __acrt_unlock(*param_4);
  return;
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall

void FUN_18000a0f0(undefined8 *param_1)

{
  byte bVar1;
  undefined *puVar2;
  
  if (DAT_180023258 != '\0') {
    return;
  }
  LOCK();
  DAT_180023248 = 1;
  UNLOCK();
  if (*(int *)*param_1 == 0) {
    if (DAT_180023250 != DAT_180022000) {
      bVar1 = (byte)DAT_180022000 & 0x3f;
      (*(code *)((DAT_180022000 ^ DAT_180023250) >> bVar1 |
                (DAT_180022000 ^ DAT_180023250) << 0x40 - bVar1))(0,0,0);
    }
    puVar2 = &DAT_180023388;
  }
  else {
    if (*(int *)*param_1 != 1) goto LAB_18000a15f;
    puVar2 = &DAT_1800233a0;
  }
  FUN_18000aa98(puVar2);
LAB_18000a15f:
  if (*(int *)*param_1 == 0) {
    FUN_180009da8((undefined8 *)&DAT_180014360,(undefined8 *)&DAT_180014380);
  }
  FUN_180009da8((undefined8 *)&DAT_180014388,(undefined8 *)&DAT_180014390);
  if (*(int *)param_1[1] == 0) {
    DAT_180023258 = '\x01';
    *(undefined1 *)param_1[2] = 1;
  }
  return;
}



void FUN_18000a1b0(uint param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  HMODULE pHVar4;
  undefined7 extraout_var;
  int *piVar5;
  undefined4 local_res10 [2];
  int local_res18 [2];
  undefined1 local_res20 [8];
  undefined1 local_38 [4];
  int local_34 [3];
  undefined8 local_28;
  undefined4 *local_20;
  int *local_18;
  undefined1 *local_10;
  
  local_28 = 0xfffffffffffffffe;
  local_res10[0] = param_2;
  local_res18[0] = param_3;
  if (param_3 == 0) {
    pHVar4 = GetModuleHandleW((LPCWSTR)0x0);
    if ((((pHVar4 != (HMODULE)0x0) && ((short)pHVar4->unused == 0x5a4d)) &&
        (piVar5 = (int *)((longlong)&pHVar4->unused + (longlong)pHVar4[0xf].unused),
        *piVar5 == 0x4550)) &&
       ((((short)piVar5[6] == 0x20b && (0xe < (uint)piVar5[0x21])) && (piVar5[0x3e] != 0)))) {
      FUN_18000a2c4(param_1);
    }
  }
  local_res20[0] = 0;
  local_20 = local_res10;
  local_18 = local_res18;
  local_10 = local_res20;
  local_34[0] = 2;
  local_34[1] = 2;
  operator()<>(local_38,local_34 + 1,&local_20,local_34);
  if (local_res18[0] == 0) {
    bVar2 = FUN_18000b784();
    if ((int)CONCAT71(extraout_var,bVar2) == 1) {
      bVar2 = false;
    }
    else {
      uVar3 = FUN_18000b750();
      bVar2 = (char)uVar3 == '\0';
    }
    if (local_res18[0] == 0) {
      FUN_18000a294(param_1,bVar2);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  return;
}



void FUN_18000a294(UINT param_1,char param_2)

{
  HANDLE hProcess;
  
  if (param_2 != '\0') {
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,param_1);
  }
  FUN_18000a2c4(param_1);
                    // WARNING: Subroutine does not return
  ExitProcess(param_1);
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall

void FUN_18000a2c4(uint param_1)

{
  BOOL BVar1;
  FARPROC pFVar2;
  HMODULE local_res10 [3];
  
  local_res10[0] = (HMODULE)0x0;
  BVar1 = GetModuleHandleExW(0,L"mscoree.dll",local_res10);
  if ((BVar1 != 0) &&
     (pFVar2 = GetProcAddress(local_res10[0],"CorExitProcess"), pFVar2 != (FARPROC)0x0)) {
    (*pFVar2)((ulonglong)param_1);
  }
  if (local_res10[0] != (HMODULE)0x0) {
    FreeLibrary(local_res10[0]);
  }
  return;
}



void FUN_18000a328(undefined8 param_1)

{
  DAT_180023250 = param_1;
  return;
}



void FUN_18000a330(void)

{
  FUN_18000a1b0(0,0,1);
  return;
}



void FUN_18000a340(uint param_1)

{
  FUN_18000a1b0(param_1,2,0);
  return;
}



undefined4 FUN_18000a34c(void)

{
  return DAT_180023248;
}



void FUN_18000a354(char *param_1,undefined8 *param_2,char *param_3,longlong *param_4,
                  longlong *param_5)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  bVar2 = false;
  do {
    if (*param_1 == '\"') {
      bVar2 = !bVar2;
      cVar3 = '\"';
      pcVar6 = param_1 + 1;
    }
    else {
      *param_5 = *param_5 + 1;
      if (param_3 != (char *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      cVar3 = *param_1;
      pcVar6 = param_1 + 1;
      iVar5 = FUN_18000d168((int)cVar3);
      if (iVar5 != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (char *)0x0) {
          *param_3 = *pcVar6;
          param_3 = param_3 + 1;
        }
        pcVar6 = param_1 + 2;
      }
      if (cVar3 == '\0') {
        pcVar6 = pcVar6 + -1;
        goto LAB_18000a406;
      }
    }
    param_1 = pcVar6;
  } while ((bVar2) || ((cVar3 != ' ' && (cVar3 != '\t'))));
  if (param_3 != (char *)0x0) {
    param_3[-1] = '\0';
  }
LAB_18000a406:
  bVar2 = false;
  while (cVar3 = *pcVar6, cVar3 != '\0') {
    while ((cVar3 == ' ' || (cVar3 == '\t'))) {
      pcVar6 = pcVar6 + 1;
      cVar3 = *pcVar6;
    }
    if (cVar3 == '\0') break;
    if (param_2 != (undefined8 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar1 = true;
      uVar4 = 0;
      while( true ) {
        if (*pcVar6 != '\\') break;
        pcVar6 = pcVar6 + 1;
        uVar4 = uVar4 + 1;
      }
      if (*pcVar6 == '\"') {
        if ((uVar4 & 1) == 0) {
          if ((bVar2) && (pcVar6[1] == '\"')) {
            pcVar6 = pcVar6 + 1;
          }
          else {
            bVar1 = false;
            bVar2 = !bVar2;
          }
        }
        uVar4 = uVar4 >> 1;
      }
      while (uVar4 != 0) {
        uVar4 = uVar4 - 1;
        if (param_3 != (char *)0x0) {
          *param_3 = '\\';
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      cVar3 = *pcVar6;
      if ((cVar3 == '\0') || ((!bVar2 && ((cVar3 == ' ' || (cVar3 == '\t')))))) break;
      if (bVar1) {
        if (param_3 != (char *)0x0) {
          *param_3 = cVar3;
          param_3 = param_3 + 1;
        }
        iVar5 = FUN_18000d168((int)*pcVar6);
        if (iVar5 != 0) {
          *param_5 = *param_5 + 1;
          pcVar6 = pcVar6 + 1;
          if (param_3 != (char *)0x0) {
            *param_3 = *pcVar6;
            param_3 = param_3 + 1;
          }
        }
        *param_5 = *param_5 + 1;
      }
      pcVar6 = pcVar6 + 1;
    }
    if (param_3 != (char *)0x0) {
      *param_3 = '\0';
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



// Library Function - Single Match
//  __acrt_allocate_buffer_for_argv
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

LPVOID __acrt_allocate_buffer_for_argv(ulonglong param_1,ulonglong param_2,ulonglong param_3)

{
  undefined1 auVar1 [16];
  LPVOID pvVar2;
  
  if ((param_1 < 0x1fffffffffffffff) &&
     (auVar1._8_8_ = 0, auVar1._0_8_ = param_3,
     param_2 < SUB168((ZEXT816(0) << 0x40 | ZEXT816(0xffffffffffffffff)) / auVar1,0))) {
    if (param_2 * param_3 < ~(param_1 * 8)) {
      pvVar2 = _calloc_base(param_1 * 8 + param_2 * param_3,1);
      FUN_18000b5c0((LPVOID)0x0);
      return pvVar2;
    }
  }
  return (LPVOID)0x0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

ulonglong FUN_18000a574(int param_1)

{
  longlong lVar1;
  longlong *plVar2;
  __acrt_ptd *p_Var3;
  longlong *plVar4;
  ulonglong uVar5;
  char *pcVar6;
  ulonglong uVar7;
  longlong *local_res10;
  ulonglong local_res18;
  ulonglong local_res20;
  
  uVar7 = 0;
  if (param_1 == 0) {
    return 0;
  }
  if (1 < param_1 - 1U) {
    p_Var3 = FUN_180009d84();
    *(undefined4 *)p_Var3 = 0x16;
    FUN_180009bdc();
    return 0x16;
  }
  __acrt_initialize_multibyte();
  FUN_18000c480((HMODULE)0x0,&DAT_180023260,0x104);
  _DAT_180023650 = &DAT_180023260;
  if ((DAT_180023670 == (char *)0x0) || (pcVar6 = DAT_180023670, *DAT_180023670 == '\0')) {
    pcVar6 = &DAT_180023260;
  }
  local_res18 = 0;
  local_res20 = 0;
  FUN_18000a354(pcVar6,(undefined8 *)0x0,(char *)0x0,(longlong *)&local_res18,
                (longlong *)&local_res20);
  uVar5 = local_res18;
  plVar4 = (longlong *)__acrt_allocate_buffer_for_argv(local_res18,local_res20,1);
  if (plVar4 == (longlong *)0x0) {
    p_Var3 = FUN_180009d84();
    uVar7 = 0xc;
    *(undefined4 *)p_Var3 = 0xc;
  }
  else {
    FUN_18000a354(pcVar6,plVar4,(char *)(plVar4 + uVar5),(longlong *)&local_res18,
                  (longlong *)&local_res20);
    if (param_1 != 1) {
      local_res10 = (longlong *)0x0;
      uVar5 = thunk_FUN_18000bba0(plVar4,&local_res10);
      plVar2 = local_res10;
      if ((int)uVar5 != 0) {
        FUN_18000b5c0(local_res10);
        local_res10 = (longlong *)0x0;
        FUN_18000b5c0(plVar4);
        return uVar5 & 0xffffffff;
      }
      _DAT_180023658 = 0;
      lVar1 = *local_res10;
      uVar5 = uVar7;
      while (lVar1 != 0) {
        local_res10 = local_res10 + 1;
        uVar5 = uVar5 + 1;
        _DAT_180023658 = (int)uVar5;
        lVar1 = *local_res10;
      }
      local_res10 = (longlong *)0x0;
      DAT_180023660 = plVar2;
      FUN_18000b5c0((LPVOID)0x0);
      local_res10 = (longlong *)0x0;
      goto LAB_18000a6d9;
    }
    _DAT_180023658 = (int)local_res18 + -1;
    DAT_180023660 = plVar4;
  }
  plVar4 = (longlong *)0x0;
LAB_18000a6d9:
  FUN_18000b5c0(plVar4);
  return uVar7;
}



undefined8 FUN_18000a6f4(void)

{
  undefined8 *puVar1;
  char *pcVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  uVar3 = 0;
  if (DAT_180023368 == (undefined8 *)0x0) {
    __acrt_initialize_multibyte();
    pcVar2 = (char *)FUN_18000d318();
    if (pcVar2 == (char *)0x0) {
      FUN_18000b5c0((LPVOID)0x0);
      uVar3 = 0xffffffff;
    }
    else {
      puVar4 = FUN_18000a768(pcVar2);
      puVar1 = puVar4;
      if (puVar4 == (undefined8 *)0x0) {
        uVar3 = 0xffffffff;
        puVar4 = DAT_180023368;
        puVar1 = DAT_180023380;
      }
      DAT_180023380 = puVar1;
      DAT_180023368 = puVar4;
      FUN_18000b5c0((LPVOID)0x0);
      FUN_18000b5c0(pcVar2);
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



undefined8 * FUN_18000a768(char *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  char *pcVar4;
  undefined8 uVar5;
  char cVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  
  cVar6 = *param_1;
  lVar7 = 0;
  pcVar4 = param_1;
  while (cVar6 != '\0') {
    lVar1 = lVar7 + 1;
    if (cVar6 == '=') {
      lVar1 = lVar7;
    }
    lVar7 = -1;
    do {
      lVar2 = lVar7;
      lVar7 = lVar2 + 1;
    } while (pcVar4[lVar7] != '\0');
    pcVar4 = pcVar4 + lVar2 + 2;
    lVar7 = lVar1;
    cVar6 = *pcVar4;
  }
  puVar3 = (undefined8 *)_calloc_base(lVar7 + 1,8);
  puVar9 = puVar3;
  if (puVar3 == (undefined8 *)0x0) {
LAB_18000a7cb:
    FUN_18000b5c0((LPVOID)0x0);
    puVar3 = (undefined8 *)0x0;
  }
  else {
    for (; *param_1 != '\0'; param_1 = param_1 + uVar8) {
      lVar7 = -1;
      do {
        lVar1 = lVar7;
        lVar7 = lVar1 + 1;
      } while (param_1[lVar7] != '\0');
      uVar8 = lVar1 + 2;
      if (*param_1 != '=') {
        pcVar4 = (char *)_calloc_base(uVar8,1);
        if (pcVar4 == (char *)0x0) {
          free_environment<>(puVar3);
          FUN_18000b5c0((LPVOID)0x0);
          goto LAB_18000a7cb;
        }
        uVar5 = FUN_18000ad10(pcVar4,uVar8,(longlong)param_1);
        if ((int)uVar5 != 0) {
                    // WARNING: Subroutine does not return
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        *puVar9 = pcVar4;
        puVar9 = puVar9 + 1;
        FUN_18000b5c0((LPVOID)0x0);
      }
    }
    FUN_18000b5c0((LPVOID)0x0);
  }
  return puVar3;
}



// Library Function - Multiple Matches With Same Base Name
//  void __cdecl free_environment<char>(char * __ptr64 * __ptr64 const)
//  void __cdecl free_environment<wchar_t>(wchar_t * __ptr64 * __ptr64 const)
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void free_environment<>(undefined8 *param_1)

{
  LPVOID pvVar1;
  undefined8 *puVar2;
  
  if (param_1 != (undefined8 *)0x0) {
    pvVar1 = (LPVOID)*param_1;
    puVar2 = param_1;
    while (pvVar1 != (LPVOID)0x0) {
      FUN_18000b5c0(pvVar1);
      puVar2 = puVar2 + 1;
      pvVar1 = (LPVOID)*puVar2;
    }
    FUN_18000b5c0(param_1);
  }
  return;
}



// Library Function - Multiple Matches With Same Base Name
//  void __cdecl uninitialize_environment_internal<char>(char * __ptr64 * __ptr64 & __ptr64)
//  void __cdecl uninitialize_environment_internal<wchar_t>(wchar_t * __ptr64 * __ptr64 & __ptr64)
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void uninitialize_environment_internal<>(undefined8 *param_1)

{
  if ((undefined8 *)*param_1 != DAT_180023380) {
    free_environment<>((undefined8 *)*param_1);
  }
  return;
}



// Library Function - Multiple Matches With Same Base Name
//  void __cdecl uninitialize_environment_internal<char>(char * __ptr64 * __ptr64 & __ptr64)
//  void __cdecl uninitialize_environment_internal<wchar_t>(wchar_t * __ptr64 * __ptr64 & __ptr64)
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void uninitialize_environment_internal<>(undefined8 *param_1)

{
  if ((undefined8 *)*param_1 != DAT_180023378) {
    free_environment<>((undefined8 *)*param_1);
  }
  return;
}



void FUN_18000a8f8(void)

{
  uninitialize_environment_internal<>(&DAT_180023368);
  uninitialize_environment_internal<>((undefined8 *)&DAT_180023370);
  free_environment<>(DAT_180023380);
  free_environment<>(DAT_180023378);
  return;
}



undefined8 thunk_FUN_18000a6f4(void)

{
  undefined8 *puVar1;
  char *pcVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  uVar3 = 0;
  if (DAT_180023368 == (undefined8 *)0x0) {
    __acrt_initialize_multibyte();
    pcVar2 = (char *)FUN_18000d318();
    if (pcVar2 == (char *)0x0) {
      FUN_18000b5c0((LPVOID)0x0);
      uVar3 = 0xffffffff;
    }
    else {
      puVar4 = FUN_18000a768(pcVar2);
      puVar1 = puVar4;
      if (puVar4 == (undefined8 *)0x0) {
        uVar3 = 0xffffffff;
        puVar4 = DAT_180023368;
        puVar1 = DAT_180023380;
      }
      DAT_180023380 = puVar1;
      DAT_180023368 = puVar4;
      FUN_18000b5c0((LPVOID)0x0);
      FUN_18000b5c0(pcVar2);
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



// Library Function - Multiple Matches With Same Base Name
//  public: int __cdecl __crt_seh_guarded_call<int>::operator()<class
// <lambda_638799b9deba96c50f710eeac98168cd>,class <lambda_22ebabd17bc4fa466a2aca6d8deb888d> &
// __ptr64,class <lambda_a6f7d7db0129f75315ebf26d50c089f1> >(class
// <lambda_638799b9deba96c50f710eeac98168cd> && __ptr64,class
// <lambda_22ebabd17bc4fa466a2aca6d8deb888d> & __ptr64,class
// <lambda_a6f7d7db0129f75315ebf26d50c089f1> && __ptr64) __ptr64
//  public: int __cdecl __crt_seh_guarded_call<int>::operator()<class
// <lambda_7777bce6b2f8c936911f934f8298dc43>,class <lambda_f03950bc5685219e0bcd2087efbe011e> &
// __ptr64,class <lambda_3883c3dff614d5e0c5f61bb1ac94921c> >(class
// <lambda_7777bce6b2f8c936911f934f8298dc43> && __ptr64,class
// <lambda_f03950bc5685219e0bcd2087efbe011e> & __ptr64,class
// <lambda_3883c3dff614d5e0c5f61bb1ac94921c> && __ptr64) __ptr64
//  public: int __cdecl __crt_seh_guarded_call<int>::operator()<class
// <lambda_8b90c8310d35b3462fe809c44bbb350d>,class <lambda_c1ccdfe150d00dafd355d15f2a9edeaa> &
// __ptr64,class <lambda_e797892004ba4c0bb152531b9d8c3715> >(class
// <lambda_8b90c8310d35b3462fe809c44bbb350d> && __ptr64,class
// <lambda_c1ccdfe150d00dafd355d15f2a9edeaa> & __ptr64,class
// <lambda_e797892004ba4c0bb152531b9d8c3715> && __ptr64) __ptr64
//  public: int __cdecl __crt_seh_guarded_call<int>::operator()<class
// <lambda_b8c45f8f788dd370798f47cfe8ac3a86>,class <lambda_4e60a939b0d047cfe11ddc22648dfba9> &
// __ptr64,class <lambda_332c3edc96d0294ec56c57d38c1cdfd5> >(class
// <lambda_b8c45f8f788dd370798f47cfe8ac3a86> && __ptr64,class
// <lambda_4e60a939b0d047cfe11ddc22648dfba9> & __ptr64,class
// <lambda_332c3edc96d0294ec56c57d38c1cdfd5> && __ptr64) __ptr64
//   5 names - too many to list
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

ulonglong operator()<>(undefined8 param_1,int *param_2,undefined8 *param_3,int *param_4)

{
  ulonglong uVar1;
  
  __acrt_lock(*param_2);
  uVar1 = FUN_18000a980(param_3);
  __acrt_unlock(*param_4);
  return uVar1 & 0xffffffff;
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall

undefined8 FUN_18000a980(undefined8 *param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ulonglong *puVar4;
  byte bVar5;
  sbyte sVar6;
  uint uVar7;
  ulonglong *puVar8;
  ulonglong *puVar9;
  ulonglong *puVar10;
  ulonglong uVar11;
  ulonglong *puVar12;
  ulonglong *puVar13;
  
  uVar1 = DAT_180022000;
  puVar8 = *(ulonglong **)*param_1;
  if (puVar8 == (ulonglong *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    bVar5 = (byte)DAT_180022000 & 0x3f;
    puVar10 = (ulonglong *)
              ((DAT_180022000 ^ *puVar8) >> bVar5 | (DAT_180022000 ^ *puVar8) << 0x40 - bVar5);
    puVar8 = (ulonglong *)
             ((DAT_180022000 ^ puVar8[1]) >> bVar5 | (DAT_180022000 ^ puVar8[1]) << 0x40 - bVar5);
    if ((longlong)puVar10 - 1U < 0xfffffffffffffffe) {
      uVar7 = (uint)DAT_180022000 & 0x3f;
      puVar9 = puVar8;
      uVar3 = DAT_180022000;
      puVar13 = puVar10;
      while (puVar8 = puVar8 + -1, puVar10 <= puVar8) {
        if (*puVar8 != uVar1) {
          uVar3 = *puVar8 ^ uVar3;
          *puVar8 = uVar1;
          (*(code *)(uVar3 >> (sbyte)uVar7 | uVar3 << 0x40 - (sbyte)uVar7))();
          uVar7 = (uint)DAT_180022000 & 0x3f;
          uVar11 = DAT_180022000 ^ **(ulonglong **)*param_1;
          uVar3 = DAT_180022000 ^ (*(ulonglong **)*param_1)[1];
          sVar6 = (sbyte)uVar7;
          puVar12 = (ulonglong *)(uVar11 >> sVar6 | uVar11 << 0x40 - sVar6);
          puVar4 = (ulonglong *)(uVar3 >> sVar6 | uVar3 << 0x40 - sVar6);
          uVar3 = DAT_180022000;
          if ((puVar12 != puVar13) || (puVar4 != puVar9)) {
            puVar8 = puVar4;
            puVar9 = puVar4;
            puVar10 = puVar12;
            puVar13 = puVar12;
          }
        }
      }
      if (puVar10 != (ulonglong *)0xffffffffffffffff) {
        FUN_18000b5c0(puVar10);
        uVar3 = DAT_180022000;
      }
      **(ulonglong **)*param_1 = uVar3;
      *(ulonglong *)(*(longlong *)*param_1 + 8) = uVar3;
      *(ulonglong *)(*(longlong *)*param_1 + 0x10) = uVar3;
    }
    uVar2 = 0;
  }
  return uVar2;
}



void FUN_18000aa98(undefined8 param_1)

{
  undefined8 local_res8;
  undefined1 local_res10 [8];
  int local_res18 [2];
  int local_res20 [2];
  undefined8 *local_18;
  undefined8 local_10;
  
  local_10 = 0xfffffffffffffffe;
  local_18 = &local_res8;
  local_res18[0] = 2;
  local_res20[0] = 2;
  local_res8 = param_1;
  operator()<>(local_res10,local_res20,&local_18,local_res18);
  return;
}



// Library Function - Single Match
//  _initialize_onexit_table
// 
// Library: Visual Studio 2019 Release

undefined8 _initialize_onexit_table(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = DAT_180022000;
  if (param_1 == (longlong *)0x0) {
    return 0xffffffff;
  }
  if (*param_1 == param_1[2]) {
    *param_1 = DAT_180022000;
    param_1[1] = lVar1;
    param_1[2] = lVar1;
  }
  return 0;
}



undefined8 FUN_18000ab10(void)

{
  DAT_1800233c0 = &PTR_DAT_1800220b0;
  return 0x180022001;
}



undefined8 FUN_18000ab30(void)

{
  undefined8 uVar1;
  
  _initialize_onexit_table((longlong *)&DAT_180023388);
  uVar1 = _initialize_onexit_table((longlong *)&DAT_1800233a0);
  return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
}



undefined1 FUN_18000ab60(void)

{
  return 1;
}



undefined1 FUN_18000ab70(void)

{
  FUN_18000a8f8();
  return 1;
}



undefined1 FUN_18000ab80(void)

{
  undefined8 uVar1;
  
  uVar1 = DAT_180022000;
  FUN_180009a80(DAT_180022000);
  FUN_180009e70(uVar1);
  FUN_18000ddb4(uVar1);
  FUN_18000e030(uVar1);
  FUN_18000a328(uVar1);
  return 1;
}



void FUN_18000abc0(void)

{
  __vcrt_uninitialize('\0');
  return;
}



undefined8 FUN_18000abd0(void)

{
  uint uVar1;
  ulonglong uVar2;
  
  LOCK();
  uVar1 = *DAT_180023640;
  uVar2 = (ulonglong)uVar1;
  *DAT_180023640 = *DAT_180023640 - 1;
  UNLOCK();
  if ((uVar1 == 1) && (DAT_180023640 != (uint *)&DAT_180022220)) {
    uVar2 = FUN_18000b5c0(DAT_180023640);
    DAT_180023640 = (uint *)&DAT_180022220;
  }
  return CONCAT71((int7)(uVar2 >> 8),1);
}



undefined1 FUN_18000ac10(void)

{
  FUN_18000b5c0(DAT_180023b80);
  DAT_180023b80 = (LPVOID)0x0;
  FUN_18000b5c0(DAT_180023b88);
  DAT_180023b88 = (LPVOID)0x0;
  FUN_18000b5c0(DAT_180023660);
  DAT_180023660 = (LPVOID)0x0;
  FUN_18000b5c0(DAT_180023668);
  DAT_180023668 = (LPVOID)0x0;
  return 1;
}



void FUN_18000ac6c(void)

{
  FUN_18000dc80(&PTR_FUN_180015a70,&PTR_DAT_180015b70);
  return;
}



bool FUN_18000ac80(void)

{
  __acrt_ptd *p_Var1;
  
  p_Var1 = FUN_18000b398();
  return p_Var1 != (__acrt_ptd *)0x0;
}



undefined1 FUN_18000ac94(void)

{
  FUN_18000b2e8();
  return 1;
}



// Library Function - Single Match
//  __acrt_uninitialize
// 
// Library: Visual Studio 2019 Release

undefined8 __acrt_uninitialize(bool param_1)

{
  int iVar1;
  undefined8 in_RAX;
  undefined4 extraout_var;
  undefined8 uVar2;
  
  if (param_1) {
    if (DAT_180023b78 != 0) {
      iVar1 = common_flush_all(param_1);
      in_RAX = CONCAT44(extraout_var,iVar1);
    }
    return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
  }
  uVar2 = FUN_18000dd00(0x180015a70,0x180015b70);
  return uVar2;
}



undefined4 FUN_18000acdc(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_18000b4e0();
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall

void FUN_18000acec(void)

{
  longlong lVar1;
  
  lVar1 = __vcrt_getptd();
  if (*(code **)(lVar1 + 0x18) != (code *)0x0) {
    (**(code **)(lVar1 + 0x18))();
  }
                    // WARNING: Subroutine does not return
  abort();
}



undefined8 FUN_18000ad10(char *param_1,longlong param_2,longlong param_3)

{
  char cVar1;
  __acrt_ptd *p_Var2;
  char *pcVar3;
  
  if ((param_1 != (char *)0x0) && (param_2 != 0)) {
    if (param_3 != 0) {
      pcVar3 = param_1;
      do {
        cVar1 = pcVar3[param_3 - (longlong)param_1];
        *pcVar3 = cVar1;
        pcVar3 = pcVar3 + 1;
        if (cVar1 == '\0') {
          return 0;
        }
        param_2 = param_2 + -1;
      } while (param_2 != 0);
      *param_1 = '\0';
      p_Var2 = FUN_180009d84();
      *(undefined4 *)p_Var2 = 0x22;
      FUN_180009bdc();
      return 0x22;
    }
    *param_1 = '\0';
  }
  p_Var2 = FUN_180009d84();
  *(undefined4 *)p_Var2 = 0x16;
  FUN_180009bdc();
  return 0x16;
}



// Library Function - Single Match
//  abort
// 
// Library: Visual Studio 2019 Release

void __cdecl abort(void)

{
  code *pcVar1;
  BOOL BVar2;
  longlong lVar3;
  undefined1 *puVar4;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [32];
  
  puVar4 = auStack_28;
  lVar3 = __acrt_get_sigabrt_handler();
  if (lVar3 != 0) {
    FUN_18000ddd4(0x16);
  }
  if ((DAT_180022090 & 2) != 0) {
    BVar2 = IsProcessorFeaturePresent(0x17);
    puVar4 = auStack_28;
    if (BVar2 != 0) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(7);
      puVar4 = auStack_20;
    }
    *(undefined8 *)(puVar4 + -8) = 0x18000addb;
    FUN_180009910(3,0x40000015,1);
  }
  *(undefined8 *)(puVar4 + -8) = 0x18000ade5;
  FUN_18000a340(3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



void FUN_18000adf0(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1800097f0(param_1);
  param_1[3] = *(longlong *)(lVar1 + 0x90);
  param_1[4] = *(longlong *)(lVar1 + 0x88);
  FUN_18000e548(lVar1,param_1 + 3,param_1[1]);
  FUN_18000e5b4(lVar1,param_1 + 4,param_1[1]);
  if ((*(uint *)(lVar1 + 0x3a8) & 2) == 0) {
    *(uint *)(lVar1 + 0x3a8) = *(uint *)(lVar1 + 0x3a8) | 2;
    *(undefined1 *)(param_1 + 5) = 2;
  }
  return;
}



LPVOID _calloc_base(ulonglong param_1,ulonglong param_2)

{
  int iVar1;
  undefined *puVar2;
  LPVOID pvVar3;
  __acrt_ptd *p_Var4;
  SIZE_T dwBytes;
  
  if ((param_1 == 0) || (param_2 <= 0xffffffffffffffe0 / param_1)) {
    dwBytes = param_1 * param_2;
    if (dwBytes == 0) {
      dwBytes = 1;
    }
    do {
      pvVar3 = HeapAlloc(DAT_180023738,8,dwBytes);
      if (pvVar3 != (LPVOID)0x0) {
        return pvVar3;
      }
      iVar1 = FUN_18000f3e0();
    } while ((iVar1 != 0) && (puVar2 = FUN_180009e30(dwBytes), (int)puVar2 != 0));
  }
  p_Var4 = FUN_180009d84();
  *(undefined4 *)p_Var4 = 0xc;
  return (LPVOID)0x0;
}



// Library Function - Single Match
//  wcsncmp
// 
// Library: Visual Studio 2005 Release

int __cdecl wcsncmp(wchar_t *_Str1,wchar_t *_Str2,size_t _MaxCount)

{
  longlong lVar1;
  
  if (_MaxCount != 0) {
    lVar1 = _MaxCount - 1;
    for (; ((lVar1 != 0 && (*_Str1 != L'\0')) && (*_Str1 == *_Str2)); _Str1 = _Str1 + 1) {
      _Str2 = _Str2 + 1;
      lVar1 = lVar1 + -1;
    }
    return (uint)(ushort)*_Str1 - (uint)(ushort)*_Str2;
  }
  return 0;
}



// Library Function - Multiple Matches With Same Base Name
//  public: void __cdecl __crt_seh_guarded_call<void>::operator()<class
// <lambda_0ae27a3a962d80f24befdcbee591983d>,class <lambda_8d0ee55de4b1038c4002e0adecdf1839> &
// __ptr64,class <lambda_dc504788e8f1664fe9b84e20bfb512f2> >(class
// <lambda_0ae27a3a962d80f24befdcbee591983d> && __ptr64,class
// <lambda_8d0ee55de4b1038c4002e0adecdf1839> & __ptr64,class
// <lambda_dc504788e8f1664fe9b84e20bfb512f2> && __ptr64) __ptr64
//  public: void __cdecl __crt_seh_guarded_call<void>::operator()<class
// <lambda_72d1df2b273a38828b1ce30cbf4cdab5>,class <lambda_876a65b173b8412d3a47c70a915b0cf4> &
// __ptr64,class <lambda_41932305e351933ebe8f8be3ed8bb5dc> >(class
// <lambda_72d1df2b273a38828b1ce30cbf4cdab5> && __ptr64,class
// <lambda_876a65b173b8412d3a47c70a915b0cf4> & __ptr64,class
// <lambda_41932305e351933ebe8f8be3ed8bb5dc> && __ptr64) __ptr64
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void operator()<>(undefined8 param_1,int *param_2,undefined8 *param_3,int *param_4)

{
  __acrt_lock(*param_2);
  LOCK();
  **(int **)(*(longlong *)*param_3 + 0x88) = **(int **)(*(longlong *)*param_3 + 0x88) + 1;
  UNLOCK();
  __acrt_unlock(*param_4);
  return;
}



// Library Function - Multiple Matches With Same Base Name
//  public: void __cdecl __crt_seh_guarded_call<void>::operator()<class
// <lambda_2d41944a1d46af3157314b8a01080d33>,class <lambda_8f455de75cd7d7f24b4096f044d8b9e6> &
// __ptr64,class <lambda_aa500f224e6afead328df44964fe2772> >(class
// <lambda_2d41944a1d46af3157314b8a01080d33> && __ptr64,class
// <lambda_8f455de75cd7d7f24b4096f044d8b9e6> & __ptr64,class
// <lambda_aa500f224e6afead328df44964fe2772> && __ptr64) __ptr64
//  public: void __cdecl __crt_seh_guarded_call<void>::operator()<class
// <lambda_fb3a7dec4e47f37f22dae91bb15c9095>,class <lambda_698284760c8add0bfb0756c19673e34b> &
// __ptr64,class <lambda_dfb8eca1e75fef3034a8fb18dd509707> >(class
// <lambda_fb3a7dec4e47f37f22dae91bb15c9095> && __ptr64,class
// <lambda_698284760c8add0bfb0756c19673e34b> & __ptr64,class
// <lambda_dfb8eca1e75fef3034a8fb18dd509707> && __ptr64) __ptr64
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void operator()<>(undefined8 param_1,int *param_2,undefined8 *param_3,int *param_4)

{
  __acrt_lock(*param_2);
  replace_current_thread_locale_nolock(*(__acrt_ptd **)*param_3,(__crt_locale_data *)0x0);
  __acrt_unlock(*param_4);
  return;
}



// Library Function - Multiple Matches With Same Base Name
//  public: void __cdecl __crt_seh_guarded_call<void>::operator()<class
// <lambda_5e887d1dcbef67a5eb4283622ba103bf>,class <lambda_4466841279450cc726390878d4a41900> &
// __ptr64,class <lambda_341c25c0346d94847f1f3c463c57e077> >(class
// <lambda_5e887d1dcbef67a5eb4283622ba103bf> && __ptr64,class
// <lambda_4466841279450cc726390878d4a41900> & __ptr64,class
// <lambda_341c25c0346d94847f1f3c463c57e077> && __ptr64) __ptr64
//  public: void __cdecl __crt_seh_guarded_call<void>::operator()<class
// <lambda_aa87e3671a710a21b5dc78c0bdf72e11>,class <lambda_92619d2358a28f41a33ba319515a20b9> &
// __ptr64,class <lambda_6992ecaafeb10aed2b74cb1fae11a551> >(class
// <lambda_aa87e3671a710a21b5dc78c0bdf72e11> && __ptr64,class
// <lambda_92619d2358a28f41a33ba319515a20b9> & __ptr64,class
// <lambda_6992ecaafeb10aed2b74cb1fae11a551> && __ptr64) __ptr64
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void operator()<>(undefined8 param_1,int *param_2,undefined8 *param_3,int *param_4)

{
  __acrt_lock(*param_2);
  replace_current_thread_locale_nolock
            (*(__acrt_ptd **)*param_3,(__crt_locale_data *)**(undefined8 **)param_3[1]);
  __acrt_unlock(*param_4);
  return;
}



// Library Function - Multiple Matches With Same Base Name
//  public: void __cdecl __crt_seh_guarded_call<void>::operator()<class
// <lambda_46352004c1216016012b18bd6f87e700>,class <lambda_3bd07e1a1191394380780325891bf33f> &
// __ptr64,class <lambda_334532d3f185bcaa59b5be82d7d22bff> >(class
// <lambda_46352004c1216016012b18bd6f87e700> && __ptr64,class
// <lambda_3bd07e1a1191394380780325891bf33f> & __ptr64,class
// <lambda_334532d3f185bcaa59b5be82d7d22bff> && __ptr64) __ptr64
//  public: void __cdecl __crt_seh_guarded_call<void>::operator()<class
// <lambda_f2e299630e499de9f9a165e60fcd3db5>,class <lambda_2ae9d31cdba2644fcbeaf08da7c24588> &
// __ptr64,class <lambda_40d01ff24d0e7b3814fdbdcee8eab3c7> >(class
// <lambda_f2e299630e499de9f9a165e60fcd3db5> && __ptr64,class
// <lambda_2ae9d31cdba2644fcbeaf08da7c24588> & __ptr64,class
// <lambda_40d01ff24d0e7b3814fdbdcee8eab3c7> && __ptr64) __ptr64
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void operator()<>(undefined8 param_1,int *param_2,undefined8 *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  
  __acrt_lock(*param_2);
  piVar2 = *(int **)(*(longlong *)*param_3 + 0x88);
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if ((iVar1 == 1) && (piVar2 != (int *)&DAT_180022220)) {
      FUN_18000b5c0(piVar2);
    }
  }
  __acrt_unlock(*param_4);
  return;
}



// Library Function - Single Match
//  void __cdecl construct_ptd_array(struct __acrt_ptd * __ptr64 const)
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl construct_ptd_array(__acrt_ptd *param_1)

{
  undefined1 local_res10 [8];
  int local_res18 [2];
  int local_res20 [2];
  int local_38 [2];
  __acrt_ptd *local_30;
  undefined8 *local_28;
  __acrt_ptd **local_20;
  __acrt_ptd **local_18;
  undefined8 **local_10;
  
  local_20 = &local_30;
  local_res18[0] = 5;
  local_res20[0] = 5;
  local_18 = &local_30;
  local_10 = &local_28;
  local_38[0] = 4;
  local_38[1] = 4;
  local_28 = &DAT_1800233c0;
  *(undefined4 *)(param_1 + 0x28) = 1;
  *(undefined **)param_1 = &DAT_1800158d0;
  *(undefined4 *)(param_1 + 0x3a8) = 1;
  *(undefined **)(param_1 + 0x88) = &DAT_180022220;
  *(undefined2 *)(param_1 + 0xbc) = 0x43;
  *(undefined2 *)(param_1 + 0x1c2) = 0x43;
  *(undefined8 *)(param_1 + 0x3a0) = 0;
  local_30 = param_1;
  operator()<>(local_res10,local_res20,&local_20,local_res18);
  operator()<>(local_res10,local_38 + 1,&local_18,local_38);
  return;
}



void FUN_18000b0b0(__acrt_ptd *param_1)

{
  if (param_1 != (__acrt_ptd *)0x0) {
    destroy_ptd_array(param_1);
    FUN_18000b5c0(param_1);
  }
  return;
}



// Library Function - Single Match
//  void __cdecl destroy_ptd_array(struct __acrt_ptd * __ptr64 const)
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl destroy_ptd_array(__acrt_ptd *param_1)

{
  undefined1 local_res10 [8];
  int local_res18 [2];
  int local_res20 [2];
  int local_28 [2];
  __acrt_ptd *local_20;
  __acrt_ptd **local_18;
  __acrt_ptd **local_10;
  
  local_18 = &local_20;
  local_res18[0] = 5;
  local_res20[0] = 5;
  local_10 = &local_20;
  local_28[0] = 4;
  local_28[1] = 4;
  local_20 = param_1;
  if (*(undefined **)param_1 != &DAT_1800158d0) {
    FUN_18000b5c0(*(undefined **)param_1);
  }
  FUN_18000b5c0(*(LPVOID *)(local_20 + 0x70));
  FUN_18000b5c0(*(LPVOID *)(local_20 + 0x58));
  FUN_18000b5c0(*(LPVOID *)(local_20 + 0x60));
  FUN_18000b5c0(*(LPVOID *)(local_20 + 0x68));
  FUN_18000b5c0(*(LPVOID *)(local_20 + 0x48));
  FUN_18000b5c0(*(LPVOID *)(local_20 + 0x50));
  FUN_18000b5c0(*(LPVOID *)(local_20 + 0x78));
  FUN_18000b5c0(*(LPVOID *)(local_20 + 0x80));
  FUN_18000b5c0(*(LPVOID *)(local_20 + 0x3c0));
  operator()<>(local_res10,local_res20,&local_18,local_res18);
  operator()<>(local_res10,local_28 + 1,&local_10,local_28);
  return;
}



__acrt_ptd * FUN_18000b1c8(void)

{
  DWORD dwErrCode;
  BOOL BVar1;
  __acrt_ptd *lpFlsData;
  
  dwErrCode = GetLastError();
  BVar1 = FlsSetValue(DAT_1800220a0,(PVOID)0xffffffffffffffff);
  if (BVar1 != 0) {
    lpFlsData = (__acrt_ptd *)_calloc_base(1,0x3c8);
    if (lpFlsData != (__acrt_ptd *)0x0) {
      BVar1 = FlsSetValue(DAT_1800220a0,lpFlsData);
      if (BVar1 == 0) {
        FlsSetValue(DAT_1800220a0,(PVOID)0x0);
        FUN_18000b5c0(lpFlsData);
        lpFlsData = (__acrt_ptd *)0x0;
      }
      else {
        construct_ptd_array(lpFlsData);
        FUN_18000b5c0((LPVOID)0x0);
      }
      SetLastError(dwErrCode);
      return lpFlsData;
    }
    FlsSetValue(DAT_1800220a0,(PVOID)0x0);
    FUN_18000b5c0((LPVOID)0x0);
  }
  SetLastError(dwErrCode);
  return (__acrt_ptd *)0x0;
}



// Library Function - Single Match
//  void __cdecl replace_current_thread_locale_nolock(struct __acrt_ptd * __ptr64 const,struct
// __crt_locale_data * __ptr64 const)
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void __cdecl replace_current_thread_locale_nolock(__acrt_ptd *param_1,__crt_locale_data *param_2)

{
  undefined **ppuVar1;
  
  if (*(longlong *)(param_1 + 0x90) != 0) {
    __acrt_release_locale_ref(*(longlong *)(param_1 + 0x90));
    ppuVar1 = *(undefined ***)(param_1 + 0x90);
    if (((ppuVar1 != DAT_1800233c0) && (ppuVar1 != &PTR_DAT_1800220b0)) &&
       (*(int *)(ppuVar1 + 2) == 0)) {
      __acrt_free_locale((longlong)ppuVar1);
    }
  }
  *(__crt_locale_data **)(param_1 + 0x90) = param_2;
  if (param_2 != (__crt_locale_data *)0x0) {
    __acrt_add_locale_ref((longlong)param_2);
  }
  return;
}



void FUN_18000b2e8(void)

{
  __acrt_ptd *p_Var1;
  
  if (DAT_1800220a0 == 0xffffffff) {
    p_Var1 = (__acrt_ptd *)0x0;
  }
  else {
    p_Var1 = (__acrt_ptd *)FlsGetValue(DAT_1800220a0);
  }
  if (p_Var1 != (__acrt_ptd *)0x0) {
    FlsSetValue(DAT_1800220a0,(PVOID)0x0);
    destroy_ptd_array(p_Var1);
    FUN_18000b5c0(p_Var1);
  }
  return;
}



// Library Function - Single Match
//  __vcrt_getptd
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void __vcrt_getptd(void)

{
  __acrt_ptd *p_Var1;
  
  p_Var1 = FUN_18000b398();
  if (p_Var1 != (__acrt_ptd *)0x0) {
    return;
  }
                    // WARNING: Subroutine does not return
  abort();
}



void FUN_18000b354(void)

{
  PVOID pvVar1;
  __acrt_ptd *p_Var2;
  
  if (DAT_1800220a0 == 0xffffffff) {
    pvVar1 = (PVOID)0x0;
  }
  else {
    pvVar1 = FlsGetValue(DAT_1800220a0);
  }
  if (pvVar1 != (PVOID)0xffffffffffffffff) {
    if (pvVar1 == (PVOID)0x0) {
      p_Var2 = FUN_18000b1c8();
      if (p_Var2 == (__acrt_ptd *)0x0) goto LAB_18000b390;
    }
    return;
  }
LAB_18000b390:
                    // WARNING: Subroutine does not return
  abort();
}



__acrt_ptd * FUN_18000b398(void)

{
  DWORD dwErrCode;
  __acrt_ptd *p_Var1;
  __acrt_ptd *p_Var2;
  
  p_Var2 = (__acrt_ptd *)0x0;
  if (DAT_1800233b8 == '\0') {
    dwErrCode = GetLastError();
    p_Var1 = p_Var2;
    if (DAT_1800220a0 != 0xffffffff) {
      p_Var1 = (__acrt_ptd *)FlsGetValue(DAT_1800220a0);
    }
    if ((p_Var1 != (__acrt_ptd *)0xffffffffffffffff) &&
       (p_Var2 = p_Var1, p_Var1 == (__acrt_ptd *)0x0)) {
      p_Var2 = FUN_18000b1c8();
    }
    SetLastError(dwErrCode);
  }
  else {
    p_Var1 = p_Var2;
    if (DAT_1800220a0 != 0xffffffff) {
      p_Var1 = (__acrt_ptd *)FUN_18000d74c();
    }
    if ((p_Var1 != (__acrt_ptd *)0xffffffffffffffff) &&
       (p_Var2 = p_Var1, p_Var1 == (__acrt_ptd *)0x0)) {
      p_Var2 = FUN_18000b1c8();
    }
  }
  return p_Var2;
}



__acrt_ptd * FUN_18000b428(undefined8 param_1,longlong param_2)

{
  __acrt_ptd *p_Var1;
  __acrt_ptd *p_Var2;
  
  p_Var2 = (__acrt_ptd *)0x0;
  p_Var1 = p_Var2;
  if (DAT_1800220a0 != 0xffffffff) {
    p_Var1 = (__acrt_ptd *)FlsGetValue(DAT_1800220a0);
  }
  if ((p_Var1 != (__acrt_ptd *)0xffffffffffffffff) &&
     ((p_Var1 != (__acrt_ptd *)0x0 || (p_Var1 = FUN_18000b1c8(), p_Var1 != (__acrt_ptd *)0x0)))) {
    p_Var2 = p_Var1 + param_2 * 0x3c8;
  }
  return p_Var2;
}



ulonglong FUN_18000b490(void)

{
  undefined4 uVar1;
  ulonglong uVar2;
  __acrt_ptd *p_Var3;
  undefined4 extraout_var_00;
  undefined4 extraout_var;
  
  DAT_1800233b8 = FUN_18000d8f0();
  DAT_1800220a0 = FlsAlloc(FUN_18000b0b0);
  uVar2 = CONCAT44(extraout_var,DAT_1800220a0);
  if (DAT_1800220a0 != 0xffffffff) {
    p_Var3 = FUN_18000b398();
    if (p_Var3 != (__acrt_ptd *)0x0) {
      return CONCAT71((int7)((ulonglong)p_Var3 >> 8),1);
    }
    uVar1 = FUN_18000b4e0();
    uVar2 = CONCAT44(extraout_var_00,uVar1);
  }
  return uVar2 & 0xffffffffffffff00;
}



undefined4 FUN_18000b4e0(void)

{
  BOOL in_EAX;
  
  if (DAT_1800220a0 != 0xffffffff) {
    in_EAX = FlsFree(DAT_1800220a0);
    DAT_1800220a0 = 0xffffffff;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}



// Library Function - Single Match
//  public: void __cdecl __crt_seh_guarded_call<void>::operator()<class
// <lambda_410d79af7f07d98d83a3f525b3859a53>,class <lambda_3e16ef9562a7dcce91392c22ab16ea36> &
// __ptr64,class <lambda_38119f0e861e05405d8a144b9b982f0a> >(class
// <lambda_410d79af7f07d98d83a3f525b3859a53> && __ptr64,class
// <lambda_3e16ef9562a7dcce91392c22ab16ea36> & __ptr64,class
// <lambda_38119f0e861e05405d8a144b9b982f0a> && __ptr64) __ptr64
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void __thiscall
__crt_seh_guarded_call<void>::operator()<>
          (__crt_seh_guarded_call<void> *this,<> *param_1,<> *param_2,<> *param_3)

{
  undefined **ppuVar1;
  longlong *plVar2;
  
  __acrt_lock(*(int *)param_1);
  for (plVar2 = &DAT_1800233c0; plVar2 != (longlong *)&DAT_1800233c8; plVar2 = plVar2 + 1) {
    if ((undefined **)*plVar2 != &PTR_DAT_1800220b0) {
      ppuVar1 = _updatetlocinfoEx_nolock(plVar2,&PTR_DAT_1800220b0);
      *plVar2 = (longlong)ppuVar1;
    }
  }
  __acrt_unlock(*(int *)param_3);
  return;
}



undefined4 FUN_18000b580(void)

{
  undefined4 uVar1;
  
  uVar1 = DAT_1800233bc;
  LOCK();
  DAT_1800233bc = 1;
  UNLOCK();
  return uVar1;
}



// Library Function - Single Match
//  __acrt_uninitialize_locale
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void __acrt_uninitialize_locale(void)

{
  <> local_res8 [8];
  undefined4 local_res10 [2];
  undefined4 local_res18 [4];
  
  local_res10[0] = 4;
  local_res18[0] = 4;
  __crt_seh_guarded_call<void>::operator()<>
            ((__crt_seh_guarded_call<void> *)local_res8,(<> *)local_res18,local_res8,
             (<> *)local_res10);
  return;
}



void FUN_18000b5c0(LPVOID param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  uint uVar3;
  __acrt_ptd *p_Var4;
  
  if ((param_1 != (LPVOID)0x0) && (BVar1 = HeapFree(DAT_180023738,0,param_1), BVar1 == 0)) {
    DVar2 = GetLastError();
    uVar3 = FUN_180009c44(DVar2);
    p_Var4 = FUN_180009d84();
    *(uint *)p_Var4 = uVar3;
  }
  return;
}



// Library Function - Single Match
//  __acrt_initialize_locks
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

ulonglong __acrt_initialize_locks(void)

{
  BOOL BVar1;
  undefined4 extraout_var;
  ulonglong uVar2;
  uint uVar3;
  
  uVar2 = 0;
  do {
    BVar1 = InitializeCriticalSectionEx((LPCRITICAL_SECTION)(&DAT_1800233d0 + uVar2 * 0x28),4000,0);
    if (BVar1 == 0) {
      uVar2 = __acrt_uninitialize_locks();
      return uVar2 & 0xffffffffffffff00;
    }
    DAT_180023628 = DAT_180023628 + 1;
    uVar3 = (int)uVar2 + 1;
    uVar2 = (ulonglong)uVar3;
  } while (uVar3 < 0xf);
  return CONCAT71((int7)(CONCAT44(extraout_var,BVar1) >> 8),1);
}



// Library Function - Multiple Matches With Different Base Names
//  __acrt_lock
//  __acrt_unlock
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void __acrt_lock(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x00018000b67a. Too many branches
                    // WARNING: Treating indirect jump as call
  EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_1800233d0 + (longlong)param_1 * 0x28));
  return;
}



// Library Function - Single Match
//  __acrt_uninitialize_locks
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

undefined8 __acrt_uninitialize_locks(void)

{
  undefined8 in_RAX;
  undefined8 extraout_RAX;
  ulonglong uVar1;
  
  uVar1 = (ulonglong)DAT_180023628;
  while ((int)uVar1 != 0) {
    uVar1 = (ulonglong)((int)uVar1 - 1);
    DeleteCriticalSection((LPCRITICAL_SECTION)(&DAT_1800233d0 + uVar1 * 0x28));
    DAT_180023628 = DAT_180023628 - 1;
    in_RAX = extraout_RAX;
  }
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
}



// Library Function - Single Match
//  __acrt_unlock
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void __acrt_unlock(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x00018000b6da. Too many branches
                    // WARNING: Treating indirect jump as call
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_1800233d0 + (longlong)param_1 * 0x28));
  return;
}



// Library Function - Single Match
//  _malloc_base
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

LPVOID _malloc_base(ulonglong param_1)

{
  int iVar1;
  undefined *puVar2;
  LPVOID pvVar3;
  __acrt_ptd *p_Var4;
  
  if (param_1 < 0xffffffffffffffe1) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    do {
      pvVar3 = HeapAlloc(DAT_180023738,0,param_1);
      if (pvVar3 != (LPVOID)0x0) {
        return pvVar3;
      }
      iVar1 = FUN_18000f3e0();
    } while ((iVar1 != 0) && (puVar2 = FUN_180009e30(param_1), (int)puVar2 != 0));
  }
  p_Var4 = FUN_180009d84();
  *(undefined4 *)p_Var4 = 0xc;
  return (LPVOID)0x0;
}



uint FUN_18000b750(void)

{
  return *(uint *)((longlong)ProcessEnvironmentBlock + 0xbc) >> 8 & 0xffffff01;
}



uint FUN_18000b76c(void)

{
  return *(uint *)(*(longlong *)((longlong)ProcessEnvironmentBlock + 0x20) + 8) >> 0x1f;
}



bool FUN_18000b784(void)

{
  uint uVar1;
  int local_res8 [8];
  
  local_res8[0] = 0;
  uVar1 = FUN_18000b76c();
  if ((char)uVar1 == '\0') {
    FUN_18000d68c(local_res8);
  }
  return local_res8[0] != 1;
}



// Library Function - Single Match
//  _calloc_base
// 
// Library: Visual Studio 2019 Release

LPVOID _calloc_base(ulonglong param_1,ulonglong param_2)

{
  int iVar1;
  undefined *puVar2;
  LPVOID pvVar3;
  __acrt_ptd *p_Var4;
  SIZE_T dwBytes;
  
  if ((param_1 == 0) || (param_2 <= 0xffffffffffffffe0 / param_1)) {
    dwBytes = param_1 * param_2;
    if (dwBytes == 0) {
      dwBytes = 1;
    }
    do {
      pvVar3 = HeapAlloc(DAT_180023738,8,dwBytes);
      if (pvVar3 != (LPVOID)0x0) {
        return pvVar3;
      }
      iVar1 = FUN_18000f3e0();
    } while ((iVar1 != 0) && (puVar2 = FUN_180009e30(dwBytes), (int)puVar2 != 0));
  }
  p_Var4 = FUN_180009d84();
  *(undefined4 *)p_Var4 = 0xc;
  return (LPVOID)0x0;
}



ulonglong FUN_18000b840(ulonglong param_1,ulonglong param_2)

{
  if (param_1 < param_2) {
    return 0xffffffff;
  }
  return (ulonglong)(param_2 < param_1);
}



uint FUN_18000b854(char *param_1,longlong param_2,undefined8 param_3,uint param_4)

{
  int iVar1;
  DWORD DVar2;
  LPVOID pvVar3;
  __acrt_ptd *p_Var4;
  uint uVar5;
  ulonglong uVar6;
  bool bVar7;
  
  if (param_1 == (char *)0x0) {
    if (*(char *)(param_2 + 0x28) != '\0') {
      FUN_18000b5c0(*(LPVOID *)(param_2 + 0x10));
      *(undefined1 *)(param_2 + 0x28) = 0;
    }
    *(undefined8 *)(param_2 + 0x10) = 0;
    *(undefined8 *)(param_2 + 0x18) = 0;
  }
  else {
    if (*param_1 != '\0') {
      iVar1 = FUN_18000d1a8(param_4,9);
      uVar6 = (ulonglong)iVar1;
      if (iVar1 != 0) {
        if (*(ulonglong *)(param_2 + 0x18) < uVar6) {
          if (*(char *)(param_2 + 0x28) != '\0') {
            FUN_18000b5c0(*(LPVOID *)(param_2 + 0x10));
            *(undefined1 *)(param_2 + 0x28) = 0;
          }
          pvVar3 = _malloc_base(uVar6 * 2);
          *(LPVOID *)(param_2 + 0x10) = pvVar3;
          uVar5 = ~-(uint)(pvVar3 != (LPVOID)0x0) & 0xc;
          if (pvVar3 != (LPVOID)0x0) {
            uVar5 = 0;
          }
          *(bool *)(param_2 + 0x28) = pvVar3 != (LPVOID)0x0;
          *(ulonglong *)(param_2 + 0x18) = -(ulonglong)(pvVar3 != (LPVOID)0x0) & uVar6;
          if (uVar5 != 0) {
            return uVar5;
          }
        }
        iVar1 = FUN_18000d1a8(param_4,9);
        if ((longlong)iVar1 != 0) {
          *(longlong *)(param_2 + 0x20) = (longlong)iVar1 + -1;
          return 0;
        }
      }
      DVar2 = GetLastError();
      FUN_180009d14(DVar2);
      p_Var4 = FUN_180009d84();
      return *(uint *)p_Var4;
    }
    if (*(longlong *)(param_2 + 0x18) == 0) {
      if (*(char *)(param_2 + 0x28) != '\0') {
        FUN_18000b5c0(*(LPVOID *)(param_2 + 0x10));
        *(undefined1 *)(param_2 + 0x28) = 0;
      }
      pvVar3 = _malloc_base(2);
      *(LPVOID *)(param_2 + 0x10) = pvVar3;
      bVar7 = pvVar3 != (LPVOID)0x0;
      uVar5 = ~-(uint)(pvVar3 != (LPVOID)0x0) & 0xc;
      if (bVar7) {
        uVar5 = 0;
      }
      *(bool *)(param_2 + 0x28) = bVar7;
      *(ulonglong *)(param_2 + 0x18) = (ulonglong)bVar7;
      if (uVar5 != 0) {
        return uVar5;
      }
    }
    **(undefined2 **)(param_2 + 0x10) = 0;
  }
  *(undefined8 *)(param_2 + 0x20) = 0;
  return 0;
}



uint FUN_18000b9f4(short *param_1,longlong param_2,undefined8 param_3,uint param_4)

{
  int iVar1;
  DWORD DVar2;
  LPVOID pvVar3;
  __acrt_ptd *p_Var4;
  uint uVar5;
  ulonglong uVar6;
  bool bVar7;
  
  if (param_1 == (short *)0x0) {
    if (*(char *)(param_2 + 0x28) != '\0') {
      FUN_18000b5c0(*(LPVOID *)(param_2 + 0x10));
      *(undefined1 *)(param_2 + 0x28) = 0;
    }
    *(undefined8 *)(param_2 + 0x10) = 0;
    *(undefined8 *)(param_2 + 0x18) = 0;
  }
  else {
    if (*param_1 != 0) {
      iVar1 = FUN_18000d238(param_4,0,param_1,0xffffffff);
      uVar6 = (ulonglong)iVar1;
      if (iVar1 != 0) {
        if (*(ulonglong *)(param_2 + 0x18) < uVar6) {
          if (*(char *)(param_2 + 0x28) != '\0') {
            FUN_18000b5c0(*(LPVOID *)(param_2 + 0x10));
            *(undefined1 *)(param_2 + 0x28) = 0;
          }
          pvVar3 = _malloc_base(uVar6);
          *(LPVOID *)(param_2 + 0x10) = pvVar3;
          uVar5 = ~-(uint)(pvVar3 != (LPVOID)0x0) & 0xc;
          if (pvVar3 != (LPVOID)0x0) {
            uVar5 = 0;
          }
          *(bool *)(param_2 + 0x28) = pvVar3 != (LPVOID)0x0;
          *(ulonglong *)(param_2 + 0x18) = -(ulonglong)(pvVar3 != (LPVOID)0x0) & uVar6;
          if (uVar5 != 0) {
            return uVar5;
          }
        }
        iVar1 = FUN_18000d238(param_4,0,param_1,0xffffffff);
        if ((longlong)iVar1 != 0) {
          *(longlong *)(param_2 + 0x20) = (longlong)iVar1 + -1;
          return 0;
        }
      }
      DVar2 = GetLastError();
      FUN_180009d14(DVar2);
      p_Var4 = FUN_180009d84();
      return *(uint *)p_Var4;
    }
    if (*(longlong *)(param_2 + 0x18) == 0) {
      if (*(char *)(param_2 + 0x28) != '\0') {
        FUN_18000b5c0(*(LPVOID *)(param_2 + 0x10));
        *(undefined1 *)(param_2 + 0x28) = 0;
      }
      pvVar3 = _malloc_base(1);
      *(LPVOID *)(param_2 + 0x10) = pvVar3;
      bVar7 = pvVar3 != (LPVOID)0x0;
      uVar5 = ~-(uint)(pvVar3 != (LPVOID)0x0) & 0xc;
      if (bVar7) {
        uVar5 = 0;
      }
      *(bool *)(param_2 + 0x28) = bVar7;
      *(ulonglong *)(param_2 + 0x18) = (ulonglong)bVar7;
      if (uVar5 != 0) {
        return uVar5;
      }
    }
    **(undefined1 **)(param_2 + 0x10) = 0;
  }
  *(undefined8 *)(param_2 + 0x20) = 0;
  return 0;
}



ulonglong FUN_18000bba0(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  __acrt_ptd *p_Var3;
  byte *pbVar4;
  ulonglong uVar5;
  LPVOID pvVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong *plVar9;
  char *pcVar10;
  ulonglong uVar11;
  longlong *plVar12;
  longlong lVar13;
  longlong local_res10;
  ulonglong local_res18;
  char *local_res20;
  longlong *local_58;
  longlong *plStack_50;
  undefined8 local_48;
  
  if (param_2 == (undefined8 *)0x0) {
    p_Var3 = FUN_180009d84();
    *(undefined4 *)p_Var3 = 0x16;
    FUN_180009bdc();
    uVar11 = 0x16;
  }
  else {
    *param_2 = 0;
    pbVar4 = (byte *)*param_1;
    local_58 = (longlong *)0x0;
    plStack_50 = (longlong *)0x0;
    local_48 = 0;
    while (plVar8 = plStack_50, plVar9 = local_58, pbVar4 != (byte *)0x0) {
      local_res10 = CONCAT53(local_res10._3_5_,0x3f2a);
      pbVar4 = FUN_18000f990(pbVar4,(byte *)&local_res10);
      if (pbVar4 == (byte *)0x0) {
        uVar5 = FUN_18000bddc((longlong)*param_1,0,0,(longlong *)&local_58);
        plVar9 = local_58;
        uVar11 = uVar5 & 0xffffffff;
        if ((int)uVar5 != 0) {
          plVar8 = local_58;
          if (local_58 != plStack_50) {
            do {
              FUN_18000b5c0((LPVOID)*plVar8);
              plVar8 = plVar8 + 1;
            } while (plVar8 != plStack_50);
          }
          goto LAB_18000bcef;
        }
      }
      else {
        uVar1 = FUN_18000bf60((byte *)*param_1,pbVar4,(longlong *)&local_58);
        plVar9 = local_58;
        uVar11 = (ulonglong)uVar1;
        if (uVar1 != 0) {
          plVar8 = local_58;
          if (local_58 != plStack_50) {
            do {
              FUN_18000b5c0((LPVOID)*plVar8);
              plVar8 = plVar8 + 1;
            } while (plVar8 != plStack_50);
          }
          goto LAB_18000bcef;
        }
      }
      param_1 = param_1 + 1;
      pbVar4 = (byte *)*param_1;
    }
    uVar11 = ((longlong)plStack_50 - (longlong)local_58 >> 3) + 1;
    local_res18 = 0;
    for (plVar12 = local_58; plVar12 != plStack_50; plVar12 = plVar12 + 1) {
      lVar7 = -1;
      do {
        lVar7 = lVar7 + 1;
      } while (*(char *)(*plVar12 + lVar7) != '\0');
      local_res18 = local_res18 + 1 + lVar7;
    }
    pvVar6 = __acrt_allocate_buffer_for_argv(uVar11,local_res18,1);
    if (pvVar6 == (LPVOID)0x0) {
      FUN_18000b5c0((LPVOID)0x0);
      for (plVar12 = plVar9; plVar12 != plVar8; plVar12 = plVar12 + 1) {
        FUN_18000b5c0((LPVOID)*plVar12);
      }
      uVar11 = 0xffffffff;
LAB_18000bcef:
      FUN_18000b5c0(plVar9);
    }
    else {
      pcVar10 = (char *)((longlong)pvVar6 + uVar11 * 8);
      local_res20 = pcVar10;
      if (plVar9 != plVar8) {
        local_res10 = (longlong)pvVar6 - (longlong)plVar9;
        plVar12 = plVar9;
        do {
          lVar7 = -1;
          do {
            lVar13 = lVar7;
            lVar7 = lVar13 + 1;
          } while (*(char *)(*plVar12 + lVar7) != '\0');
          lVar13 = lVar13 + 2;
          iVar2 = FUN_18000f7c0(pcVar10,(longlong)(local_res20 + (local_res18 - (longlong)pcVar10)),
                                *plVar12,lVar13);
          if (iVar2 != 0) {
                    // WARNING: Subroutine does not return
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          *(char **)(local_res10 + (longlong)plVar12) = pcVar10;
          pcVar10 = pcVar10 + lVar13;
          plVar12 = plVar12 + 1;
        } while (plVar12 != plVar8);
      }
      *param_2 = pvVar6;
      FUN_18000b5c0((LPVOID)0x0);
      for (plVar12 = plVar9; plVar12 != plVar8; plVar12 = plVar12 + 1) {
        FUN_18000b5c0((LPVOID)*plVar12);
      }
      FUN_18000b5c0(plVar9);
      uVar11 = 0;
    }
  }
  return uVar11;
}



undefined8 FUN_18000bddc(longlong param_1,longlong param_2,ulonglong param_3,longlong *param_4)

{
  int iVar1;
  char *pcVar2;
  LPVOID pvVar3;
  longlong lVar4;
  ulonglong uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  longlong lVar5;
  
  uVar7 = 0;
  lVar4 = -1;
  do {
    lVar5 = lVar4;
    lVar4 = lVar5 + 1;
  } while (*(char *)(param_1 + lVar4) != '\0');
  uVar6 = lVar5 + 2;
  if (~param_3 < uVar6) {
    return 0xc;
  }
  uVar8 = param_3 + 1 + uVar6;
  pcVar2 = (char *)_calloc_base(uVar8,1);
  if (((param_3 != 0) && (iVar1 = FUN_18000f7c0(pcVar2,uVar8,param_2,param_3), iVar1 != 0)) ||
     (iVar1 = FUN_18000f7c0(pcVar2 + param_3,uVar8 - param_3,param_1,uVar6), iVar1 != 0)) {
                    // WARNING: Subroutine does not return
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  if (param_4[1] == param_4[2]) {
    if (*param_4 == 0) {
      pvVar3 = _calloc_base(4,8);
      *param_4 = (longlong)pvVar3;
      FUN_18000b5c0((LPVOID)0x0);
      lVar4 = *param_4;
      if (lVar4 != 0) {
        param_4[1] = lVar4;
        param_4[2] = lVar4 + 0x20;
        goto LAB_18000bf32;
      }
    }
    else {
      uVar6 = param_4[2] - *param_4 >> 3;
      if (uVar6 < 0x8000000000000000) {
        pvVar3 = _recalloc_base((LPVOID)*param_4,uVar6 * 2,8);
        if (pvVar3 != (LPVOID)0x0) {
          *param_4 = (longlong)pvVar3;
          param_4[1] = (longlong)((longlong)pvVar3 + uVar6 * 8);
          param_4[2] = (longlong)((longlong)pvVar3 + uVar6 * 0x10);
          FUN_18000b5c0((LPVOID)0x0);
          goto LAB_18000bf32;
        }
        FUN_18000b5c0((LPVOID)0x0);
      }
    }
    uVar7 = 0xc;
    FUN_18000b5c0(pcVar2);
  }
  else {
LAB_18000bf32:
    *(char **)param_4[1] = pcVar2;
    param_4[1] = param_4[1] + 8;
  }
  FUN_18000b5c0((LPVOID)0x0);
  return uVar7;
}



void FUN_18000bf60(byte *param_1,byte *param_2,longlong *param_3)

{
  byte bVar1;
  char *pcVar2;
  uint uVar3;
  BOOL BVar4;
  HANDLE hFindFile;
  INT_PTR IVar5;
  undefined8 uVar6;
  LPCWSTR lpFileName;
  char *pcVar7;
  longlong lVar8;
  longlong lVar9;
  byte bVar10;
  ulonglong uVar11;
  undefined1 auStackY_378 [32];
  undefined1 local_348 [8];
  ulonglong local_340;
  undefined8 local_338;
  undefined8 local_330;
  LPCWSTR local_328;
  undefined8 local_320;
  undefined8 local_318;
  char local_310;
  longlong local_308;
  longlong local_300;
  char local_2f0;
  longlong local_2e8;
  longlong local_2e0;
  char local_2d0;
  undefined8 local_2c8;
  undefined8 local_2c0;
  char *local_2b8;
  undefined8 local_2b0;
  undefined8 local_2a8;
  char local_2a0;
  _WIN32_FIND_DATAW local_298;
  ulonglong local_48;
  
  local_48 = DAT_180022000 ^ (ulonglong)auStackY_378;
  if (param_2 != param_1) {
    do {
      if (((byte)(*param_2 - 0x2f) < 0x2e) &&
         ((0x200000000801U >> ((longlong)(char)(*param_2 - 0x2f) & 0x3fU) & 1) != 0)) break;
      param_2 = FUN_18000fd48(param_1,param_2);
    } while (param_2 != param_1);
  }
  if ((*param_2 == 0x3a) && (param_2 != param_1 + 1)) {
    FUN_18000bddc((longlong)param_1,0,0,param_3);
  }
  else {
    bVar10 = *param_2 - 0x2f;
    uVar3 = 0;
    if ((0x2d < bVar10) ||
       (bVar1 = 1, (0x200000000801U >> ((longlong)(char)bVar10 & 0x3fU) & 1) == 0)) {
      bVar1 = 0;
    }
    uVar11 = -(ulonglong)bVar1 & (ulonglong)(param_2 + (1 - (longlong)param_1));
    local_340 = uVar11;
    FUN_180012720((undefined1 (*) [32])&local_298,0,0x250);
    local_338 = 0;
    local_330 = 0;
    local_328 = (LPCWSTR)0x0;
    local_320 = 0;
    local_318 = 0;
    local_310 = '\0';
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_308,(__crt_locale_pointers *)0x0);
    if (*(int *)(local_300 + 0xc) == 0xfde9) {
      if (local_2f0 != '\0') {
        *(uint *)(local_308 + 0x3a8) = *(uint *)(local_308 + 0x3a8) & 0xfffffffd;
      }
      uVar3 = 0xfde9;
    }
    else {
      IVar5 = FUN_18000d6e8();
      if ((int)IVar5 == 0) {
        if (local_2f0 != '\0') {
          *(uint *)(local_308 + 0x3a8) = *(uint *)(local_308 + 0x3a8) & 0xfffffffd;
        }
        uVar3 = 1;
      }
      else if (local_2f0 != '\0') {
        *(uint *)(local_308 + 0x3a8) = *(uint *)(local_308 + 0x3a8) & 0xfffffffd;
      }
    }
    uVar3 = FUN_18000b854((char *)param_1,(longlong)&local_338,local_348,uVar3);
    lpFileName = local_328;
    if (uVar3 != 0) {
      lpFileName = (LPCWSTR)0x0;
    }
    hFindFile = FindFirstFileExW(lpFileName,FindExInfoStandard,&local_298,FindExSearchNameMatch,
                                 (LPVOID)0x0,0);
    if (hFindFile == (HANDLE)0xffffffffffffffff) {
      FUN_18000bddc((longlong)param_1,0,0,param_3);
      if (local_310 != '\0') {
        FUN_18000b5c0(local_328);
      }
    }
    else {
      lVar9 = param_3[1] - *param_3 >> 3;
      do {
        local_2c8 = 0;
        local_2c0 = 0;
        local_2b8 = (char *)0x0;
        local_2b0 = 0;
        local_2a8 = 0;
        local_2a0 = '\0';
        _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_2e8,(__crt_locale_pointers *)0x0);
        uVar3 = 0xfde9;
        if (*(int *)(local_2e0 + 0xc) == 0xfde9) {
          if (local_2d0 != '\0') {
            *(uint *)(local_2e8 + 0x3a8) = *(uint *)(local_2e8 + 0x3a8) & 0xfffffffd;
          }
        }
        else {
          IVar5 = FUN_18000d6e8();
          if ((int)IVar5 == 0) {
            if (local_2d0 != '\0') {
              *(uint *)(local_2e8 + 0x3a8) = *(uint *)(local_2e8 + 0x3a8) & 0xfffffffd;
            }
            uVar3 = 1;
          }
          else {
            if (local_2d0 != '\0') {
              *(uint *)(local_2e8 + 0x3a8) = *(uint *)(local_2e8 + 0x3a8) & 0xfffffffd;
            }
            uVar3 = 0;
          }
        }
        uVar3 = FUN_18000b9f4(local_298.cFileName,(longlong)&local_2c8,local_348,uVar3);
        pcVar2 = local_2b8;
        pcVar7 = local_2b8;
        if (uVar3 != 0) {
          pcVar7 = (char *)0x0;
        }
        if ((*pcVar7 == '.') && ((pcVar7[1] == '\0' || ((pcVar7[1] == '.' && (pcVar7[2] == '\0')))))
           ) {
          if (local_2a0 != '\0') {
            FUN_18000b5c0(local_2b8);
          }
        }
        else {
          uVar6 = FUN_18000bddc((longlong)pcVar7,(longlong)param_1,uVar11,param_3);
          if ((int)uVar6 != 0) {
            if (local_2a0 != '\0') {
              FUN_18000b5c0(pcVar2);
            }
            FindClose(hFindFile);
            if (local_310 != '\0') {
              FUN_18000b5c0(local_328);
            }
            goto LAB_18000c29d;
          }
          uVar11 = local_340;
          if (local_2a0 != (char)uVar6) {
            FUN_18000b5c0(pcVar2);
            uVar11 = local_340;
          }
        }
        BVar4 = FindNextFileW(hFindFile,&local_298);
      } while (BVar4 != 0);
      lVar8 = param_3[1] - *param_3 >> 3;
      if (lVar9 != lVar8) {
        FUN_18000f420((undefined1 *)(*param_3 + lVar9 * 8),lVar8 - lVar9,8,FUN_18000b840);
      }
      FindClose(hFindFile);
      if (local_310 != '\0') {
        FUN_18000b5c0(local_328);
      }
    }
  }
LAB_18000c29d:
  FUN_180006070(local_48 ^ (ulonglong)auStackY_378);
  return;
}



// Library Function - Single Match
//  public: __cdecl _LocaleUpdate::_LocaleUpdate(struct __crt_locale_pointers * __ptr64 const)
// __ptr64
// 
// Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
// Studio 2019 Release

_LocaleUpdate * __thiscall
_LocaleUpdate::_LocaleUpdate(_LocaleUpdate *this,__crt_locale_pointers *param_1)

{
  _LocaleUpdate *p_Var1;
  uint uVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  this[0x18] = (_LocaleUpdate)0x0;
  p_Var1 = this + 8;
  if (param_1 == (__crt_locale_pointers *)0x0) {
    uVar4 = PTR_PTR_DAT_180022208._0_4_;
    uVar5 = PTR_PTR_DAT_180022208._4_4_;
    uVar6 = PTR_DAT_180022210._0_4_;
    uVar7 = PTR_DAT_180022210._4_4_;
    if (DAT_1800233bc != 0) {
      lVar3 = __vcrt_getptd();
      *(longlong *)this = lVar3;
      *(longlong *)p_Var1 = *(longlong *)(lVar3 + 0x90);
      *(undefined8 *)(this + 0x10) = *(undefined8 *)(lVar3 + 0x88);
      FUN_18000e514(lVar3,(longlong *)p_Var1);
      FUN_18000e580(*(longlong *)this,(longlong *)(this + 0x10));
      uVar2 = *(uint *)(*(longlong *)this + 0x3a8);
      if ((uVar2 & 2) != 0) {
        return this;
      }
      *(uint *)(*(longlong *)this + 0x3a8) = uVar2 | 2;
      this[0x18] = (_LocaleUpdate)0x1;
      return this;
    }
  }
  else {
    uVar4 = *(undefined4 *)param_1;
    uVar5 = *(undefined4 *)(param_1 + 4);
    uVar6 = *(undefined4 *)(param_1 + 8);
    uVar7 = *(undefined4 *)(param_1 + 0xc);
  }
  *(undefined4 *)p_Var1 = uVar4;
  *(undefined4 *)(this + 0xc) = uVar5;
  *(undefined4 *)(this + 0x10) = uVar6;
  *(undefined4 *)(this + 0x14) = uVar7;
  return this;
}



ulonglong thunk_FUN_18000bba0(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  __acrt_ptd *p_Var3;
  byte *pbVar4;
  ulonglong uVar5;
  LPVOID pvVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong *plVar9;
  char *pcVar10;
  ulonglong uVar11;
  longlong *plVar12;
  longlong lVar13;
  longlong lStackX_10;
  ulonglong uStackX_18;
  char *pcStackX_20;
  longlong *plStack_58;
  longlong *plStack_50;
  undefined8 uStack_48;
  
  if (param_2 == (undefined8 *)0x0) {
    p_Var3 = FUN_180009d84();
    *(undefined4 *)p_Var3 = 0x16;
    FUN_180009bdc();
    uVar11 = 0x16;
  }
  else {
    *param_2 = 0;
    pbVar4 = (byte *)*param_1;
    plStack_58 = (longlong *)0x0;
    plStack_50 = (longlong *)0x0;
    uStack_48 = 0;
    while (plVar8 = plStack_50, plVar9 = plStack_58, pbVar4 != (byte *)0x0) {
      lStackX_10 = CONCAT53(lStackX_10._3_5_,0x3f2a);
      pbVar4 = FUN_18000f990(pbVar4,(byte *)&lStackX_10);
      if (pbVar4 == (byte *)0x0) {
        uVar5 = FUN_18000bddc((longlong)*param_1,0,0,(longlong *)&plStack_58);
        plVar9 = plStack_58;
        uVar11 = uVar5 & 0xffffffff;
        if ((int)uVar5 != 0) {
          plVar8 = plStack_58;
          if (plStack_58 != plStack_50) {
            do {
              FUN_18000b5c0((LPVOID)*plVar8);
              plVar8 = plVar8 + 1;
            } while (plVar8 != plStack_50);
          }
          goto LAB_18000bcef;
        }
      }
      else {
        uVar1 = FUN_18000bf60((byte *)*param_1,pbVar4,(longlong *)&plStack_58);
        plVar9 = plStack_58;
        uVar11 = (ulonglong)uVar1;
        if (uVar1 != 0) {
          plVar8 = plStack_58;
          if (plStack_58 != plStack_50) {
            do {
              FUN_18000b5c0((LPVOID)*plVar8);
              plVar8 = plVar8 + 1;
            } while (plVar8 != plStack_50);
          }
          goto LAB_18000bcef;
        }
      }
      param_1 = param_1 + 1;
      pbVar4 = (byte *)*param_1;
    }
    uVar11 = ((longlong)plStack_50 - (longlong)plStack_58 >> 3) + 1;
    uStackX_18 = 0;
    for (plVar12 = plStack_58; plVar12 != plStack_50; plVar12 = plVar12 + 1) {
      lVar7 = -1;
      do {
        lVar7 = lVar7 + 1;
      } while (*(char *)(*plVar12 + lVar7) != '\0');
      uStackX_18 = uStackX_18 + 1 + lVar7;
    }
    pvVar6 = __acrt_allocate_buffer_for_argv(uVar11,uStackX_18,1);
    if (pvVar6 == (LPVOID)0x0) {
      FUN_18000b5c0((LPVOID)0x0);
      for (plVar12 = plVar9; plVar12 != plVar8; plVar12 = plVar12 + 1) {
        FUN_18000b5c0((LPVOID)*plVar12);
      }
      uVar11 = 0xffffffff;
LAB_18000bcef:
      FUN_18000b5c0(plVar9);
    }
    else {
      pcVar10 = (char *)((longlong)pvVar6 + uVar11 * 8);
      pcStackX_20 = pcVar10;
      if (plVar9 != plVar8) {
        lStackX_10 = (longlong)pvVar6 - (longlong)plVar9;
        plVar12 = plVar9;
        do {
          lVar7 = -1;
          do {
            lVar13 = lVar7;
            lVar7 = lVar13 + 1;
          } while (*(char *)(*plVar12 + lVar7) != '\0');
          lVar13 = lVar13 + 2;
          iVar2 = FUN_18000f7c0(pcVar10,(longlong)(pcStackX_20 + (uStackX_18 - (longlong)pcVar10)),
                                *plVar12,lVar13);
          if (iVar2 != 0) {
                    // WARNING: Subroutine does not return
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          *(char **)(lStackX_10 + (longlong)plVar12) = pcVar10;
          pcVar10 = pcVar10 + lVar13;
          plVar12 = plVar12 + 1;
        } while (plVar12 != plVar8);
      }
      *param_2 = pvVar6;
      FUN_18000b5c0((LPVOID)0x0);
      for (plVar12 = plVar9; plVar12 != plVar8; plVar12 = plVar12 + 1) {
        FUN_18000b5c0((LPVOID)*plVar12);
      }
      FUN_18000b5c0(plVar9);
      uVar11 = 0;
    }
  }
  return uVar11;
}



undefined4 FUN_18000c364(short *param_1,longlong param_2,undefined8 param_3,uint param_4)

{
  int iVar1;
  DWORD DVar2;
  __acrt_ptd *p_Var3;
  
  if (param_1 == (short *)0x0) {
    if (*(char *)(param_2 + 0x28) != '\0') {
      *(undefined1 *)(param_2 + 0x28) = 0;
    }
    *(undefined8 *)(param_2 + 0x10) = 0;
    *(undefined8 *)(param_2 + 0x18) = 0;
  }
  else {
    if (*param_1 != 0) {
      iVar1 = FUN_18000d238(param_4,0,param_1,0xffffffff);
      if (iVar1 != 0) {
        if (*(ulonglong *)(param_2 + 0x18) < (ulonglong)(longlong)iVar1) {
          if (*(char *)(param_2 + 0x28) != '\0') {
            *(undefined1 *)(param_2 + 0x28) = 0;
          }
          goto LAB_18000c3b8;
        }
        iVar1 = FUN_18000d238(param_4,0,param_1,0xffffffff);
        if ((longlong)iVar1 != 0) {
          *(longlong *)(param_2 + 0x20) = (longlong)iVar1 + -1;
          return 0;
        }
      }
      DVar2 = GetLastError();
      FUN_180009d14(DVar2);
      p_Var3 = FUN_180009d84();
      return *(undefined4 *)p_Var3;
    }
    if (*(longlong *)(param_2 + 0x18) == 0) {
      if (*(char *)(param_2 + 0x28) != '\0') {
        *(undefined1 *)(param_2 + 0x28) = 0;
      }
LAB_18000c3b8:
      p_Var3 = FUN_180009d84();
      *(undefined4 *)p_Var3 = 0x22;
      *(undefined1 *)(param_2 + 0x28) = 0;
      *(undefined8 *)(param_2 + 0x18) = 0;
      return 0x22;
    }
    **(undefined1 **)(param_2 + 0x10) = 0;
  }
  *(undefined8 *)(param_2 + 0x20) = 0;
  return 0;
}



void FUN_18000c480(HMODULE param_1,undefined8 param_2,ulonglong param_3)

{
  DWORD DVar1;
  INT_PTR IVar2;
  uint uVar3;
  undefined1 auStack_2a8 [32];
  undefined1 local_288 [8];
  longlong local_280;
  longlong local_278;
  char local_268;
  undefined8 local_260;
  ulonglong local_258;
  undefined8 local_250;
  ulonglong local_248;
  undefined8 local_240;
  undefined1 local_238;
  WCHAR local_228 [264];
  ulonglong local_18;
  
  local_18 = DAT_180022000 ^ (ulonglong)auStack_2a8;
  DVar1 = GetModuleFileNameW(param_1,local_228,0x105);
  if (DVar1 == 0) {
    DVar1 = GetLastError();
    FUN_180009d14(DVar1);
  }
  else {
    local_240 = 0;
    local_238 = 0;
    local_260 = param_2;
    local_258 = param_3 & 0xffffffff;
    local_250 = param_2;
    local_248 = param_3 & 0xffffffff;
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_280,(__crt_locale_pointers *)0x0);
    uVar3 = 0xfde9;
    if (*(int *)(local_278 + 0xc) == 0xfde9) {
      if (local_268 != '\0') {
        *(uint *)(local_280 + 0x3a8) = *(uint *)(local_280 + 0x3a8) & 0xfffffffd;
      }
    }
    else {
      IVar2 = FUN_18000d6e8();
      if ((int)IVar2 == 0) {
        if (local_268 != (char)IVar2) {
          *(uint *)(local_280 + 0x3a8) = *(uint *)(local_280 + 0x3a8) & 0xfffffffd;
        }
        uVar3 = 1;
      }
      else {
        if (local_268 != '\0') {
          *(uint *)(local_280 + 0x3a8) = *(uint *)(local_280 + 0x3a8) & 0xfffffffd;
        }
        uVar3 = 0;
      }
    }
    FUN_18000c364(local_228,(longlong)&local_260,local_288,uVar3);
  }
  FUN_180006070(local_18 ^ (ulonglong)auStack_2a8);
  return;
}



void FUN_18000c5a4(undefined8 param_1,int *param_2,undefined8 *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  __acrt_ptd *p_Var5;
  undefined1 (*pauVar6) [32];
  undefined1 (*pauVar7) [32];
  longlong lVar8;
  
  __acrt_lock(*param_2);
  puVar4 = (undefined8 *)(*(longlong *)(*(longlong *)*param_3 + 0x88) + 0x18);
  if (DAT_180023630 == (undefined1 (*) [32])0x0) {
LAB_18000c657:
    p_Var5 = FUN_180009d84();
    *(undefined4 *)p_Var5 = 0x16;
    FUN_180009bdc();
  }
  else {
    if (puVar4 == (undefined8 *)0x0) {
      FUN_180012720(DAT_180023630,0,0x101);
      goto LAB_18000c657;
    }
    lVar8 = 2;
    pauVar7 = DAT_180023630;
    do {
      uVar3 = puVar4[1];
      *(undefined8 *)*pauVar7 = *puVar4;
      *(undefined8 *)(*pauVar7 + 8) = uVar3;
      uVar3 = puVar4[3];
      *(undefined8 *)(*pauVar7 + 0x10) = puVar4[2];
      *(undefined8 *)(*pauVar7 + 0x18) = uVar3;
      uVar3 = puVar4[5];
      *(undefined8 *)pauVar7[1] = puVar4[4];
      *(undefined8 *)(pauVar7[1] + 8) = uVar3;
      uVar3 = puVar4[7];
      *(undefined8 *)(pauVar7[1] + 0x10) = puVar4[6];
      *(undefined8 *)(pauVar7[1] + 0x18) = uVar3;
      uVar3 = puVar4[9];
      *(undefined8 *)pauVar7[2] = puVar4[8];
      *(undefined8 *)(pauVar7[2] + 8) = uVar3;
      uVar3 = puVar4[0xb];
      *(undefined8 *)(pauVar7[2] + 0x10) = puVar4[10];
      *(undefined8 *)(pauVar7[2] + 0x18) = uVar3;
      uVar3 = puVar4[0xd];
      *(undefined8 *)pauVar7[3] = puVar4[0xc];
      *(undefined8 *)(pauVar7[3] + 8) = uVar3;
      pauVar6 = pauVar7 + 4;
      uVar3 = puVar4[0xf];
      *(undefined8 *)(pauVar7[3] + 0x10) = puVar4[0xe];
      *(undefined8 *)(pauVar7[3] + 0x18) = uVar3;
      puVar4 = puVar4 + 0x10;
      lVar8 = lVar8 + -1;
      pauVar7 = pauVar6;
    } while (lVar8 != 0);
    (*pauVar6)[0] = *(undefined1 *)puVar4;
  }
  lVar8 = 2;
  puVar4 = (undefined8 *)(*(longlong *)(*(longlong *)*param_3 + 0x88) + 0x119);
  if (DAT_180023638 != (undefined1 (*) [32])0x0) {
    pauVar7 = DAT_180023638;
    if (puVar4 != (undefined8 *)0x0) {
      do {
        uVar3 = puVar4[1];
        *(undefined8 *)*pauVar7 = *puVar4;
        *(undefined8 *)(*pauVar7 + 8) = uVar3;
        uVar3 = puVar4[3];
        *(undefined8 *)(*pauVar7 + 0x10) = puVar4[2];
        *(undefined8 *)(*pauVar7 + 0x18) = uVar3;
        uVar3 = puVar4[5];
        *(undefined8 *)pauVar7[1] = puVar4[4];
        *(undefined8 *)(pauVar7[1] + 8) = uVar3;
        uVar3 = puVar4[7];
        *(undefined8 *)(pauVar7[1] + 0x10) = puVar4[6];
        *(undefined8 *)(pauVar7[1] + 0x18) = uVar3;
        uVar3 = puVar4[9];
        *(undefined8 *)pauVar7[2] = puVar4[8];
        *(undefined8 *)(pauVar7[2] + 8) = uVar3;
        uVar3 = puVar4[0xb];
        *(undefined8 *)(pauVar7[2] + 0x10) = puVar4[10];
        *(undefined8 *)(pauVar7[2] + 0x18) = uVar3;
        uVar3 = puVar4[0xd];
        *(undefined8 *)pauVar7[3] = puVar4[0xc];
        *(undefined8 *)(pauVar7[3] + 8) = uVar3;
        uVar3 = puVar4[0xf];
        *(undefined8 *)(pauVar7[3] + 0x10) = puVar4[0xe];
        *(undefined8 *)(pauVar7[3] + 0x18) = uVar3;
        puVar4 = puVar4 + 0x10;
        lVar8 = lVar8 + -1;
        pauVar7 = pauVar7 + 4;
      } while (lVar8 != 0);
      goto LAB_18000c708;
    }
    FUN_180012720(DAT_180023638,0,0x100);
  }
  p_Var5 = FUN_180009d84();
  *(undefined4 *)p_Var5 = 0x16;
  FUN_180009bdc();
LAB_18000c708:
  piVar2 = (int *)**(undefined8 **)param_3[1];
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if ((iVar1 == 1) && ((undefined *)**(undefined8 **)param_3[1] != &DAT_180022220)) {
    FUN_18000b5c0((LPVOID)**(undefined8 **)param_3[1]);
  }
  **(undefined8 **)param_3[1] = *(undefined8 *)(*(longlong *)*param_3 + 0x88);
  LOCK();
  **(int **)(*(longlong *)*param_3 + 0x88) = **(int **)(*(longlong *)*param_3 + 0x88) + 1;
  UNLOCK();
  __acrt_unlock(*param_4);
  return;
}



// Library Function - Single Match
//  int __cdecl getSystemCP(int)
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

int __cdecl getSystemCP(int param_1)

{
  longlong local_28;
  longlong local_20;
  char local_10;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_28,(__crt_locale_pointers *)0x0);
  DAT_180023648 = 0;
  if (param_1 == -2) {
    DAT_180023648 = 1;
    param_1 = GetOEMCP();
  }
  else if (param_1 == -3) {
    DAT_180023648 = 1;
    param_1 = GetACP();
  }
  else if (param_1 == -4) {
    DAT_180023648 = 1;
    param_1 = *(UINT *)(local_20 + 0xc);
  }
  if (local_10 != '\0') {
    *(uint *)(local_28 + 0x3a8) = *(uint *)(local_28 + 0x3a8) & 0xfffffffd;
  }
  return param_1;
}



void FUN_18000c7f4(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined2 *puVar3;
  longlong lVar4;
  
  FUN_180012720((undefined1 (*) [32])(param_1 + 0x18),0,0x101);
  lVar2 = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 0x220) = 0;
  puVar3 = (undefined2 *)(param_1 + 0xc);
  for (lVar1 = 6; lVar4 = lVar2, lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  do {
    lVar1 = lVar4 + 1;
    *(undefined1 *)(param_1 + lVar4 + 0x18) = (&DAT_180022238)[lVar4];
    lVar4 = lVar1;
  } while (lVar1 < 0x101);
  do {
    lVar1 = lVar2 + 1;
    *(undefined1 *)(param_1 + lVar2 + 0x119) = (&DAT_180022339)[lVar2];
    lVar2 = lVar1;
  } while (lVar1 < 0x100);
  return;
}



void FUN_18000c88c(longlong param_1)

{
  byte bVar1;
  byte bVar2;
  BOOL BVar3;
  uint uVar4;
  byte *pbVar5;
  char *pcVar6;
  ulonglong uVar7;
  BYTE *pBVar8;
  WORD *pWVar9;
  longlong lVar10;
  undefined1 auStackY_788 [32];
  _cpinfo local_738;
  char local_718 [231];
  byte abStack_631 [25];
  undefined1 local_618 [231];
  byte abStack_531 [25];
  undefined1 local_518 [256];
  WORD local_418 [512];
  ulonglong local_18;
  
  local_18 = DAT_180022000 ^ (ulonglong)auStackY_788;
  local_738.LeadByte[10] = '\0';
  local_738.LeadByte[0xb] = '\0';
  local_738._18_2_ = 0;
  local_738.MaxCharSize = 0;
  local_738.DefaultChar[0] = '\0';
  local_738.DefaultChar[1] = '\0';
  local_738.LeadByte[0] = '\0';
  local_738.LeadByte[1] = '\0';
  local_738.LeadByte[2] = '\0';
  local_738.LeadByte[3] = '\0';
  local_738.LeadByte[4] = '\0';
  local_738.LeadByte[5] = '\0';
  local_738.LeadByte[6] = '\0';
  local_738.LeadByte[7] = '\0';
  local_738.LeadByte[8] = '\0';
  local_738.LeadByte[9] = '\0';
  if ((*(UINT *)(param_1 + 4) == 0xfde9) ||
     (BVar3 = GetCPInfo(*(UINT *)(param_1 + 4),&local_738), BVar3 == 0)) {
    uVar4 = 0;
    pbVar5 = (byte *)(param_1 + 0x19);
    do {
      if (uVar4 - 0x41 < 0x1a) {
        *pbVar5 = *pbVar5 | 0x10;
        bVar2 = (char)uVar4 + 0x20;
      }
      else if (uVar4 - 0x61 < 0x1a) {
        *pbVar5 = *pbVar5 | 0x20;
        bVar2 = (char)uVar4 - 0x20;
      }
      else {
        bVar2 = 0;
      }
      pbVar5[0x100] = bVar2;
      uVar4 = uVar4 + 1;
      pbVar5 = pbVar5 + 1;
    } while (uVar4 < 0x100);
  }
  else {
    uVar4 = 0;
    pcVar6 = local_718;
    lVar10 = 0x100;
    do {
      *pcVar6 = (char)uVar4;
      uVar4 = uVar4 + 1;
      pcVar6 = pcVar6 + 1;
    } while (uVar4 < 0x100);
    pBVar8 = local_738.LeadByte;
    local_718[0] = ' ';
    bVar2 = local_738.LeadByte[0];
    while (bVar2 != 0) {
      bVar1 = pBVar8[1];
      uVar7 = (ulonglong)bVar2;
      while ((uVar4 = (uint)uVar7, uVar4 <= bVar1 && (uVar4 < 0x100))) {
        local_718[uVar7] = ' ';
        uVar7 = (ulonglong)(uVar4 + 1);
      }
      pBVar8 = pBVar8 + 2;
      bVar2 = *pBVar8;
    }
    FUN_18000f244((__crt_locale_pointers *)0x0,1,local_718,0x100,local_418,*(uint *)(param_1 + 4),0)
    ;
    __acrt_LCMapStringA((__crt_locale_pointers *)0x0,*(ushort **)(param_1 + 0x220),0x100,local_718,
                        0x100,local_618,0x100,*(uint *)(param_1 + 4),0);
    __acrt_LCMapStringA((__crt_locale_pointers *)0x0,*(ushort **)(param_1 + 0x220),0x200,local_718,
                        0x100,local_518,0x100,*(uint *)(param_1 + 4),0);
    pWVar9 = local_418;
    pbVar5 = (byte *)(param_1 + 0x19);
    do {
      if ((*pWVar9 & 1) == 0) {
        if ((*pWVar9 & 2) == 0) {
          bVar2 = 0;
        }
        else {
          *pbVar5 = *pbVar5 | 0x20;
          bVar2 = pbVar5[(longlong)(abStack_531 + -param_1)];
        }
      }
      else {
        *pbVar5 = *pbVar5 | 0x10;
        bVar2 = pbVar5[(longlong)(abStack_631 + -param_1)];
      }
      pbVar5[0x100] = bVar2;
      pWVar9 = pWVar9 + 1;
      pbVar5 = pbVar5 + 1;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
  }
  FUN_180006070(local_18 ^ (ulonglong)auStackY_788);
  return;
}



int FUN_18000ca84(int param_1,char param_2,longlong param_3,undefined8 *param_4)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  __acrt_ptd *p_Var12;
  undefined8 *puVar13;
  longlong lVar14;
  longlong lVar15;
  longlong local_res18;
  undefined8 *local_res20;
  undefined1 local_268 [4];
  int local_264 [3];
  longlong *local_258;
  undefined8 **local_250;
  undefined8 local_248 [70];
  
  local_res18 = param_3;
  local_res20 = param_4;
  FUN_18000ccf4(param_3,param_4);
  iVar9 = getSystemCP(param_1);
  if (iVar9 == *(int *)(*(longlong *)(local_res18 + 0x88) + 4)) {
    iVar9 = 0;
  }
  else {
    puVar10 = (undefined8 *)_malloc_base(0x228);
    if (puVar10 == (undefined8 *)0x0) {
      FUN_18000b5c0((LPVOID)0x0);
      iVar9 = -1;
    }
    else {
      lVar14 = 4;
      lVar15 = 4;
      puVar7 = *(undefined8 **)(local_res18 + 0x88);
      puVar8 = local_248;
      do {
        puVar13 = puVar8;
        puVar11 = puVar7;
        uVar2 = puVar11[1];
        uVar4 = puVar11[2];
        uVar5 = puVar11[3];
        *puVar13 = *puVar11;
        puVar13[1] = uVar2;
        uVar2 = puVar11[4];
        uVar6 = puVar11[5];
        puVar13[2] = uVar4;
        puVar13[3] = uVar5;
        uVar4 = puVar11[6];
        uVar5 = puVar11[7];
        puVar13[4] = uVar2;
        puVar13[5] = uVar6;
        uVar2 = puVar11[8];
        uVar6 = puVar11[9];
        puVar13[6] = uVar4;
        puVar13[7] = uVar5;
        uVar4 = puVar11[10];
        uVar5 = puVar11[0xb];
        puVar13[8] = uVar2;
        puVar13[9] = uVar6;
        uVar2 = puVar11[0xc];
        uVar6 = puVar11[0xd];
        puVar13[10] = uVar4;
        puVar13[0xb] = uVar5;
        uVar4 = puVar11[0xe];
        uVar5 = puVar11[0xf];
        puVar13[0xc] = uVar2;
        puVar13[0xd] = uVar6;
        puVar13[0xe] = uVar4;
        puVar13[0xf] = uVar5;
        lVar15 = lVar15 + -1;
        puVar7 = puVar11 + 0x10;
        puVar8 = puVar13 + 0x10;
      } while (lVar15 != 0);
      uVar4 = puVar11[0x11];
      uVar5 = puVar11[0x12];
      uVar6 = puVar11[0x13];
      uVar2 = puVar11[0x14];
      puVar13[0x10] = puVar11[0x10];
      puVar13[0x11] = uVar4;
      puVar13[0x12] = uVar5;
      puVar13[0x13] = uVar6;
      puVar13[0x14] = uVar2;
      puVar7 = local_248;
      puVar8 = puVar10;
      do {
        puVar13 = puVar8;
        puVar11 = puVar7;
        uVar2 = puVar11[1];
        uVar4 = puVar11[2];
        uVar5 = puVar11[3];
        *puVar13 = *puVar11;
        puVar13[1] = uVar2;
        uVar2 = puVar11[4];
        uVar6 = puVar11[5];
        puVar13[2] = uVar4;
        puVar13[3] = uVar5;
        uVar4 = puVar11[6];
        uVar5 = puVar11[7];
        puVar13[4] = uVar2;
        puVar13[5] = uVar6;
        uVar2 = puVar11[8];
        uVar6 = puVar11[9];
        puVar13[6] = uVar4;
        puVar13[7] = uVar5;
        uVar4 = puVar11[10];
        uVar5 = puVar11[0xb];
        puVar13[8] = uVar2;
        puVar13[9] = uVar6;
        uVar2 = puVar11[0xc];
        uVar6 = puVar11[0xd];
        puVar13[10] = uVar4;
        puVar13[0xb] = uVar5;
        uVar4 = puVar11[0xe];
        uVar5 = puVar11[0xf];
        puVar13[0xc] = uVar2;
        puVar13[0xd] = uVar6;
        puVar13[0xe] = uVar4;
        puVar13[0xf] = uVar5;
        lVar14 = lVar14 + -1;
        puVar7 = puVar11 + 0x10;
        puVar8 = puVar13 + 0x10;
      } while (lVar14 != 0);
      uVar4 = puVar11[0x11];
      uVar5 = puVar11[0x12];
      uVar6 = puVar11[0x13];
      uVar2 = puVar11[0x14];
      puVar13[0x10] = puVar11[0x10];
      puVar13[0x11] = uVar4;
      puVar13[0x12] = uVar5;
      puVar13[0x13] = uVar6;
      puVar13[0x14] = uVar2;
      *(undefined4 *)puVar10 = 0;
      iVar9 = FUN_18000ce2c(iVar9,(longlong)puVar10);
      if (iVar9 == -1) {
        p_Var12 = FUN_180009d84();
        *(undefined4 *)p_Var12 = 0x16;
        FUN_18000b5c0(puVar10);
        iVar9 = -1;
      }
      else {
        if (param_2 == '\0') {
          FUN_18000b580();
        }
        piVar3 = *(int **)(local_res18 + 0x88);
        LOCK();
        iVar1 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if ((iVar1 == 1) && (*(undefined **)(local_res18 + 0x88) != &DAT_180022220)) {
          FUN_18000b5c0(*(undefined **)(local_res18 + 0x88));
        }
        *(undefined4 *)puVar10 = 1;
        *(undefined8 **)(local_res18 + 0x88) = puVar10;
        if ((DAT_180022910 & *(uint *)(local_res18 + 0x3a8)) == 0) {
          local_258 = &local_res18;
          local_250 = &local_res20;
          local_264[0] = 5;
          local_264[1] = 5;
          FUN_18000c5a4(local_268,local_264 + 1,&local_258,local_264);
          if (param_2 != '\0') {
            PTR_DAT_180022210 = (undefined *)*local_res20;
          }
        }
        FUN_18000b5c0((LPVOID)0x0);
      }
    }
  }
  return iVar9;
}



int * FUN_18000ccf4(longlong param_1,undefined8 *param_2)

{
  int iVar1;
  int *piVar2;
  
  if (((*(uint *)(param_1 + 0x3a8) & DAT_180022910) == 0) || (*(longlong *)(param_1 + 0x90) == 0)) {
    __acrt_lock(5);
    piVar2 = *(int **)(param_1 + 0x88);
    if (piVar2 != (int *)*param_2) {
      if (piVar2 != (int *)0x0) {
        LOCK();
        iVar1 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if ((iVar1 == 1) && (piVar2 != (int *)&DAT_180022220)) {
          FUN_18000b5c0(piVar2);
        }
      }
      piVar2 = (int *)*param_2;
      *(int **)(param_1 + 0x88) = piVar2;
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    __acrt_unlock(5);
  }
  else {
    piVar2 = *(int **)(param_1 + 0x88);
  }
  if (piVar2 != (int *)0x0) {
    return piVar2;
  }
                    // WARNING: Subroutine does not return
  abort();
}



// Library Function - Single Match
//  __acrt_initialize_multibyte
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

undefined8 __acrt_initialize_multibyte(void)

{
  int iVar1;
  undefined8 in_RAX;
  longlong lVar2;
  undefined4 extraout_var;
  
  if (DAT_18002364c == '\0') {
    DAT_180023638 = &DAT_180022560;
    DAT_180023640 = &DAT_180022220;
    DAT_180023630 = &DAT_180022450;
    lVar2 = FUN_18000b354();
    iVar1 = FUN_18000ca84(-3,'\x01',lVar2,&DAT_180023640);
    in_RAX = CONCAT44(extraout_var,iVar1);
    DAT_18002364c = '\x01';
  }
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
}



void FUN_18000ce10(void)

{
  longlong lVar1;
  
  lVar1 = __vcrt_getptd();
  FUN_18000ccf4(lVar1,&DAT_180023640);
  return;
}



void FUN_18000ce2c(int param_1,longlong param_2)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  BOOL BVar5;
  uint *puVar6;
  byte *pbVar7;
  wchar_t *pwVar8;
  longlong lVar9;
  BYTE *pBVar10;
  ulonglong uVar11;
  byte *pbVar12;
  undefined2 *puVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar18;
  undefined1 auStack_68 [32];
  _cpinfo local_48;
  ulonglong local_30;
  wchar_t *pwVar17;
  
  local_30 = DAT_180022000 ^ (ulonglong)auStack_68;
  local_48.MaxCharSize = 0;
  local_48.DefaultChar[0] = '\0';
  local_48.DefaultChar[1] = '\0';
  local_48.LeadByte[0] = '\0';
  local_48.LeadByte[1] = '\0';
  local_48.LeadByte[2] = '\0';
  local_48.LeadByte[3] = '\0';
  local_48.LeadByte[4] = '\0';
  local_48.LeadByte[5] = '\0';
  local_48.LeadByte[6] = '\0';
  local_48.LeadByte[7] = '\0';
  local_48.LeadByte[8] = '\0';
  local_48.LeadByte[9] = '\0';
  local_48.LeadByte[10] = '\0';
  local_48.LeadByte[0xb] = '\0';
  local_48._18_2_ = 0;
  uVar4 = getSystemCP(param_1);
  pwVar8 = (wchar_t *)0x0;
  if (uVar4 != 0) {
    puVar6 = &DAT_180022670;
    uVar14 = 1;
    pwVar17 = pwVar8;
LAB_18000ce83:
    if (*puVar6 != uVar4) goto code_r0x00018000ce8b;
    FUN_180012720((undefined1 (*) [32])(param_2 + 0x18),0,0x101);
    pbVar18 = &DAT_180022660;
    lVar9 = 4;
    pbVar7 = &DAT_180022680 + (longlong)pwVar17 * 0x30;
    do {
      bVar2 = *pbVar7;
      pbVar12 = pbVar7;
      while ((bVar2 != 0 && (pbVar12[1] != 0))) {
        bVar2 = *pbVar12;
        uVar16 = (uint)bVar2;
        if (bVar2 <= pbVar12[1]) {
          uVar15 = (uint)bVar2;
          do {
            uVar15 = uVar15 + 1;
            if (0x100 < uVar15) break;
            uVar16 = uVar16 + 1;
            pbVar1 = (byte *)((ulonglong)uVar15 + 0x18 + param_2);
            *pbVar1 = *pbVar1 | *pbVar18;
          } while (uVar16 <= pbVar12[1]);
        }
        pbVar12 = pbVar12 + 2;
        bVar2 = *pbVar12;
      }
      pbVar7 = pbVar7 + 8;
      pbVar18 = pbVar18 + 1;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
    *(uint *)(param_2 + 4) = uVar4;
    *(undefined4 *)(param_2 + 8) = 1;
    if (uVar4 == 0x3a4) {
      pwVar8 = L"ja-JP";
    }
    else if (uVar4 == 0x3a8) {
      pwVar8 = L"zh-CN";
    }
    else if (uVar4 == 0x3b5) {
      pwVar8 = L"ko-KR";
    }
    else if (uVar4 == 0x3b6) {
      pwVar8 = L"zh-TW";
    }
    *(wchar_t **)(param_2 + 0x220) = pwVar8;
    puVar13 = (undefined2 *)(param_2 + 0xc);
    lVar9 = 6;
    do {
      *puVar13 = *(undefined2 *)
                  (((longlong)pwVar17 * 0x30 - param_2) + 0x180022668 + (longlong)puVar13);
      puVar13 = puVar13 + 1;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
    goto LAB_18000d0ba;
  }
LAB_18000d0c4:
  FUN_18000c7f4(param_2);
LAB_18000d0ce:
  FUN_180006070(local_30 ^ (ulonglong)auStack_68);
  return;
code_r0x00018000ce8b:
  uVar16 = (int)pwVar17 + 1;
  pwVar17 = (wchar_t *)(ulonglong)uVar16;
  puVar6 = puVar6 + 0xc;
  if (4 < uVar16) goto code_r0x00018000ce98;
  goto LAB_18000ce83;
code_r0x00018000ce98:
  if ((uVar4 == 65000) || (BVar5 = IsValidCodePage(uVar4 & 0xffff), BVar5 == 0)) goto LAB_18000d0ce;
  if (uVar4 == 0xfde9) {
    *(undefined8 *)(param_2 + 4) = 0xfde9;
    *(undefined8 *)(param_2 + 0x220) = 0;
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(undefined2 *)(param_2 + 0x1c) = 0;
  }
  else {
    BVar5 = GetCPInfo(uVar4,&local_48);
    if (BVar5 == 0) {
      if (DAT_180023648 == 0) goto LAB_18000d0ce;
      goto LAB_18000d0c4;
    }
    FUN_180012720((undefined1 (*) [32])(param_2 + 0x18),0,0x101);
    *(uint *)(param_2 + 4) = uVar4;
    *(undefined8 *)(param_2 + 0x220) = 0;
    if (local_48.MaxCharSize == 2) {
      pBVar10 = local_48.LeadByte;
      bVar2 = local_48.LeadByte[0];
      while ((bVar2 != 0 && (pBVar10[1] != 0))) {
        bVar2 = *pBVar10;
        if ((uint)bVar2 <= (uint)pBVar10[1]) {
          uVar4 = (uint)bVar2;
          uVar11 = (ulonglong)(((uint)pBVar10[1] - (uint)bVar2) + 1);
          do {
            uVar4 = uVar4 + 1;
            pbVar7 = (byte *)((ulonglong)uVar4 + 0x18 + param_2);
            *pbVar7 = *pbVar7 | 4;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
        pBVar10 = pBVar10 + 2;
        bVar2 = *pBVar10;
      }
      pbVar7 = (byte *)(param_2 + 0x1a);
      lVar9 = 0xfe;
      do {
        *pbVar7 = *pbVar7 | 8;
        pbVar7 = pbVar7 + 1;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
      iVar3 = *(int *)(param_2 + 4);
      if (iVar3 == 0x3a4) {
        pwVar8 = L"ja-JP";
      }
      else if (iVar3 == 0x3a8) {
        pwVar8 = L"zh-CN";
      }
      else if (iVar3 == 0x3b5) {
        pwVar8 = L"ko-KR";
      }
      else if (iVar3 == 0x3b6) {
        pwVar8 = L"zh-TW";
      }
      *(wchar_t **)(param_2 + 0x220) = pwVar8;
    }
    else {
      uVar14 = 0;
    }
    *(undefined4 *)(param_2 + 8) = uVar14;
  }
  puVar13 = (undefined2 *)(param_2 + 0xc);
  for (lVar9 = 6; lVar9 != 0; lVar9 = lVar9 + -1) {
    *puVar13 = 0;
    puVar13 = puVar13 + 1;
  }
LAB_18000d0ba:
  FUN_18000c88c(param_2);
  goto LAB_18000d0ce;
}



undefined8 FUN_18000d0f4(__crt_locale_pointers *param_1,uint param_2,uint param_3,byte param_4)

{
  undefined8 uVar1;
  longlong local_28;
  longlong *local_20;
  longlong local_18;
  char local_10;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_28,param_1);
  if (((*(byte *)((ulonglong)(param_2 & 0xff) + 0x19 + local_18) & param_4) == 0) &&
     ((param_3 == 0 || ((param_3 & *(ushort *)(*local_20 + (ulonglong)(param_2 & 0xff) * 2)) == 0)))
     ) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  if (local_10 != '\0') {
    *(uint *)(local_28 + 0x3a8) = *(uint *)(local_28 + 0x3a8) & 0xfffffffd;
  }
  return uVar1;
}



void FUN_18000d168(uint param_1)

{
  FUN_18000d0f4((__crt_locale_pointers *)0x0,param_1,0,4);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined1 FUN_18000d180(void)

{
  DAT_180023670 = GetCommandLineA();
  _DAT_180023678 = GetCommandLineW();
  return 1;
}



void FUN_18000d1a8(uint param_1,ulonglong param_2)

{
  bool bVar1;
  
  if (param_1 < 0xdead) {
    if (param_1 != 0xdeac) {
      if (param_1 < 0xc434) {
        if ((((param_1 != 0xc433) && (param_1 != 0x2a)) && (param_1 != 0xc42c)) &&
           ((param_1 != 0xc42d && (param_1 != 0xc42e)))) {
          bVar1 = param_1 == 0xc431;
LAB_18000d1f5:
          if (!bVar1) goto LAB_18000d1f9;
        }
      }
      else if (param_1 != 0xc435) {
        if (param_1 == 0xd698) goto LAB_18000d233;
        if (param_1 != 0xdeaa) {
          bVar1 = param_1 == 0xdeab;
          goto LAB_18000d1f5;
        }
      }
    }
  }
  else if ((((param_1 != 0xdead) && (param_1 != 0xdeae)) && (param_1 != 0xdeaf)) &&
          (((param_1 != 0xdeb0 && (param_1 != 0xdeb1)) &&
           ((param_1 != 0xdeb2 && ((param_1 != 0xdeb3 && (param_1 != 65000)))))))) {
    if (param_1 != 0xfde9) goto LAB_18000d1f9;
LAB_18000d233:
    param_2 = (ulonglong)((uint)param_2 & 8);
    goto LAB_18000d1f9;
  }
  param_2 = 0;
LAB_18000d1f9:
                    // WARNING: Could not recover jumptable at 0x00018000d1f9. Too many branches
                    // WARNING: Treating indirect jump as call
  MultiByteToWideChar(param_1,param_2);
  return;
}



void FUN_18000d238(uint param_1,uint param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  undefined4 *in_stack_00000040;
  
  uVar2 = 0;
  if (param_1 < 0xdead) {
    if (param_1 == 0xdeac) goto LAB_18000d2d8;
    if (0xc433 < param_1) {
      if ((param_1 == 0xc435) || (param_1 == 0xd698)) goto LAB_18000d2d8;
      iVar1 = param_1 - 0xdeaa;
      goto LAB_18000d2c9;
    }
    if ((((param_1 == 0xc433) || (param_1 == 0x2a)) || (param_1 == 0xc42c)) ||
       ((param_1 == 0xc42d || (param_1 == 0xc42e)))) goto LAB_18000d2d8;
    bVar3 = param_1 == 0xc431;
  }
  else {
    if (((((param_1 == 0xdead) || (param_1 == 0xdeae)) || (param_1 == 0xdeaf)) ||
        ((param_1 == 0xdeb0 || (param_1 == 0xdeb1)))) ||
       ((param_1 == 0xdeb2 || (param_1 == 0xdeb3)))) goto LAB_18000d2d8;
    iVar1 = param_1 - 65000;
LAB_18000d2c9:
    if (iVar1 == 0) goto LAB_18000d2d8;
    bVar3 = iVar1 == 1;
  }
  if (!bVar3) {
    uVar2 = param_2 & 0xffffff7f;
  }
LAB_18000d2d8:
  if ((param_1 - 65000 < 2) && (in_stack_00000040 != (undefined4 *)0x0)) {
    *in_stack_00000040 = 0;
  }
                    // WARNING: Could not recover jumptable at 0x00018000d30f. Too many branches
                    // WARNING: Treating indirect jump as call
  WideCharToMultiByte(param_1,uVar2,param_3,param_4);
  return;
}



LPVOID FUN_18000d318(void)

{
  WCHAR WVar1;
  int iVar2;
  LPWCH pWVar3;
  longlong lVar4;
  LPVOID pvVar6;
  undefined4 uVar7;
  WCHAR *pWVar8;
  longlong lVar5;
  
  pWVar3 = GetEnvironmentStringsW();
  if (pWVar3 != (LPWCH)0x0) {
    WVar1 = *pWVar3;
    pWVar8 = pWVar3;
    while (WVar1 != L'\0') {
      lVar4 = -1;
      do {
        lVar5 = lVar4;
        lVar4 = lVar5 + 1;
      } while (pWVar8[lVar4] != L'\0');
      pWVar8 = pWVar8 + lVar5 + 2;
      WVar1 = *pWVar8;
    }
    uVar7 = (undefined4)((longlong)pWVar8 + (2 - (longlong)pWVar3) >> 1);
    iVar2 = FUN_18000d238(0,0,pWVar3,uVar7);
    if (iVar2 != 0) {
      pvVar6 = _malloc_base((longlong)iVar2);
      if (pvVar6 != (LPVOID)0x0) {
        iVar2 = FUN_18000d238(0,0,pWVar3,uVar7);
        if (iVar2 == 0) {
          FUN_18000b5c0(pvVar6);
          pvVar6 = (LPVOID)0x0;
        }
        else {
          FUN_18000b5c0((LPVOID)0x0);
        }
        FreeEnvironmentStringsW(pWVar3);
        return pvVar6;
      }
      FUN_18000b5c0((LPVOID)0x0);
    }
    FreeEnvironmentStringsW(pWVar3);
  }
  return (LPVOID)0x0;
}



// Library Function - Single Match
//  _recalloc_base
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

LPVOID _recalloc_base(LPVOID param_1,ulonglong param_2,ulonglong param_3)

{
  __acrt_ptd *p_Var1;
  ulonglong uVar2;
  LPVOID pvVar3;
  ulonglong uVar4;
  
  if ((param_2 == 0) || (param_3 <= 0xffffffffffffffe0 / param_2)) {
    if (param_1 == (LPVOID)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = _msize_base((longlong)param_1);
    }
    uVar4 = param_2 * param_3;
    pvVar3 = _realloc_base(param_1,uVar4);
    if ((pvVar3 != (LPVOID)0x0) && (uVar2 < uVar4)) {
      FUN_180012720((undefined1 (*) [32])((longlong)pvVar3 + uVar2),0,uVar4 - uVar2);
    }
  }
  else {
    p_Var1 = FUN_180009d84();
    *(undefined4 *)p_Var1 = 0xc;
    pvVar3 = (LPVOID)0x0;
  }
  return pvVar3;
}



FARPROC FUN_18000d4d8(uint param_1,LPCSTR param_2,uint *param_3,uint *param_4)

{
  longlong lVar1;
  uint uVar2;
  wchar_t *lpLibFileName;
  DWORD DVar3;
  int iVar4;
  BOOL BVar5;
  HMODULE hLibModule;
  FARPROC pFVar6;
  FARPROC pFVar7;
  DWORD local_res18 [2];
  
  if (param_3 != param_4) {
    do {
      uVar2 = *param_3;
      hLibModule = (HMODULE)(&DAT_180023680)[uVar2];
      if (hLibModule == (HMODULE)0x0) {
        lpLibFileName = (wchar_t *)(&PTR_u_api_ms_win_core_datetime_l1_1_1_180016250)[uVar2];
        hLibModule = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,0x800);
        if ((hLibModule != (HMODULE)0x0) ||
           ((((DVar3 = GetLastError(), DVar3 == 0x57 &&
              (iVar4 = wcsncmp(lpLibFileName,L"api-ms-",7), iVar4 != 0)) &&
             (iVar4 = wcsncmp(lpLibFileName,L"ext-ms-",7), iVar4 != 0)) &&
            (hLibModule = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,0), hLibModule != (HMODULE)0x0)))
           ) {
          LOCK();
          lVar1 = (&DAT_180023680)[uVar2];
          (&DAT_180023680)[uVar2] = hLibModule;
          UNLOCK();
          if (lVar1 != 0) {
            FreeLibrary(hLibModule);
          }
          goto LAB_18000d670;
        }
        LOCK();
        (&DAT_180023680)[uVar2] = 0xffffffffffffffff;
        UNLOCK();
      }
      else if (hLibModule != (HMODULE)0xffffffffffffffff) {
LAB_18000d670:
        pFVar7 = GetProcAddress(hLibModule,param_2);
        goto LAB_18000d5ca;
      }
      param_3 = param_3 + 1;
    } while (param_3 != param_4);
  }
  pFVar7 = (FARPROC)0x0;
LAB_18000d5ca:
  __acrt_lock(0xe);
  local_res18[0] = 0;
  BVar5 = VirtualProtect(&DAT_180027000,0x100,4,local_res18);
  if (BVar5 != 0) {
    pFVar6 = pFVar7;
    if (pFVar7 == (FARPROC)0x0) {
      pFVar6 = (FARPROC)0xffffffffffffffff;
    }
    LOCK();
    (&DAT_180027000)[param_1] = pFVar6;
    UNLOCK();
    BVar5 = VirtualProtect(&DAT_180027000,0x100,2,local_res18);
    if (BVar5 != 0) {
      __acrt_unlock(0xe);
      return pFVar7;
    }
  }
                    // WARNING: Subroutine does not return
  abort();
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall

INT_PTR FUN_18000d68c(undefined8 param_1)

{
  FARPROC pFVar1;
  INT_PTR IVar2;
  
  if (DAT_1800270d0 == (FARPROC)0xffffffffffffffff) {
    return 0xc0000225;
  }
  pFVar1 = DAT_1800270d0;
  if ((DAT_1800270d0 == (FARPROC)0x0) &&
     (pFVar1 = FUN_18000d4d8(0x1a,"AppPolicyGetProcessTerminationMethod",(uint *)&DAT_18001689c,
                             (uint *)"AppPolicyGetProcessTerminationMethod"), pFVar1 == (FARPROC)0x0
     )) {
    return 0xc0000225;
  }
  IVar2 = (*pFVar1)(0xfffffffffffffffa,param_1);
  return IVar2;
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall

INT_PTR FUN_18000d6e8(void)

{
  FARPROC pFVar1;
  INT_PTR IVar2;
  
  if (DAT_180027000 == (FARPROC)0xffffffffffffffff) {
    return 1;
  }
  pFVar1 = DAT_180027000;
  if ((DAT_180027000 == (FARPROC)0x0) &&
     (pFVar1 = FUN_18000d4d8(0,"AreFileApisANSI",(uint *)&DAT_180016838,(uint *)&DAT_18001683c),
     pFVar1 == (FARPROC)0x0)) {
    return 1;
  }
  IVar2 = (*pFVar1)();
  return IVar2;
}



DWORD __stdcall FlsAlloc(PFLS_CALLBACK_FUNCTION lpCallback)

{
  DWORD DVar1;
  
                    // WARNING: Could not recover jumptable at 0x00018000d734. Too many branches
                    // WARNING: Treating indirect jump as call
  DVar1 = FlsAlloc(lpCallback);
  return DVar1;
}



BOOL __stdcall FlsFree(DWORD dwFlsIndex)

{
  BOOL BVar1;
  
                    // WARNING: Could not recover jumptable at 0x00018000d73c. Too many branches
                    // WARNING: Treating indirect jump as call
  BVar1 = FlsFree(dwFlsIndex);
  return BVar1;
}



PVOID __stdcall FlsGetValue(DWORD dwFlsIndex)

{
  PVOID pvVar1;
  
                    // WARNING: Could not recover jumptable at 0x00018000d744. Too many branches
                    // WARNING: Treating indirect jump as call
  pvVar1 = FlsGetValue(dwFlsIndex);
  return pvVar1;
}



void FUN_18000d74c(void)

{
                    // WARNING: Could not recover jumptable at 0x00018000d753. Too many branches
                    // WARNING: Treating indirect jump as call
  (*DAT_180027018)();
  return;
}



BOOL __stdcall FlsSetValue(DWORD dwFlsIndex,PVOID lpFlsData)

{
  BOOL BVar1;
  
                    // WARNING: Could not recover jumptable at 0x00018000d758. Too many branches
                    // WARNING: Treating indirect jump as call
  BVar1 = FlsSetValue(dwFlsIndex,lpFlsData);
  return BVar1;
}



BOOL __stdcall
InitializeCriticalSectionEx(LPCRITICAL_SECTION lpCriticalSection,DWORD dwSpinCount,DWORD Flags)

{
  BOOL BVar1;
  
                    // WARNING: Could not recover jumptable at 0x00018000d760. Too many branches
                    // WARNING: Treating indirect jump as call
  BVar1 = InitializeCriticalSectionEx(lpCriticalSection,dwSpinCount,Flags);
  return BVar1;
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall

void FUN_18000d768(ushort *param_1,uint param_2,LPCWSTR param_3,uint param_4,LPWSTR param_5,
                  int param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  LCID Locale;
  FARPROC pFVar1;
  
  if (DAT_180027090 == (FARPROC)0xffffffffffffffff) {
LAB_18000d813:
    Locale = FUN_18000d85c(param_1,0);
    LCMapStringW(Locale,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    pFVar1 = DAT_180027090;
    if (DAT_180027090 == (FARPROC)0x0) {
      pFVar1 = FUN_18000d4d8(0x12,"LCMapStringEx",(uint *)&DAT_180016868,(uint *)"LCMapStringEx");
      if (pFVar1 == (FARPROC)0x0) goto LAB_18000d813;
    }
    (*pFVar1)(param_1,(ulonglong)param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  return;
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall

void FUN_18000d85c(ushort *param_1,uint param_2)

{
  FARPROC pFVar1;
  
  if (DAT_1800270a0 == (FARPROC)0xffffffffffffffff) {
LAB_18000d8ab:
    FUN_18001029c(param_1);
  }
  else {
    pFVar1 = DAT_1800270a0;
    if (DAT_1800270a0 == (FARPROC)0x0) {
      pFVar1 = FUN_18000d4d8(0x14,"LocaleNameToLCID",(uint *)&DAT_180016880,
                             (uint *)"LocaleNameToLCID");
      if (pFVar1 == (FARPROC)0x0) goto LAB_18000d8ab;
    }
    (*pFVar1)(param_1,(ulonglong)param_2);
  }
  return;
}



bool FUN_18000d8c0(void)

{
  BOOL BVar1;
  DWORD local_res8 [8];
  
  local_res8[0] = 0;
  BVar1 = VirtualProtect(&DAT_180027000,0x100,2,local_res8);
  return BVar1 != 0;
}



bool FUN_18000d8f0(void)

{
  FARPROC pFVar1;
  bool bVar2;
  
  if (DAT_180027018 == -1) {
    pFVar1 = (FARPROC)0x0;
  }
  else {
    bVar2 = DAT_180027018 == 0;
    if (!bVar2) goto LAB_18000d92a;
    pFVar1 = FUN_18000d4d8(3,"FlsGetValue2",(uint *)&DAT_180016850,(uint *)"FlsGetValue2");
  }
  bVar2 = pFVar1 == (FARPROC)0x0;
LAB_18000d92a:
  return !bVar2;
}



// Library Function - Single Match
//  __acrt_uninitialize_winapi_thunks
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

undefined8 __acrt_uninitialize_winapi_thunks(char param_1)

{
  HMODULE hLibModule;
  undefined8 *in_RAX;
  undefined8 *puVar1;
  
  if (param_1 == '\0') {
    puVar1 = &DAT_180023680;
    do {
      hLibModule = (HMODULE)*puVar1;
      if (hLibModule != (HMODULE)0x0) {
        if (hLibModule != (HMODULE)0xffffffffffffffff) {
          FreeLibrary(hLibModule);
        }
        *puVar1 = 0;
      }
      puVar1 = puVar1 + 1;
      in_RAX = &DAT_180023738;
    } while (puVar1 != &DAT_180023738);
  }
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
}



bool FUN_18000d9a0(void)

{
  DAT_180023738 = GetProcessHeap();
  return DAT_180023738 != (HANDLE)0x0;
}



undefined1 FUN_18000d9d0(void)

{
  DAT_180023738 = 0;
  return 1;
}



void FUN_18000d9f8(void)

{
  longlong lVar1;
  DWORD DVar2;
  ulonglong uVar3;
  byte *pbVar4;
  longlong lVar5;
  uint *puVar6;
  uint uVar7;
  ulonglong uVar8;
  _STARTUPINFOW local_78;
  
  FUN_180012720((undefined1 (*) [32])&local_78,0,0x68);
  GetStartupInfoW(&local_78);
  lVar5 = 0;
  if ((local_78.cbReserved2 != 0) && ((uint *)local_78.lpReserved2 != (uint *)0x0)) {
    puVar6 = (uint *)((longlong)local_78.lpReserved2 + 4);
    pbVar4 = (byte *)((longlong)(int)*(uint *)local_78.lpReserved2 + (longlong)puVar6);
    uVar7 = 0x2000;
    if ((int)*(uint *)local_78.lpReserved2 < 0x2000) {
      uVar7 = *(uint *)local_78.lpReserved2;
    }
    __acrt_lowio_ensure_fh_exists(uVar7);
    if ((int)DAT_180023b40 < (int)uVar7) {
      uVar7 = DAT_180023b40;
    }
    uVar8 = (ulonglong)uVar7;
    if (uVar7 != 0) {
      do {
        if ((((*(longlong *)pbVar4 != -1) && (*(longlong *)pbVar4 != -2)) && ((*puVar6 & 1) != 0))
           && (((*puVar6 & 8) != 0 || (DVar2 = GetFileType(*(HANDLE *)pbVar4), DVar2 != 0)))) {
          uVar3 = (ulonglong)((uint)lVar5 & 0x3f);
          lVar1 = (&DAT_180023740)[lVar5 >> 6];
          *(undefined8 *)(lVar1 + 0x28 + uVar3 * 0x48) = *(undefined8 *)pbVar4;
          *(byte *)(lVar1 + 0x38 + uVar3 * 0x48) = (byte)*puVar6;
        }
        lVar5 = lVar5 + 1;
        puVar6 = (uint *)((longlong)puVar6 + 1);
        pbVar4 = pbVar4 + 8;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
  }
  return;
}



void FUN_18000daf8(void)

{
  byte *pbVar1;
  longlong lVar2;
  DWORD DVar3;
  HANDLE hFile;
  ulonglong uVar4;
  uint uVar5;
  longlong lVar6;
  
  uVar5 = 0;
  lVar6 = 0;
  do {
    uVar4 = (ulonglong)(uVar5 & 0x3f);
    lVar2 = (&DAT_180023740)[(longlong)(int)uVar5 >> 6];
    if (*(longlong *)(lVar2 + 0x28 + uVar4 * 0x48) + 2U < 2) {
      *(undefined1 *)(lVar2 + 0x38 + uVar4 * 0x48) = 0x81;
      if (uVar5 == 0) {
        DVar3 = 0xfffffff6;
      }
      else if (uVar5 == 1) {
        DVar3 = 0xfffffff5;
      }
      else {
        DVar3 = 0xfffffff4;
      }
      hFile = GetStdHandle(DVar3);
      if (1 < (longlong)hFile + 1U) {
        DVar3 = GetFileType(hFile);
        if (DVar3 != 0) {
          *(HANDLE *)(lVar2 + 0x28 + uVar4 * 0x48) = hFile;
          if ((DVar3 & 0xff) == 2) {
            pbVar1 = (byte *)(lVar2 + 0x38 + uVar4 * 0x48);
            *pbVar1 = *pbVar1 | 0x40;
          }
          else if ((DVar3 & 0xff) == 3) {
            pbVar1 = (byte *)(lVar2 + 0x38 + uVar4 * 0x48);
            *pbVar1 = *pbVar1 | 8;
          }
          goto LAB_18000dbd6;
        }
      }
      pbVar1 = (byte *)(lVar2 + 0x38 + uVar4 * 0x48);
      *pbVar1 = *pbVar1 | 0x40;
      *(undefined8 *)(lVar2 + 0x28 + uVar4 * 0x48) = 0xfffffffffffffffe;
      if (DAT_180023b78 != 0) {
        *(undefined4 *)(*(longlong *)(lVar6 + DAT_180023b78) + 0x18) = 0xfffffffe;
      }
    }
    else {
      pbVar1 = (byte *)(lVar2 + 0x38 + uVar4 * 0x48);
      *pbVar1 = *pbVar1 | 0x80;
    }
LAB_18000dbd6:
    uVar5 = uVar5 + 1;
    lVar6 = lVar6 + 8;
    if (uVar5 == 3) {
      return;
    }
  } while( true );
}



// Library Function - Single Match
//  __acrt_initialize_lowio
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

bool __acrt_initialize_lowio(void)

{
  longlong lVar1;
  bool bVar2;
  
  __acrt_lock(7);
  lVar1 = __acrt_lowio_ensure_fh_exists(0);
  bVar2 = (int)lVar1 == 0;
  if (bVar2) {
    FUN_18000d9f8();
    FUN_18000daf8();
  }
  __acrt_unlock(7);
  return bVar2;
}



// Library Function - Single Match
//  __acrt_uninitialize_lowio
// 
// Library: Visual Studio 2019 Release

undefined1 __acrt_uninitialize_lowio(void)

{
  ulonglong uVar1;
  
  uVar1 = 0;
  do {
    if (*(LPCRITICAL_SECTION *)((longlong)&DAT_180023740 + uVar1) != (LPCRITICAL_SECTION)0x0) {
      __acrt_lowio_destroy_handle_array(*(LPCRITICAL_SECTION *)((longlong)&DAT_180023740 + uVar1));
      *(undefined8 *)((longlong)&DAT_180023740 + uVar1) = 0;
    }
    uVar1 = uVar1 + 8;
  } while (uVar1 < 0x400);
  return 1;
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall

undefined8 FUN_18000dc80(undefined8 *param_1,undefined8 *param_2)

{
  code *in_RAX;
  undefined8 *puVar1;
  
  puVar1 = param_1;
  if (param_1 != param_2) {
    do {
      in_RAX = (code *)*puVar1;
      if ((in_RAX != (code *)0x0) && (in_RAX = (code *)(*in_RAX)(), (char)in_RAX == '\0')) break;
      puVar1 = puVar1 + 2;
    } while (puVar1 != param_2);
    if (puVar1 != param_2) {
      if (puVar1 != param_1) {
        puVar1 = puVar1 + -1;
        do {
          if ((puVar1[-1] != 0) && ((code *)*puVar1 != (code *)0x0)) {
            (*(code *)*puVar1)(0);
          }
          in_RAX = (code *)(puVar1 + -1);
          puVar1 = puVar1 + -2;
        } while (in_RAX != (code *)param_1);
      }
      return (ulonglong)in_RAX & 0xffffffffffffff00;
    }
  }
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall

undefined8 FUN_18000dd00(longlong param_1,longlong param_2)

{
  code *in_RAX;
  
  if (param_1 != param_2) {
    do {
      in_RAX = *(code **)(param_2 + -8);
      if (in_RAX != (code *)0x0) {
        in_RAX = (code *)(*in_RAX)(0);
      }
      param_2 = param_2 + -0x10;
    } while (param_2 != param_1);
  }
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
}



ulonglong FUN_18000dd3c(undefined8 param_1,int *param_2,undefined8 param_3,int *param_4)

{
  byte bVar1;
  ulonglong uVar2;
  
  __acrt_lock(*param_2);
  bVar1 = (byte)DAT_180022000 & 0x3f;
  uVar2 = DAT_180023b58 ^ DAT_180022000;
  __acrt_unlock(*param_4);
  return uVar2 >> bVar1 | uVar2 << 0x40 - bVar1;
}



// Library Function - Single Match
//  __acrt_get_sigabrt_handler
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void __acrt_get_sigabrt_handler(void)

{
  undefined1 local_res8 [8];
  int local_res10 [2];
  int local_res18 [4];
  
  local_res10[0] = 3;
  local_res18[0] = 3;
  FUN_18000dd3c(local_res8,local_res18,local_res8,local_res10);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_18000ddb4(undefined8 param_1)

{
  _DAT_180023b48 = param_1;
  _DAT_180023b50 = param_1;
  DAT_180023b58 = param_1;
  _DAT_180023b60 = param_1;
  return;
}



// WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall

undefined8 FUN_18000ddd4(uint param_1)

{
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  byte bVar6;
  code *pcVar7;
  ulonglong *puVar8;
  __acrt_ptd *p_Var9;
  undefined4 local_res10;
  __acrt_ptd *p_Var10;
  
  p_Var10 = (__acrt_ptd *)0x0;
  p_Var9 = (__acrt_ptd *)0x0;
  local_res10 = 0;
  bVar1 = true;
  if (param_1 == 2) {
LAB_18000de2b:
    if (param_1 == 2) {
      puVar8 = (ulonglong *)&DAT_180023b48;
    }
    else if (param_1 == 6) {
LAB_18000decd:
      puVar8 = &DAT_180023b58;
      p_Var9 = p_Var10;
    }
    else if (param_1 == 0xf) {
      puVar8 = (ulonglong *)&DAT_180023b60;
    }
    else if (param_1 == 0x15) {
      puVar8 = (ulonglong *)&DAT_180023b50;
      p_Var9 = p_Var10;
    }
    else {
      if (param_1 == 0x16) goto LAB_18000decd;
      puVar8 = (ulonglong *)0x0;
      p_Var9 = p_Var10;
    }
  }
  else {
    if (param_1 != 4) {
      if (param_1 != 6) {
        if ((param_1 == 8) || (param_1 == 0xb)) goto LAB_18000de5b;
        if ((param_1 != 0xf) && ((param_1 != 0x15 && (param_1 != 0x16)))) goto LAB_18000dead;
      }
      goto LAB_18000de2b;
    }
LAB_18000de5b:
    p_Var9 = FUN_18000b398();
    if (p_Var9 == (__acrt_ptd *)0x0) {
      return 0xffffffff;
    }
    lVar4 = *(longlong *)p_Var9;
    lVar2 = lVar4 + 0xc0;
    for (; lVar4 != lVar2; lVar4 = lVar4 + 0x10) {
      if (*(uint *)(lVar4 + 4) == param_1) goto LAB_18000dea8;
    }
    lVar4 = 0;
LAB_18000dea8:
    if (lVar4 == 0) {
LAB_18000dead:
      p_Var9 = FUN_180009d84();
      *(undefined4 *)p_Var9 = 0x16;
      FUN_180009bdc();
      return 0xffffffff;
    }
    puVar8 = (ulonglong *)(lVar4 + 8);
    bVar1 = false;
  }
  lVar4 = 0;
  if (bVar1) {
    __acrt_lock(3);
  }
  pcVar7 = (code *)*puVar8;
  if (bVar1) {
    bVar6 = (byte)DAT_180022000 & 0x3f;
    pcVar7 = (code *)(((ulonglong)pcVar7 ^ DAT_180022000) >> bVar6 |
                     ((ulonglong)pcVar7 ^ DAT_180022000) << 0x40 - bVar6);
  }
  if (pcVar7 == (code *)0x1) goto LAB_18000dfb6;
  if (pcVar7 == (code *)0x0) {
    if (bVar1) {
      __acrt_unlock(3);
    }
    FUN_18000a340(3);
    pcVar7 = (code *)swi(3);
    uVar5 = (*pcVar7)();
    return uVar5;
  }
  if ((param_1 < 0xc) && ((0x910U >> (param_1 & 0x1f) & 1) != 0)) {
    lVar4 = *(longlong *)(p_Var9 + 8);
    *(longlong *)(p_Var9 + 8) = 0;
    if (param_1 == 8) {
      lVar2 = __vcrt_getptd();
      local_res10 = *(undefined4 *)(lVar2 + 0x10);
      lVar2 = __vcrt_getptd();
      *(undefined4 *)(lVar2 + 0x10) = 0x8c;
      goto LAB_18000df6e;
    }
  }
  else {
LAB_18000df6e:
    if (param_1 == 8) {
      lVar2 = *(longlong *)p_Var9;
      for (lVar3 = lVar2 + 0x30; lVar3 != lVar2 + 0xc0; lVar3 = lVar3 + 0x10) {
        *(undefined8 *)(lVar3 + 8) = 0;
      }
      goto LAB_18000dfb6;
    }
  }
  *puVar8 = DAT_180022000;
LAB_18000dfb6:
  if (bVar1) {
    __acrt_unlock(3);
  }
  if (pcVar7 != (code *)0x1) {
    if (param_1 == 8) {
      lVar2 = __vcrt_getptd();
      (*pcVar7)(8,*(undefined4 *)(lVar2 + 0x10));
    }
    else {
      (*pcVar7)(param_1);
    }
    if (((param_1 < 0xc) && ((0x910U >> (param_1 & 0x1f) & 1) != 0)) &&
       (*(longlong *)(p_Var9 + 8) = lVar4, param_1 == 8)) {
      lVar4 = __vcrt_getptd();
      *(undefined4 *)(lVar4 + 0x10) = local_res10;
    }
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_18000e030(undefined8 param_1)

{
  _DAT_180023b68 = param_1;
  return;
}



void FUN_18000e038(undefined8 param_1,longlong *param_2,undefined8 *param_3,longlong *param_4)

{
  uint uVar1;
  int iVar2;
  
  FUN_18000e4fc(*param_2);
  if ((*(longlong *)*param_3 != 0) &&
     (uVar1 = *(uint *)(*(longlong *)*param_3 + 0x14), (uVar1 >> 0xd & 1) != 0)) {
    if (((((byte)uVar1 & 3) == 2) && ((uVar1 & 0xc0) != 0)) || ((uVar1 >> 0xb & 1) != 0)) {
      if ((*(char *)param_3[2] != '\0') || ((*(uint *)(*(longlong *)*param_3 + 0x14) >> 1 & 1) != 0)
         ) {
        iVar2 = FUN_18000e2a4(*(int **)*param_3);
        if (iVar2 == -1) {
          *(undefined4 *)param_3[3] = 0xffffffff;
        }
        else {
          *(int *)param_3[1] = *(int *)param_3[1] + 1;
        }
      }
    }
    else {
      *(int *)param_3[1] = *(int *)param_3[1] + 1;
    }
  }
  FUN_18000e508(*param_4);
  return;
}



void FUN_18000e0d4(undefined8 param_1,int *param_2,undefined8 *param_3,int *param_4)

{
  longlong *plVar1;
  uint uVar2;
  longlong *plVar3;
  undefined1 local_res10 [16];
  int *local_res20;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  longlong *local_40;
  longlong *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  local_res20 = param_4;
  __acrt_lock(*param_2);
  plVar1 = DAT_180023b78 + DAT_180023b70;
  for (plVar3 = DAT_180023b78; local_40 = plVar3, plVar3 != plVar1; plVar3 = plVar3 + 1) {
    local_58 = *plVar3;
    if ((local_58 != 0) && (uVar2 = *(uint *)(local_58 + 0x14), (uVar2 >> 0xd & 1) != 0)) {
      if (((((byte)uVar2 & 3) == 2) && ((uVar2 & 0xc0) != 0)) || ((uVar2 >> 0xb & 1) != 0)) {
        local_20 = param_3[2];
        local_28 = param_3[1];
        local_30 = *param_3;
        local_38 = &local_58;
        local_50 = local_58;
        local_48 = local_58;
        FUN_18000e038(local_res10,&local_48,&local_38,&local_50);
      }
      else {
        *(int *)*param_3 = *(int *)*param_3 + 1;
      }
    }
  }
  __acrt_unlock(*param_4);
  return;
}



// Library Function - Single Match
//  int __cdecl common_flush_all(bool)
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

int __cdecl common_flush_all(bool param_1)

{
  char local_res8 [8];
  undefined1 local_res10 [8];
  int local_res18 [2];
  int local_res20 [2];
  int local_28 [2];
  int *local_20;
  char *local_18;
  int *local_10;
  
  local_res20[0] = 0;
  local_20 = local_res20;
  local_res18[0] = 0;
  local_18 = local_res8;
  local_10 = local_res18;
  local_28[0] = 8;
  local_28[1] = 8;
  local_res8[0] = param_1;
  FUN_18000e0d4(local_res10,local_28 + 1,&local_20,local_28);
  if (local_res8[0] != '\0') {
    local_res18[0] = local_res20[0];
  }
  return local_res18[0];
}



undefined8 FUN_18000e218(int *param_1,longlong *param_2)

{
  undefined1 (*pauVar1) [32];
  uint uVar2;
  uint uVar3;
  
  if ((((byte)param_1[5] & 3) == 2) && ((param_1[5] & 0xc0U) != 0)) {
    uVar3 = *param_1 - param_1[2];
    param_1[4] = 0;
    pauVar1 = *(undefined1 (**) [32])(param_1 + 2);
    *(undefined1 (**) [32])param_1 = pauVar1;
    if (0 < (int)uVar3) {
      uVar2 = FUN_18000eb5c((longlong)param_1);
      uVar2 = FUN_180010fb4(uVar2,pauVar1,uVar3,param_2);
      if (uVar3 != uVar2) {
        LOCK();
        param_1[5] = param_1[5] | 0x10;
        UNLOCK();
        return 0xffffffff;
      }
      if (((uint)param_1[5] >> 2 & 1) != 0) {
        LOCK();
        param_1[5] = param_1[5] & 0xfffffffd;
        UNLOCK();
      }
    }
  }
  return 0;
}



int FUN_18000e2a4(int *param_1)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong local_48 [2];
  undefined1 local_38;
  undefined *local_30;
  undefined *puStack_28;
  char local_20;
  undefined4 local_1c;
  char local_18;
  undefined4 local_14;
  char local_10;
  
  local_48[0] = 0;
  local_20 = DAT_1800233bc == 0;
  local_38 = 0;
  local_18 = '\0';
  local_10 = '\0';
  if ((bool)local_20) {
    local_30 = PTR_PTR_DAT_180022208;
    puStack_28 = PTR_DAT_180022210;
  }
  if (param_1 == (int *)0x0) {
    iVar1 = common_flush_all(false);
    goto LAB_18000e329;
  }
  uVar2 = FUN_18000e218(param_1,local_48);
  if ((int)uVar2 == 0) {
    if (((uint)param_1[5] >> 0xb & 1) != 0) {
      iVar1 = FUN_18000eb5c((longlong)param_1);
      iVar1 = _commit(iVar1);
      if (iVar1 != 0) goto LAB_18000e304;
    }
    iVar1 = 0;
  }
  else {
LAB_18000e304:
    iVar1 = -1;
  }
LAB_18000e329:
  if (local_20 == '\x02') {
    *(uint *)(local_48[0] + 0x3a8) = *(uint *)(local_48[0] + 0x3a8) & 0xfffffffd;
  }
  if (local_18 != '\0') {
    lVar3 = FUN_1800097f0(local_48);
    *(undefined4 *)(lVar3 + 0x20) = local_1c;
  }
  if (local_10 != '\0') {
    lVar3 = FUN_1800097f0(local_48);
    *(undefined4 *)(lVar3 + 0x24) = local_14;
  }
  return iVar1;
}



int __cdecl common_flush_all(bool param_1)

{
  int iVar1;
  
  iVar1 = common_flush_all(true);
  return iVar1;
}



undefined8 FUN_18000e380(void)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 *puVar3;
  int iVar4;
  longlong lVar5;
  undefined *puVar6;
  
  lVar1 = 0;
  lVar5 = 3;
  if (DAT_180023b70 == 0) {
    iVar4 = 0x200;
  }
  else {
    iVar4 = 3;
    if (2 < DAT_180023b70) goto LAB_18000e3bd;
  }
  DAT_180023b70 = iVar4;
LAB_18000e3bd:
  DAT_180023b78 = _calloc_base((longlong)DAT_180023b70,8);
  FUN_18000b5c0((LPVOID)0x0);
  if (DAT_180023b78 == (LPVOID)0x0) {
    DAT_180023b70 = 3;
    DAT_180023b78 = _calloc_base(3,8);
    FUN_18000b5c0((LPVOID)0x0);
    if (DAT_180023b78 == (LPVOID)0x0) {
      return 0xffffffff;
    }
  }
  puVar3 = &DAT_180022778;
  puVar6 = &DAT_180022760;
  lVar2 = lVar1;
  do {
    InitializeCriticalSectionEx((LPCRITICAL_SECTION)(puVar6 + 0x30),4000,0);
    *(undefined **)(lVar1 + (longlong)DAT_180023b78) = puVar6;
    if (*(longlong *)((&DAT_180023740)[lVar2 >> 6] + 0x28 + (ulonglong)((uint)lVar2 & 0x3f) * 0x48)
        + 2U < 3) {
      *puVar3 = 0xfffffffe;
    }
    lVar2 = lVar2 + 1;
    puVar6 = puVar6 + 0x58;
    lVar1 = lVar1 + 8;
    puVar3 = puVar3 + 0x16;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  return 0;
}



// Library Function - Single Match
//  __acrt_uninitialize_stdio
// 
// Library: Visual Studio 2019 Release

void __acrt_uninitialize_stdio(bool param_1)

{
  longlong lVar1;
  
  common_flush_all(param_1);
  FUN_180011404();
  lVar1 = 0;
  do {
    __acrt_stdio_free_buffer_nolock(*(undefined8 **)(lVar1 + (longlong)DAT_180023b78));
    DeleteCriticalSection
              ((LPCRITICAL_SECTION)(*(longlong *)(lVar1 + (longlong)DAT_180023b78) + 0x30));
    lVar1 = lVar1 + 8;
  } while (lVar1 != 0x18);
  FUN_18000b5c0(DAT_180023b78);
  DAT_180023b78 = (LPVOID)0x0;
  return;
}



void FUN_18000e4fc(longlong param_1)

{
                    // WARNING: Could not recover jumptable at 0x00018000e500. Too many branches
                    // WARNING: Treating indirect jump as call
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x30));
  return;
}



void FUN_18000e508(longlong param_1)

{
                    // WARNING: Could not recover jumptable at 0x00018000e50c. Too many branches
                    // WARNING: Treating indirect jump as call
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x30));
  return;
}



void FUN_18000e514(longlong param_1,longlong *param_2)

{
  undefined **ppuVar1;
  
  if ((*param_2 != DAT_1800233c0) && ((DAT_180022910 & *(uint *)(param_1 + 0x3a8)) == 0)) {
    ppuVar1 = FUN_18000eeb8();
    *param_2 = (longlong)ppuVar1;
  }
  return;
}



void FUN_18000e548(longlong param_1,longlong *param_2,longlong param_3)

{
  undefined **ppuVar1;
  
  if ((*param_2 != (&DAT_1800233c0)[param_3]) && ((DAT_180022910 & *(uint *)(param_1 + 0x3a8)) == 0)
     ) {
    ppuVar1 = FUN_18000eeb8();
    *param_2 = (longlong)ppuVar1;
  }
  return;
}



void FUN_18000e580(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  
  if ((*param_2 != DAT_180023640) && ((DAT_180022910 & *(uint *)(param_1 + 0x3a8)) == 0)) {
    lVar1 = FUN_18000ce10();
    *param_2 = lVar1;
  }
  return;
}



void FUN_18000e5b4(longlong param_1,longlong *param_2,longlong param_3)

{
  longlong lVar1;
  
  if ((*param_2 != (&DAT_180023640)[param_3]) && ((DAT_180022910 & *(uint *)(param_1 + 0x3a8)) == 0)
     ) {
    lVar1 = FUN_18000ce10();
    *param_2 = lVar1;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int FUN_18000e5ec(ushort *param_1,byte *param_2,ulonglong param_3,longlong *param_4)

{
  uint uVar1;
  longlong *plVar2;
  int iVar3;
  
  if ((param_2 == (byte *)0x0) || (param_3 == 0)) {
    _DAT_180023b90 = 0;
  }
  else {
    if (*param_2 != 0) {
      if ((char)param_4[5] == '\0') {
        FUN_18000adf0(param_4);
      }
      plVar2 = (longlong *)param_4[3];
      uVar1 = *(uint *)((longlong)plVar2 + 0xc);
      if (uVar1 != 0xfde9) {
        if (plVar2[0x27] == 0) {
          if (param_1 != (ushort *)0x0) {
            *param_1 = (ushort)*param_2;
          }
          return 1;
        }
        if (*(short *)(*plVar2 + (ulonglong)*param_2 * 2) < 0) {
          if ((((1 < (int)plVar2[1]) && ((int)plVar2[1] <= (int)param_3)) &&
              (iVar3 = FUN_18000d1a8(uVar1,9), iVar3 != 0)) ||
             (((ulonglong)(longlong)*(int *)(param_4[3] + 8) <= param_3 && (param_2[1] != 0)))) {
            return *(int *)(param_4[3] + 8);
          }
        }
        else {
          iVar3 = FUN_18000d1a8(uVar1,9);
          if (iVar3 != 0) {
            return 1;
          }
        }
        *(undefined1 *)(param_4 + 6) = 1;
        *(undefined4 *)((longlong)param_4 + 0x2c) = 0x2a;
        return -1;
      }
      iVar3 = FUN_18000e95c(param_1,param_2,param_3,(uint *)&DAT_180023b90,(longlong)param_4);
      if (iVar3 < 0) {
        return -1;
      }
      return iVar3;
    }
    if (param_1 != (ushort *)0x0) {
      *param_1 = 0;
    }
  }
  return 0;
}



ulonglong FUN_18000e764(byte *param_1)

{
  byte bVar1;
  ulonglong uVar2;
  
  bVar1 = *param_1;
  if (-1 < (char)bVar1) {
    return (ulonglong)(bVar1 != 0);
  }
  if ((bVar1 & 0xe0) == 0xc0) {
    return 2;
  }
  if ((bVar1 & 0xf0) == 0xe0) {
    return 3;
  }
  uVar2 = 0xffffffff;
  if ((bVar1 & 0xf8) == 0xf0) {
    uVar2 = 4;
  }
  return uVar2;
}



void FUN_18000e79c(ulonglong param_1,byte *param_2,ulonglong param_3,uint *param_4,longlong param_5)

{
  byte bVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  uint *puVar5;
  byte *pbVar6;
  byte bVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint *puVar10;
  undefined1 auStack_78 [24];
  uint auStack_60 [6];
  ulonglong local_48;
  
  local_48 = DAT_180022000 ^ (ulonglong)auStack_78;
  puVar5 = (uint *)&DAT_180023b98;
  if (param_4 != (uint *)0x0) {
    puVar5 = param_4;
  }
  pbVar6 = (byte *)0x180014f72;
  uVar2 = 1;
  if (param_2 != (byte *)0x0) {
    pbVar6 = param_2;
    uVar2 = param_3;
  }
  puVar10 = (uint *)(-(ulonglong)(param_2 != (byte *)0x0) & param_1);
  if (uVar2 == 0) goto LAB_18000e93d;
  if (*(short *)((longlong)puVar5 + 6) == 0) {
    uVar3 = FUN_18000e764(pbVar6);
    uVar4 = (uint)uVar3;
    uVar8 = (ulonglong)(int)uVar4;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
    if (uVar4 < 2) {
      if (puVar10 != (uint *)0x0) {
        *puVar10 = (uint)bVar1;
      }
      goto LAB_18000e93d;
    }
    if (uVar4 - 2 < 3) {
      bVar7 = (byte)uVar3;
      uVar4 = (1 << (7 - bVar7 & 0x1f)) - 1U & (uint)bVar1;
      goto LAB_18000e889;
    }
  }
  else {
    bVar1 = (byte)puVar5[1];
    uVar8 = (ulonglong)bVar1;
    uVar4 = *puVar5;
    bVar7 = *(byte *)((longlong)puVar5 + 6);
    if ((((byte)(bVar1 - 2) < 3) && (bVar7 != 0)) && (bVar7 < bVar1)) {
LAB_18000e889:
      uVar9 = (ulonglong)bVar7;
      uVar3 = uVar9;
      if (uVar2 <= uVar9) {
        uVar3 = uVar2;
      }
      while ((ulonglong)((longlong)pbVar6 - (longlong)param_2) < uVar3) {
        bVar1 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        if ((bVar1 & 0xc0) != 0x80) goto LAB_18000e932;
        uVar4 = bVar1 & 0x3f | uVar4 << 6;
      }
      if (uVar3 < uVar9) {
        *(ushort *)(puVar5 + 1) = (ushort)uVar8 & 0xff;
        *(ushort *)((longlong)puVar5 + 6) = (ushort)(byte)(bVar7 - (char)uVar3);
        *puVar5 = uVar4;
        goto LAB_18000e93d;
      }
      if ((0x7ff < uVar4 - 0xd800) && (uVar4 < 0x110000)) {
        auStack_60[2] = 0x80;
        auStack_60[3] = 0x800;
        auStack_60[4] = 0x10000;
        if (auStack_60[uVar8 & 0xff] <= uVar4) {
          if (puVar10 != (uint *)0x0) {
            *puVar10 = uVar4;
          }
          FUN_18001155c(-(ulonglong)(uVar4 != 0) & uVar9,(undefined8 *)puVar5);
          goto LAB_18000e93d;
        }
      }
    }
  }
LAB_18000e932:
  FUN_180011564((undefined8 *)puVar5,param_5);
LAB_18000e93d:
  FUN_180006070(local_48 ^ (ulonglong)auStack_78);
  return;
}



void FUN_18000e95c(undefined2 *param_1,byte *param_2,ulonglong param_3,uint *param_4,
                  longlong param_5)

{
  ulonglong uVar1;
  uint local_18 [4];
  
  local_18[0] = 0;
  uVar1 = FUN_18000e79c((ulonglong)local_18,param_2,param_3,param_4,param_5);
  if (uVar1 < 5) {
    if (0xffff < local_18[0]) {
      local_18[0] = 0xfffd;
    }
    if (param_1 != (undefined2 *)0x0) {
      *param_1 = (short)local_18[0];
    }
  }
  return;
}



byte * FUN_18000e9a4(ushort *param_1,longlong *param_2,ulonglong param_3,uint *param_4,
                    longlong param_5)

{
  longlong lVar1;
  byte *pbVar2;
  ushort *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  ulonglong uVar6;
  uint local_res8 [2];
  
  pbVar5 = (byte *)*param_2;
  pbVar4 = (byte *)0x0;
  if (param_1 == (ushort *)0x0) {
    while( true ) {
      if (*pbVar5 == 0) {
        uVar6 = 1;
      }
      else if (pbVar5[1] == 0) {
        uVar6 = 2;
      }
      else {
        uVar6 = (ulonglong)(pbVar5[2] != 0) + 3;
      }
      lVar1 = FUN_18000e79c(0,pbVar5,uVar6,param_4,param_5);
      if (lVar1 == -1) {
        *(undefined1 *)(param_5 + 0x30) = 1;
        *(undefined4 *)(param_5 + 0x2c) = 0x2a;
        return (byte *)0xffffffffffffffff;
      }
      if (lVar1 == 0) break;
      pbVar5 = pbVar5 + lVar1;
      pbVar2 = pbVar4 + 1;
      if (lVar1 != 4) {
        pbVar2 = pbVar4;
      }
      pbVar4 = pbVar2 + 1;
    }
  }
  else {
    puVar3 = param_1;
    if (param_3 != 0) {
      do {
        if (*pbVar5 == 0) {
          uVar6 = 1;
        }
        else if (pbVar5[1] == 0) {
          uVar6 = 2;
        }
        else {
          uVar6 = (ulonglong)(pbVar5[2] != 0) + 3;
        }
        local_res8[0] = 0;
        lVar1 = FUN_18000e79c((ulonglong)local_res8,pbVar5,uVar6,param_4,param_5);
        if (lVar1 == -1) {
          *param_2 = (longlong)pbVar5;
          *(undefined1 *)(param_5 + 0x30) = 1;
          *(undefined4 *)(param_5 + 0x2c) = 0x2a;
          return (byte *)0xffffffffffffffff;
        }
        if (lVar1 == 0) {
          *puVar3 = 0;
          pbVar5 = pbVar4;
          break;
        }
        if (0xffff < local_res8[0]) {
          if (param_3 < 2) break;
          param_3 = param_3 - 1;
          *puVar3 = (ushort)(local_res8[0] - 0x10000 >> 10) | 0xd800;
          puVar3 = puVar3 + 1;
          local_res8[0] = (uint)((ushort)(local_res8[0] - 0x10000) & 0x3ff | 0xdc00);
        }
        *puVar3 = (ushort)local_res8[0];
        pbVar5 = pbVar5 + lVar1;
        puVar3 = puVar3 + 1;
        param_3 = param_3 - 1;
      } while (param_3 != 0);
    }
    *param_2 = (longlong)pbVar5;
    pbVar4 = (byte *)((longlong)puVar3 - (longlong)param_1 >> 1);
  }
  return pbVar4;
}



undefined4 FUN_18000eb5c(longlong param_1)

{
  undefined4 uVar1;
  __acrt_ptd *p_Var2;
  
  if (param_1 == 0) {
    p_Var2 = FUN_180009d84();
    *(undefined4 *)p_Var2 = 0x16;
    FUN_180009bdc();
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x18);
  }
  return uVar1;
}



// Library Function - Single Match
//  __acrt_add_locale_ref
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void __acrt_add_locale_ref(longlong param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  LOCK();
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  UNLOCK();
  piVar1 = *(int **)(param_1 + 0xe0);
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  piVar1 = *(int **)(param_1 + 0xf0);
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  piVar1 = *(int **)(param_1 + 0xe8);
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  piVar1 = *(int **)(param_1 + 0x100);
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  puVar2 = (undefined8 *)(param_1 + 0x38);
  lVar3 = 6;
  do {
    if (((undefined *)puVar2[-2] != &DAT_180022218) &&
       (piVar1 = (int *)*puVar2, piVar1 != (int *)0x0)) {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    if ((puVar2[-3] != 0) && (piVar1 = (int *)puVar2[-1], piVar1 != (int *)0x0)) {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    puVar2 = puVar2 + 4;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  __acrt_locale_add_lc_time_reference(*(undefined ***)(param_1 + 0x120));
  return;
}



// Library Function - Single Match
//  __acrt_free_locale
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void __acrt_free_locale(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  if ((((*(undefined ***)(param_1 + 0xf8) != (undefined **)0x0) &&
       (*(undefined ***)(param_1 + 0xf8) != &PTR_DAT_180022870)) &&
      (*(int **)(param_1 + 0xe0) != (int *)0x0)) && (**(int **)(param_1 + 0xe0) == 0)) {
    piVar1 = *(int **)(param_1 + 0xf0);
    if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
      FUN_18000b5c0(piVar1);
      __acrt_locale_free_monetary(*(longlong *)(param_1 + 0xf8));
    }
    piVar1 = *(int **)(param_1 + 0xe8);
    if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
      FUN_18000b5c0(piVar1);
      __acrt_locale_free_numeric(*(longlong **)(param_1 + 0xf8));
    }
    FUN_18000b5c0(*(LPVOID *)(param_1 + 0xe0));
    FUN_18000b5c0(*(LPVOID *)(param_1 + 0xf8));
  }
  if ((*(int **)(param_1 + 0x100) != (int *)0x0) && (**(int **)(param_1 + 0x100) == 0)) {
    FUN_18000b5c0((LPVOID)(*(longlong *)(param_1 + 0x108) + -0xfe));
    FUN_18000b5c0((LPVOID)(*(longlong *)(param_1 + 0x110) + -0x80));
    FUN_18000b5c0((LPVOID)(*(longlong *)(param_1 + 0x118) + -0x80));
    FUN_18000b5c0(*(LPVOID *)(param_1 + 0x100));
  }
  __acrt_locale_free_lc_time_if_unreferenced(*(undefined ***)(param_1 + 0x120));
  puVar3 = (undefined8 *)(param_1 + 0x128);
  lVar2 = 6;
  puVar4 = (undefined8 *)(param_1 + 0x38);
  do {
    if ((((undefined *)puVar4[-2] != &DAT_180022218) &&
        (piVar1 = (int *)*puVar4, piVar1 != (int *)0x0)) && (*piVar1 == 0)) {
      FUN_18000b5c0(piVar1);
      FUN_18000b5c0((LPVOID)*puVar3);
    }
    if (((puVar4[-3] != 0) && (piVar1 = (int *)puVar4[-1], piVar1 != (int *)0x0)) && (*piVar1 == 0))
    {
      FUN_18000b5c0(piVar1);
    }
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 4;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  FUN_18000b5c0((LPVOID)param_1);
  return;
}



// Library Function - Single Match
//  __acrt_locale_add_lc_time_reference
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

int __acrt_locale_add_lc_time_reference(undefined **param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((param_1 != (undefined **)0x0) && (param_1 != &PTR_DAT_180015b70)) {
    LOCK();
    piVar1 = (int *)((longlong)param_1 + 0x15c);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    return iVar2 + 1;
  }
  return 0x7fffffff;
}



// Library Function - Single Match
//  __acrt_locale_free_lc_time_if_unreferenced
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void __acrt_locale_free_lc_time_if_unreferenced(undefined **param_1)

{
  if (((param_1 != (undefined **)0x0) && (param_1 != &PTR_DAT_180015b70)) &&
     (*(int *)((longlong)param_1 + 0x15c) == 0)) {
    __acrt_locale_free_time(param_1);
    FUN_18000b5c0(param_1);
  }
  return;
}



// Library Function - Single Match
//  __acrt_locale_release_lc_time_reference
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

int __acrt_locale_release_lc_time_reference(undefined **param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((param_1 != (undefined **)0x0) && (param_1 != &PTR_DAT_180015b70)) {
    LOCK();
    piVar1 = (int *)((longlong)param_1 + 0x15c);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    return iVar2 + -1;
  }
  return 0x7fffffff;
}



// Library Function - Single Match
//  __acrt_release_locale_ref
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

void __acrt_release_locale_ref(longlong param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  if (param_1 != 0) {
    LOCK();
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    UNLOCK();
    piVar1 = *(int **)(param_1 + 0xe0);
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
    }
    piVar1 = *(int **)(param_1 + 0xf0);
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
    }
    piVar1 = *(int **)(param_1 + 0xe8);
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
    }
    piVar1 = *(int **)(param_1 + 0x100);
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
    }
    puVar2 = (undefined8 *)(param_1 + 0x38);
    lVar3 = 6;
    do {
      if (((undefined *)puVar2[-2] != &DAT_180022218) &&
         (piVar1 = (int *)*puVar2, piVar1 != (int *)0x0)) {
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
      }
      if ((puVar2[-3] != 0) && (piVar1 = (int *)puVar2[-1], piVar1 != (int *)0x0)) {
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
      }
      puVar2 = puVar2 + 4;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    __acrt_locale_release_lc_time_reference(*(undefined ***)(param_1 + 0x120));
  }
  return;
}



undefined ** FUN_18000eeb8(void)

{
  longlong lVar1;
  undefined **ppuVar2;
  
  lVar1 = __vcrt_getptd();
  if (((DAT_180022910 & *(uint *)(lVar1 + 0x3a8)) == 0) ||
     (ppuVar2 = *(undefined ***)(lVar1 + 0x90), ppuVar2 == (undefined **)0x0)) {
    __acrt_lock(4);
    ppuVar2 = _updatetlocinfoEx_nolock((longlong *)(lVar1 + 0x90),DAT_1800233c0);
    __acrt_unlock(4);
    if (ppuVar2 == (undefined **)0x0) {
                    // WARNING: Subroutine does not return
      abort();
    }
  }
  return ppuVar2;
}



// Library Function - Single Match
//  _updatetlocinfoEx_nolock
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

undefined ** _updatetlocinfoEx_nolock(longlong *param_1,undefined **param_2)

{
  undefined **ppuVar1;
  
  if ((param_2 == (undefined **)0x0) || (param_1 == (longlong *)0x0)) {
    param_2 = (undefined **)0x0;
  }
  else {
    ppuVar1 = (undefined **)*param_1;
    if (ppuVar1 != param_2) {
      *param_1 = (longlong)param_2;
      __acrt_add_locale_ref((longlong)param_2);
      if (((ppuVar1 != (undefined **)0x0) &&
          (__acrt_release_locale_ref((longlong)ppuVar1), *(int *)(ppuVar1 + 2) == 0)) &&
         (ppuVar1 != &PTR_DAT_1800220b0)) {
        __acrt_free_locale((longlong)ppuVar1);
      }
    }
  }
  return param_2;
}



// Library Function - Single Match
//  __acrt_locale_free_monetary
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void __acrt_locale_free_monetary(longlong param_1)

{
  if (param_1 != 0) {
    if (*(undefined **)(param_1 + 0x18) != PTR_DAT_180022888) {
      FUN_18000b5c0(*(undefined **)(param_1 + 0x18));
    }
    if (*(undefined **)(param_1 + 0x20) != PTR_DAT_180022890) {
      FUN_18000b5c0(*(undefined **)(param_1 + 0x20));
    }
    if (*(undefined **)(param_1 + 0x28) != PTR_DAT_180022898) {
      FUN_18000b5c0(*(undefined **)(param_1 + 0x28));
    }
    if (*(undefined **)(param_1 + 0x30) != PTR_DAT_1800228a0) {
      FUN_18000b5c0(*(undefined **)(param_1 + 0x30));
    }
    if (*(undefined **)(param_1 + 0x38) != PTR_DAT_1800228a8) {
      FUN_18000b5c0(*(undefined **)(param_1 + 0x38));
    }
    if (*(undefined **)(param_1 + 0x40) != PTR_DAT_1800228b0) {
      FUN_18000b5c0(*(undefined **)(param_1 + 0x40));
    }
    if (*(undefined **)(param_1 + 0x48) != PTR_DAT_1800228b8) {
      FUN_18000b5c0(*(undefined **)(param_1 + 0x48));
    }
    if (*(undefined **)(param_1 + 0x68) != PTR_DAT_1800228d8) {
      FUN_18000b5c0(*(undefined **)(param_1 + 0x68));
    }
    if (*(undefined **)(param_1 + 0x70) != PTR_DAT_1800228e0) {
      FUN_18000b5c0(*(undefined **)(param_1 + 0x70));
    }
    if (*(undefined **)(param_1 + 0x78) != PTR_DAT_1800228e8) {
      FUN_18000b5c0(*(undefined **)(param_1 + 0x78));
    }
    if (*(undefined **)(param_1 + 0x80) != PTR_DAT_1800228f0) {
      FUN_18000b5c0(*(undefined **)(param_1 + 0x80));
    }
    if (*(undefined **)(param_1 + 0x88) != PTR_DAT_1800228f8) {
      FUN_18000b5c0(*(undefined **)(param_1 + 0x88));
    }
    if (*(undefined **)(param_1 + 0x90) != PTR_DAT_180022900) {
      FUN_18000b5c0(*(undefined **)(param_1 + 0x90));
    }
  }
  return;
}



// Library Function - Single Match
//  __acrt_locale_free_numeric
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void __acrt_locale_free_numeric(longlong *param_1)

{
  if (param_1 != (longlong *)0x0) {
    if ((undefined *)*param_1 != PTR_DAT_180022870) {
      FUN_18000b5c0((undefined *)*param_1);
    }
    if ((undefined *)param_1[1] != PTR_DAT_180022878) {
      FUN_18000b5c0((undefined *)param_1[1]);
    }
    if ((undefined *)param_1[2] != PTR_DAT_180022880) {
      FUN_18000b5c0((undefined *)param_1[2]);
    }
    if ((undefined *)param_1[0xb] != PTR_DAT_1800228c8) {
      FUN_18000b5c0((undefined *)param_1[0xb]);
    }
    if ((undefined *)param_1[0xc] != PTR_DAT_1800228d0) {
      FUN_18000b5c0((undefined *)param_1[0xc]);
    }
  }
  return;
}



void FUN_18000f108(undefined8 *param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  puVar1 = param_1 + param_2;
  if (param_1 != puVar1) {
    do {
      FUN_18000b5c0((LPVOID)*param_1);
      param_1 = param_1 + 1;
    } while (param_1 != puVar1);
  }
  return;
}



// Library Function - Single Match
//  __acrt_locale_free_time
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void __acrt_locale_free_time(undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    FUN_18000f108(param_1,7);
    FUN_18000f108(param_1 + 7,7);
    FUN_18000f108(param_1 + 0xe,0xc);
    FUN_18000f108(param_1 + 0x1a,0xc);
    FUN_18000f108(param_1 + 0x26,2);
    FUN_18000b5c0((LPVOID)param_1[0x28]);
    FUN_18000b5c0((LPVOID)param_1[0x29]);
    FUN_18000b5c0((LPVOID)param_1[0x2a]);
    FUN_18000f108(param_1 + 0x2c,7);
    FUN_18000f108(param_1 + 0x33,7);
    FUN_18000f108(param_1 + 0x3a,0xc);
    FUN_18000f108(param_1 + 0x46,0xc);
    FUN_18000f108(param_1 + 0x52,2);
    FUN_18000b5c0((LPVOID)param_1[0x54]);
    FUN_18000b5c0((LPVOID)param_1[0x55]);
    FUN_18000b5c0((LPVOID)param_1[0x56]);
    FUN_18000b5c0((LPVOID)param_1[0x57]);
  }
  return;
}



// WARNING: Function: __chkstk replaced with injection: alloca_probe

void FUN_18000f244(__crt_locale_pointers *param_1,DWORD param_2,undefined8 param_3,
                  undefined8 param_4,LPWORD param_5,uint param_6,int param_7)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  undefined1 (*lpSrcStr) [32];
  ulonglong uVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 auStack_88 [32];
  undefined8 local_68;
  undefined4 local_60;
  undefined1 local_58 [8];
  longlong local_50;
  longlong local_48;
  char local_38;
  ulonglong local_30;
  
  puVar6 = auStack_88;
  puVar8 = auStack_88;
  puVar7 = auStack_88;
  local_30 = DAT_180022000 ^ (ulonglong)local_58;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_50,param_1);
  if (param_6 == 0) {
    param_6 = *(uint *)(local_48 + 0xc);
  }
  local_60 = 0;
  local_68 = 0;
  iVar2 = FUN_18000d1a8(param_6,(ulonglong)((-(uint)(param_7 != 0) & 8) + 1));
  if (iVar2 == 0) goto LAB_18000f39a;
  uVar5 = (longlong)iVar2 * 2;
  uVar4 = -(ulonglong)(uVar5 < uVar5 + 0x10) & uVar5 + 0x10;
  if (uVar4 == 0) {
    lpSrcStr = (undefined1 (*) [32])0x0;
LAB_18000f382:
    puVar8 = puVar7;
    if (lpSrcStr == (undefined1 (*) [32])0x0) goto LAB_18000f39a;
  }
  else {
    if (uVar4 < 0x401) {
      uVar3 = uVar4 + 0xf;
      if (uVar3 <= uVar4) {
        uVar3 = 0xffffffffffffff0;
      }
      lVar1 = -(uVar3 & 0xfffffffffffffff0);
      puVar7 = auStack_88 + lVar1;
      puVar6 = auStack_88 + lVar1;
      lpSrcStr = (undefined1 (*) [32])(local_58 + lVar1);
      if (lpSrcStr == (undefined1 (*) [32])0x0) goto LAB_18000f382;
      *(undefined4 *)*lpSrcStr = 0xcccc;
LAB_18000f330:
      lpSrcStr = (undefined1 (*) [32])((longlong)*lpSrcStr + 0x10);
      puVar7 = puVar6;
    }
    else {
      lpSrcStr = (undefined1 (*) [32])_malloc_base(uVar4);
      puVar7 = auStack_88;
      if (lpSrcStr != (undefined1 (*) [32])0x0) {
        *(undefined4 *)*lpSrcStr = 0xdddd;
        goto LAB_18000f330;
      }
    }
    if (lpSrcStr == (undefined1 (*) [32])0x0) goto LAB_18000f382;
    *(undefined8 *)(puVar7 + -8) = 0x18000f346;
    FUN_180012720(lpSrcStr,0,uVar5);
    *(int *)(puVar7 + 0x28) = iVar2;
    *(undefined1 (**) [32])(puVar7 + 0x20) = lpSrcStr;
    *(undefined8 *)(puVar7 + -8) = 0x18000f362;
    iVar2 = FUN_18000d1a8(param_6,1);
    if (iVar2 == 0) goto LAB_18000f382;
    *(undefined8 *)(puVar7 + -8) = 0x18000f37c;
    GetStringTypeW(param_2,(LPCWSTR)lpSrcStr,iVar2,param_5);
  }
  puVar8 = puVar7;
  if (*(int *)(lpSrcStr[-1] + 0x10) == 0xdddd) {
    *(undefined8 *)(puVar7 + -8) = 0x18000f39a;
    FUN_18000b5c0(lpSrcStr[-1] + 0x10);
  }
LAB_18000f39a:
  if (local_38 != '\0') {
    *(uint *)(local_50 + 0x3a8) = *(uint *)(local_50 + 0x3a8) & 0xfffffffd;
  }
  uVar5 = local_30 ^ (ulonglong)local_58;
  *(undefined8 *)(puVar8 + -8) = 0x18000f3b9;
  FUN_180006070(uVar5);
  return;
}



undefined4 FUN_18000f3e0(void)

{
  return DAT_180023ba8;
}



uint FUN_18000f3f0(uint param_1)

{
  uint uVar1;
  __acrt_ptd *p_Var2;
  
  if (param_1 < 2) {
    LOCK();
    UNLOCK();
    uVar1 = DAT_180023ba8;
    DAT_180023ba8 = param_1;
  }
  else {
    p_Var2 = FUN_180009d84();
    *(undefined4 *)p_Var2 = 0x16;
    FUN_180009bdc();
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



void FUN_18000f420(undefined1 *param_1,ulonglong param_2,ulonglong param_3,undefined *param_4)

{
  undefined1 uVar1;
  int iVar2;
  __acrt_ptd *p_Var3;
  undefined1 *puVar4;
  longlong lVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  ulonglong uVar9;
  undefined1 *puVar10;
  undefined1 auStack_468 [32];
  longlong local_448;
  undefined8 local_438 [62];
  undefined8 local_248 [62];
  ulonglong local_58;
  
  local_58 = DAT_180022000 ^ (ulonglong)auStack_468;
  if ((((param_1 == (undefined1 *)0x0) && (param_2 != 0)) || (param_3 == 0)) ||
     (param_4 == (undefined *)0x0)) {
    p_Var3 = FUN_180009d84();
    *(undefined4 *)p_Var3 = 0x16;
    FUN_180009bdc();
  }
  else {
    FUN_1800115e8();
    FUN_180012720((undefined1 (*) [32])local_438,0,0x1f0);
    FUN_180012720((undefined1 (*) [32])local_248,0,0x1f0);
    if (1 < param_2) {
      local_448 = 0;
      puVar10 = param_1 + (param_2 - 1) * param_3;
LAB_18000f4e0:
      while (uVar9 = (ulonglong)((longlong)puVar10 - (longlong)param_1) / param_3 + 1, 8 < uVar9) {
        lVar5 = (uVar9 >> 1) * param_3;
        puVar7 = param_1 + lVar5;
        iVar2 = (*(code *)param_4)(param_1,puVar7);
        if ((0 < iVar2) && (puVar6 = puVar7, uVar9 = param_3, param_1 != puVar7)) {
          do {
            uVar1 = puVar6[-lVar5];
            puVar6[-lVar5] = *puVar6;
            *puVar6 = uVar1;
            uVar9 = uVar9 - 1;
            puVar6 = puVar6 + 1;
          } while (uVar9 != 0);
        }
        iVar2 = (*(code *)param_4)(param_1,puVar10);
        if ((0 < iVar2) && (param_1 != puVar10)) {
          puVar6 = puVar10;
          uVar9 = param_3;
          do {
            uVar1 = puVar6[(longlong)param_1 - (longlong)puVar10];
            puVar6[(longlong)param_1 - (longlong)puVar10] = *puVar6;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
        iVar2 = (*(code *)param_4)(puVar7);
        puVar6 = param_1;
        puVar8 = puVar10;
        if ((0 < iVar2) && (puVar7 != puVar10)) {
          puVar4 = puVar10;
          uVar9 = param_3;
          do {
            uVar1 = puVar4[(longlong)puVar7 - (longlong)puVar10];
            puVar4[(longlong)puVar7 - (longlong)puVar10] = *puVar4;
            *puVar4 = uVar1;
            puVar4 = puVar4 + 1;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
LAB_18000f650:
        puVar4 = puVar7;
        if (puVar6 < puVar4) {
          do {
            puVar6 = puVar6 + param_3;
            if (puVar4 <= puVar6) goto LAB_18000f670;
            iVar2 = (*(code *)param_4)(puVar6);
          } while (iVar2 < 1);
        }
        else {
LAB_18000f670:
          do {
            puVar6 = puVar6 + param_3;
            if (puVar10 < puVar6) break;
            iVar2 = (*(code *)param_4)(puVar6);
          } while (iVar2 < 1);
        }
        do {
          puVar7 = puVar8;
          puVar8 = puVar7 + -param_3;
          if (puVar8 <= puVar4) break;
          iVar2 = (*(code *)param_4)(puVar8);
        } while (0 < iVar2);
        if (puVar6 <= puVar8) {
          if (puVar8 != puVar6) {
            puVar7 = puVar8;
            uVar9 = param_3;
            do {
              uVar1 = puVar7[(longlong)puVar6 - (longlong)puVar8];
              puVar7[(longlong)puVar6 - (longlong)puVar8] = *puVar7;
              *puVar7 = uVar1;
              puVar7 = puVar7 + 1;
              uVar9 = uVar9 - 1;
            } while (uVar9 != 0);
          }
          puVar7 = puVar6;
          if (puVar4 != puVar8) {
            puVar7 = puVar4;
          }
          goto LAB_18000f650;
        }
        if (puVar4 < puVar7) {
          do {
            puVar7 = puVar7 + -param_3;
            if (puVar7 <= puVar4) goto LAB_18000f6f7;
            iVar2 = (*(code *)param_4)(puVar7);
          } while (iVar2 == 0);
        }
        else {
LAB_18000f6f7:
          do {
            puVar7 = puVar7 + -param_3;
            if (puVar7 <= param_1) break;
            iVar2 = (*(code *)param_4)(puVar7);
          } while (iVar2 == 0);
        }
        if ((longlong)puVar7 - (longlong)param_1 < (longlong)puVar10 - (longlong)puVar6)
        goto LAB_18000f74d;
        if (param_1 < puVar7) {
          local_438[local_448] = param_1;
          local_248[local_448] = puVar7;
          local_448 = local_448 + 1;
        }
        param_1 = puVar6;
        if (puVar10 <= puVar6) goto LAB_18000f563;
      }
      for (; puVar6 = param_1, puVar7 = param_1, param_1 < puVar10; puVar10 = puVar10 + -param_3) {
        while (puVar8 = puVar6, puVar7 = puVar7 + param_3, puVar7 <= puVar10) {
          iVar2 = (*(code *)param_4)(puVar7,puVar8);
          puVar6 = puVar7;
          if (iVar2 < 1) {
            puVar6 = puVar8;
          }
        }
        if (puVar8 != puVar10) {
          puVar7 = puVar10;
          uVar9 = param_3;
          do {
            uVar1 = puVar7[(longlong)puVar8 - (longlong)puVar10];
            puVar7[(longlong)puVar8 - (longlong)puVar10] = *puVar7;
            *puVar7 = uVar1;
            puVar7 = puVar7 + 1;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
      }
      goto LAB_18000f563;
    }
  }
LAB_18000f798:
  FUN_180006070(local_58 ^ (ulonglong)auStack_468);
  return;
LAB_18000f74d:
  if (puVar6 < puVar10) {
    local_438[local_448] = puVar6;
    local_248[local_448] = puVar10;
    local_448 = local_448 + 1;
  }
  puVar10 = puVar7;
  if (puVar7 <= param_1) {
LAB_18000f563:
    local_448 = local_448 + -1;
    if (-1 < local_448) {
      param_1 = (undefined1 *)local_438[local_448];
      puVar10 = (undefined1 *)local_248[local_448];
      goto LAB_18000f4e0;
    }
    goto LAB_18000f798;
  }
  goto LAB_18000f4e0;
}



undefined4 FUN_18000f7c0(char *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  char cVar1;
  __acrt_ptd *p_Var2;
  longlong lVar3;
  char *pcVar4;
  longlong lVar5;
  longlong lVar6;
  
  if (param_4 == 0) {
    if (param_1 == (char *)0x0) {
      if (param_2 == 0) {
        return 0;
      }
      goto LAB_18000f819;
    }
  }
  else if (param_1 == (char *)0x0) goto LAB_18000f819;
  if (param_2 != 0) {
    if (param_4 == 0) {
      *param_1 = '\0';
      return 0;
    }
    if (param_3 != 0) {
      pcVar4 = param_1;
      lVar5 = param_2;
      lVar3 = param_4;
      if (param_4 == -1) {
        do {
          cVar1 = pcVar4[param_3 - (longlong)param_1];
          *pcVar4 = cVar1;
          if (cVar1 == '\0') {
            return 0;
          }
          lVar5 = lVar5 + -1;
          pcVar4 = pcVar4 + 1;
        } while (lVar5 != 0);
        lVar5 = 0;
      }
      else {
        do {
          lVar6 = lVar3;
          cVar1 = pcVar4[param_3 - (longlong)param_1];
          *pcVar4 = cVar1;
          pcVar4 = pcVar4 + 1;
          if (cVar1 == '\0') {
            return 0;
          }
          lVar5 = lVar5 + -1;
        } while ((lVar5 != 0) && (lVar3 = lVar6 + -1, lVar6 + -1 != 0));
        lVar3 = lVar6 + -1;
        if (lVar5 == 0) {
          lVar3 = lVar6;
        }
        if (lVar3 == 0) {
          *pcVar4 = '\0';
        }
      }
      if (lVar5 != 0) {
        return 0;
      }
      if (param_4 == -1) {
        param_1[param_2 + -1] = '\0';
        return 0x50;
      }
      *param_1 = '\0';
      p_Var2 = FUN_180009d84();
      *(undefined4 *)p_Var2 = 0x22;
      FUN_180009bdc();
      return 0x22;
    }
    *param_1 = '\0';
  }
LAB_18000f819:
  p_Var2 = FUN_180009d84();
  *(undefined4 *)p_Var2 = 0x16;
  FUN_180009bdc();
  return 0x16;
}



void FUN_18000f8f0(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  ulonglong local_18;
  
  local_18 = DAT_180022000 ^ (ulonglong)&local_38;
  bVar2 = *param_2;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  while (bVar2 != 0) {
    pbVar1 = (byte *)((longlong)&local_38 + ((longlong)(int)(uint)bVar2 >> 3));
    *pbVar1 = *pbVar1 | '\x01' << (bVar2 & 7);
    pbVar1 = param_2 + 1;
    param_2 = param_2 + 1;
    bVar2 = *pbVar1;
  }
  bVar2 = *param_1;
  while( true ) {
    if (bVar2 == 0) {
      FUN_180006070(local_18 ^ (ulonglong)&local_38);
      return;
    }
    if ((*(byte *)((longlong)&local_38 + (ulonglong)(bVar2 >> 3)) >> (bVar2 & 7) & 1) != 0) break;
    bVar2 = param_1[1];
    param_1 = param_1 + 1;
  }
  FUN_180006070(local_18 ^ (ulonglong)&local_38);
  return;
}



// WARNING: Removing unreachable block (ram,0x00018000fc2c)
// WARNING: Removing unreachable block (ram,0x00018000fc25)
// WARNING: Removing unreachable block (ram,0x00018000fc1e)
// WARNING: Removing unreachable block (ram,0x00018000fc17)
// WARNING: Removing unreachable block (ram,0x00018000fc10)
// WARNING: Removing unreachable block (ram,0x00018000fc09)
// WARNING: Removing unreachable block (ram,0x00018000fc02)
// WARNING: Removing unreachable block (ram,0x00018000fbfb)
// WARNING: Removing unreachable block (ram,0x00018000fbf4)
// WARNING: Removing unreachable block (ram,0x00018000fbed)
// WARNING: Removing unreachable block (ram,0x00018000fbe6)
// WARNING: Removing unreachable block (ram,0x00018000fbdf)
// WARNING: Removing unreachable block (ram,0x00018000fbd8)
// WARNING: Removing unreachable block (ram,0x00018000fbd1)
// WARNING: Removing unreachable block (ram,0x00018000fbca)
// WARNING: Removing unreachable block (ram,0x00018000fa8d)
// WARNING: Removing unreachable block (ram,0x00018000fa9c)
// WARNING: Removing unreachable block (ram,0x00018000faab)
// WARNING: Removing unreachable block (ram,0x00018000faba)
// WARNING: Removing unreachable block (ram,0x00018000fac9)
// WARNING: Removing unreachable block (ram,0x00018000fad5)
// WARNING: Removing unreachable block (ram,0x00018000fae1)
// WARNING: Removing unreachable block (ram,0x00018000faed)
// WARNING: Removing unreachable block (ram,0x00018000faf9)
// WARNING: Removing unreachable block (ram,0x00018000fb05)
// WARNING: Removing unreachable block (ram,0x00018000fb11)
// WARNING: Removing unreachable block (ram,0x00018000fb1d)
// WARNING: Removing unreachable block (ram,0x00018000fb29)
// WARNING: Removing unreachable block (ram,0x00018000fb35)
// WARNING: Removing unreachable block (ram,0x00018000fb41)

byte * FUN_18000f990(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  ushort uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  byte *pbVar20;
  undefined1 (*pauVar21) [16];
  ulonglong uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  longlong lVar26;
  
  uVar22 = (ulonglong)((uint)param_2 & 0xf);
  pauVar21 = (undefined1 (*) [16])(param_2 + -uVar22);
  auVar34 = *pauVar21;
  switch(uVar22) {
  case 1:
    auVar34 = auVar34 >> 8;
    break;
  case 2:
    auVar34 = auVar34 >> 0x10;
    break;
  case 3:
    auVar34 = auVar34 >> 0x18;
    break;
  case 4:
    auVar34 = auVar34 >> 0x20;
    break;
  case 5:
    auVar34 = auVar34 >> 0x28;
    break;
  case 6:
    auVar34 = auVar34 >> 0x30;
    break;
  case 7:
    auVar34 = auVar34 >> 0x38;
    break;
  case 8:
    auVar34 = auVar34 >> 0x40;
    break;
  case 9:
    auVar34 = auVar34 >> 0x48;
    break;
  case 10:
    auVar34 = auVar34 >> 0x50;
    break;
  case 0xb:
    auVar34 = auVar34 >> 0x58;
    break;
  case 0xc:
    auVar34 = auVar34 >> 0x60;
    break;
  case 0xd:
    auVar34 = auVar34 >> 0x68;
    break;
  case 0xe:
    auVar34 = auVar34 >> 0x70;
    break;
  case 0xf:
    auVar34 = auVar34 >> 0x78;
  }
  auVar23[0] = -(auVar34[0] == '\0');
  auVar23[1] = -(auVar34[1] == '\0');
  auVar23[2] = -(auVar34[2] == '\0');
  auVar23[3] = -(auVar34[3] == '\0');
  auVar23[4] = -(auVar34[4] == '\0');
  auVar23[5] = -(auVar34[5] == '\0');
  auVar23[6] = -(auVar34[6] == '\0');
  auVar23[7] = -(auVar34[7] == '\0');
  auVar23[8] = -(auVar34[8] == '\0');
  auVar23[9] = -(auVar34[9] == '\0');
  auVar23[10] = -(auVar34[10] == '\0');
  auVar23[0xb] = -(auVar34[0xb] == '\0');
  auVar23[0xc] = -(auVar34[0xc] == '\0');
  auVar23[0xd] = -(auVar34[0xd] == '\0');
  auVar23[0xe] = -(auVar34[0xe] == '\0');
  auVar23[0xf] = -(auVar34[0xf] == '\0');
  uVar4 = (ushort)(SUB161(auVar23 >> 7,0) & 1) | (ushort)(SUB161(auVar23 >> 0xf,0) & 1) << 1 |
          (ushort)(SUB161(auVar23 >> 0x17,0) & 1) << 2 |
          (ushort)(SUB161(auVar23 >> 0x1f,0) & 1) << 3 |
          (ushort)(SUB161(auVar23 >> 0x27,0) & 1) << 4 |
          (ushort)(SUB161(auVar23 >> 0x2f,0) & 1) << 5 |
          (ushort)(SUB161(auVar23 >> 0x37,0) & 1) << 6 |
          (ushort)(SUB161(auVar23 >> 0x3f,0) & 1) << 7 |
          (ushort)(SUB161(auVar23 >> 0x47,0) & 1) << 8 |
          (ushort)(SUB161(auVar23 >> 0x4f,0) & 1) << 9 |
          (ushort)(SUB161(auVar23 >> 0x57,0) & 1) << 10 |
          (ushort)(SUB161(auVar23 >> 0x5f,0) & 1) << 0xb |
          (ushort)(SUB161(auVar23 >> 0x67,0) & 1) << 0xc |
          (ushort)(SUB161(auVar23 >> 0x6f,0) & 1) << 0xd |
          (ushort)(SUB161(auVar23 >> 0x77,0) & 1) << 0xe | (ushort)(auVar23[0xf] >> 7) << 0xf;
  if (uVar4 == 0) {
    if (uVar22 == 0) {
      if ((*pauVar21)[1] != '\0') {
        pbVar20 = (byte *)FUN_18000f8f0(param_1,param_2);
        return pbVar20;
      }
      goto LAB_18000fc39;
    }
  }
  else {
    uVar2 = 0;
    if (uVar4 != 0) {
      for (; (uVar4 >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
      }
    }
    lVar26 = auVar34._8_8_;
    switch(-uVar2) {
    case 0:
      auVar34 = ZEXT816(0);
      break;
    case 0xfffffff1:
      auVar27._0_8_ = auVar34._0_8_ << 8;
      auVar27._8_8_ = lVar26 << 8 | auVar34._0_8_ >> 0x38;
      auVar34 = auVar27 >> 8;
      break;
    case 0xfffffff2:
      auVar28._0_8_ = auVar34._0_8_ << 0x10;
      auVar28._8_8_ = lVar26 << 0x10 | auVar34._0_8_ >> 0x30;
      auVar34 = auVar28 >> 0x10;
      break;
    case 0xfffffff3:
      auVar29._0_8_ = auVar34._0_8_ << 0x18;
      auVar29._8_8_ = lVar26 << 0x18 | auVar34._0_8_ >> 0x28;
      auVar34 = auVar29 >> 0x18;
      break;
    case 0xfffffff4:
      auVar30._0_8_ = auVar34._0_8_ << 0x20;
      auVar30._8_8_ = lVar26 << 0x20 | auVar34._0_8_ >> 0x20;
      auVar34 = auVar30 >> 0x20;
      break;
    case 0xfffffff5:
      auVar31._0_8_ = auVar34._0_8_ << 0x28;
      auVar31._8_8_ = lVar26 << 0x28 | auVar34._0_8_ >> 0x18;
      auVar34 = auVar31 >> 0x28;
      break;
    case 0xfffffff6:
      auVar32._0_8_ = auVar34._0_8_ << 0x30;
      auVar32._8_8_ = lVar26 << 0x30 | auVar34._0_8_ >> 0x10;
      auVar34 = auVar32 >> 0x30;
      break;
    case 0xfffffff7:
      auVar33._0_8_ = auVar34._0_8_ << 0x38;
      auVar33._8_8_ = lVar26 << 0x38 | auVar34._0_8_ >> 8;
      auVar34 = auVar33 >> 0x38;
      break;
    case 0xfffffff8:
      auVar34._8_8_ = 0;
      break;
    case 0xfffffff9:
      auVar5._8_8_ = 0;
      auVar5._0_8_ = auVar34._0_8_ << 8;
      auVar34 = (auVar5 << 0x40) >> 0x48;
      break;
    case 0xfffffffa:
      auVar6._8_8_ = 0;
      auVar6._0_8_ = auVar34._0_8_ << 0x10;
      auVar34 = (auVar6 << 0x40) >> 0x50;
      break;
    case 0xfffffffb:
      auVar7._8_8_ = 0;
      auVar7._0_8_ = auVar34._0_8_ << 0x18;
      auVar34 = (auVar7 << 0x40) >> 0x58;
      break;
    case 0xfffffffc:
      auVar8._8_8_ = 0;
      auVar8._0_8_ = auVar34._0_8_ << 0x20;
      auVar34 = (auVar8 << 0x40) >> 0x60;
      break;
    case 0xfffffffd:
      auVar9._8_8_ = 0;
      auVar9._0_8_ = auVar34._0_8_ << 0x28;
      auVar34 = (auVar9 << 0x40) >> 0x68;
      break;
    case 0xfffffffe:
      auVar10._8_8_ = 0;
      auVar10._0_8_ = auVar34._0_8_ << 0x30;
      auVar34 = (auVar10 << 0x40) >> 0x70;
      break;
    case 0xffffffff:
      auVar11._8_8_ = 0;
      auVar11._0_8_ = auVar34._0_8_ << 0x38;
      auVar34 = (auVar11 << 0x40) >> 0x78;
    }
    if (uVar22 == 0 || (ulonglong)uVar2 < 0x10 - uVar22) goto LAB_18000fc39;
  }
  auVar35 = pauVar21[1];
  auVar24[0] = -(auVar35[0] == '\0');
  auVar24[1] = -(auVar35[1] == '\0');
  auVar24[2] = -(auVar35[2] == '\0');
  auVar24[3] = -(auVar35[3] == '\0');
  auVar24[4] = -(auVar35[4] == '\0');
  auVar24[5] = -(auVar35[5] == '\0');
  auVar24[6] = -(auVar35[6] == '\0');
  lVar26 = auVar35._8_8_;
  auVar24[7] = -(auVar35[7] == '\0');
  auVar24[8] = -(auVar35[8] == '\0');
  auVar24[9] = -(auVar35[9] == '\0');
  auVar24[10] = -(auVar35[10] == '\0');
  auVar24[0xb] = -(auVar35[0xb] == '\0');
  auVar24[0xc] = -(auVar35[0xc] == '\0');
  auVar24[0xd] = -(auVar35[0xd] == '\0');
  auVar24[0xe] = -(auVar35[0xe] == '\0');
  auVar24[0xf] = -(auVar35[0xf] == '\0');
  uVar4 = (ushort)(SUB161(auVar24 >> 7,0) & 1) | (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
          (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
          (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
          (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
          (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
          (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
          (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7 |
          (ushort)(SUB161(auVar24 >> 0x47,0) & 1) << 8 |
          (ushort)(SUB161(auVar24 >> 0x4f,0) & 1) << 9 |
          (ushort)(SUB161(auVar24 >> 0x57,0) & 1) << 10 |
          (ushort)(SUB161(auVar24 >> 0x5f,0) & 1) << 0xb |
          (ushort)(SUB161(auVar24 >> 0x67,0) & 1) << 0xc |
          (ushort)(SUB161(auVar24 >> 0x6f,0) & 1) << 0xd |
          (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe | (ushort)(auVar24[0xf] >> 7) << 0xf;
  if (uVar4 != 0) {
    uVar2 = 0;
    if (uVar4 != 0) {
      for (; (uVar4 >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
      }
    }
    if ((uVar2 - uVar22) + 0x10 < 0x11) {
      uVar22 = auVar35._0_8_;
      switch(-uVar2) {
      case 0:
        auVar35 = ZEXT816(0);
        break;
      case 0xfffffff1:
        auVar35._0_8_ = uVar22 << 8;
        auVar35._8_8_ = lVar26 << 8 | uVar22 >> 0x38;
        break;
      case 0xfffffff2:
        auVar35._0_8_ = uVar22 << 0x10;
        auVar35._8_8_ = lVar26 << 0x10 | uVar22 >> 0x30;
        break;
      case 0xfffffff3:
        auVar35._0_8_ = uVar22 << 0x18;
        auVar35._8_8_ = lVar26 << 0x18 | uVar22 >> 0x28;
        break;
      case 0xfffffff4:
        auVar35._0_8_ = uVar22 << 0x20;
        auVar35._8_8_ = lVar26 << 0x20 | uVar22 >> 0x20;
        break;
      case 0xfffffff5:
        auVar35._0_8_ = uVar22 << 0x28;
        auVar35._8_8_ = lVar26 << 0x28 | uVar22 >> 0x18;
        break;
      case 0xfffffff6:
        auVar35._0_8_ = uVar22 << 0x30;
        auVar35._8_8_ = lVar26 << 0x30 | uVar22 >> 0x10;
        break;
      case 0xfffffff7:
        auVar35._0_8_ = uVar22 << 0x38;
        auVar35._8_8_ = lVar26 << 0x38 | uVar22 >> 8;
        break;
      case 0xfffffff8:
        auVar19._8_8_ = 0;
        auVar19._0_8_ = uVar22;
        auVar35 = auVar19 << 0x40;
        break;
      case 0xfffffff9:
        auVar12._8_8_ = 0;
        auVar12._0_8_ = uVar22 << 8;
        auVar35 = auVar12 << 0x40;
        break;
      case 0xfffffffa:
        auVar13._8_8_ = 0;
        auVar13._0_8_ = uVar22 << 0x10;
        auVar35 = auVar13 << 0x40;
        break;
      case 0xfffffffb:
        auVar14._8_8_ = 0;
        auVar14._0_8_ = uVar22 << 0x18;
        auVar35 = auVar14 << 0x40;
        break;
      case 0xfffffffc:
        auVar15._8_8_ = 0;
        auVar15._0_8_ = uVar22 << 0x20;
        auVar35 = auVar15 << 0x40;
        break;
      case 0xfffffffd:
        auVar16._8_8_ = 0;
        auVar16._0_8_ = uVar22 << 0x28;
        auVar35 = auVar16 << 0x40;
        break;
      case 0xfffffffe:
        auVar17._8_8_ = 0;
        auVar17._0_8_ = uVar22 << 0x30;
        auVar35 = auVar17 << 0x40;
        break;
      case 0xffffffff:
        auVar18._8_8_ = 0;
        auVar18._0_8_ = uVar22 << 0x38;
        auVar35 = auVar18 << 0x40;
      }
      auVar34 = auVar34 | auVar35;
LAB_18000fc39:
      bVar1 = *param_1;
      while( true ) {
        if (bVar1 == 0) {
          return (byte *)0x0;
        }
        auVar25[0] = -(bVar1 == auVar34[0]);
        auVar25[1] = -(bVar1 == auVar34[1]);
        auVar25[2] = -(bVar1 == auVar34[2]);
        auVar25[3] = -(bVar1 == auVar34[3]);
        auVar25[4] = -(bVar1 == auVar34[4]);
        auVar25[5] = -(bVar1 == auVar34[5]);
        auVar25[6] = -(bVar1 == auVar34[6]);
        auVar25[7] = -(bVar1 == auVar34[7]);
        auVar25[8] = -(bVar1 == auVar34[8]);
        auVar25[9] = -(bVar1 == auVar34[9]);
        auVar25[10] = -(bVar1 == auVar34[10]);
        auVar25[0xb] = -(bVar1 == auVar34[0xb]);
        auVar25[0xc] = -(bVar1 == auVar34[0xc]);
        auVar25[0xd] = -(bVar1 == auVar34[0xd]);
        auVar25[0xe] = -(bVar1 == auVar34[0xe]);
        bVar3 = bVar1 == auVar34[0xf];
        auVar25[0xf] = -bVar3;
        if ((((((((((((((((auVar25 >> 7 & (undefined1  [16])0x1) != (undefined1  [16])0x0 ||
                         (auVar25 >> 0xf & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
                        (auVar25 >> 0x17 & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
                       (auVar25 >> 0x1f & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
                      (auVar25 >> 0x27 & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
                     (auVar25 >> 0x2f & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
                    (auVar25 >> 0x37 & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
                   (auVar25 >> 0x3f & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
                  (auVar25 >> 0x47 & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
                 (auVar25 >> 0x4f & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
                (auVar25 >> 0x57 & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
               (auVar25 >> 0x5f & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
              (auVar25 >> 0x67 & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
             (auVar25 >> 0x6f & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
            (auVar25 >> 0x77 & (undefined1  [16])0x1) != (undefined1  [16])0x0) || bVar3) break;
        bVar1 = param_1[1];
        param_1 = param_1 + 1;
      }
      return param_1;
    }
  }
  pbVar20 = (byte *)FUN_18000f8f0(param_1,param_2);
  return pbVar20;
}



byte * FUN_18000fd48(byte *param_1,byte *param_2)

{
  __acrt_ptd *p_Var1;
  byte *pbVar2;
  longlong local_28 [2];
  longlong local_18;
  char local_10;
  
  if ((param_1 == (byte *)0x0) || (param_2 == (byte *)0x0)) {
    p_Var1 = FUN_180009d84();
    *(undefined4 *)p_Var1 = 0x16;
    FUN_180009bdc();
  }
  else if (param_1 < param_2) {
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_28,(__crt_locale_pointers *)0x0);
    pbVar2 = param_2 + -1;
    if (*(int *)(local_18 + 8) != 0) {
      do {
        pbVar2 = pbVar2 + -1;
        if (pbVar2 < param_1) break;
      } while ((*(byte *)((ulonglong)*pbVar2 + 0x19 + local_18) & 4) != 0);
      pbVar2 = param_2 + (-1 - (ulonglong)((int)param_2 - (int)pbVar2 & 1));
    }
    if (local_10 == '\0') {
      return pbVar2;
    }
    *(uint *)(local_28[0] + 0x3a8) = *(uint *)(local_28[0] + 0x3a8) & 0xfffffffd;
    return pbVar2;
  }
  return (byte *)0x0;
}



// WARNING: Function: __chkstk replaced with injection: alloca_probe

void FUN_18000fde4(longlong *param_1,ushort *param_2,uint param_3,char *param_4,int param_5,
                  undefined8 param_6,int param_7,uint param_8,int param_9)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  LPCWSTR pWVar6;
  undefined4 *puVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 auStack_88 [32];
  undefined8 local_68;
  undefined4 local_60;
  WCHAR local_38 [4];
  ulonglong local_30;
  
  puVar9 = auStack_88;
  puVar10 = auStack_88;
  puVar11 = auStack_88;
  local_30 = DAT_180022000 ^ (ulonglong)local_38;
  if (0 < param_5) {
    __strncnt(param_4,(longlong)param_5);
  }
  if (param_8 == 0) {
    param_8 = *(uint *)(*param_1 + 0xc);
  }
  local_60 = 0;
  local_68 = 0;
  uVar2 = FUN_18000d1a8(param_8,(ulonglong)((-(uint)(param_9 != 0) & 8) + 1));
  pWVar6 = (LPCWSTR)0x0;
  if (uVar2 == 0) goto LAB_1800100ef;
  uVar5 = (longlong)(int)uVar2 * 2 + 0x10;
  uVar5 = -(ulonglong)((ulonglong)((longlong)(int)uVar2 * 2) < uVar5) & uVar5;
  puVar11 = auStack_88;
  if (uVar5 == 0) {
LAB_1800100d5:
    if (pWVar6 == (LPCWSTR)0x0) goto LAB_1800100ef;
  }
  else {
    if (uVar5 < 0x401) {
      uVar8 = uVar5 + 0xf;
      if (uVar8 <= uVar5) {
        uVar8 = 0xffffffffffffff0;
      }
      lVar1 = -(uVar8 & 0xfffffffffffffff0);
      puVar9 = auStack_88 + lVar1;
      pWVar6 = (LPCWSTR)((longlong)local_38 + lVar1);
      puVar11 = auStack_88 + lVar1;
      if (pWVar6 == (LPCWSTR)0x0) goto LAB_1800100d5;
      pWVar6[0] = L'쳌';
      pWVar6[1] = L'\0';
LAB_18000fef0:
      pWVar6 = pWVar6 + 8;
      puVar10 = puVar9;
    }
    else {
      pWVar6 = (LPCWSTR)_malloc_base(uVar5);
      if (pWVar6 != (LPCWSTR)0x0) {
        pWVar6[0] = L'\xdddd';
        pWVar6[1] = L'\0';
        goto LAB_18000fef0;
      }
    }
    puVar11 = puVar10;
    if (pWVar6 == (LPCWSTR)0x0) goto LAB_1800100d5;
    *(uint *)(puVar10 + 0x28) = uVar2;
    *(LPCWSTR *)(puVar10 + 0x20) = pWVar6;
    *(undefined8 *)(puVar10 + -8) = 0x18000ff1a;
    iVar3 = FUN_18000d1a8(param_8,1);
    if (iVar3 == 0) goto LAB_1800100d5;
    *(undefined8 *)(puVar10 + 0x40) = 0;
    *(undefined8 *)(puVar10 + 0x38) = 0;
    *(undefined8 *)(puVar10 + 0x30) = 0;
    *(undefined4 *)(puVar10 + 0x28) = 0;
    *(undefined8 *)(puVar10 + 0x20) = 0;
    *(undefined8 *)(puVar10 + -8) = 0x18000ff4d;
    iVar3 = FUN_18000d768(param_2,param_3,pWVar6,uVar2,*(LPWSTR *)(puVar10 + 0x20),
                          *(int *)(puVar10 + 0x28),*(undefined8 *)(puVar10 + 0x30),
                          *(undefined8 *)(puVar10 + 0x38),*(undefined8 *)(puVar10 + 0x40));
    puVar7 = (undefined4 *)0x0;
    if (iVar3 == 0) goto LAB_1800100d5;
    if ((param_3 & 0x400) == 0) {
      uVar5 = (longlong)iVar3 * 2 + 0x10;
      uVar5 = -(ulonglong)((ulonglong)((longlong)iVar3 * 2) < uVar5) & uVar5;
      if (uVar5 == 0) {
LAB_1800100b8:
        if (puVar7 != (undefined4 *)0x0) {
LAB_1800100bd:
          if (puVar7[-4] == 0xdddd) {
            *(undefined8 *)(puVar11 + -8) = 0x1800100ce;
            FUN_18000b5c0(puVar7 + -4);
          }
        }
      }
      else {
        if (uVar5 < 0x401) {
          uVar8 = uVar5 + 0xf;
          if (uVar8 <= uVar5) {
            uVar8 = 0xffffffffffffff0;
          }
          *(undefined8 *)(puVar10 + -8) = 0x18000fff0;
          lVar1 = -(uVar8 & 0xfffffffffffffff0);
          puVar11 = puVar10 + lVar1;
          puVar7 = (undefined4 *)(puVar10 + lVar1 + 0x50);
          if (puVar7 == (undefined4 *)0x0) goto LAB_1800100dc;
          *puVar7 = 0xcccc;
          puVar10 = puVar10 + lVar1;
LAB_18001001e:
          puVar7 = puVar7 + 4;
          puVar11 = puVar10;
        }
        else {
          *(undefined8 *)(puVar10 + -8) = 0x18001000e;
          puVar7 = (undefined4 *)_malloc_base(uVar5);
          if (puVar7 != (undefined4 *)0x0) {
            *puVar7 = 0xdddd;
            goto LAB_18001001e;
          }
        }
        if (puVar7 != (undefined4 *)0x0) {
          *(undefined8 *)(puVar11 + 0x40) = 0;
          *(undefined8 *)(puVar11 + 0x38) = 0;
          *(undefined8 *)(puVar11 + 0x30) = 0;
          *(int *)(puVar11 + 0x28) = iVar3;
          *(undefined4 **)(puVar11 + 0x20) = puVar7;
          *(undefined8 *)(puVar11 + -8) = 0x180010054;
          iVar4 = FUN_18000d768(param_2,param_3,pWVar6,uVar2,*(LPWSTR *)(puVar11 + 0x20),
                                *(int *)(puVar11 + 0x28),*(undefined8 *)(puVar11 + 0x30),
                                *(undefined8 *)(puVar11 + 0x38),*(undefined8 *)(puVar11 + 0x40));
          if (iVar4 == 0) goto LAB_1800100b8;
          *(undefined8 *)(puVar11 + 0x38) = 0;
          *(undefined8 *)(puVar11 + 0x30) = 0;
          if (param_7 == 0) {
            *(undefined4 *)(puVar11 + 0x28) = 0;
            *(undefined8 *)(puVar11 + 0x20) = 0;
            *(undefined8 *)(puVar11 + -8) = 0x180010082;
            iVar3 = FUN_18000d238(param_8,0,puVar7,iVar3);
            if (iVar3 == 0) goto LAB_1800100b8;
          }
          else {
            *(int *)(puVar11 + 0x28) = param_7;
            *(undefined8 *)(puVar11 + 0x20) = param_6;
            *(undefined8 *)(puVar11 + -8) = 0x18001009c;
            iVar3 = FUN_18000d238(param_8,0,puVar7,iVar3);
            if (iVar3 == 0) goto LAB_1800100bd;
          }
          if (puVar7[-4] == 0xdddd) {
            *(undefined8 *)(puVar11 + -8) = 0x1800100b3;
            FUN_18000b5c0(puVar7 + -4);
          }
        }
      }
    }
    else if (param_7 != 0) {
      if (iVar3 <= param_7) {
        *(undefined8 *)(puVar10 + 0x40) = 0;
        *(undefined8 *)(puVar10 + 0x38) = 0;
        *(undefined8 *)(puVar10 + 0x30) = 0;
        *(int *)(puVar10 + 0x28) = param_7;
        *(undefined8 *)(puVar10 + 0x20) = param_6;
        *(undefined8 *)(puVar10 + -8) = 0x18000ffa5;
        iVar3 = FUN_18000d768(param_2,param_3,pWVar6,uVar2,*(LPWSTR *)(puVar10 + 0x20),
                              *(int *)(puVar10 + 0x28),*(undefined8 *)(puVar10 + 0x30),
                              *(undefined8 *)(puVar10 + 0x38),*(undefined8 *)(puVar10 + 0x40));
        if (iVar3 != 0) goto LAB_1800100dc;
      }
      goto LAB_1800100d5;
    }
  }
LAB_1800100dc:
  if (*(int *)(pWVar6 + -8) == 0xdddd) {
    *(undefined8 *)(puVar11 + -8) = 0x1800100ed;
    FUN_18000b5c0(pWVar6 + -8);
  }
LAB_1800100ef:
  uVar5 = local_30 ^ (ulonglong)local_38;
  *(undefined8 *)(puVar11 + -8) = 0x1800100fb;
  FUN_180006070(uVar5);
  return;
}



// Library Function - Single Match
//  __acrt_LCMapStringA
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

void __acrt_LCMapStringA(__crt_locale_pointers *param_1,ushort *param_2,uint param_3,char *param_4,
                        int param_5,undefined8 param_6,int param_7,uint param_8,int param_9)

{
  longlong local_28;
  longlong local_20 [2];
  char local_10;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_28,param_1);
  FUN_18000fde4(local_20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  if (local_10 != '\0') {
    *(uint *)(local_28 + 0x3a8) = *(uint *)(local_28 + 0x3a8) & 0xfffffffd;
  }
  return;
}



uint FUN_1800101b0(void)

{
  undefined8 uVar1;
  
  uVar1 = __acrt_initialize_multibyte();
  return (uint)uVar1 & 0xff ^ 1;
}



// Library Function - Single Match
//  _msize_base
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

undefined8 _msize_base(longlong param_1)

{
  __acrt_ptd *p_Var1;
  undefined8 uVar2;
  
  if (param_1 == 0) {
    p_Var1 = FUN_180009d84();
    *(undefined4 *)p_Var1 = 0x16;
    FUN_180009bdc();
    return 0xffffffffffffffff;
  }
                    // WARNING: Could not recover jumptable at 0x000180010202. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar2 = HeapSize(DAT_180023738,0,param_1);
  return uVar2;
}



// Library Function - Single Match
//  _realloc_base
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

LPVOID _realloc_base(LPVOID param_1,ulonglong param_2)

{
  int iVar1;
  LPVOID pvVar2;
  __acrt_ptd *p_Var3;
  undefined *puVar4;
  
  if (param_1 == (LPVOID)0x0) {
    pvVar2 = _malloc_base(param_2);
  }
  else {
    if (param_2 == 0) {
      FUN_18000b5c0(param_1);
    }
    else {
      if (param_2 < 0xffffffffffffffe1) {
        do {
          pvVar2 = HeapReAlloc(DAT_180023738,0,param_1,param_2);
          if (pvVar2 != (LPVOID)0x0) {
            return pvVar2;
          }
          iVar1 = FUN_18000f3e0();
        } while ((iVar1 != 0) && (puVar4 = FUN_180009e30(param_2), (int)puVar4 != 0));
      }
      p_Var3 = FUN_180009d84();
      *(undefined4 *)p_Var3 = 0xc;
    }
    pvVar2 = (LPVOID)0x0;
  }
  return pvVar2;
}



undefined4 FUN_18001029c(ushort *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 != (ushort *)0x0) {
    iVar4 = 0;
    iVar5 = 0xe3;
    do {
      iVar2 = (iVar5 + iVar4) / 2;
      iVar3 = FUN_180011580(param_1,(ushort *)(&PTR_DAT_180018940)[(longlong)iVar2 * 2],0x55);
      if (iVar3 == 0) {
        iVar4 = *(int *)(&UNK_180018948 + (longlong)iVar2 * 0x10);
        if (iVar4 < 0) {
          return 0;
        }
        if (0xe3 < (ulonglong)(longlong)iVar4) {
          return 0;
        }
        return *(undefined4 *)(&UNK_180016ee0 + (longlong)iVar4 * 0x10);
      }
      iVar1 = iVar2 + -1;
      if (-1 < iVar3) {
        iVar1 = iVar5;
      }
      iVar5 = iVar1;
      if (-1 < iVar3) {
        iVar4 = iVar2 + 1;
      }
    } while (iVar4 <= iVar5);
  }
  return 0;
}



// Library Function - Single Match
//  __acrt_lowio_create_handle_array
// 
// Library: Visual Studio 2019 Release

undefined8 * __acrt_lowio_create_handle_array(void)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined1 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar3;
  
  puVar2 = (undefined8 *)_calloc_base(0x40,0x48);
  puVar5 = (undefined8 *)0x0;
  if ((puVar2 != (undefined8 *)0x0) && (puVar5 = puVar2, puVar2 != puVar2 + 0x240)) {
    puVar6 = puVar2 + 6;
    do {
      InitializeCriticalSectionEx((LPCRITICAL_SECTION)(puVar6 + -6),4000,0);
      puVar6[-1] = 0xffffffffffffffff;
      puVar4 = (undefined1 *)((longlong)puVar6 + 0xe);
      *(byte *)((longlong)puVar6 + 0xd) = *(byte *)((longlong)puVar6 + 0xd) & 0xf8;
      *puVar6 = 0;
      *(undefined4 *)(puVar6 + 1) = 0xa0a0000;
      *(undefined1 *)((longlong)puVar6 + 0xc) = 10;
      puVar3 = (undefined8 *)0x0;
      do {
        *puVar4 = 0;
        uVar1 = (int)puVar3 + 1;
        puVar3 = (undefined8 *)(ulonglong)uVar1;
        puVar4 = puVar4 + 1;
      } while (uVar1 < 5);
      puVar3 = puVar6 + 3;
      puVar6 = puVar6 + 9;
    } while (puVar3 != puVar2 + 0x240);
  }
  FUN_18000b5c0((LPVOID)0x0);
  return puVar5;
}



// Library Function - Single Match
//  __acrt_lowio_destroy_handle_array
// 
// Library: Visual Studio 2019 Release

void __acrt_lowio_destroy_handle_array(LPCRITICAL_SECTION param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (param_1 != (LPCRITICAL_SECTION)0x0) {
    lpCriticalSection = param_1;
    if (param_1 != (LPCRITICAL_SECTION)&param_1[0x73].LockCount) {
      do {
        DeleteCriticalSection(lpCriticalSection);
        lpCriticalSection = (LPCRITICAL_SECTION)&lpCriticalSection[1].SpinCount;
      } while (lpCriticalSection != (LPCRITICAL_SECTION)&param_1[0x73].LockCount);
    }
    FUN_18000b5c0(param_1);
  }
  return;
}



// Library Function - Single Match
//  __acrt_lowio_ensure_fh_exists
// 
// Library: Visual Studio 2019 Release

longlong __acrt_lowio_ensure_fh_exists(uint param_1)

{
  int iVar1;
  __acrt_ptd *p_Var2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong lVar5;
  
  if (param_1 < 0x2000) {
    lVar3 = 0;
    __acrt_lock(7);
    lVar5 = lVar3;
    iVar1 = DAT_180023b40;
    while (iVar1 <= (int)param_1) {
      if ((&DAT_180023740)[lVar5] == 0) {
        puVar4 = __acrt_lowio_create_handle_array();
        (&DAT_180023740)[lVar5] = puVar4;
        if (puVar4 == (undefined8 *)0x0) {
          lVar3 = 0xc;
          break;
        }
        iVar1 = DAT_180023b40 + 0x40;
        DAT_180023b40 = iVar1;
      }
      lVar5 = lVar5 + 1;
    }
    __acrt_unlock(7);
  }
  else {
    p_Var2 = FUN_180009d84();
    *(undefined4 *)p_Var2 = 9;
    FUN_180009bdc();
    lVar3 = 9;
  }
  return lVar3;
}



void FUN_1800104e4(uint param_1)

{
                    // WARNING: Could not recover jumptable at 0x000180010504. Too many branches
                    // WARNING: Treating indirect jump as call
  EnterCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_180023740)[(longlong)(int)param_1 >> 6] + (ulonglong)(param_1 & 0x3f) * 0x48));
  return;
}



void FUN_18001050c(uint param_1)

{
                    // WARNING: Could not recover jumptable at 0x00018001052c. Too many branches
                    // WARNING: Treating indirect jump as call
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_180023740)[(longlong)(int)param_1 >> 6] + (ulonglong)(param_1 & 0x3f) * 0x48));
  return;
}



undefined8 FUN_180010534(uint param_1)

{
  int iVar1;
  ulonglong uVar2;
  __acrt_ptd *p_Var3;
  DWORD nStdHandle;
  
  if ((-1 < (int)param_1) && (param_1 < DAT_180023b40)) {
    uVar2 = (ulonglong)(param_1 & 0x3f);
    if (((*(byte *)((&DAT_180023740)[(ulonglong)(longlong)(int)param_1 >> 6] + 0x38 + uVar2 * 0x48)
         & 1) != 0) &&
       (*(longlong *)
         ((&DAT_180023740)[(ulonglong)(longlong)(int)param_1 >> 6] + 0x28 + uVar2 * 0x48) != -1)) {
      iVar1 = FUN_180011618();
      if (iVar1 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_1800105b4;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_1800105b4:
      *(undefined8 *)
       ((&DAT_180023740)[(ulonglong)(longlong)(int)param_1 >> 6] + 0x28 + uVar2 * 0x48) =
           0xffffffffffffffff;
      return 0;
    }
  }
  p_Var3 = FUN_180009d84();
  *(undefined4 *)p_Var3 = 9;
  p_Var3 = FUN_180009d60();
  *(undefined4 *)p_Var3 = 0;
  return 0xffffffff;
}



undefined8 FUN_1800105f0(uint param_1)

{
  __acrt_ptd *p_Var1;
  
  if (param_1 == 0xfffffffe) {
    p_Var1 = FUN_180009d60();
    *(undefined4 *)p_Var1 = 0;
    p_Var1 = FUN_180009d84();
    *(undefined4 *)p_Var1 = 9;
  }
  else {
    if ((-1 < (int)param_1) && (param_1 < DAT_180023b40)) {
      if ((*(byte *)((&DAT_180023740)[(ulonglong)(longlong)(int)param_1 >> 6] + 0x38 +
                    (ulonglong)(param_1 & 0x3f) * 0x48) & 1) != 0) {
        return *(undefined8 *)
                ((&DAT_180023740)[(ulonglong)(longlong)(int)param_1 >> 6] + 0x28 +
                (ulonglong)(param_1 & 0x3f) * 0x48);
      }
    }
    p_Var1 = FUN_180009d60();
    *(undefined4 *)p_Var1 = 0;
    p_Var1 = FUN_180009d84();
    *(undefined4 *)p_Var1 = 9;
    FUN_180009bdc();
  }
  return 0xffffffffffffffff;
}



undefined8 FUN_180010668(undefined8 param_1,uint *param_2,undefined8 *param_3,uint *param_4)

{
  uint uVar1;
  BOOL BVar2;
  DWORD DVar3;
  HANDLE hFile;
  __acrt_ptd *p_Var4;
  undefined8 uVar5;
  
  FUN_1800104e4(*param_2);
  uVar1 = *(uint *)*param_3;
  if ((*(byte *)((&DAT_180023740)[(longlong)(int)uVar1 >> 6] + 0x38 +
                (ulonglong)(uVar1 & 0x3f) * 0x48) & 1) != 0) {
    hFile = (HANDLE)FUN_1800105f0(uVar1);
    BVar2 = FlushFileBuffers(hFile);
    uVar5 = 0;
    if (BVar2 != 0) goto LAB_1800106df;
    DVar3 = GetLastError();
    p_Var4 = FUN_180009d60();
    *(DWORD *)p_Var4 = DVar3;
  }
  p_Var4 = FUN_180009d84();
  *(undefined4 *)p_Var4 = 9;
  uVar5 = 0xffffffff;
LAB_1800106df:
  FUN_18001050c(*param_4);
  return uVar5;
}



// Library Function - Single Match
//  _commit
// 
// Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release

int __cdecl _commit(int _FileHandle)

{
  __acrt_ptd *p_Var1;
  undefined8 uVar2;
  int local_res8 [2];
  undefined1 local_res10 [8];
  uint local_res18 [2];
  uint local_res20 [2];
  int *local_18 [3];
  
  local_res8[0] = _FileHandle;
  if (_FileHandle == -2) {
    p_Var1 = FUN_180009d84();
    *(undefined4 *)p_Var1 = 9;
  }
  else {
    if (((-1 < _FileHandle) && ((uint)_FileHandle < DAT_180023b40)) &&
       ((*(byte *)((&DAT_180023740)[(longlong)_FileHandle >> 6] + 0x38 +
                  (ulonglong)(_FileHandle & 0x3f) * 0x48) & 1) != 0)) {
      local_18[0] = local_res8;
      local_res18[0] = _FileHandle;
      local_res20[0] = _FileHandle;
      uVar2 = FUN_180010668(local_res10,local_res20,local_18,local_res18);
      return (int)uVar2;
    }
    p_Var1 = FUN_180009d84();
    *(undefined4 *)p_Var1 = 9;
    FUN_180009bdc();
  }
  return -1;
}



void FUN_180010788(DWORD *param_1,uint param_2,undefined1 (*param_3) [32],ulonglong param_4,
                  longlong *param_5)

{
  byte bVar1;
  char cVar2;
  HANDLE hFile;
  int iVar3;
  BOOL BVar4;
  DWORD DVar5;
  ulonglong uVar6;
  byte *pbVar7;
  char *pcVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined1 (*pauVar13) [32];
  ulonglong uVar14;
  longlong lVar15;
  ulonglong uVar16;
  longlong lVar17;
  ulonglong uVar18;
  undefined1 auStackY_108 [32];
  undefined2 local_c8 [2];
  ushort local_c4 [2];
  DWORD local_c0 [2];
  undefined1 (*local_b8) [32];
  longlong *local_b0;
  uint local_a8 [2];
  UINT local_a0;
  int local_9c;
  undefined1 (*local_98) [32];
  longlong local_90;
  uint local_88 [2];
  undefined1 *local_80;
  undefined1 (*local_78) [32];
  HANDLE local_70;
  longlong local_68;
  undefined8 local_60;
  undefined1 local_58 [8];
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_48 [8];
  ulonglong local_40;
  
  local_60 = 0xfffffffffffffffe;
  local_40 = DAT_180022000 ^ (ulonglong)auStackY_108;
  local_b0 = param_5;
  lVar17 = (longlong)(int)param_2 >> 6;
  uVar6 = (ulonglong)(param_2 & 0x3f);
  local_70 = *(HANDLE *)((&DAT_180023740)[lVar17] + 0x28 + uVar6 * 0x48);
  local_b8 = (undefined1 (*) [32])(*param_3 + (param_4 & 0xffffffff));
  local_98 = param_3;
  local_90 = lVar17;
  local_a0 = GetConsoleOutputCP();
  uVar14 = 0;
  if ((char)local_b0[5] == '\0') {
    FUN_18000adf0(local_b0);
  }
  local_9c = *(int *)(local_b0[3] + 0xc);
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar16 = uVar14;
  lVar15 = lVar17;
  if (local_98 < (undefined1 (*) [32])(*param_3 + (param_4 & 0xffffffff))) {
    do {
      local_68 = lVar15;
      local_c8[0] = CONCAT11(local_c8[0]._1_1_,(*param_3)[0]);
      local_c4[0] = 0;
      local_c4[1] = 0;
      uVar10 = 1;
      if (local_9c == 0xfde9) {
        pcVar8 = (char *)(uVar6 * 0x48 + 0x3e + (&DAT_180023740)[local_68]);
        uVar16 = uVar14;
        uVar18 = uVar14;
        do {
          uVar10 = (uint)uVar16;
          if (*pcVar8 == '\0') break;
          uVar10 = uVar10 + 1;
          uVar16 = (ulonglong)uVar10;
          uVar18 = uVar18 + 1;
          pcVar8 = pcVar8 + 1;
        } while ((longlong)uVar18 < 5);
        if ((longlong)uVar18 < 1) {
          cVar2 = (&DAT_180022920)[(byte)(*param_3)[0]];
          iVar3 = cVar2 + 1;
          lVar17 = (longlong)local_b8 - (longlong)param_3;
          if (lVar17 < iVar3) {
            uVar16 = uVar14;
            if (0 < lVar17) {
              do {
                *(undefined1 *)(uVar16 + uVar6 * 0x48 + 0x3e + (&DAT_180023740)[local_90]) =
                     (*param_3)[uVar16];
                uVar10 = (int)uVar14 + 1;
                uVar14 = (ulonglong)uVar10;
                uVar16 = uVar16 + 1;
              } while ((int)uVar10 < lVar17);
            }
            param_1[1] = param_1[1] + (int)lVar17;
            break;
          }
          local_a8[0] = 0;
          local_a8[1] = 0;
          uVar10 = (iVar3 == 4) + 1;
          local_78 = param_3;
          pbVar7 = FUN_18000e9a4(local_c4,(longlong *)&local_78,(ulonglong)uVar10,local_a8,
                                 (longlong)local_b0);
          if (pbVar7 == (byte *)0xffffffffffffffff) break;
          pauVar13 = (undefined1 (*) [32])(*param_3 + cVar2);
          lVar17 = local_90;
        }
        else {
          cVar2 = (&DAT_180022920)[*(byte *)((&DAT_180023740)[lVar17] + 0x3e + uVar6 * 0x48)];
          iVar3 = (cVar2 + 1) - uVar10;
          local_a8[0] = iVar3;
          lVar15 = (longlong)local_b8 - (longlong)param_3;
          uVar16 = (ulonglong)iVar3;
          if (lVar15 < (longlong)uVar16) {
            if (0 < lVar15) {
              uVar16 = uVar18;
              do {
                *(undefined1 *)(uVar16 + uVar6 * 0x48 + 0x3e + (&DAT_180023740)[lVar17]) =
                     *(undefined1 *)((longlong)param_3 + (uVar16 - uVar18));
                uVar10 = (int)uVar14 + 1;
                uVar14 = (ulonglong)uVar10;
                uVar16 = uVar16 + 1;
              } while ((int)uVar10 < lVar15);
            }
            param_1[1] = param_1[1] + (int)lVar15;
            break;
          }
          puVar12 = (undefined1 *)(uVar6 * 0x48 + 0x3e + (&DAT_180023740)[local_68]);
          uVar9 = uVar14;
          do {
            local_58[uVar9] = *puVar12;
            uVar9 = uVar9 + 1;
            puVar12 = puVar12 + 1;
          } while ((longlong)uVar9 < (longlong)uVar18);
          uVar9 = uVar14;
          if (0 < (longlong)uVar16) {
            FUN_180012060((undefined1 (*) [32])(local_58 + uVar18),param_3,uVar16);
          }
          do {
            *(undefined1 *)(uVar9 + uVar6 * 0x48 + 0x3e + (&DAT_180023740)[lVar17]) = 0;
            uVar9 = uVar9 + 1;
          } while ((longlong)uVar9 < (longlong)uVar18);
          local_88[0] = 0;
          local_88[1] = 0;
          local_80 = local_58;
          uVar10 = (cVar2 + 1 == 4) + 1;
          pbVar7 = FUN_18000e9a4(local_c4,(longlong *)&local_80,(ulonglong)uVar10,local_88,
                                 (longlong)local_b0);
          if (pbVar7 == (byte *)0xffffffffffffffff) break;
          pauVar13 = (undefined1 (*) [32])(*param_3 + (int)(local_a8[0] - 1));
        }
      }
      else {
        lVar15 = (&DAT_180023740)[lVar17];
        bVar1 = *(byte *)(lVar15 + 0x3d + uVar6 * 0x48);
        if ((bVar1 & 4) == 0) {
          if (*(short *)(*(longlong *)local_b0[3] + (ulonglong)(byte)(*param_3)[0] * 2) < 0) {
            pauVar13 = (undefined1 (*) [32])(*param_3 + 1);
            if (pauVar13 < local_b8) {
              iVar3 = FUN_18000e5ec(local_c4,(byte *)param_3,2,local_b0);
              if (iVar3 != -1) goto LAB_180010a90;
            }
            else {
              *(undefined1 *)(lVar15 + 0x3e + uVar6 * 0x48) = (*param_3)[0];
              pbVar7 = (byte *)((&DAT_180023740)[lVar17] + 0x3d + uVar6 * 0x48);
              *pbVar7 = *pbVar7 | 4;
              param_1[1] = (int)uVar16 + 1;
            }
            break;
          }
          uVar16 = 1;
          pauVar13 = param_3;
        }
        else {
          local_50 = *(undefined1 *)(lVar15 + 0x3e + uVar6 * 0x48);
          local_4f = (*param_3)[0];
          *(byte *)(lVar15 + 0x3d + uVar6 * 0x48) = bVar1 & 0xfb;
          uVar16 = 2;
          pauVar13 = (undefined1 (*) [32])&local_50;
        }
        iVar3 = FUN_18000e5ec(local_c4,(byte *)pauVar13,uVar16,local_b0);
        pauVar13 = param_3;
        if (iVar3 == -1) break;
      }
LAB_180010a90:
      param_3 = (undefined1 (*) [32])(*pauVar13 + 1);
      uVar10 = FUN_18000d238(local_a0,0,local_c4,uVar10);
      hFile = local_70;
      if (uVar10 == 0) break;
      local_c0[0] = 0;
      BVar4 = WriteFile(local_70,local_48,uVar10,local_c0,(LPOVERLAPPED)0x0);
      if (BVar4 == 0) {
LAB_180010be9:
        DVar5 = GetLastError();
        *param_1 = DVar5;
        break;
      }
      uVar11 = (param_1[2] - (int)local_98) + (int)param_3;
      param_1[1] = uVar11;
      if (local_c0[0] < uVar10) break;
      if ((char)local_c8[0] == '\n') {
        local_c8[0] = 0xd;
        BVar4 = WriteFile(hFile,local_c8,1,local_c0,(LPOVERLAPPED)0x0);
        if (BVar4 == 0) goto LAB_180010be9;
        if (local_c0[0] == 0) break;
        param_1[2] = param_1[2] + 1;
        param_1[1] = param_1[1] + 1;
        uVar11 = param_1[1];
      }
      uVar16 = (ulonglong)uVar11;
      lVar15 = local_68;
    } while (param_3 < local_b8);
  }
  FUN_180006070(local_40 ^ (ulonglong)auStackY_108);
  return;
}



// WARNING: Function: __chkstk replaced with injection: alloca_probe

void FUN_180010c1c(DWORD *param_1,uint param_2,char *param_3,ulonglong param_4)

{
  char cVar1;
  HANDLE hFile;
  BOOL BVar2;
  DWORD DVar3;
  uint nNumberOfBytesToWrite;
  char *pcVar4;
  char *pcVar5;
  undefined1 auStackY_1468 [32];
  DWORD local_1438 [4];
  char local_1428 [5120];
  ulonglong local_28;
  undefined8 uStack_20;
  
  uStack_20 = 0x180010c34;
  local_28 = DAT_180022000 ^ (ulonglong)auStackY_1468;
  pcVar5 = param_3 + (param_4 & 0xffffffff);
  hFile = *(HANDLE *)
           ((&DAT_180023740)[(longlong)(int)param_2 >> 6] + 0x28 +
           (ulonglong)(param_2 & 0x3f) * 0x48);
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (pcVar5 <= param_3) {
LAB_180010cf8:
    FUN_180006070(local_28 ^ (ulonglong)auStackY_1468);
    return;
  }
  do {
    pcVar4 = local_1428;
    do {
      if (pcVar5 <= param_3) break;
      cVar1 = *param_3;
      param_3 = param_3 + 1;
      if (cVar1 == '\n') {
        param_1[2] = param_1[2] + 1;
        *pcVar4 = '\r';
        pcVar4 = pcVar4 + 1;
      }
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (pcVar4 < local_1428 + 0x13ff);
    local_1438[0] = 0;
    nNumberOfBytesToWrite = (int)pcVar4 - (int)local_1428;
    BVar2 = WriteFile(hFile,local_1428,nNumberOfBytesToWrite,local_1438,(LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
      *param_1 = DVar3;
      goto LAB_180010cf8;
    }
    param_1[1] = param_1[1] + local_1438[0];
    if ((local_1438[0] < nNumberOfBytesToWrite) || (pcVar5 <= param_3)) goto LAB_180010cf8;
  } while( true );
}



// WARNING: Function: __chkstk replaced with injection: alloca_probe

void FUN_180010d24(DWORD *param_1,uint param_2,short *param_3,ulonglong param_4)

{
  short sVar1;
  HANDLE hFile;
  uint nNumberOfBytesToWrite;
  BOOL BVar2;
  DWORD DVar3;
  short *psVar4;
  short *psVar5;
  undefined1 auStackY_1468 [32];
  DWORD local_1438 [4];
  short local_1428 [2560];
  ulonglong local_28;
  undefined8 uStack_20;
  
  uStack_20 = 0x180010d3c;
  local_28 = DAT_180022000 ^ (ulonglong)auStackY_1468;
  psVar5 = (short *)((param_4 & 0xffffffff) + (longlong)param_3);
  hFile = *(HANDLE *)
           ((&DAT_180023740)[(longlong)(int)param_2 >> 6] + 0x28 +
           (ulonglong)(param_2 & 0x3f) * 0x48);
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (psVar5 <= param_3) {
LAB_180010e14:
    FUN_180006070(local_28 ^ (ulonglong)auStackY_1468);
    return;
  }
  do {
    psVar4 = local_1428;
    do {
      if (psVar5 <= param_3) break;
      sVar1 = *param_3;
      param_3 = param_3 + 1;
      if (sVar1 == 10) {
        param_1[2] = param_1[2] + 2;
        *psVar4 = 0xd;
        psVar4 = psVar4 + 1;
      }
      *psVar4 = sVar1;
      psVar4 = psVar4 + 1;
    } while (psVar4 < local_1428 + 0x9ff);
    local_1438[0] = 0;
    nNumberOfBytesToWrite = (int)((longlong)psVar4 - (longlong)local_1428 >> 1) * 2;
    BVar2 = WriteFile(hFile,local_1428,nNumberOfBytesToWrite,local_1438,(LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
      *param_1 = DVar3;
      goto LAB_180010e14;
    }
    param_1[1] = param_1[1] + local_1438[0];
    if ((local_1438[0] < nNumberOfBytesToWrite) || (psVar5 <= param_3)) goto LAB_180010e14;
  } while( true );
}



// WARNING: Function: __chkstk replaced with injection: alloca_probe

void FUN_180010e40(DWORD *param_1,uint param_2,short *param_3,uint param_4)

{
  short sVar1;
  HANDLE hFile;
  uint uVar2;
  BOOL BVar3;
  DWORD DVar4;
  uint uVar5;
  ulonglong uVar6;
  short *psVar7;
  short *psVar8;
  short *psVar9;
  undefined1 auStackY_1498 [32];
  DWORD local_1458 [4];
  short local_1448 [856];
  undefined1 local_d98 [3424];
  ulonglong local_38;
  undefined8 uStack_30;
  
  uStack_30 = 0x180010e5c;
  local_38 = DAT_180022000 ^ (ulonglong)auStackY_1498;
  psVar9 = (short *)((ulonglong)param_4 + (longlong)param_3);
  hFile = *(HANDLE *)
           ((&DAT_180023740)[(longlong)(int)param_2 >> 6] + 0x28 +
           (ulonglong)(param_2 & 0x3f) * 0x48);
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  psVar7 = param_3;
  if (param_3 < psVar9) {
    do {
      psVar8 = local_1448;
      do {
        if (psVar9 <= psVar7) break;
        sVar1 = *psVar7;
        psVar7 = psVar7 + 1;
        if (sVar1 == 10) {
          *psVar8 = 0xd;
          psVar8 = psVar8 + 1;
        }
        *psVar8 = sVar1;
        psVar8 = psVar8 + 1;
      } while (psVar8 < local_1448 + 0x354);
      uVar2 = FUN_18000d238(0xfde9,0,local_1448,(int)((longlong)psVar8 - (longlong)local_1448 >> 1))
      ;
      if (uVar2 == 0) {
LAB_180010f7d:
        DVar4 = GetLastError();
        *param_1 = DVar4;
        break;
      }
      uVar6 = 0;
      if (uVar2 != 0) {
        do {
          local_1458[0] = 0;
          BVar3 = WriteFile(hFile,local_d98 + uVar6,uVar2 - (int)uVar6,local_1458,(LPOVERLAPPED)0x0)
          ;
          if (BVar3 == 0) goto LAB_180010f7d;
          uVar5 = (int)uVar6 + local_1458[0];
          uVar6 = (ulonglong)uVar5;
        } while (uVar5 < uVar2);
      }
      param_1[1] = (int)psVar7 - (int)param_3;
    } while (psVar7 < psVar9);
  }
  FUN_180006070(local_38 ^ (ulonglong)auStackY_1498);
  return;
}



int FUN_180010fb4(uint param_1,undefined1 (*param_2) [32],uint param_3,longlong *param_4)

{
  bool bVar1;
  int iVar2;
  
  if (param_1 == 0xfffffffe) {
    *(undefined1 *)(param_4 + 7) = 1;
    *(undefined4 *)((longlong)param_4 + 0x34) = 0;
    *(undefined1 *)(param_4 + 6) = 1;
    *(undefined4 *)((longlong)param_4 + 0x2c) = 9;
  }
  else {
    if (((int)param_1 < 0) || (DAT_180023b40 <= param_1)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      if ((*(byte *)((&DAT_180023740)[(longlong)(int)param_1 >> 6] + 0x38 +
                    (ulonglong)(param_1 & 0x3f) * 0x48) & 1) != 0) {
        FUN_1800104e4(param_1);
        iVar2 = -1;
        if ((*(byte *)((&DAT_180023740)[(longlong)(int)param_1 >> 6] + 0x38 +
                      (ulonglong)(param_1 & 0x3f) * 0x48) & 1) == 0) {
          *(undefined1 *)(param_4 + 6) = 1;
          *(undefined4 *)((longlong)param_4 + 0x2c) = 9;
          *(undefined1 *)(param_4 + 7) = 1;
          *(undefined4 *)((longlong)param_4 + 0x34) = 0;
        }
        else {
          iVar2 = FUN_1800110d4(param_1,param_2,param_3,param_4);
        }
        FUN_18001050c(param_1);
        return iVar2;
      }
    }
    *(undefined1 *)(param_4 + 7) = 1;
    *(undefined4 *)((longlong)param_4 + 0x34) = 0;
    *(undefined1 *)(param_4 + 6) = 1;
    *(undefined4 *)((longlong)param_4 + 0x2c) = 9;
    FUN_180009b24((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,param_4);
  }
  return -1;
}



int FUN_1800110d4(uint param_1,undefined1 (*param_2) [32],uint param_3,longlong *param_4)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  byte bVar4;
  short sVar5;
  short sVar6;
  BOOL BVar7;
  DWORD DVar8;
  int iVar9;
  ulonglong uVar10;
  undefined7 extraout_var;
  undefined8 *puVar11;
  int iVar12;
  longlong lVar13;
  ulonglong uVar14;
  undefined1 (*pauVar15) [32];
  undefined8 local_70;
  int local_68;
  undefined8 local_60;
  DWORD local_50 [4];
  
  iVar12 = 0;
  uVar14 = (ulonglong)param_3;
  if (param_3 == 0) {
    return 0;
  }
  if (param_2 == (undefined1 (*) [32])0x0) {
LAB_180011104:
    *(undefined1 *)(param_4 + 7) = 1;
    *(undefined4 *)((longlong)param_4 + 0x34) = 0;
    *(undefined1 *)(param_4 + 6) = 1;
    *(undefined4 *)((longlong)param_4 + 0x2c) = 0x16;
    FUN_180009b24((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,param_4);
    return -1;
  }
  uVar10 = (ulonglong)(param_1 & 0x3f);
  lVar13 = (longlong)(int)param_1 >> 6;
  cVar1 = *(char *)((&DAT_180023740)[lVar13] + 0x39 + uVar10 * 0x48);
  if (((byte)(cVar1 - 1U) < 2) && ((~param_3 & 1) == 0)) goto LAB_180011104;
  if ((*(byte *)((&DAT_180023740)[lVar13] + 0x38 + uVar10 * 0x48) & 0x20) != 0) {
    thunk_FUN_180011620(param_1,(LARGE_INTEGER)0x0,2,(longlong)param_4);
  }
  local_60 = 0;
  bVar4 = FUN_1800114fc(param_1);
  if (((int)CONCAT71(extraout_var,bVar4) == 0) ||
     (-1 < *(char *)((&DAT_180023740)[lVar13] + 0x38 + uVar10 * 0x48))) {
LAB_1800112bc:
    if (-1 < *(char *)((&DAT_180023740)[lVar13] + 0x38 + (ulonglong)(param_1 & 0x3f) * 0x48)) {
      local_70 = 0;
      local_68 = 0;
      BVar7 = WriteFile(*(HANDLE *)
                         ((&DAT_180023740)[lVar13] + 0x28 + (ulonglong)(param_1 & 0x3f) * 0x48),
                        param_2,param_3,(LPDWORD)((longlong)&local_70 + 4),(LPOVERLAPPED)0x0);
      iVar12 = local_68;
      uVar3 = local_70;
      if (BVar7 == 0) {
        DVar8 = GetLastError();
        local_70 = CONCAT44(local_70._4_4_,DVar8);
        iVar12 = local_68;
        uVar3 = local_70;
      }
      goto LAB_180011371;
    }
    if (cVar1 == '\0') {
      puVar11 = (undefined8 *)FUN_180010c1c((DWORD *)&local_70,param_1,(char *)param_2,uVar14);
    }
    else if (cVar1 == '\x01') {
      puVar11 = (undefined8 *)FUN_180010e40((DWORD *)&local_70,param_1,(short *)param_2,param_3);
    }
    else {
      iVar12 = 0;
      uVar3 = local_60;
      if (cVar1 != '\x02') goto LAB_180011371;
      puVar11 = (undefined8 *)FUN_180010d24((DWORD *)&local_70,param_1,(short *)param_2,uVar14);
    }
  }
  else {
    if ((char)param_4[5] == '\0') {
      FUN_18000adf0(param_4);
    }
    if ((*(longlong *)(param_4[3] + 0x138) == 0) &&
       (*(char *)((&DAT_180023740)[lVar13] + 0x39 + uVar10 * 0x48) == '\0')) goto LAB_1800112bc;
    local_50[0] = 0;
    BVar7 = GetConsoleMode(*(HANDLE *)((&DAT_180023740)[lVar13] + 0x28 + uVar10 * 0x48),local_50);
    if (BVar7 == 0) goto LAB_1800112bc;
    if (cVar1 != '\0') {
      if ((cVar1 == '\x01') || (uVar3 = local_60, cVar1 == '\x02')) {
        local_70 = 0;
        uVar3 = local_70;
        if (param_2 < (undefined1 (*) [32])(*param_2 + uVar14)) {
          local_70._4_4_ = 0;
          pauVar15 = param_2;
          iVar9 = local_70._4_4_;
          do {
            sVar6 = *(short *)*pauVar15;
            sVar5 = FUN_1800116d8(sVar6);
            if (sVar5 != sVar6) {
LAB_180011284:
              DVar8 = GetLastError();
              local_70 = CONCAT44(local_70._4_4_,DVar8);
              uVar3 = local_70;
              break;
            }
            local_70 = CONCAT44(iVar9 + 2,(DWORD)local_70);
            iVar2 = iVar9 + 2;
            if (sVar6 == 10) {
              sVar6 = FUN_1800116d8(0xd);
              if (sVar6 != 0xd) goto LAB_180011284;
              local_70 = CONCAT44(iVar9 + 3,(DWORD)local_70);
              iVar12 = iVar12 + 1;
              iVar2 = iVar9 + 3;
            }
            iVar9 = iVar2;
            pauVar15 = (undefined1 (*) [32])(*pauVar15 + 2);
            uVar3 = local_70;
          } while (pauVar15 < (undefined1 (*) [32])(*param_2 + uVar14));
        }
      }
      goto LAB_180011371;
    }
    puVar11 = (undefined8 *)FUN_180010788((DWORD *)&local_70,param_1,param_2,uVar14,param_4);
  }
  iVar12 = *(int *)(puVar11 + 1);
  uVar3 = *puVar11;
LAB_180011371:
  local_60 = uVar3;
  iVar9 = (int)((ulonglong)local_60 >> 0x20);
  if (iVar9 != 0) {
    return iVar9 - iVar12;
  }
  if ((uint)local_60 != 0) {
    if ((uint)local_60 == 5) {
      *(undefined1 *)(param_4 + 6) = 1;
      *(undefined4 *)((longlong)param_4 + 0x2c) = 9;
      *(undefined1 *)(param_4 + 7) = 1;
      *(undefined4 *)((longlong)param_4 + 0x34) = 5;
      return -1;
    }
    FUN_180009d3c((uint)local_60,(longlong)param_4);
    return -1;
  }
  if (((*(byte *)((&DAT_180023740)[lVar13] + 0x38 + (ulonglong)(param_1 & 0x3f) * 0x48) & 0x40) != 0
      ) && ((*param_2)[0] == '\x1a')) {
    return 0;
  }
  *(undefined4 *)((longlong)param_4 + 0x34) = 0;
  *(undefined1 *)(param_4 + 6) = 1;
  *(undefined4 *)((longlong)param_4 + 0x2c) = 0x1c;
  *(undefined1 *)(param_4 + 7) = 1;
  return -1;
}



int FUN_180011404(void)

{
  longlong lVar1;
  ulonglong uVar2;
  int iVar3;
  longlong lVar4;
  int local_18;
  
  local_18 = 0;
  __acrt_lock(8);
  for (iVar3 = 3; iVar3 != DAT_180023b70; iVar3 = iVar3 + 1) {
    lVar4 = (longlong)iVar3;
    lVar1 = *(longlong *)(DAT_180023b78 + lVar4 * 8);
    if (lVar1 != 0) {
      if (((*(uint *)(lVar1 + 0x14) >> 0xd & 1) != 0) &&
         (uVar2 = FUN_18001183c(*(int **)(DAT_180023b78 + lVar4 * 8)), (int)uVar2 != -1)) {
        local_18 = local_18 + 1;
      }
      DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(DAT_180023b78 + lVar4 * 8) + 0x30));
      FUN_18000b5c0(*(LPVOID *)(DAT_180023b78 + lVar4 * 8));
      *(undefined8 *)(DAT_180023b78 + lVar4 * 8) = 0;
    }
  }
  __acrt_unlock(8);
  return local_18;
}



// Library Function - Single Match
//  __acrt_stdio_free_buffer_nolock
// 
// Library: Visual Studio 2019 Release

void __acrt_stdio_free_buffer_nolock(undefined8 *param_1)

{
  if (((*(uint *)((longlong)param_1 + 0x14) >> 0xd & 1) != 0) &&
     ((*(uint *)((longlong)param_1 + 0x14) >> 6 & 1) != 0)) {
    FUN_18000b5c0((LPVOID)param_1[1]);
    LOCK();
    *(uint *)((longlong)param_1 + 0x14) = *(uint *)((longlong)param_1 + 0x14) & 0xfffffebf;
    UNLOCK();
    param_1[1] = 0;
    *param_1 = 0;
    *(undefined4 *)(param_1 + 2) = 0;
  }
  return;
}



byte FUN_1800114fc(uint param_1)

{
  __acrt_ptd *p_Var1;
  
  if (param_1 == 0xfffffffe) {
    p_Var1 = FUN_180009d84();
    *(undefined4 *)p_Var1 = 9;
  }
  else {
    if ((-1 < (int)param_1) && (param_1 < DAT_180023b40)) {
      return *(byte *)((&DAT_180023740)[(ulonglong)(longlong)(int)param_1 >> 6] + 0x38 +
                      (ulonglong)(param_1 & 0x3f) * 0x48) & 0x40;
    }
    p_Var1 = FUN_180009d84();
    *(undefined4 *)p_Var1 = 9;
    FUN_180009bdc();
  }
  return 0;
}



undefined8 FUN_18001155c(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = 0;
  return param_1;
}



undefined8 FUN_180011564(undefined8 *param_1,longlong param_2)

{
  *param_1 = 0;
  *(undefined1 *)(param_2 + 0x30) = 1;
  *(undefined4 *)(param_2 + 0x2c) = 0x2a;
  return 0xffffffffffffffff;
}



int FUN_180011580(ushort *param_1,ushort *param_2,longlong param_3)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_3 != 0) {
    do {
      uVar1 = *param_1;
      uVar3 = (uint)uVar1;
      param_1 = param_1 + 1;
      uVar2 = *param_2;
      param_2 = param_2 + 1;
      uVar4 = (uint)uVar2;
      if ((uint)uVar1 != (uint)uVar2) {
        uVar3 = uVar1 + 0x20;
        if (0x19 < uVar1 - 0x41) {
          uVar3 = (uint)uVar1;
        }
        uVar4 = uVar2 + 0x20;
        if (0x19 < uVar2 - 0x41) {
          uVar4 = (uint)uVar2;
        }
      }
    } while (((uVar3 - uVar4 == 0) && (uVar3 != 0)) && (param_3 = param_3 + -1, param_3 != 0));
    return uVar3 - uVar4;
  }
  return 0;
}



void FUN_1800115e8(void)

{
  _guard_check_icall();
  return;
}



// Library Function - Single Match
//  __strncnt
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

size_t __cdecl __strncnt(char *_String,size_t _Cnt)

{
  char cVar1;
  size_t sVar2;
  
  sVar2 = 0;
  cVar1 = *_String;
  while ((cVar1 != '\0' && (sVar2 != _Cnt))) {
    sVar2 = sVar2 + 1;
    cVar1 = _String[sVar2];
  }
  return sVar2;
}



undefined4 FUN_180011618(void)

{
  return DAT_180023bac;
}



longlong FUN_180011620(uint param_1,LARGE_INTEGER param_2,DWORD param_3,longlong param_4)

{
  byte *pbVar1;
  BOOL BVar2;
  DWORD DVar3;
  HANDLE hFile;
  LARGE_INTEGER local_18 [2];
  
  hFile = (HANDLE)FUN_1800105f0(param_1);
  if (hFile == (HANDLE)0xffffffffffffffff) {
    *(undefined1 *)(param_4 + 0x30) = 1;
    *(undefined4 *)(param_4 + 0x2c) = 9;
  }
  else {
    local_18[0].QuadPart = 0;
    BVar2 = SetFilePointerEx(hFile,param_2,local_18,param_3);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
      FUN_180009d3c(DVar3,param_4);
    }
    else if (local_18[0].QuadPart != -1) {
      pbVar1 = (byte *)((&DAT_180023740)[(longlong)(int)param_1 >> 6] + 0x38 +
                       (ulonglong)(param_1 & 0x3f) * 0x48);
      *pbVar1 = *pbVar1 & 0xfd;
      return (longlong)local_18[0].s;
    }
  }
  return -1;
}



longlong thunk_FUN_180011620(uint param_1,LARGE_INTEGER param_2,DWORD param_3,longlong param_4)

{
  byte *pbVar1;
  BOOL BVar2;
  DWORD DVar3;
  HANDLE hFile;
  LARGE_INTEGER aLStack_18 [2];
  
  hFile = (HANDLE)FUN_1800105f0(param_1);
  if (hFile == (HANDLE)0xffffffffffffffff) {
    *(undefined1 *)(param_4 + 0x30) = 1;
    *(undefined4 *)(param_4 + 0x2c) = 9;
  }
  else {
    aLStack_18[0].QuadPart = 0;
    BVar2 = SetFilePointerEx(hFile,param_2,aLStack_18,param_3);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
      FUN_180009d3c(DVar3,param_4);
    }
    else if (aLStack_18[0].QuadPart != -1) {
      pbVar1 = (byte *)((&DAT_180023740)[(longlong)(int)param_1 >> 6] + 0x38 +
                       (ulonglong)(param_1 & 0x3f) * 0x48);
      *pbVar1 = *pbVar1 & 0xfd;
      return (longlong)aLStack_18[0].s;
    }
  }
  return -1;
}



undefined2 FUN_1800116d8(undefined2 param_1)

{
  bool bVar1;
  BOOL BVar2;
  undefined7 extraout_var;
  undefined2 local_res8 [4];
  DWORD local_res10 [6];
  
  local_res8[0] = param_1;
  bVar1 = __dcrt_lowio_ensure_console_output_initialized();
  if ((int)CONCAT71(extraout_var,bVar1) != 0) {
    local_res10[0] = 0;
    BVar2 = __dcrt_write_console(local_res8,1,local_res10);
    if (BVar2 != 0) {
      return local_res8[0];
    }
  }
  return 0xffff;
}



ulonglong FUN_180011718(int *param_1,longlong *param_2)

{
  ulonglong uVar1;
  
  if (param_1 == (int *)0x0) {
    *(undefined1 *)(param_2 + 6) = 1;
    *(undefined4 *)((longlong)param_2 + 0x2c) = 0x16;
    FUN_180009b24((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,param_2);
  }
  else {
    if (((uint)param_1[5] >> 0xc & 1) == 0) {
      FUN_18000e4fc((longlong)param_1);
      uVar1 = FUN_180011794(param_1,param_2);
      FUN_18000e508((longlong)param_1);
      return uVar1 & 0xffffffff;
    }
    FUN_180011c28((undefined8 *)param_1);
  }
  return 0xffffffff;
}



ulonglong FUN_180011794(int *param_1,longlong *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  if (param_1 == (int *)0x0) {
    *(undefined1 *)(param_2 + 6) = 1;
    *(undefined4 *)((longlong)param_2 + 0x2c) = 0x16;
    FUN_180009b24((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,param_2);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0xffffffff;
    if (((uint)param_1[5] >> 0xd & 1) != 0) {
      uVar2 = FUN_18000e218(param_1,param_2);
      uVar2 = uVar2 & 0xffffffff;
      __acrt_stdio_free_buffer_nolock((undefined8 *)param_1);
      uVar1 = FUN_18000eb5c((longlong)param_1);
      uVar3 = FUN_180011a94(uVar1,param_2);
      if ((int)uVar3 < 0) {
        uVar2 = 0xffffffff;
      }
      else if (*(LPVOID *)(param_1 + 10) != (LPVOID)0x0) {
        FUN_18000b5c0(*(LPVOID *)(param_1 + 10));
        param_1[10] = 0;
        param_1[0xb] = 0;
      }
    }
    FUN_180011c28((undefined8 *)param_1);
  }
  return uVar2;
}



ulonglong FUN_18001183c(int *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong local_48 [2];
  undefined1 local_38;
  undefined *local_30;
  undefined *puStack_28;
  char local_20;
  undefined4 local_1c;
  char local_18;
  undefined4 local_14;
  char local_10;
  
  local_48[0] = 0;
  local_20 = DAT_1800233bc == 0;
  local_38 = 0;
  local_18 = '\0';
  local_10 = '\0';
  if ((bool)local_20) {
    local_30 = PTR_PTR_DAT_180022208;
    puStack_28 = PTR_DAT_180022210;
  }
  uVar1 = FUN_180011718(param_1,local_48);
  if (local_20 == '\x02') {
    *(uint *)(local_48[0] + 0x3a8) = *(uint *)(local_48[0] + 0x3a8) & 0xfffffffd;
  }
  if (local_18 != '\0') {
    lVar2 = FUN_1800097f0(local_48);
    *(undefined4 *)(lVar2 + 0x20) = local_1c;
  }
  if (local_10 != '\0') {
    lVar2 = FUN_1800097f0(local_48);
    *(undefined4 *)(lVar2 + 0x24) = local_14;
  }
  return uVar1 & 0xffffffff;
}



// Library Function - Single Match
//  __dcrt_lowio_ensure_console_output_initialized
// 
// Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
// Studio 2019 Release

bool __dcrt_lowio_ensure_console_output_initialized(void)

{
  if (DAT_180022a20 == (HANDLE)0xfffffffffffffffe) {
    DAT_180022a20 = CreateFileW(L"CONOUT$",0x40000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
  }
  return DAT_180022a20 != (HANDLE)0xffffffffffffffff;
}



void FUN_180011940(void)

{
  if (DAT_180022a20 < (HANDLE)0xfffffffffffffffe) {
    CloseHandle(DAT_180022a20);
  }
  return;
}



// Library Function - Single Match
//  __dcrt_write_console
// 
// Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
// Studio 2019 Release

BOOL __dcrt_write_console(void *param_1,DWORD param_2,LPDWORD param_3)

{
  BOOL BVar1;
  DWORD DVar2;
  
  BVar1 = WriteConsoleW(DAT_180022a20,param_1,param_2,param_3,(LPVOID)0x0);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    if (DVar2 == 6) {
      if (DAT_180022a20 < (HANDLE)0xfffffffffffffffe) {
        CloseHandle(DAT_180022a20);
      }
      DAT_180022a20 =
           CreateFileW(L"CONOUT$",0x40000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
      BVar1 = WriteConsoleW(DAT_180022a20,param_1,param_2,param_3,(LPVOID)0x0);
    }
  }
  return BVar1;
}



ulonglong FUN_180011a1c(undefined8 param_1,uint *param_2,undefined8 *param_3,uint *param_4)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  FUN_1800104e4(*param_2);
  uVar1 = *(uint *)*param_3;
  lVar2 = param_3[1];
  if ((*(byte *)((&DAT_180023740)[(longlong)(int)uVar1 >> 6] + 0x38 +
                (ulonglong)(uVar1 & 0x3f) * 0x48) & 1) == 0) {
    *(undefined1 *)(lVar2 + 0x30) = 1;
    *(undefined4 *)(lVar2 + 0x2c) = 9;
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = FUN_180011b58(uVar1,lVar2);
    uVar3 = uVar3 & 0xffffffff;
  }
  FUN_18001050c(*param_4);
  return uVar3;
}



ulonglong FUN_180011a94(uint param_1,longlong *param_2)

{
  ulonglong uVar1;
  uint local_res8 [4];
  undefined1 local_res18 [8];
  uint local_res20 [2];
  uint local_28 [2];
  uint *local_20;
  longlong *local_18;
  
  if (param_1 == 0xfffffffe) {
    *(undefined1 *)(param_2 + 7) = 1;
    *(undefined4 *)((longlong)param_2 + 0x34) = 0;
    *(undefined1 *)(param_2 + 6) = 1;
    *(undefined4 *)((longlong)param_2 + 0x2c) = 9;
  }
  else {
    local_res8[0] = param_1;
    if (((-1 < (int)param_1) && (param_1 < DAT_180023b40)) &&
       ((*(byte *)((&DAT_180023740)[(longlong)(int)param_1 >> 6] + 0x38 +
                  (ulonglong)(param_1 & 0x3f) * 0x48) & 1) != 0)) {
      local_20 = local_res8;
      local_res20[0] = param_1;
      local_28[0] = param_1;
      local_18 = param_2;
      uVar1 = FUN_180011a1c(local_res18,local_28,&local_20,local_res20);
      return uVar1;
    }
    *(undefined1 *)(param_2 + 7) = 1;
    *(undefined4 *)((longlong)param_2 + 0x34) = 0;
    *(undefined1 *)(param_2 + 6) = 1;
    *(undefined4 *)((longlong)param_2 + 0x2c) = 9;
    FUN_180009b24((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,param_2);
  }
  return 0xffffffff;
}



undefined8 FUN_180011b58(uint param_1,longlong param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  longlong lVar3;
  longlong lVar4;
  HANDLE hObject;
  undefined8 uVar5;
  
  lVar3 = FUN_1800105f0(param_1);
  if (lVar3 != -1) {
    if (((param_1 == 1) && ((*(byte *)(DAT_180023740 + 200) & 1) != 0)) ||
       ((param_1 == 2 && ((*(byte *)(DAT_180023740 + 0x80) & 1) != 0)))) {
      lVar3 = FUN_1800105f0(2);
      lVar4 = FUN_1800105f0(1);
      if (lVar4 == lVar3) goto LAB_180011b7a;
    }
    hObject = (HANDLE)FUN_1800105f0(param_1);
    BVar1 = CloseHandle(hObject);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
      goto LAB_180011bd8;
    }
  }
LAB_180011b7a:
  DVar2 = 0;
LAB_180011bd8:
  FUN_180010534(param_1);
  *(undefined1 *)
   ((&DAT_180023740)[(longlong)(int)param_1 >> 6] + 0x38 + (ulonglong)(param_1 & 0x3f) * 0x48) = 0;
  if (DVar2 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_180009d3c(DVar2,param_2);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}



undefined4 FUN_180011c28(undefined8 *param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 3) = 0xffffffff;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
  param_1[5] = 0;
  LOCK();
  uVar1 = *(undefined4 *)((longlong)param_1 + 0x14);
  *(undefined4 *)((longlong)param_1 + 0x14) = 0;
  UNLOCK();
  return uVar1;
}



// WARNING: Removing unreachable block (ram,0x000180011cd0)
// WARNING: Removing unreachable block (ram,0x000180011cc2)
// WARNING: Removing unreachable block (ram,0x000180011c67)
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined8 FUN_180011c50(void)

{
  longlong lVar1;
  int *piVar2;
  byte in_XCR0;
  
  _DAT_180023bb0 = 0;
  DAT_180023bb4 = 0;
  lVar1 = cpuid_Version_info(1);
  if ((*(uint *)(lVar1 + 0xc) & 0x18001000) == 0x18001000) {
    if ((in_XCR0 & 6) == 6) {
      _DAT_180023bb0 = 1;
      DAT_180023bb4 = 1;
    }
    else {
      _DAT_180023bb0 = 0;
    }
  }
  if ((_DAT_180023bb0 != 0) && (piVar2 = (int *)cpuid_basic_info(0), 6 < *piVar2)) {
    lVar1 = cpuid_Extended_Feature_Enumeration_info(7);
    if ((*(uint *)(lVar1 + 4) & 0x20) != 0) {
      DAT_180023bb4 = 3;
      _DAT_180023bb0 = 3;
      return 0;
    }
  }
  return 0;
}



// Library Function - Single Match
//  _FindPESection
// 
// Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release

PIMAGE_SECTION_HEADER __cdecl _FindPESection(PBYTE pImageBase,DWORD_PTR rva)

{
  int iVar1;
  PIMAGE_SECTION_HEADER p_Var2;
  uint uVar3;
  
  iVar1 = *(int *)(pImageBase + 0x3c);
  uVar3 = 0;
  p_Var2 = (PIMAGE_SECTION_HEADER)
           (pImageBase +
           (ulonglong)*(ushort *)(pImageBase + (longlong)iVar1 + 0x14) + 0x18 + (longlong)iVar1);
  if (*(ushort *)(pImageBase + (longlong)iVar1 + 6) != 0) {
    do {
      if ((p_Var2->VirtualAddress <= rva) &&
         (rva < (p_Var2->Misc).PhysicalAddress + p_Var2->VirtualAddress)) {
        return p_Var2;
      }
      uVar3 = uVar3 + 1;
      p_Var2 = p_Var2 + 1;
    } while (uVar3 < *(ushort *)(pImageBase + (longlong)iVar1 + 6));
  }
  return (PIMAGE_SECTION_HEADER)0x0;
}



PIMAGE_SECTION_HEADER FUN_180011d60(longlong param_1)

{
  bool bVar1;
  undefined7 extraout_var;
  PIMAGE_SECTION_HEADER p_Var2;
  
  bVar1 = FUN_180011db0((short *)&IMAGE_DOS_HEADER_180000000);
  p_Var2 = (PIMAGE_SECTION_HEADER)CONCAT71(extraout_var,bVar1);
  if ((int)p_Var2 != 0) {
    p_Var2 = _FindPESection((PBYTE)&IMAGE_DOS_HEADER_180000000,param_1 - 0x180000000);
    if (p_Var2 != (PIMAGE_SECTION_HEADER)0x0) {
      p_Var2 = (PIMAGE_SECTION_HEADER)(ulonglong)(~p_Var2->Characteristics >> 0x1f);
    }
  }
  return p_Var2;
}



bool FUN_180011db0(short *param_1)

{
  if ((*param_1 == 0x5a4d) &&
     (*(int *)((longlong)*(int *)(param_1 + 0x1e) + (longlong)param_1) == 0x4550)) {
    return (short)((int *)((longlong)*(int *)(param_1 + 0x1e) + (longlong)param_1))[6] == 0x20b;
  }
  return false;
}



void FUN_180011dfc(ulonglong param_1,longlong param_2,uint *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar2 = param_1;
  if ((*param_3 & 4) != 0) {
    uVar2 = (longlong)(int)param_3[1] + param_1 & (longlong)(int)-param_3[2];
  }
  uVar1 = (ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 8);
  if ((*(byte *)(uVar1 + 3 + *(longlong *)(param_2 + 8)) & 0xf) != 0) {
    param_1 = param_1 + ((ulonglong)*(byte *)(uVar1 + 3 + *(longlong *)(param_2 + 8)) & 0xfffffff0);
  }
  FUN_180006070(param_1 ^ *(ulonglong *)((longlong)(int)(*param_3 & 0xfffffff8) + uVar2));
  return;
}



// WARNING: This is an inlined function
// Library Function - Single Match
//  __chkstk
// 
// Libraries: Visual Studio 2005, Visual Studio 2008, Visual Studio 2010, Visual Studio 2012

void __chkstk(void)

{
  undefined1 *in_RAX;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 local_res8 [32];
  
  puVar1 = local_res8 + -(longlong)in_RAX;
  if (local_res8 < in_RAX) {
    puVar1 = (undefined1 *)0x0;
  }
  if (puVar1 < StackLimit) {
    puVar2 = (undefined1 *)StackLimit;
    do {
      puVar2 = puVar2 + -0x1000;
      *puVar2 = 0;
    } while ((undefined1 *)((ulonglong)puVar1 & 0xfffffffffffff000) != puVar2);
  }
  return;
}



undefined1 (*) [32] thunk_FUN_180012720(undefined1 (*param_1) [32],byte param_2,ulonglong param_3)

{
  undefined1 auVar1 [32];
  undefined1 (*pauVar2) [32];
  undefined1 (*pauVar3) [32];
  undefined1 (*pauVar4) [16];
  ulonglong uVar5;
  ulonglong uVar6;
  undefined1 uVar7;
  longlong lVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [32];
  undefined2 uVar8;
  undefined4 uVar9;
  
  lVar10 = (ulonglong)param_2 * 0x101010101010101;
  if (param_3 < 0x10) {
    uVar5 = param_3 & 0xf;
    uVar7 = (undefined1)lVar10;
    uVar8 = (undefined2)lVar10;
    uVar9 = (undefined4)lVar10;
    switch(uVar5) {
    case 0:
      return param_1;
    case 8:
      *(longlong *)(param_1[-1] + uVar5 + 0x18) = lVar10;
      return param_1;
    case 9:
      *(longlong *)(param_1[-1] + uVar5 + 0x17) = lVar10;
      param_1[-1][uVar5 + 0x1f] = uVar7;
      return param_1;
    case 10:
      *(longlong *)(param_1[-1] + uVar5 + 0x16) = lVar10;
      *(undefined2 *)(param_1[-1] + uVar5 + 0x1e) = uVar8;
      return param_1;
    case 0xb:
      *(longlong *)(param_1[-1] + uVar5 + 0x15) = lVar10;
      *(undefined2 *)(param_1[-1] + uVar5 + 0x1d) = uVar8;
      param_1[-1][uVar5 + 0x1f] = uVar7;
      return param_1;
    case 0xc:
      *(longlong *)(param_1[-1] + uVar5 + 0x14) = lVar10;
    case 4:
      *(undefined4 *)(param_1[-1] + uVar5 + 0x1c) = uVar9;
      return param_1;
    case 0xd:
      *(longlong *)(param_1[-1] + uVar5 + 0x13) = lVar10;
    case 5:
      *(undefined4 *)(param_1[-1] + uVar5 + 0x1b) = uVar9;
      param_1[-1][uVar5 + 0x1f] = uVar7;
      return param_1;
    case 0xe:
      *(longlong *)(param_1[-1] + uVar5 + 0x12) = lVar10;
    case 6:
      *(undefined4 *)(param_1[-1] + uVar5 + 0x1a) = uVar9;
    case 2:
      *(undefined2 *)(param_1[-1] + uVar5 + 0x1e) = uVar8;
      return param_1;
    case 0xf:
      *(longlong *)(param_1[-1] + uVar5 + 0x11) = lVar10;
    case 7:
      *(undefined4 *)(param_1[-1] + uVar5 + 0x19) = uVar9;
    case 3:
      *(undefined2 *)(param_1[-1] + uVar5 + 0x1d) = uVar8;
    case 1:
      param_1[-1][uVar5 + 0x1f] = uVar7;
      return param_1;
    }
  }
  auVar11._8_8_ = lVar10;
  auVar11._0_8_ = lVar10;
  if (0x20 < param_3) {
    pauVar2 = param_1;
    if (DAT_180022058 < 3) {
      if ((param_3 <= DAT_180022060) || (((byte)DAT_180023130 & 2) == 0)) {
        lVar10 = ((ulonglong)param_1 & 0xf) - 0x10;
        pauVar4 = (undefined1 (*) [16])((longlong)param_1 - lVar10);
        uVar5 = param_3 + lVar10;
        if (0x80 < uVar5) {
          do {
            *pauVar4 = auVar11;
            pauVar4[1] = auVar11;
            pauVar4[2] = auVar11;
            pauVar4[3] = auVar11;
            pauVar4[4] = auVar11;
            pauVar4[5] = auVar11;
            pauVar4[6] = auVar11;
            pauVar4[7] = auVar11;
            pauVar4 = pauVar4 + 8;
            uVar5 = uVar5 - 0x80;
          } while (0x7f < uVar5);
        }
        uVar6 = uVar5 + 0xf & 0xfffffffffffffff0;
        switch(uVar5 + 0xf >> 4 & 0xf) {
        case 8:
          *(undefined1 (*) [16])(pauVar4[-8] + uVar6) = auVar11;
        case 7:
          *(undefined1 (*) [16])(pauVar4[-7] + uVar6) = auVar11;
        case 6:
          *(undefined1 (*) [16])(pauVar4[-6] + uVar6) = auVar11;
        case 5:
          *(undefined1 (*) [16])(pauVar4[-5] + uVar6) = auVar11;
        case 4:
          *(undefined1 (*) [16])(pauVar4[-4] + uVar6) = auVar11;
        case 3:
          *(undefined1 (*) [16])(pauVar4[-3] + uVar6) = auVar11;
        case 2:
          *(undefined1 (*) [16])(pauVar4[-2] + uVar6) = auVar11;
        case 1:
          *(undefined1 (*) [16])(pauVar4[-1] + uVar5) = auVar11;
        default:
          *(undefined1 (*) [16])*param_1 = auVar11;
          return param_1;
        }
      }
    }
    else if (((param_3 <= DAT_180022060) || (DAT_180022068 < param_3)) ||
            (((byte)DAT_180023130 & 2) == 0)) {
      auVar12._16_16_ = auVar11;
      auVar12._0_16_ = auVar11;
      lVar10 = ((ulonglong)param_1 & 0x1f) - 0x20;
      pauVar2 = (undefined1 (*) [32])((longlong)param_1 - lVar10);
      uVar5 = param_3 + lVar10;
      if (0x100 < uVar5) {
        if (DAT_180022068 < uVar5) {
          do {
            uVar6 = uVar5;
            pauVar3 = pauVar2;
            auVar1 = vmovntdq_avx(auVar12);
            *pauVar3 = auVar1;
            auVar1 = vmovntdq_avx(auVar12);
            pauVar3[1] = auVar1;
            auVar1 = vmovntdq_avx(auVar12);
            pauVar3[2] = auVar1;
            auVar1 = vmovntdq_avx(auVar12);
            pauVar3[3] = auVar1;
            auVar1 = vmovntdq_avx(auVar12);
            pauVar3[4] = auVar1;
            auVar1 = vmovntdq_avx(auVar12);
            pauVar3[5] = auVar1;
            auVar1 = vmovntdq_avx(auVar12);
            pauVar3[6] = auVar1;
            auVar1 = vmovntdq_avx(auVar12);
            pauVar3[7] = auVar1;
            pauVar2 = pauVar3 + 8;
            uVar5 = uVar6 - 0x100;
          } while (0xff < uVar6 - 0x100);
          uVar5 = uVar6 - 0xe1 & 0xffffffffffffffe0;
          switch(uVar6 - 0xe1 >> 5 & 0xf) {
          case 8:
            auVar1 = vmovntdq_avx(auVar12);
            *(undefined1 (*) [32])(*pauVar3 + uVar5) = auVar1;
          case 7:
            auVar1 = vmovntdq_avx(auVar12);
            *(undefined1 (*) [32])(pauVar3[1] + uVar5) = auVar1;
          case 6:
            auVar1 = vmovntdq_avx(auVar12);
            *(undefined1 (*) [32])(pauVar3[2] + uVar5) = auVar1;
          case 5:
            auVar1 = vmovntdq_avx(auVar12);
            *(undefined1 (*) [32])(pauVar3[3] + uVar5) = auVar1;
          case 4:
            auVar1 = vmovntdq_avx(auVar12);
            *(undefined1 (*) [32])(pauVar3[4] + uVar5) = auVar1;
          case 3:
            auVar1 = vmovntdq_avx(auVar12);
            *(undefined1 (*) [32])(pauVar3[5] + uVar5) = auVar1;
          case 2:
            auVar1 = vmovntdq_avx(auVar12);
            *(undefined1 (*) [32])(pauVar3[6] + uVar5) = auVar1;
          case 1:
            *(undefined1 (*) [32])(pauVar3[-1] + uVar6) = auVar12;
          default:
            *param_1 = auVar12;
            return param_1;
          }
        }
        do {
          *pauVar2 = auVar12;
          pauVar2[1] = auVar12;
          pauVar2[2] = auVar12;
          pauVar2[3] = auVar12;
          pauVar2[4] = auVar12;
          pauVar2[5] = auVar12;
          pauVar2[6] = auVar12;
          pauVar2[7] = auVar12;
          pauVar2 = pauVar2 + 8;
          uVar5 = uVar5 - 0x100;
        } while (0xff < uVar5);
      }
      uVar6 = uVar5 + 0x1f & 0xffffffffffffffe0;
      switch(uVar5 + 0x1f >> 5 & 0xf) {
      case 8:
        *(undefined1 (*) [32])(pauVar2[-8] + uVar6) = auVar12;
      case 7:
        *(undefined1 (*) [32])(pauVar2[-7] + uVar6) = auVar12;
      case 6:
        *(undefined1 (*) [32])(pauVar2[-6] + uVar6) = auVar12;
      case 5:
        *(undefined1 (*) [32])(pauVar2[-5] + uVar6) = auVar12;
      case 4:
        *(undefined1 (*) [32])(pauVar2[-4] + uVar6) = auVar12;
      case 3:
        *(undefined1 (*) [32])(pauVar2[-3] + uVar6) = auVar12;
      case 2:
        *(undefined1 (*) [32])(pauVar2[-2] + uVar6) = auVar12;
      case 1:
        *(undefined1 (*) [32])(pauVar2[-1] + uVar5) = auVar12;
      default:
        *param_1 = auVar12;
        return param_1;
      }
    }
    for (; param_3 != 0; param_3 = param_3 - 1) {
      (*pauVar2)[0] = param_2;
      pauVar2 = (undefined1 (*) [32])(*pauVar2 + 1);
    }
    return param_1;
  }
  *(undefined1 (*) [16])*param_1 = auVar11;
  *(undefined1 (*) [16])(param_1[-1] + param_3 + 0x10) = auVar11;
  return param_1;
}



// WARNING: This is an inlined function

void _guard_dispatch_icall(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    // WARNING: Could not recover jumptable at 0x000180011fe0. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// WARNING: This is an inlined function

void _guard_dispatch_icall(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    // WARNING: Could not recover jumptable at 0x000180011fe0. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// WARNING: This is an inlined function

void _guard_dispatch_icall(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    // WARNING: Could not recover jumptable at 0x000180011fe0. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



void FUN_180012050(undefined1 *param_1,undefined1 *param_2,longlong param_3)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_1 = *param_2;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}



void FUN_180012060(undefined1 (*param_1) [32],undefined1 (*param_2) [32],ulonglong param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 uVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined1 (*pauVar31) [32];
  undefined1 (*pauVar32) [32];
  undefined8 *puVar33;
  undefined8 *puVar34;
  undefined1 (*pauVar35) [32];
  longlong lVar36;
  ulonglong uVar37;
  ulonglong uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  
  if (param_3 < 0x10) {
    switch(param_3 & 0xf) {
    case 0:
      return;
    case 1:
      (*param_1)[0] = (*param_2)[0];
      return;
    case 2:
      *(undefined2 *)*param_1 = *(undefined2 *)*param_2;
      return;
    case 3:
      uVar7 = (*param_2)[2];
      *(undefined2 *)*param_1 = *(undefined2 *)*param_2;
      (*param_1)[2] = uVar7;
      return;
    case 4:
      *(undefined4 *)*param_1 = *(undefined4 *)*param_2;
      return;
    case 5:
      uVar7 = (*param_2)[4];
      *(undefined4 *)*param_1 = *(undefined4 *)*param_2;
      (*param_1)[4] = uVar7;
      return;
    case 6:
      uVar8 = *(undefined2 *)(*param_2 + 4);
      *(undefined4 *)*param_1 = *(undefined4 *)*param_2;
      *(undefined2 *)(*param_1 + 4) = uVar8;
      return;
    case 7:
      uVar8 = *(undefined2 *)(*param_2 + 4);
      uVar7 = (*param_2)[6];
      *(undefined4 *)*param_1 = *(undefined4 *)*param_2;
      *(undefined2 *)(*param_1 + 4) = uVar8;
      (*param_1)[6] = uVar7;
      return;
    case 8:
      *(undefined8 *)*param_1 = *(undefined8 *)*param_2;
      return;
    case 9:
      uVar7 = (*param_2)[8];
      *(undefined8 *)*param_1 = *(undefined8 *)*param_2;
      (*param_1)[8] = uVar7;
      return;
    case 10:
      uVar8 = *(undefined2 *)(*param_2 + 8);
      *(undefined8 *)*param_1 = *(undefined8 *)*param_2;
      *(undefined2 *)(*param_1 + 8) = uVar8;
      return;
    case 0xb:
      uVar8 = *(undefined2 *)(*param_2 + 8);
      uVar7 = (*param_2)[10];
      *(undefined8 *)*param_1 = *(undefined8 *)*param_2;
      *(undefined2 *)(*param_1 + 8) = uVar8;
      (*param_1)[10] = uVar7;
      return;
    case 0xc:
      uVar9 = *(undefined4 *)(*param_2 + 8);
      *(undefined8 *)*param_1 = *(undefined8 *)*param_2;
      *(undefined4 *)(*param_1 + 8) = uVar9;
      return;
    case 0xd:
      uVar9 = *(undefined4 *)(*param_2 + 8);
      uVar7 = (*param_2)[0xc];
      *(undefined8 *)*param_1 = *(undefined8 *)*param_2;
      *(undefined4 *)(*param_1 + 8) = uVar9;
      (*param_1)[0xc] = uVar7;
      return;
    case 0xe:
      uVar9 = *(undefined4 *)(*param_2 + 8);
      uVar8 = *(undefined2 *)(*param_2 + 0xc);
      *(undefined8 *)*param_1 = *(undefined8 *)*param_2;
      *(undefined4 *)(*param_1 + 8) = uVar9;
      *(undefined2 *)(*param_1 + 0xc) = uVar8;
      return;
    case 0xf:
      uVar9 = *(undefined4 *)(*param_2 + 8);
      uVar8 = *(undefined2 *)(*param_2 + 0xc);
      uVar7 = (*param_2)[0xe];
      *(undefined8 *)*param_1 = *(undefined8 *)*param_2;
      *(undefined4 *)(*param_1 + 8) = uVar9;
      *(undefined2 *)(*param_1 + 0xc) = uVar8;
      (*param_1)[0xe] = uVar7;
      return;
    }
  }
  if (param_3 < 0x21) {
    uVar10 = *(undefined8 *)(*param_2 + 8);
    uVar11 = *(undefined8 *)(param_2[-1] + param_3 + 0x10);
    uVar12 = *(undefined8 *)((longlong)(param_2[-1] + param_3 + 0x10) + 8);
    *(undefined8 *)*param_1 = *(undefined8 *)*param_2;
    *(undefined8 *)(*param_1 + 8) = uVar10;
    *(undefined8 *)(param_1[-1] + param_3 + 0x10) = uVar11;
    *(undefined8 *)((longlong)(param_1[-1] + param_3 + 0x10) + 8) = uVar12;
    return;
  }
  pauVar31 = (undefined1 (*) [32])(*param_2 + param_3);
  if (param_1 <= param_2) {
    pauVar31 = param_1;
  }
  if (param_1 < pauVar31) {
    uVar10 = *(undefined8 *)*param_2;
    uVar11 = *(undefined8 *)(*param_2 + 8);
    lVar36 = (longlong)param_2 - (longlong)param_1;
    puVar33 = (undefined8 *)((longlong)param_1 + lVar36 + (param_3 - 0x10));
    uVar12 = *puVar33;
    uVar13 = puVar33[1];
    puVar34 = (undefined8 *)(param_1[-1] + param_3 + 0x10);
    uVar37 = param_3 - 0x10;
    puVar33 = puVar34;
    uVar39 = uVar12;
    uVar40 = uVar13;
    if (((ulonglong)puVar34 & 0xf) != 0) {
      puVar33 = (undefined8 *)((ulonglong)puVar34 & 0xfffffffffffffff0);
      uVar39 = *(undefined8 *)((longlong)puVar33 + lVar36);
      uVar40 = ((undefined8 *)((longlong)puVar33 + lVar36))[1];
      *puVar34 = uVar12;
      *(undefined8 *)(param_1[-1] + param_3 + 0x18) = uVar13;
      uVar37 = (longlong)puVar33 - (longlong)param_1;
    }
    uVar38 = uVar37 >> 7;
    if (uVar38 != 0) {
      *puVar33 = uVar39;
      puVar33[1] = uVar40;
      puVar34 = puVar33;
      while( true ) {
        puVar1 = (undefined8 *)((longlong)puVar34 + lVar36 + -0x10);
        uVar12 = puVar1[1];
        puVar33 = (undefined8 *)((longlong)puVar34 + lVar36 + -0x20);
        uVar13 = *puVar33;
        uVar39 = puVar33[1];
        puVar33 = puVar34 + -0x10;
        puVar34[-2] = *puVar1;
        puVar34[-1] = uVar12;
        puVar34[-4] = uVar13;
        puVar34[-3] = uVar39;
        puVar1 = (undefined8 *)((longlong)puVar34 + lVar36 + -0x30);
        uVar12 = puVar1[1];
        puVar2 = (undefined8 *)((longlong)puVar34 + lVar36 + -0x40);
        uVar13 = *puVar2;
        uVar39 = puVar2[1];
        uVar38 = uVar38 - 1;
        puVar34[-6] = *puVar1;
        puVar34[-5] = uVar12;
        puVar34[-8] = uVar13;
        puVar34[-7] = uVar39;
        puVar1 = (undefined8 *)((longlong)puVar34 + lVar36 + -0x50);
        uVar12 = puVar1[1];
        puVar2 = (undefined8 *)((longlong)puVar34 + lVar36 + -0x60);
        uVar13 = *puVar2;
        uVar39 = puVar2[1];
        puVar34[-10] = *puVar1;
        puVar34[-9] = uVar12;
        puVar34[-0xc] = uVar13;
        puVar34[-0xb] = uVar39;
        puVar1 = (undefined8 *)((longlong)puVar34 + lVar36 + -0x70);
        uVar12 = *puVar1;
        uVar13 = puVar1[1];
        uVar39 = *(undefined8 *)((longlong)puVar33 + lVar36);
        uVar40 = ((undefined8 *)((longlong)puVar33 + lVar36))[1];
        if (uVar38 == 0) break;
        puVar34[-0xe] = uVar12;
        puVar34[-0xd] = uVar13;
        *puVar33 = uVar39;
        puVar34[-0xf] = uVar40;
        puVar34 = puVar33;
      }
      puVar34[-0xe] = uVar12;
      puVar34[-0xd] = uVar13;
      uVar37 = uVar37 & 0x7f;
    }
    for (uVar38 = uVar37 >> 4; uVar38 != 0; uVar38 = uVar38 - 1) {
      *puVar33 = uVar39;
      puVar33[1] = uVar40;
      puVar33 = puVar33 + -2;
      uVar39 = *(undefined8 *)((longlong)puVar33 + lVar36);
      uVar40 = ((undefined8 *)((longlong)puVar33 + lVar36))[1];
    }
    if ((uVar37 & 0xf) != 0) {
      *(undefined8 *)*param_1 = uVar10;
      *(undefined8 *)(*param_1 + 8) = uVar11;
    }
    *puVar33 = uVar39;
    puVar33[1] = uVar40;
    return;
  }
  if (DAT_180022058 < 3) {
    if ((param_3 < 0x801) || (((byte)DAT_180023130 & 2) == 0)) {
      uVar10 = *(undefined8 *)*param_2;
      uVar11 = *(undefined8 *)(*param_2 + 8);
      uVar12 = *(undefined8 *)(param_2[-1] + param_3 + 0x10);
      uVar13 = *(undefined8 *)((longlong)(param_2[-1] + param_3 + 0x10) + 8);
      pauVar31 = param_1;
      if (0x80 < param_3) {
        lVar36 = ((ulonglong)param_1 & 0xf) - 0x10;
        pauVar31 = (undefined1 (*) [32])((longlong)param_1 - lVar36);
        param_2 = (undefined1 (*) [32])((longlong)param_2 - lVar36);
        param_3 = param_3 + lVar36;
        if (0x80 < param_3) {
          do {
            uVar39 = *(undefined8 *)(*param_2 + 8);
            uVar40 = *(undefined8 *)(*param_2 + 0x10);
            uVar14 = *(undefined8 *)(*param_2 + 0x18);
            uVar15 = *(undefined8 *)param_2[1];
            uVar16 = *(undefined8 *)(param_2[1] + 8);
            uVar17 = *(undefined8 *)(param_2[1] + 0x10);
            uVar18 = *(undefined8 *)(param_2[1] + 0x18);
            *(undefined8 *)*pauVar31 = *(undefined8 *)*param_2;
            *(undefined8 *)(*pauVar31 + 8) = uVar39;
            *(undefined8 *)(*pauVar31 + 0x10) = uVar40;
            *(undefined8 *)(*pauVar31 + 0x18) = uVar14;
            *(undefined8 *)pauVar31[1] = uVar15;
            *(undefined8 *)(pauVar31[1] + 8) = uVar16;
            *(undefined8 *)(pauVar31[1] + 0x10) = uVar17;
            *(undefined8 *)(pauVar31[1] + 0x18) = uVar18;
            uVar39 = *(undefined8 *)(param_2[2] + 8);
            uVar40 = *(undefined8 *)(param_2[2] + 0x10);
            uVar14 = *(undefined8 *)(param_2[2] + 0x18);
            uVar15 = *(undefined8 *)param_2[3];
            uVar16 = *(undefined8 *)(param_2[3] + 8);
            uVar17 = *(undefined8 *)(param_2[3] + 0x10);
            uVar18 = *(undefined8 *)(param_2[3] + 0x18);
            *(undefined8 *)pauVar31[2] = *(undefined8 *)param_2[2];
            *(undefined8 *)(pauVar31[2] + 8) = uVar39;
            *(undefined8 *)(pauVar31[2] + 0x10) = uVar40;
            *(undefined8 *)(pauVar31[2] + 0x18) = uVar14;
            *(undefined8 *)pauVar31[3] = uVar15;
            *(undefined8 *)(pauVar31[3] + 8) = uVar16;
            *(undefined8 *)(pauVar31[3] + 0x10) = uVar17;
            *(undefined8 *)(pauVar31[3] + 0x18) = uVar18;
            pauVar31 = pauVar31 + 4;
            param_2 = param_2 + 4;
            param_3 = param_3 - 0x80;
          } while (0x7f < param_3);
        }
      }
      uVar37 = param_3 + 0xf & 0xfffffffffffffff0;
      switch(param_3 + 0xf >> 4 & 0xf) {
      case 8:
        uVar39 = *(undefined8 *)((longlong)(param_2[-4] + uVar37) + 8);
        *(undefined8 *)(pauVar31[-4] + uVar37) = *(undefined8 *)(param_2[-4] + uVar37);
        *(undefined8 *)((longlong)(pauVar31[-4] + uVar37) + 8) = uVar39;
      case 7:
        uVar39 = *(undefined8 *)((longlong)(param_2[-4] + uVar37 + 0x10) + 8);
        *(undefined8 *)(pauVar31[-4] + uVar37 + 0x10) = *(undefined8 *)(param_2[-4] + uVar37 + 0x10)
        ;
        *(undefined8 *)((longlong)(pauVar31[-4] + uVar37 + 0x10) + 8) = uVar39;
      case 6:
        uVar39 = *(undefined8 *)((longlong)(param_2[-3] + uVar37) + 8);
        *(undefined8 *)(pauVar31[-3] + uVar37) = *(undefined8 *)(param_2[-3] + uVar37);
        *(undefined8 *)((longlong)(pauVar31[-3] + uVar37) + 8) = uVar39;
      case 5:
        uVar39 = *(undefined8 *)((longlong)(param_2[-3] + uVar37 + 0x10) + 8);
        *(undefined8 *)(pauVar31[-3] + uVar37 + 0x10) = *(undefined8 *)(param_2[-3] + uVar37 + 0x10)
        ;
        *(undefined8 *)((longlong)(pauVar31[-3] + uVar37 + 0x10) + 8) = uVar39;
      case 4:
        uVar39 = *(undefined8 *)((longlong)(param_2[-2] + uVar37) + 8);
        *(undefined8 *)(pauVar31[-2] + uVar37) = *(undefined8 *)(param_2[-2] + uVar37);
        *(undefined8 *)((longlong)(pauVar31[-2] + uVar37) + 8) = uVar39;
      case 3:
        uVar39 = *(undefined8 *)((longlong)(param_2[-2] + uVar37 + 0x10) + 8);
        *(undefined8 *)(pauVar31[-2] + uVar37 + 0x10) = *(undefined8 *)(param_2[-2] + uVar37 + 0x10)
        ;
        *(undefined8 *)((longlong)(pauVar31[-2] + uVar37 + 0x10) + 8) = uVar39;
      case 2:
        uVar39 = *(undefined8 *)((longlong)(param_2[-1] + uVar37) + 8);
        *(undefined8 *)(pauVar31[-1] + uVar37) = *(undefined8 *)(param_2[-1] + uVar37);
        *(undefined8 *)((longlong)(pauVar31[-1] + uVar37) + 8) = uVar39;
      case 1:
        *(undefined8 *)(pauVar31[-1] + param_3 + 0x10) = uVar12;
        *(undefined8 *)((longlong)(pauVar31[-1] + param_3 + 0x10) + 8) = uVar13;
      default:
        *(undefined8 *)*param_1 = uVar10;
        *(undefined8 *)(*param_1 + 8) = uVar11;
        return;
      }
    }
code_r0x00018001205b:
    for (; param_3 != 0; param_3 = param_3 - 1) {
      (*param_1)[0] = (*param_2)[0];
      param_2 = (undefined1 (*) [32])(*param_2 + 1);
      param_1 = (undefined1 (*) [32])(*param_1 + 1);
    }
    return;
  }
  if (((0x2000 < param_3) && (param_3 < 0x180001)) && (((byte)DAT_180023130 & 2) != 0))
  goto code_r0x00018001205b;
  uVar10 = *(undefined8 *)*param_2;
  uVar11 = *(undefined8 *)(*param_2 + 8);
  uVar12 = *(undefined8 *)(*param_2 + 0x10);
  uVar13 = *(undefined8 *)(*param_2 + 0x18);
  puVar33 = (undefined8 *)(param_2[-1] + param_3);
  uVar39 = *puVar33;
  uVar40 = puVar33[1];
  uVar14 = puVar33[2];
  uVar15 = puVar33[3];
  pauVar31 = param_1;
  if (0x100 < param_3) {
    lVar36 = ((ulonglong)param_1 & 0x1f) - 0x20;
    pauVar31 = (undefined1 (*) [32])((longlong)param_1 - lVar36);
    param_2 = (undefined1 (*) [32])((longlong)param_2 - lVar36);
    param_3 = param_3 + lVar36;
    if (0x100 < param_3) {
      if (0x180000 < param_3) {
        do {
          uVar37 = param_3;
          pauVar35 = param_2;
          pauVar32 = pauVar31;
          auVar3 = pauVar35[1];
          auVar4 = pauVar35[2];
          auVar5 = pauVar35[3];
          auVar6 = vmovntdq_avx(*pauVar35);
          *pauVar32 = auVar6;
          auVar3 = vmovntdq_avx(auVar3);
          pauVar32[1] = auVar3;
          auVar3 = vmovntdq_avx(auVar4);
          pauVar32[2] = auVar3;
          auVar3 = vmovntdq_avx(auVar5);
          pauVar32[3] = auVar3;
          auVar3 = pauVar35[5];
          auVar4 = pauVar35[6];
          auVar5 = pauVar35[7];
          auVar6 = vmovntdq_avx(pauVar35[4]);
          pauVar32[4] = auVar6;
          auVar3 = vmovntdq_avx(auVar3);
          pauVar32[5] = auVar3;
          auVar3 = vmovntdq_avx(auVar4);
          pauVar32[6] = auVar3;
          auVar3 = vmovntdq_avx(auVar5);
          pauVar32[7] = auVar3;
          pauVar31 = pauVar32 + 8;
          param_2 = pauVar35 + 8;
          param_3 = uVar37 - 0x100;
        } while (0xff < uVar37 - 0x100);
        uVar38 = uVar37 - 0xe1 & 0xffffffffffffffe0;
        switch(uVar37 - 0xe1 >> 5 & 0xf) {
        case 8:
          auVar3 = vmovntdq_avx(*(undefined1 (*) [32])(*pauVar35 + uVar38));
          *(undefined1 (*) [32])(*pauVar32 + uVar38) = auVar3;
        case 7:
          auVar3 = vmovntdq_avx(*(undefined1 (*) [32])(pauVar35[1] + uVar38));
          *(undefined1 (*) [32])(pauVar32[1] + uVar38) = auVar3;
        case 6:
          auVar3 = vmovntdq_avx(*(undefined1 (*) [32])(pauVar35[2] + uVar38));
          *(undefined1 (*) [32])(pauVar32[2] + uVar38) = auVar3;
        case 5:
          auVar3 = vmovntdq_avx(*(undefined1 (*) [32])(pauVar35[3] + uVar38));
          *(undefined1 (*) [32])(pauVar32[3] + uVar38) = auVar3;
        case 4:
          auVar3 = vmovntdq_avx(*(undefined1 (*) [32])(pauVar35[4] + uVar38));
          *(undefined1 (*) [32])(pauVar32[4] + uVar38) = auVar3;
        case 3:
          auVar3 = vmovntdq_avx(*(undefined1 (*) [32])(pauVar35[5] + uVar38));
          *(undefined1 (*) [32])(pauVar32[5] + uVar38) = auVar3;
        case 2:
          auVar3 = vmovntdq_avx(*(undefined1 (*) [32])(pauVar35[6] + uVar38));
          *(undefined1 (*) [32])(pauVar32[6] + uVar38) = auVar3;
        case 1:
          puVar33 = (undefined8 *)(pauVar32[-1] + uVar37);
          *puVar33 = uVar39;
          puVar33[1] = uVar40;
          puVar33[2] = uVar14;
          puVar33[3] = uVar15;
        case 0:
          *(undefined8 *)*param_1 = uVar10;
          *(undefined8 *)(*param_1 + 8) = uVar11;
          *(undefined8 *)(*param_1 + 0x10) = uVar12;
          *(undefined8 *)(*param_1 + 0x18) = uVar13;
          return;
        }
        goto switchD_1800122e6_caseD_0;
      }
      do {
        uVar16 = *(undefined8 *)(*param_2 + 8);
        uVar17 = *(undefined8 *)(*param_2 + 0x10);
        uVar18 = *(undefined8 *)(*param_2 + 0x18);
        uVar19 = *(undefined8 *)param_2[1];
        uVar20 = *(undefined8 *)(param_2[1] + 8);
        uVar21 = *(undefined8 *)(param_2[1] + 0x10);
        uVar22 = *(undefined8 *)(param_2[1] + 0x18);
        uVar23 = *(undefined8 *)param_2[2];
        uVar24 = *(undefined8 *)(param_2[2] + 8);
        uVar25 = *(undefined8 *)(param_2[2] + 0x10);
        uVar26 = *(undefined8 *)(param_2[2] + 0x18);
        uVar27 = *(undefined8 *)param_2[3];
        uVar28 = *(undefined8 *)(param_2[3] + 8);
        uVar29 = *(undefined8 *)(param_2[3] + 0x10);
        uVar30 = *(undefined8 *)(param_2[3] + 0x18);
        *(undefined8 *)*pauVar31 = *(undefined8 *)*param_2;
        *(undefined8 *)(*pauVar31 + 8) = uVar16;
        *(undefined8 *)(*pauVar31 + 0x10) = uVar17;
        *(undefined8 *)(*pauVar31 + 0x18) = uVar18;
        *(undefined8 *)pauVar31[1] = uVar19;
        *(undefined8 *)(pauVar31[1] + 8) = uVar20;
        *(undefined8 *)(pauVar31[1] + 0x10) = uVar21;
        *(undefined8 *)(pauVar31[1] + 0x18) = uVar22;
        *(undefined8 *)pauVar31[2] = uVar23;
        *(undefined8 *)(pauVar31[2] + 8) = uVar24;
        *(undefined8 *)(pauVar31[2] + 0x10) = uVar25;
        *(undefined8 *)(pauVar31[2] + 0x18) = uVar26;
        *(undefined8 *)pauVar31[3] = uVar27;
        *(undefined8 *)(pauVar31[3] + 8) = uVar28;
        *(undefined8 *)(pauVar31[3] + 0x10) = uVar29;
        *(undefined8 *)(pauVar31[3] + 0x18) = uVar30;
        uVar16 = *(undefined8 *)(param_2[4] + 8);
        uVar17 = *(undefined8 *)(param_2[4] + 0x10);
        uVar18 = *(undefined8 *)(param_2[4] + 0x18);
        uVar19 = *(undefined8 *)param_2[5];
        uVar20 = *(undefined8 *)(param_2[5] + 8);
        uVar21 = *(undefined8 *)(param_2[5] + 0x10);
        uVar22 = *(undefined8 *)(param_2[5] + 0x18);
        uVar23 = *(undefined8 *)param_2[6];
        uVar24 = *(undefined8 *)(param_2[6] + 8);
        uVar25 = *(undefined8 *)(param_2[6] + 0x10);
        uVar26 = *(undefined8 *)(param_2[6] + 0x18);
        uVar27 = *(undefined8 *)param_2[7];
        uVar28 = *(undefined8 *)(param_2[7] + 8);
        uVar29 = *(undefined8 *)(param_2[7] + 0x10);
        uVar30 = *(undefined8 *)(param_2[7] + 0x18);
        *(undefined8 *)pauVar31[4] = *(undefined8 *)param_2[4];
        *(undefined8 *)(pauVar31[4] + 8) = uVar16;
        *(undefined8 *)(pauVar31[4] + 0x10) = uVar17;
        *(undefined8 *)(pauVar31[4] + 0x18) = uVar18;
        *(undefined8 *)pauVar31[5] = uVar19;
        *(undefined8 *)(pauVar31[5] + 8) = uVar20;
        *(undefined8 *)(pauVar31[5] + 0x10) = uVar21;
        *(undefined8 *)(pauVar31[5] + 0x18) = uVar22;
        *(undefined8 *)pauVar31[6] = uVar23;
        *(undefined8 *)(pauVar31[6] + 8) = uVar24;
        *(undefined8 *)(pauVar31[6] + 0x10) = uVar25;
        *(undefined8 *)(pauVar31[6] + 0x18) = uVar26;
        *(undefined8 *)pauVar31[7] = uVar27;
        *(undefined8 *)(pauVar31[7] + 8) = uVar28;
        *(undefined8 *)(pauVar31[7] + 0x10) = uVar29;
        *(undefined8 *)(pauVar31[7] + 0x18) = uVar30;
        pauVar31 = pauVar31 + 8;
        param_2 = param_2 + 8;
        param_3 = param_3 - 0x100;
      } while (0xff < param_3);
    }
  }
  uVar37 = param_3 + 0x1f & 0xffffffffffffffe0;
  switch(param_3 + 0x1f >> 5 & 0xf) {
  case 8:
    puVar33 = (undefined8 *)(param_2[-8] + uVar37);
    uVar16 = puVar33[1];
    uVar17 = puVar33[2];
    uVar18 = puVar33[3];
    puVar34 = (undefined8 *)(pauVar31[-8] + uVar37);
    *puVar34 = *puVar33;
    puVar34[1] = uVar16;
    puVar34[2] = uVar17;
    puVar34[3] = uVar18;
  case 7:
    puVar33 = (undefined8 *)(param_2[-7] + uVar37);
    uVar16 = puVar33[1];
    uVar17 = puVar33[2];
    uVar18 = puVar33[3];
    puVar34 = (undefined8 *)(pauVar31[-7] + uVar37);
    *puVar34 = *puVar33;
    puVar34[1] = uVar16;
    puVar34[2] = uVar17;
    puVar34[3] = uVar18;
  case 6:
    puVar33 = (undefined8 *)(param_2[-6] + uVar37);
    uVar16 = puVar33[1];
    uVar17 = puVar33[2];
    uVar18 = puVar33[3];
    puVar34 = (undefined8 *)(pauVar31[-6] + uVar37);
    *puVar34 = *puVar33;
    puVar34[1] = uVar16;
    puVar34[2] = uVar17;
    puVar34[3] = uVar18;
  case 5:
    puVar33 = (undefined8 *)(param_2[-5] + uVar37);
    uVar16 = puVar33[1];
    uVar17 = puVar33[2];
    uVar18 = puVar33[3];
    puVar34 = (undefined8 *)(pauVar31[-5] + uVar37);
    *puVar34 = *puVar33;
    puVar34[1] = uVar16;
    puVar34[2] = uVar17;
    puVar34[3] = uVar18;
  case 4:
    puVar33 = (undefined8 *)(param_2[-4] + uVar37);
    uVar16 = puVar33[1];
    uVar17 = puVar33[2];
    uVar18 = puVar33[3];
    puVar34 = (undefined8 *)(pauVar31[-4] + uVar37);
    *puVar34 = *puVar33;
    puVar34[1] = uVar16;
    puVar34[2] = uVar17;
    puVar34[3] = uVar18;
  case 3:
    puVar33 = (undefined8 *)(param_2[-3] + uVar37);
    uVar16 = puVar33[1];
    uVar17 = puVar33[2];
    uVar18 = puVar33[3];
    puVar34 = (undefined8 *)(pauVar31[-3] + uVar37);
    *puVar34 = *puVar33;
    puVar34[1] = uVar16;
    puVar34[2] = uVar17;
    puVar34[3] = uVar18;
  case 2:
    puVar33 = (undefined8 *)(param_2[-2] + uVar37);
    uVar16 = puVar33[1];
    uVar17 = puVar33[2];
    uVar18 = puVar33[3];
    puVar34 = (undefined8 *)(pauVar31[-2] + uVar37);
    *puVar34 = *puVar33;
    puVar34[1] = uVar16;
    puVar34[2] = uVar17;
    puVar34[3] = uVar18;
  case 1:
    puVar33 = (undefined8 *)(pauVar31[-1] + param_3);
    *puVar33 = uVar39;
    puVar33[1] = uVar40;
    puVar33[2] = uVar14;
    puVar33[3] = uVar15;
  }
switchD_1800122e6_caseD_0:
  *(undefined8 *)*param_1 = uVar10;
  *(undefined8 *)(*param_1 + 8) = uVar11;
  *(undefined8 *)(*param_1 + 0x10) = uVar12;
  *(undefined8 *)(*param_1 + 0x18) = uVar13;
  return;
}



undefined8 FUN_180012710(undefined1 *param_1,undefined1 param_2,longlong param_3,undefined8 param_4)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_1 = param_2;
    param_1 = param_1 + 1;
  }
  return param_4;
}



undefined1 (*) [32] FUN_180012720(undefined1 (*param_1) [32],byte param_2,ulonglong param_3)

{
  undefined1 auVar1 [32];
  undefined1 (*pauVar2) [32];
  undefined1 (*pauVar3) [32];
  undefined1 (*pauVar4) [16];
  ulonglong uVar5;
  ulonglong uVar6;
  undefined1 uVar7;
  longlong lVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [32];
  undefined2 uVar8;
  undefined4 uVar9;
  
  lVar10 = (ulonglong)param_2 * 0x101010101010101;
  if (param_3 < 0x10) {
    uVar5 = param_3 & 0xf;
    uVar7 = (undefined1)lVar10;
    uVar8 = (undefined2)lVar10;
    uVar9 = (undefined4)lVar10;
    switch(uVar5) {
    case 0:
      return param_1;
    case 8:
      *(longlong *)(param_1[-1] + uVar5 + 0x18) = lVar10;
      return param_1;
    case 9:
      *(longlong *)(param_1[-1] + uVar5 + 0x17) = lVar10;
      param_1[-1][uVar5 + 0x1f] = uVar7;
      return param_1;
    case 10:
      *(longlong *)(param_1[-1] + uVar5 + 0x16) = lVar10;
      *(undefined2 *)(param_1[-1] + uVar5 + 0x1e) = uVar8;
      return param_1;
    case 0xb:
      *(longlong *)(param_1[-1] + uVar5 + 0x15) = lVar10;
      *(undefined2 *)(param_1[-1] + uVar5 + 0x1d) = uVar8;
      param_1[-1][uVar5 + 0x1f] = uVar7;
      return param_1;
    case 0xc:
      *(longlong *)(param_1[-1] + uVar5 + 0x14) = lVar10;
    case 4:
      *(undefined4 *)(param_1[-1] + uVar5 + 0x1c) = uVar9;
      return param_1;
    case 0xd:
      *(longlong *)(param_1[-1] + uVar5 + 0x13) = lVar10;
    case 5:
      *(undefined4 *)(param_1[-1] + uVar5 + 0x1b) = uVar9;
      param_1[-1][uVar5 + 0x1f] = uVar7;
      return param_1;
    case 0xe:
      *(longlong *)(param_1[-1] + uVar5 + 0x12) = lVar10;
    case 6:
      *(undefined4 *)(param_1[-1] + uVar5 + 0x1a) = uVar9;
    case 2:
      *(undefined2 *)(param_1[-1] + uVar5 + 0x1e) = uVar8;
      return param_1;
    case 0xf:
      *(longlong *)(param_1[-1] + uVar5 + 0x11) = lVar10;
    case 7:
      *(undefined4 *)(param_1[-1] + uVar5 + 0x19) = uVar9;
    case 3:
      *(undefined2 *)(param_1[-1] + uVar5 + 0x1d) = uVar8;
    case 1:
      param_1[-1][uVar5 + 0x1f] = uVar7;
      return param_1;
    }
  }
  auVar11._8_8_ = lVar10;
  auVar11._0_8_ = lVar10;
  if (0x20 < param_3) {
    pauVar2 = param_1;
    if (DAT_180022058 < 3) {
      if ((param_3 <= DAT_180022060) || (((byte)DAT_180023130 & 2) == 0)) {
        lVar10 = ((ulonglong)param_1 & 0xf) - 0x10;
        pauVar4 = (undefined1 (*) [16])((longlong)param_1 - lVar10);
        uVar5 = param_3 + lVar10;
        if (0x80 < uVar5) {
          do {
            *pauVar4 = auVar11;
            pauVar4[1] = auVar11;
            pauVar4[2] = auVar11;
            pauVar4[3] = auVar11;
            pauVar4[4] = auVar11;
            pauVar4[5] = auVar11;
            pauVar4[6] = auVar11;
            pauVar4[7] = auVar11;
            pauVar4 = pauVar4 + 8;
            uVar5 = uVar5 - 0x80;
          } while (0x7f < uVar5);
        }
        uVar6 = uVar5 + 0xf & 0xfffffffffffffff0;
        switch(uVar5 + 0xf >> 4 & 0xf) {
        case 8:
          *(undefined1 (*) [16])(pauVar4[-8] + uVar6) = auVar11;
        case 7:
          *(undefined1 (*) [16])(pauVar4[-7] + uVar6) = auVar11;
        case 6:
          *(undefined1 (*) [16])(pauVar4[-6] + uVar6) = auVar11;
        case 5:
          *(undefined1 (*) [16])(pauVar4[-5] + uVar6) = auVar11;
        case 4:
          *(undefined1 (*) [16])(pauVar4[-4] + uVar6) = auVar11;
        case 3:
          *(undefined1 (*) [16])(pauVar4[-3] + uVar6) = auVar11;
        case 2:
          *(undefined1 (*) [16])(pauVar4[-2] + uVar6) = auVar11;
        case 1:
          *(undefined1 (*) [16])(pauVar4[-1] + uVar5) = auVar11;
        default:
          *(undefined1 (*) [16])*param_1 = auVar11;
          return param_1;
        }
      }
    }
    else if (((param_3 <= DAT_180022060) || (DAT_180022068 < param_3)) ||
            (((byte)DAT_180023130 & 2) == 0)) {
      auVar12._16_16_ = auVar11;
      auVar12._0_16_ = auVar11;
      lVar10 = ((ulonglong)param_1 & 0x1f) - 0x20;
      pauVar2 = (undefined1 (*) [32])((longlong)param_1 - lVar10);
      uVar5 = param_3 + lVar10;
      if (0x100 < uVar5) {
        if (DAT_180022068 < uVar5) {
          do {
            uVar6 = uVar5;
            pauVar3 = pauVar2;
            auVar1 = vmovntdq_avx(auVar12);
            *pauVar3 = auVar1;
            auVar1 = vmovntdq_avx(auVar12);
            pauVar3[1] = auVar1;
            auVar1 = vmovntdq_avx(auVar12);
            pauVar3[2] = auVar1;
            auVar1 = vmovntdq_avx(auVar12);
            pauVar3[3] = auVar1;
            auVar1 = vmovntdq_avx(auVar12);
            pauVar3[4] = auVar1;
            auVar1 = vmovntdq_avx(auVar12);
            pauVar3[5] = auVar1;
            auVar1 = vmovntdq_avx(auVar12);
            pauVar3[6] = auVar1;
            auVar1 = vmovntdq_avx(auVar12);
            pauVar3[7] = auVar1;
            pauVar2 = pauVar3 + 8;
            uVar5 = uVar6 - 0x100;
          } while (0xff < uVar6 - 0x100);
          uVar5 = uVar6 - 0xe1 & 0xffffffffffffffe0;
          switch(uVar6 - 0xe1 >> 5 & 0xf) {
          case 8:
            auVar1 = vmovntdq_avx(auVar12);
            *(undefined1 (*) [32])(*pauVar3 + uVar5) = auVar1;
          case 7:
            auVar1 = vmovntdq_avx(auVar12);
            *(undefined1 (*) [32])(pauVar3[1] + uVar5) = auVar1;
          case 6:
            auVar1 = vmovntdq_avx(auVar12);
            *(undefined1 (*) [32])(pauVar3[2] + uVar5) = auVar1;
          case 5:
            auVar1 = vmovntdq_avx(auVar12);
            *(undefined1 (*) [32])(pauVar3[3] + uVar5) = auVar1;
          case 4:
            auVar1 = vmovntdq_avx(auVar12);
            *(undefined1 (*) [32])(pauVar3[4] + uVar5) = auVar1;
          case 3:
            auVar1 = vmovntdq_avx(auVar12);
            *(undefined1 (*) [32])(pauVar3[5] + uVar5) = auVar1;
          case 2:
            auVar1 = vmovntdq_avx(auVar12);
            *(undefined1 (*) [32])(pauVar3[6] + uVar5) = auVar1;
          case 1:
            *(undefined1 (*) [32])(pauVar3[-1] + uVar6) = auVar12;
          default:
            *param_1 = auVar12;
            return param_1;
          }
        }
        do {
          *pauVar2 = auVar12;
          pauVar2[1] = auVar12;
          pauVar2[2] = auVar12;
          pauVar2[3] = auVar12;
          pauVar2[4] = auVar12;
          pauVar2[5] = auVar12;
          pauVar2[6] = auVar12;
          pauVar2[7] = auVar12;
          pauVar2 = pauVar2 + 8;
          uVar5 = uVar5 - 0x100;
        } while (0xff < uVar5);
      }
      uVar6 = uVar5 + 0x1f & 0xffffffffffffffe0;
      switch(uVar5 + 0x1f >> 5 & 0xf) {
      case 8:
        *(undefined1 (*) [32])(pauVar2[-8] + uVar6) = auVar12;
      case 7:
        *(undefined1 (*) [32])(pauVar2[-7] + uVar6) = auVar12;
      case 6:
        *(undefined1 (*) [32])(pauVar2[-6] + uVar6) = auVar12;
      case 5:
        *(undefined1 (*) [32])(pauVar2[-5] + uVar6) = auVar12;
      case 4:
        *(undefined1 (*) [32])(pauVar2[-4] + uVar6) = auVar12;
      case 3:
        *(undefined1 (*) [32])(pauVar2[-3] + uVar6) = auVar12;
      case 2:
        *(undefined1 (*) [32])(pauVar2[-2] + uVar6) = auVar12;
      case 1:
        *(undefined1 (*) [32])(pauVar2[-1] + uVar5) = auVar12;
      default:
        *param_1 = auVar12;
        return param_1;
      }
    }
    for (; param_3 != 0; param_3 = param_3 - 1) {
      (*pauVar2)[0] = param_2;
      pauVar2 = (undefined1 (*) [32])(*pauVar2 + 1);
    }
    return param_1;
  }
  *(undefined1 (*) [16])*param_1 = auVar11;
  *(undefined1 (*) [16])(param_1[-1] + param_3 + 0x10) = auVar11;
  return param_1;
}



// Library Function - Single Match
//  strcmp
// 
// Libraries: Visual Studio 2012, Visual Studio 2015, Visual Studio 2017, Visual Studio 2019

int __cdecl strcmp(char *_Str1,char *_Str2)

{
  byte bVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  lVar3 = (longlong)_Str2 - (longlong)_Str1;
  uVar2 = (ulonglong)_Str1 & 7;
  while( true ) {
    if (uVar2 == 0) {
      while ((((int)lVar3 + (int)_Str1 & 0xfffU) < 0xff9 &&
             (uVar2 = *(ulonglong *)_Str1, uVar2 == *(ulonglong *)(lVar3 + (longlong)_Str1)))) {
        _Str1 = (char *)((longlong)_Str1 + 8);
        if ((~uVar2 & uVar2 + 0xfefefefefefefeff & 0x8080808080808080) != 0) {
          return 0;
        }
      }
    }
    bVar1 = (byte)*(ulonglong *)_Str1;
    if (bVar1 != *(byte *)(lVar3 + (longlong)_Str1)) break;
    _Str1 = (char *)((longlong)_Str1 + 1);
    if (bVar1 == 0) {
      return 0;
    }
    uVar2 = (ulonglong)_Str1 & 7;
  }
  return -(uint)(bVar1 < *(byte *)(lVar3 + (longlong)_Str1)) | 1;
}



// Library Function - Single Match
//  strlen
// 
// Library: Visual Studio

size_t __cdecl strlen(char *_Str)

{
  ulonglong uVar1;
  ulonglong *puVar2;
  longlong lVar3;
  
  lVar3 = -(longlong)_Str;
  uVar1 = (ulonglong)_Str & 7;
  while (uVar1 != 0) {
    uVar1 = *(ulonglong *)_Str;
    _Str = (char *)((longlong)_Str + 1);
    if ((char)uVar1 == '\0') goto LAB_180012bb8;
    uVar1 = (ulonglong)_Str & 7;
  }
  do {
    do {
      puVar2 = (ulonglong *)_Str;
      _Str = (char *)(puVar2 + 1);
    } while (((~*puVar2 ^ *puVar2 + 0x7efefefefefefeff) & 0x8101010101010100) == 0);
    uVar1 = *puVar2;
    if ((char)uVar1 == '\0') {
      return (longlong)puVar2 + lVar3;
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (size_t)(char *)((longlong)puVar2 + lVar3 + 1);
    }
    if ((char)(uVar1 >> 0x10) == '\0') {
      return (size_t)(char *)((longlong)puVar2 + lVar3 + 2);
    }
    if ((char)(uVar1 >> 0x18) == '\0') {
      return (size_t)(char *)((longlong)puVar2 + lVar3 + 3);
    }
    if ((char)(uVar1 >> 0x20) == '\0') {
      return (size_t)(char *)((longlong)puVar2 + lVar3 + 4);
    }
    if ((char)(uVar1 >> 0x28) == '\0') {
      return (size_t)(char *)((longlong)puVar2 + lVar3 + 5);
    }
    if ((char)(uVar1 >> 0x30) == '\0') {
      return (size_t)(char *)((longlong)puVar2 + lVar3 + 6);
    }
  } while ((char)(uVar1 >> 0x38) != '\0');
LAB_180012bb8:
  return (size_t)(char *)((longlong)_Str + lVar3 + -1);
}



void FUN_180012ca7(undefined8 param_1,longlong param_2)

{
  __scrt_release_startup_lock(*(char *)(param_2 + 0x20));
  return;
}



void FUN_180012cc0(void)

{
  FUN_18000681c();
  return;
}



void FUN_180012cd4(undefined8 *param_1,longlong param_2)

{
  __scrt_dllmain_exception_filter
            (*(undefined8 *)(param_2 + 0x60),*(int *)(param_2 + 0x68),
             *(undefined8 *)(param_2 + 0x70),dllmain_crt_dispatch,*(int *)*param_1,param_1);
  return;
}



void FUN_180012e5b(undefined8 *param_1,longlong param_2)

{
  FUN_18000931c(param_1,*(longlong *)(param_2 + 0xb8),(undefined4 *)(param_2 + 0x20));
  return;
}



void FUN_180012f02(undefined8 *param_1)

{
  __FrameUnwindFilter(param_1);
  return;
}



void FUN_180012f18(void)

{
  longlong lVar1;
  
  lVar1 = __vcrt_getptd();
  if (0 < *(int *)(lVar1 + 0x30)) {
    lVar1 = __vcrt_getptd();
    *(int *)(lVar1 + 0x30) = *(int *)(lVar1 + 0x30) + -1;
  }
  return;
}



void FUN_180012f40(void)

{
  __acrt_unlock(0);
  return;
}



void FUN_180012f56(void)

{
  __acrt_unlock(0);
  return;
}



void FUN_180012f6c(undefined8 param_1,longlong param_2)

{
  __acrt_unlock(**(int **)(param_2 + 0x48));
  return;
}



undefined4 FUN_180012f86(undefined8 *param_1,longlong param_2)

{
  int iVar1;
  
  *(undefined8 **)(param_2 + 0x28) = param_1;
  iVar1 = *(int *)*param_1;
  *(int *)(param_2 + 0x24) = iVar1;
  *(uint *)(param_2 + 0x20) = (uint)(iVar1 == -0x1f928c9d);
  return *(undefined4 *)(param_2 + 0x20);
}



void FUN_180012fb3(undefined8 param_1,longlong param_2)

{
  __acrt_unlock(**(int **)(param_2 + 0x58));
  return;
}



void FUN_180012fcd(undefined8 param_1,longlong param_2)

{
  __acrt_unlock(**(int **)(param_2 + 0x68));
  return;
}



void FUN_180012fe7(void)

{
  __acrt_unlock(5);
  return;
}



void FUN_180013000(void)

{
  __acrt_unlock(7);
  return;
}



void FUN_180013019(undefined8 param_1,longlong param_2)

{
  if (*(char *)(param_2 + 0x70) != '\0') {
    __acrt_unlock(3);
  }
  return;
}



void FUN_18001303a(undefined8 param_1,longlong param_2)

{
  FUN_18000e508(**(longlong **)(param_2 + 0x48));
  return;
}



void FUN_180013055(undefined8 param_1,longlong param_2)

{
  __acrt_unlock(**(int **)(param_2 + 0x98));
  return;
}



void FUN_180013072(void)

{
  __acrt_unlock(4);
  return;
}



void FUN_18001308b(undefined8 param_1,longlong param_2)

{
  FUN_18001050c(**(uint **)(param_2 + 0x48));
  return;
}



void FUN_1800130a5(undefined8 param_1,longlong param_2)

{
  FUN_18001050c(*(uint *)(param_2 + 0x60));
  return;
}



void FUN_1800130bc(void)

{
  __acrt_unlock(8);
  return;
}



void FUN_1800130d5(undefined8 param_1,longlong param_2)

{
  FUN_18000e508(*(longlong *)(param_2 + 0x40));
  return;
}



bool FUN_1800130f0(undefined8 *param_1)

{
  return *(int *)*param_1 == -0x3ffffffb;
}



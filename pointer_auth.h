#ifndef POINTER_AUTH_H
#define POINTER_AUTH_H

// Pointer authentication functions
// Maps to: PointerAuthentication64.dll functions loaded at lines 18064-18081

// Initialize pointer authentication
// Maps to: Lines 18176-18201 (Init, AllocatePointerHashStorage, Keygen, ProtectPointer)
int init_pointer_auth(void);

// Protect a pointer before storing
// Maps to: Line 18201, Called at lines 18298, 18302, 18306
void* protect_pointer(void* ptr, void* key, int key_size);

// Verify pointer authenticity before use
// Maps to: Called at lines 18326, 18465, etc.
int verify_pointer(void* ptr, void* key, int key_size, int allow_null);

// Cleanup pointer authentication
void cleanup_pointer_auth(void);

// Get the generated key (for use by other modules)
void* get_pointer_key(void);
int get_pointer_key_size(void);

#endif // POINTER_AUTH_H

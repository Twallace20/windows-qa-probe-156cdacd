/* Public, generic native Windows compiler/runtime capability probe. */
#include <windows.h>
#include <stdio.h>
int main(void) {
    SYSTEM_INFO info;
    DWORD pid = GetCurrentProcessId();
    GetNativeSystemInfo(&info);
    if (pid == 0 || GetProcessId(GetCurrentProcess()) != pid) return 11;
    if (sizeof(void *) != 8 || info.wProcessorArchitecture != PROCESSOR_ARCHITECTURE_AMD64) return 12;
    puts("NATIVE_WIN32_PROCESS_IDENTITY_AND_X64_PASS");
    return 0;
}

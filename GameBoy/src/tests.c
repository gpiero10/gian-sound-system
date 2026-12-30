#include <emu.h>

extern cpu_context cpu_ctx;

FILE* testLogFile;

int main(int argc, char* argv[])
{
    testLogFile = fopen("testLog.txt", "w");
    
    startEmulator(argv[1]);

    fclose(testLogFile);
    printf("DIVINE INTELLECT");
    
    return 0;
}
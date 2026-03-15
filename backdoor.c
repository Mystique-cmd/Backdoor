#include <stdio.h>
#include <stdlib.h>

void shellcode_injector(char* buffer, int length){
    asm("jmp buffer"); //assembly stub to jump to shellcode
    buffer:;
    //Copy shellcode into memory
    char* dst = (char*)malloc(length);
    memcpy(dst, buffer, length);
    //Execute shellcode
    ((void(*)(void))dst)(NULL);

}
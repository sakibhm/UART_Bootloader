#include <stdio.h>

void BootJump(void){

    uint32_t app_stack = *(volatile uint32_t*)0x08008000;
    uint32_t app_reset = *(volatile uint32_t*)0x08008004;

    __asm volatile ("MSR msp, %0" : : "r" (app_stack));

    void(*jump)(void) = (void(*)(void))app_reset;

    jump();
}

int main()
{
    BootJump();

    return 0;
}

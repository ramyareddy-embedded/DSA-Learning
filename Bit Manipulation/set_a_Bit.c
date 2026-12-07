/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
//Write a function to set the nth bit of a 32-bit value.
#include <stdio.h>
#include <stdint.h>

uint32_t set(int bit_number, int number)
{
     uint32_t result = (number | (1<< bit_number));
    return result;
    
}

int main()
{
    uint32_t num = 20;
    printf(" Num = %b\n", num);
    uint32_t output = set(1,num);
    printf(" output = %b\n", output);
    printf("Hello World");

    return 0;
}

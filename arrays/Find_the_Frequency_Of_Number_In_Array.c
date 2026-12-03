/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int arr[] = {10, 20, 10, 30, 10, 40};
    int key = 10;
    int count =0;
    int n = sizeof(arr)/sizeof(arr[0]);
    for(int i =0;i<n;i++)
    {
        if(key == arr[i])
        {
            count++;
        }
    }
    printf("Frequency of %d = %d\n",key,count);

    return 0;
}

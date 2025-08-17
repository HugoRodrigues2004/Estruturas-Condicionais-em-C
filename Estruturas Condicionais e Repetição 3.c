/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int n, i;
    int num1 = 1, num2 = 1, nextNum;
    
    printf("Digite o valor de n: ");
    scanf("%d", &n);
    
    printf("Sequencia de Fibonacci com os primeiros %d elementos: \n", n);
    
    printf("%d ", num1);
    printf("%d ", num2);
    
    for(int i = 3; i <= n; i++){
        nextNum = num1 + num2;
        printf("%d ", nextNum);
        
        num1 = num2;
        num2 = nextNum;
    }
    printf("\n");
    return 0;
}

/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int idade, tempoServico;
    printf("Digite a idade do trabalhador: ");
    scanf("%d", &idade);
    
    printf("Digite o tempo do servico em anos: ");
    scanf("%d", &tempoServico);
    
    if(idade >= 65 || tempoServico >= 30 || (idade >= 60 && tempoServico >= 25)){
        printf("O trabalhador pode se aposentar \n");
    }else{
        printf("O trabalhador nao pode se aposentar \n");
    }

    return 0;
}

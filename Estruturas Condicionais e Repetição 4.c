/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int idade, somaIdade = 0, contador = 0;
    float mediaIdade;
    printf("=== Informe as idades das pessoas ===\n");
    while(1) {
        printf("Digite a idade (ou digite 0 para encerrar): ");
        scanf("%d", &idade);
        if(idade <= 0){
            break;
        }
        if(idade >= 18){
            somaIdade += idade;
            contador++;
        }
    }
    if(contador = 0){
        mediaIdade = (float) somaIdade / contador;
        printf("\nSoma das idades das pessoas maiores de idade: %d\n", somaIdade);
        printf("Media de idade das pessoas maiores de idade: %.2f\n", mediaIdade);
    }else{
        printf("\nNenhuma pessoa maior de idade foi informada \n");
    }
    return 0;
}

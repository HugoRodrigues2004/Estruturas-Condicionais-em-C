/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int opcao;
    float num1, num2, resultado;
    
    printf("Escolha uma opção: \n");
    printf("1- Soma de 2 numeros \n");
    printf("2- Diferenca entre 2 numeros (maior pelo menor) \n");
    printf("3- Produto entre 2 numeros \n");
    printf("4- Divisao entre 2 numeros (o denominador nao pode ser zero) \n");
    scanf("%d", &opcao);
    
    switch (opcao) {
        case 1: printf("Digite os dois numeros para soma: ");
                scanf("%f %f", &num1, &num2);
                resultado = num1 + num2;
                printf("O resultado da soma é: %.2f\n", resultado); break;
        case 2: printf("Digite os dois numeros para diferenca: ");
                scanf("%f %f", &num1, &num2);
                if (num1 > num2){
                    resultado = num1 - num2;
                }else{
                    resultado = num2 - num1;
                }
                printf("O resultado da diferença é: %.2f\n", resultado); break;
        case 3: printf("Digite os dois numeros para o produto: ");
                scanf("%f %f", &num1, &num2);
                resultado = num1 * num2;
                printf("O resultado do produto é: %.2f\n", resultado); break;
        case 4: printf("Digite os dois numeros para a divisao: ");
                scanf("%f %f", &num1, &num2);
                if (num2 != 0){
                    resultado = num1 / num2;
                }else{
                    printf("Erro: o denominador nao pode ser zero!\n");
                }
                printf("O resultado da divisao é: %.2f\n", resultado); break;
        default: printf("Opcao invalida! \n"); break;
                
    }
    
    return 0;
}

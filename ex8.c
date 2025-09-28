#include <stdio.h>

main ()
{
    float teoria1, teoria2, pratica1, pratica2;
    
    printf("Digite a nota da primeira prova teorica: ");
    scanf("%f", &teoria1);
    printf("Digite a nota da segunda prova teorica: ");
    scanf("%f", &teoria2);
    printf("Digite a nota da primeira prova pratica: ");
    scanf("%f", &pratica1);
    printf("Digite a nota da segunda prova pratica: ");
    scanf("%f", &pratica2);
    
    float mediaTeorica = (teoria1 + teoria2) / 2;
    float mediaPratica = (pratica1 + pratica2) / 2;

    float notaFinal = (mediaTeorica * 0.6) + (mediaPratica * 0.4);

    printf("A nota final do aluno na disciplina e: %.2f\n", notaFinal);
    return 0;
}



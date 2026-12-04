#include <stdio.h>
#include <math.h>

double soma_de_numeros(double num1, double num2)
{
    return num1 + num2;
}

double subtracao_de_numeros(double num1, double num2)
{
    return num1 - num2;
}

double mult_de_numeros(double num1, double num2)
{
    return num1 * num2;
}

double div_de_numeros(double num1, double num2)
{
    return num1 / num2;
}

void salvar_historico(double num1, char simbolo, double num2, double res)
{
    FILE *arq = fopen("historico.txt", "a");
    if (arq == NULL)
    {
        printf("Erro ao abrir o arquivo de historico.\n");
        return;
    }

    fprintf(arq, "%.2lf %c %.2lf = %.2lf\n", num1, simbolo, num2, res);
    fclose(arq);
}

void mostrar_historico(void)
{
    FILE *arq = fopen("historico.txt", "r");
    char linha[256];

    if (arq == NULL)
    {
        printf("Ainda nao existe historico salvo.\n");
        return;
    }

    printf("\n--- Historico ---\n");
    while (fgets(linha, sizeof(linha), arq) != NULL)
    {
        printf("%s", linha);
    }
    fclose(arq);
}

int main()
{
    double num1, num2, res;
    int op;

    printf("Digite 2 numeros que vao ser usados na operacao matematica: ");
    scanf("%lf %lf", &num1, &num2);

    printf("Qual operacao sera realizada?\n");
    printf(" 1 - Soma\n 2 - Subtracao\n 3 - Multiplicacao\n 4 - Divisao\n");
    scanf("%d", &op);

    if (op == 1)
    {
        res = soma_de_numeros(num1, num2);
        printf("O resultado da soma eh: %.2lf\n", res);
        salvar_historico(num1, '+', num2, res);
    }
    else if (op == 2)
    {
        res = subtracao_de_numeros(num1, num2);
        printf("O resultado da subtracao eh: %.2lf\n", res);
        salvar_historico(num1, '-', num2, res);
    }
    else if (op == 3)
    {
        res = mult_de_numeros(num1, num2);
        printf("O resultado da multiplicacao eh: %.2lf\n", res);
        salvar_historico(num1, '*', num2, res);
    }
    else if (op == 4)
    {
        if (num2 == 0)
        {
            printf("Nao da pra dividir por zero bobinhoh!\n");
        }
        else
        {
            res = div_de_numeros(num1, num2);
            printf("O resultado da divisao eh: %.2lf\n", res);
            salvar_historico(num1, '/', num2, res);
        }
    }
    else
    {
        printf("Operacao invalida!\n");
    }

    mostrar_historico();

    printf("\n");

    return 0;
}
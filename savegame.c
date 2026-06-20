#include <stdio.h>
#include <string.h>

void comecarJogo(int *fase, int *area);
void salvar(int fase, int area);
void carregar(int *fase, int *area, char *save);

void main()
{
    int alternativa, fase=1, area=1;
    char *save = "save.txt";

    do {

        printf("|========================|\n");
        printf("|Bem vindo ao Jogo Teste!|\n");
        printf("|========================|\n");
        printf("|     1- Comecar Jogo    |\n");
        printf("|     2- Salvar Jogo     |\n");
        printf("|     3- Carregar Jogo   |\n");
        printf("|     0- Fechar Jogo     |\n");
        printf("==========================\n");

        printf("\nInforme a alterantiva: ");
        scanf("%d", &alternativa);

        switch (alternativa) {
            case 1:
                comecarJogo(&fase, &area);
                break;
            case 2:
                salvar(fase, area);
                break;
            case 3:
                carregar(&fase, &area, save);
                break;
        }

    } while (alternativa != 0);
}

void comecarJogo(int *fase, int *area)
{
    char alternativa2;

    do {

        printf("\n====================================");
        printf("\nFase atual: %d-%d", *fase, *area);
        printf("\n\n(A) Para avancar de fase\n(F) Fechar o jogo\n\nEscolha: ");
        scanf("%s", &alternativa2);

        if (alternativa2 != 'a' && alternativa2 != 'f')
        {
            printf("Alternativa inexistente, tente novamente.\n");
        }
        else
        {
            if ((*fase) == 5 && (*area) == 3)
            {
                printf("Jogo zerado!!\n Retornando...\n\n");
                alternativa2 = 'f';
            }
            else
            {
                if (alternativa2 == 'a')
                {
                if (*area == 3)
                {
                    *fase = (*fase)+1;
                    *area = (*area)-2;
                }
                else
                {
                    *area = (*area)+1;
                }
            }
            else
            {
                printf("Saindo do jogo!\n\n");
            }
        }
    } 
    } while (alternativa2 != 'f');
}

void salvar(int fase, int area)
{
    FILE *save;

    save = fopen ("save.txt", "w");

    switch (fase) {
        case 1:
            fprintf(save, "%c", 'A');
            switch (area) {
                case 1:
                    fprintf(save, "%d", area);
                    break;
                case 2:
                    fprintf(save, "%d", area);
                    break;
                case 3:
                    fprintf(save, "%d", area);
                    break;
            }
            break;
        case 2:
            fprintf(save, "%c", 'B');
            switch (area) {
                case 1:
                    fprintf(save, "%d", area);
                    break;
                case 2:
                    fprintf(save, "%d", area);
                    break;
                case 3:
                    fprintf(save, "%d", area);
                    break;
            }
            break;
        case 3:
            fprintf(save, "%c", 'C');
            switch (area) {
                case 1:
                    fprintf(save, "%d", area);
                    break;
                case 2:
                    fprintf(save, "%d", area);
                    break;
                case 3:
                    fprintf(save, "%d", area);
                    break;
            }
            break;
        case 4:
            fprintf(save, "%c", 'D');
            switch (area) {
                case 1:
                    fprintf(save, "%d", area);
                    break;
                case 2:
                    fprintf(save, "%d", area);
                    break;
                case 3:
                    fprintf(save, "%d", area);
                    break;
            }
            break;
        case 5:
            fprintf(save, "%c", 'E');
            switch (area) {
                case 1:
                    fprintf(save, "%d", area);
                    break;
                case 2:
                    fprintf(save, "%d", area);
                    break;
                case 3:
                    fprintf(save, "%d", area);
                    break;
            }
            break;
    }

    printf("\n=====Jogo salvo com sucesso!=====\n\n");

    fclose(save);
}

void carregar(int *fase, int *area, char *save)
{
    FILE *carregar;
    char aux[3];

    carregar = fopen (save, "r");

    if (!carregar)
    {
        printf("Erro! Arquivo de salvamento nao encontrado ou nao existe.\n\n");
        return;
    }

    fscanf(carregar, "%2s", aux);

    if (strcmp(aux, "A1") == 0) { (*fase) = 1; (*area) = 1; printf("Save encontrado! Retornando na fase: %d-%d\n\n", *fase, *area); }
    else if (strcmp(aux, "A2") == 0) { (*fase) = 1; (*area) = 2; printf("Save encontrado! Retornando na fase: %d-%d\n\n", *fase, *area); }
    else if (strcmp(aux, "A3") == 0) { (*fase) = 1; (*area) = 3; printf("Save encontrado! Retornando na fase: %d-%d\n\n", *fase, *area); }
    else if (strcmp(aux, "B1") == 0) { (*fase) = 2; (*area) = 1; printf("Save encontrado! Retornando na fase: %d-%d\n\n", *fase, *area); }
    else if (strcmp(aux, "B2") == 0) { (*fase) = 2; (*area) = 2; printf("Save encontrado! Retornando na fase: %d-%d\n\n", *fase, *area); }
    else if (strcmp(aux, "B3") == 0) { (*fase) = 2; (*area) = 3; printf("Save encontrado! Retornando na fase: %d-%d\n\n", *fase, *area); }
    else if (strcmp(aux, "C1") == 0) { (*fase) = 3; (*area) = 1; printf("Save encontrado! Retornando na fase: %d-%d\n\n", *fase, *area); }
    else if (strcmp(aux, "C2") == 0) { (*fase) = 3; (*area) = 2; printf("Save encontrado! Retornando na fase: %d-%d\n\n", *fase, *area); }
    else if (strcmp(aux, "C3") == 0) { (*fase) = 3; (*area) = 3; printf("Save encontrado! Retornando na fase: %d-%d\n\n", *fase, *area); }
    else if (strcmp(aux, "D1") == 0) { (*fase) = 4; (*area) = 1; printf("Save encontrado! Retornando na fase: %d-%d\n\n", *fase, *area); }
    else if (strcmp(aux, "D2") == 0) { (*fase) = 4; (*area) = 2; printf("Save encontrado! Retornando na fase: %d-%d\n\n", *fase, *area); }
    else if (strcmp(aux, "D3") == 0) { (*fase) = 4; (*area) = 3; printf("Save encontrado! Retornando na fase: %d-%d\n\n", *fase, *area); }
    else if (strcmp(aux, "E1") == 0) { (*fase) = 5; (*area) = 1; printf("Save encontrado! Retornando na fase: %d-%d\n\n", *fase, *area); }
    else if (strcmp(aux, "E2") == 0) { (*fase) = 5; (*area) = 2; printf("Save encontrado! Retornando na fase: %d-%d\n\n", *fase, *area); }
    else if (strcmp(aux, "E3") == 0) { (*fase) = 5; (*area) = 3; printf("Save encontrado! Retornando na fase: %d-%d\n\n", *fase, *area); }

    fclose(carregar);
}
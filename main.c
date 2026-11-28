#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Filme {
int codigo;
char titulo[50];
int disponivel;
};

struct Filme filmes [100];
int quantidade = 0;

void cadastrarFilme(){
if (quantidade < 100){

    printf("\n -----CADASTRO DE FILMES -----\n");

    printf("Digite o codigo do filme: ");
    scanf("%d", &filmes[quantidade].codigo);

    printf("Digite o titulo do filme: ");
    scanf (" %49[^\n]",filmes[quantidade].titulo);

    filmes[quantidade].disponivel = 1;
    quantidade++;

    printf("\nFilme cadastrado! \n");
} else{

printf ("\nLimite de filmes atingido. \n");
}
}

void listarFilmes(){
int i;

printf("\n ---FILMES CADASTRADOS---\n");

if (quantidade == 0){

    printf("Nenhum Filme Cadastrado!\n");
} else{
for (i = 0; i < quantidade; i++){
    printf("\nCodigo: %d\n", filmes[i].codigo);
    printf("Titulo: %s\n", filmes[i].titulo);
    if(filmes[i].disponivel == 1){
        printf("Situacao: Disponivel\n");
    }else{
    printf("Situacao: Alugado\n");
        }
    }
}
}

void alugarFilme() {

    int codigoBusca;
    int encontrado = 0;
    int i;

    printf("\n===== ALUGAR FILME =====\n");

    if (quantidade == 0) {
        printf("\nNenhum filme cadastrado!\n");
        return;
    }

    printf("\n===== FILMES CADASTRADOS =====\n");

    for (i = 0; i < quantidade; i++) {

        printf("\nCodigo: %d", filmes[i].codigo);
        printf("\nTitulo: %s", filmes[i].titulo);

        if (filmes[i].disponivel == 1) {
            printf("\nStatus: Disponivel\n");
        } else {
            printf("\nStatus: Alugado\n");
        }
    }

    printf("\nDigite o codigo do filme que deseja alugar: ");
    scanf("%d", &codigoBusca);

    printf("\nProcurando codigo: %d\n", codigoBusca);

   for (i = 0; i < quantidade; i++) {

    printf("\nComparando codigo digitado: %d", codigoBusca);
    printf("\nCom codigo cadastrado: %d\n", filmes[i].codigo);

    if (filmes[i].codigo == codigoBusca) {

            encontrado = 1;

            if (filmes[i].disponivel == 1) {

                filmes[i].disponivel = 0;

                printf("\nFilme alugado com sucesso!\n");
                printf("Titulo: %s\n", filmes[i].titulo);

            } else {

                printf("\nEste filme ja esta alugado!\n");

            }

            break;
        }
    }

    if (encontrado == 0) {

        printf("\nFilme nao encontrado!\n");

    }

    printf("\n========================\n");
}



void devolverFilme(){
int codigoBusca;
int encontrado = 0;
int i = 0;

printf("\n ---DEVOLVER FILME---\n");
printf ("Digite o codigo do filme: ");
scanf("%d", &codigoBusca);

while (i < quantidade && encontrado == 0){
    if (filmes[i].codigo == codigoBusca){
        encontrado = 1;
        if (filmes[i].disponivel == 0){
            filmes[i].disponivel = 1;

            printf("\nFilme devolvido com sucesso!\n");
        } else {
        printf ("\nEste filme ja esta disponivel!!\n");
        }
        }
        i++;
    }
    if (encontrado == 0) {
        printf("\nFilme nao encontrado.\n");
    }
}

void consultarFilme() {

    int codigoBusca;
    int encontrado = 0;
    int i;

    printf("\n===== CONSULTAR FILME =====\n");

    printf("Digite o codigo do filme: ");
    scanf("%d", &codigoBusca);

    for (i = 0; i < quantidade; i++) {

        if (filmes[i].codigo == codigoBusca) {

            encontrado = 1;

            printf("\nFilme encontrado!\n");

            printf("Codigo: %d\n", filmes[i].codigo);

            printf("Titulo: %s\n", filmes[i].titulo);

            if (filmes[i].disponivel == 1) {

                printf("Situacao: Disponivel\n");

            } else {

                printf("Situacao: Alugado\n");

            }
        }
    }

    if (encontrado == 0) {

        printf("\nFilme nao encontrado!\n");

    }
}

int main (){
    int opcao;

    do{

printf ("------- LOCADORA DE FILMES ------- \n");
printf("\n1- Cadastrar Filme");
printf("\n2- Listar Filmes");
printf("\n3- Alugar Filme");
printf("\n4- Devolver Filme");
printf("\n5- Consultar Filme");
printf("\n0- Sair");

printf("\nEscolha uma opcao: ");
scanf("%d", &opcao);

switch (opcao){

 case 1:
     cadastrarFilme();
     break;

 case 2:
    listarFilmes();
    break;

 case 3:
    alugarFilme();
    break;

 case 4:
    devolverFilme();
    break;

 case 5:
    consultarFilme();
    break;

 case 0:
    printf("\nEncerrando o sistema\n");
    break;

 default:
    printf("\nOpcao invalida! Tente novamente\n");
break;
    }
}while(opcao != 0);

return 0;
}






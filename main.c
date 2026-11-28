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


int main (){
printf ("------- LOCADORA DE FILMES ------- \n");
printf ("Sistema iniciado! \n");
cadastrarFilme();
listarFilmes();


return 0;
}





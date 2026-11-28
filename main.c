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

int main (){
printf ("------- LOCADORA DE FILMES ------- \n");
printf ("Sistema iniciado! \n");
return 0; }




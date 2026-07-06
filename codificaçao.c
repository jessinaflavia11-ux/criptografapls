#include <stdio.h>
#include <string.h>
int main() {
    char mensagem[100];
    char mensagem_ascii[100];
    printf("Escreva uma mensagem a qual deseja codificar (no padrao ASCII):\n");
    fgets(mensagem, sizeof(mensagem), stdin);
    for(int i= 0; i<strlen(mensagem); i++){
        printf("Letra : %c| codigo ASCII: %d\n", mensagem[i], mensagem[i]);
    }
    return 0;
}
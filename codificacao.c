#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void XOR (char *mensagem , char *mensagem_ascii , int chave){
    int i;
    for (i = 0; i < strlen(mensagem); i++){
        mensagem_ascii[i] = mensagem[i] ^ chave;
    }
    mensagem_ascii[i] = '\0';
}

void reverse_XOR (char *mensagem_ascii , char *mensagem , int chave){
    int i;
    for (i = 0; i < strlen(mensagem_ascii); i++){
        mensagem[i] = mensagem_ascii[i] ^ chave;
    }
    mensagem[i] = '\0';
}

int main() {
    char mensagem[100] = {0};
    char mensagem_ascii[100] = {0};
    int chave;
    
    printf("Adicione o arquivo de texto para criptografar ou descriptografar\n");
    FILE *arquivo = fopen("mensagem.txt", "r");
    if (arquivo == NULL){
        printf("Erro ao ler o arquivo, verifique se esta nomeado certo e se esta na mesma pasta\n");
        return 1;
    }
    
    if (fgets(mensagem, sizeof(mensagem), arquivo) != NULL) {
        mensagem[strcspn(mensagem, "\n")] = '\0';
    }
    fclose(arquivo);
    
    printf("Digite a chave para criptografar ou descriptografar\n");
    scanf("%d", &chave);
    
    int opcao;
    printf("\n--------MENU INTERATIVO--------\n");
    printf("1 - Criptografar\n");
    printf("2 - Descriptografar\n");
    printf("Escolha uma opcao: ");
    scanf("%d", &opcao);
    
    switch (opcao) {
        case 1:
            XOR(mensagem, mensagem_ascii, chave);
            printf("Texto original do arquivo: %s\n", mensagem);
            
            printf("Mensagem criptografada (em bytes): ");
            for(int j = 0; j < strlen(mensagem_ascii); j++) {
                printf("%02X ", (unsigned char)mensagem_ascii[j]);
            }
            printf("\n");
            break;
            
        case 2:
            reverse_XOR(mensagem, mensagem_ascii, chave);
            printf("Texto criptografado que veio do arquivo (em bytes): ");
            for(int j = 0; j < strlen(mensagem); j++) {
                printf("%02X ", (unsigned char)mensagem[j]);
            }
            printf("\nMensagem descriptografada: %s\n", mensagem_ascii);
            break;
            
        default:
            printf("Opcao invalida.\n");
            break;          
    }
    
    printf("\nveja cada letra da mensagem lida do arquivo e seu respectivo codigo ASCII\n");  
    for(int j = 0; j < strlen(mensagem); j++){
        printf("Letra : %c | codigo ASCII: %d\n", mensagem[j], mensagem[j]);
    }
    
    return 0;
}
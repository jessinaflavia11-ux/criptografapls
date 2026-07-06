# Criptografapls — Enigma XOR

Este projeto é uma ferramenta desenvolvida em linguagem C voltada para a codificação de mensagens, visando a segurança e a proteção de dados textuais através de manipulação de baixo nível. O software utiliza conceitos de criptografia simétrica para mascarar informações, impedindo que textos claros fiquem expostos como logs ou "lixo eletrônico".

##  Funcionalidades

- **Mapeamento ASCII:** Conversão e leitura de caracteres em seus respectivos códigos numéricos decimais.
- **Criptografia por Chave Secreta:** Mascaramento de bits de cada letra do texto original utilizando o operador lógico XOR.
- **Descriptografia Automática:** Função inversa capaz de ler strings diretamente de arquivos `.txt` e recuperar a mensagem original.
- **Interface via Terminal:** Menu interativo que permite ao usuário alternar facilmente entre os modos de Criptografar e Descriptografar.

##  Conhecimentos Utilizados

Para a construção desta ferramenta, foram integrados conceitos práticos e teóricos das seguintes áreas:

- **Programação Estruturada (Linguagem C):** Manipulação de ponteiros, strings, vetores (arrays) e gerenciamento de arquivos `.txt`.
- **Circuitos Digitais & Baixo Nível:** Compreensão de como caracteres são armazenados na memória (sequências de bits) e uso de operadores *bitwise*.
- **Matemática Discreta:** Aplicação da lógica booleana e da propriedade simétrica fundamental do operador XOR para garantir a reversibilidade do processo de segurança.
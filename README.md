# Libft

Este repositório contém o código da **Libft**, o primeiro projeto da 42.  
O objetivo é criar uma biblioteca em C com funções fundamentais que são amplamente utilizadas em diversos projetos da escola.

A biblioteca implementa funções essenciais da linguagem C, incluindo manipulação de strings, memória e caracteres.  

---

## 📌 Sobre o Projeto

A **Parte 1** e a **Parte 2** incluem funções obrigatórias definidas pela 42, como:

- Funções de manipulação de memória (`memset`, `memcpy`, `memmove`, etc.)
- Funções de manipulação de strings (`strlen`, `strchr`, `strlcpy`, etc.)
- Funções de conversão (`atoi`)
- Funções de alocação (`calloc`)
- Funções para criação e manipulação de strings mais avançadas (`split`, `substr`, `itoa`, etc.)

O projeto foi importante para aprofundar conhecimentos sobre:

- Ponteiros  
- Gerenciamento de memória  
- Manipulação de strings  
- Estruturação de código em C  
- Entendimento da base da biblioteca padrão

---

## 🛠️ Compilação

Para compilar a biblioteca, basta executar o comando `make`, que irá compilar todos os arquivos `.c` e gerar a biblioteca estática `libft.a` na raiz do projeto. Se você quiser recompilar apenas os arquivos alterados, o próprio `make` fará isso automaticamente.

Para remover apenas os arquivos objeto gerados durante a compilação, utilize: `make clean`

Se desejar remover tanto os arquivos objeto quanto a própria biblioteca `libft.a`, execute: `make fclean`

Caso seja necessário limpar tudo e recompilar novamente do zero, o comando abaixo faz o processo completo: ele executa `fclean` e logo em seguida recompila todo o projeto, garantindo que não reste nenhum arquivo antigo: `make re`

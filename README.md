# Calculadora Simples em C com Histórico

Projeto feito para a disciplina de Introdução à Programação (MP03), reunindo uma calculadora em C que salva o histórico das contas num arquivo de texto e uma interface visual simples em HTML/JS.

## Autor
* **Davi Félix Rodrigues da Silva**

## O que o projeto faz
* Faz as quatro operações básicas (**soma**, **subtração**, **multiplicação** e **divisão**) usando `double` para lidar com números decimais.
* Avisa e bloqueia quando tentam dividir por zero.
* Salva cada operação feita no arquivo `historico.txt` e mostra o que já ficou guardado.
* Tem uma versão visual simples estilo calculadorinha de bolso (`index.html`) para testar as contas na tela e baixar o histórico.

## Como o código em C funciona (bem resumido)
* Cada operação (`+`, `-`, `*`, `/`) fica separada na sua própria função (`soma_de_numeros`, `subtracao_de_numeros`, `mult_de_numeros` e `div_de_numeros`).
* No `main`, o programa lê os dois números e a operação escolhida (`1` a `4`), calcula o resultado e confere se o segundo número é `0` na divisão.
* A função `salvar_historico` abre o `historico.txt` no modo de adicionar (`"a"`) com `fopen`, escreve a conta com `fprintf` e fecha o arquivo com `fclose`.
* A função `mostrar_historico` abre o `historico.txt` para leitura (`"r"`) e exibe as linhas salvas com `fgets` (e avisa caso o arquivo ainda não exista).

## Como compilar e rodar
No terminal, dentro da pasta do projeto, compile o código em C com o `gcc`:

```bash
gcc calculadora.c -o calculadora -lm
```

Depois, execute o programa:

```bash
./calculadora
```
*(No Windows, pode rodar `calculadora.exe` após compilar).*

## Links do projeto
* **Repositório no GitHub:** https://github.com/felixsalmon/Projeto-3-de-Introdu-o-a-Programa-o---2026-2---Turma-Gustavo
* **Site (GitHub Pages):** https://felixsalmon.github.io/Projeto-3-de-Introdu-o-a-Programa-o---2026-2---Turma-Gustavo/
* **Vídeo de demonstração:** `[colocar aqui o link do vídeo]`

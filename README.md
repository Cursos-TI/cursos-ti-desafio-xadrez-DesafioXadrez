## ♟️ Desafio: Movimentando as Peças do Xadrez — Nível Novato

### 🎯 Objetivo
Este projeto tem como objetivo **simular a movimentação de três peças de xadrez** (Torre, Bispo e Rainha) utilizando diferentes **estruturas de repetição em C** (`for`, `while` e `do-while`).

---

### 🧩 Peças e Movimentos

#### ♖ Torre
- Move-se em linha reta horizontalmente ou verticalmente.  
- **Simulação:** 5 casas para a **direita**.  
- **Estrutura usada:** `for`

#### ♗ Bispo
- Move-se em **diagonal**.  
- **Simulação:** 5 casas na diagonal **para cima e à direita**.  
- **Estrutura usada:** `while`

#### ♕ Rainha
- Move-se em **todas as direções**.  
- **Simulação:** 8 casas para a **esquerda**.  
- **Estrutura usada:** `do-while`

---

### 🖥️ Código-fonte
Arquivo principal: `xadrez.c`

```bash
# Compilação
gcc xadrez.c -o xadrez

# Execução
./xadrez
```

---

### 📤 Saída esperada
Ao executar o programa, o console exibirá algo assim:

```
Movimento da Torre (5 casas para a direita):
Direita
Direita
Direita
Direita
Direita

Movimento do Bispo (5 casas diagonal Cima + Direita):
Cima, Direita
Cima, Direita
Cima, Direita
Cima, Direita
Cima, Direita

Movimento da Rainha (8 casas para a esquerda):
Esquerda
Esquerda
Esquerda
Esquerda
Esquerda
Esquerda
Esquerda
Esquerda
```

---

### 📘 Estruturas utilizadas
- `for` → Torre  
- `while` → Bispo  
- `do-while` → Rainha  

---

### 🧠 Conceitos trabalhados
- Estruturas de repetição em C  
- Lógica de movimentação no tabuleiro  
- Impressão de saídas com `printf`  
- Organização e documentação de código  

---

### 📂 Estrutura do repositório
```
├── README.md
└── xadrez.c
```

---

### 🏁 Desenvolvido para o desafio “Movimentando as Peças do Xadrez”
Curso: **Cursos de Tecnologia da Informação**  
Atividade: **Desafio - Estruturas de Repetição (Nível Novato)**  
Autor: *Nicolle Isabelle*  
Ano: 2025

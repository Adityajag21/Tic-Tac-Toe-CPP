# 🎮 Tic-Tac-Toe-CPP

A console-based **Tic-Tac-Toe** game developed in **C++** where a player competes against the computer. The game features an intelligent computer opponent, input validation, win/draw detection, and the option to play multiple rounds.

---

## 📌 Overview

This project is a command-line implementation of the classic **Tic-Tac-Toe** game using C++. It demonstrates core programming concepts such as arrays, functions, conditional statements, loops, and game logic while providing an engaging Human vs Computer gameplay experience.

The computer automatically selects its moves based on the implemented game strategy, making the game interactive and challenging.

---

## ✨ Features

* 🎮 Human vs Computer gameplay
* 🤖 Intelligent computer move selection
* ✅ Win detection
* 🤝 Draw detection
* 🚫 Invalid move prevention
* 🔄 Play Again option
* 📋 Displays available positions before every move
* 🖥️ Simple and interactive console interface

---

## 🛠️ Technologies Used

* C++
* Standard Template Library (STL)
* Console Application

---

## 📂 Project Structure

```text
Tic-Tac-Toe-CPP/
│
├── main.cpp
├── README.md
└── .gitignore
```

> *(If your project contains multiple `.cpp` or `.h` files, update this section accordingly.)*

---

## ▶️ How to Run

### Clone the Repository

```bash
git clone https://github.com/Adityajag21/Tic-Tac-Toe-CPP.git
```

### Navigate to the Project Folder

```bash
cd Tic-Tac-Toe-CPP
```

### Compile the Program

Using **g++**

```bash
g++ main.cpp -o tictactoe
```

### Run the Program

#### Windows

```bash
tictactoe.exe
```

#### Linux / macOS

```bash
./tictactoe
```

---

## 🎲 Gameplay

* The board consists of **9 cells** numbered from **1 to 9**.
* The player chooses an available position by entering its number.
* The computer automatically makes its move.
* The game continues until:

  * A player gets **three symbols in a row**
  * OR all cells are filled, resulting in a **draw**.

Example:

```text
 1 | 2 | 3
-----------
 4 | 5 | 6
-----------
 7 | 8 | 9
```

---

## 📸 Sample Output

```text
HUMAN has put X in cell 1

 X | * | *
-----------
 * | * | *
-----------
 * | * | *

COMPUTER has put O in cell 5

 X | * | *
-----------
 * | O | *
-----------
 * | * | *

Available positions: 2 3 4 6 7 8 9
```

---

## 💡 Concepts Demonstrated

* Arrays
* Functions
* Loops
* Conditional Statements
* Game Logic
* Input Validation
* Modular Programming

---

## 🚀 Future Improvements

* 🧠 Minimax Algorithm for unbeatable AI
* 👥 Two-player mode
* 🎨 Graphical User Interface (GUI)
* 🔊 Sound effects
* 📊 Scoreboard
* 💾 Save game history
* ⏱️ Timer-based gameplay

---

## 👨‍💻 Author

**Aditya Jagtap**

GitHub: https://github.com/Adityajag21

---

## ⭐ Support

If you found this project useful or interesting, consider giving it a **⭐ Star** on GitHub!

# 🖥️ Minishell

> **Implementation of a Unix shell interpreter developed in C**, featuring process management, pipes, input/output redirection, job control, and POSIX signal handling.

This project reproduces the basic behavior of a Unix shell, focusing on fundamental concepts of **Operating Systems**, **process programming**, and **POSIX system calls**. The goal was to develop a modular, robust implementation that closely resembles the behavior of a real Unix shell.

---

## ✨ Features

### ⚙️ Command Execution

- Execute commands with any number of arguments.
- Support for **foreground** and **background** processes.
- Execute command pipelines using **pipes (`|`)**.

### 📂 Redirections

Support for the most commonly used Unix redirections:

- Input (`<`)
- Output (`>`)
- Standard error (`>&`)

Redirections are applied while preserving the expected behavior within pipelines.

### 🔄 Job Control

Complete background process management:

- Background execution using `&`
- Display of background process PIDs
- Listing active jobs
- Resuming stopped processes

### 🛡️ Signal Handling

Implements the expected shell behavior for POSIX signals:

- `SIGINT (Ctrl + C)`
- `SIGTSTP (Ctrl + Z)`

The minishell remains operational while correctly managing running processes.

### 💻 Built-in Commands

Implementation of the following built-in commands:

| Command | Description |
|---------|-------------|
| `cd` | Change the current directory (relative paths, absolute paths, and HOME). |
| `exit` | Exit the shell interpreter. |
| `umask` | View or modify the file creation mask. |
| `jobs` | Display background or suspended processes. |
| `bg` | Resume a stopped process in the background. |

---

# 🏗️ Architecture

The project is built on top of POSIX system calls, making use of mechanisms such as:

- `fork()`
- `execvp()`
- `waitpid()`
- `pipe()`
- `dup2()`
- `open()`
- `signal()`
- `kill()`

These system calls enable the implementation to replicate the essential behavior of a real Unix shell while maintaining a clear and modular design.

---

## 🎯 Implemented Features

| Feature | Status |
|--------------|:------:|
| Command execution | ✅ |
| Multiple arguments | ✅ |
| Command pipelines | ✅ |
| Input redirection | ✅ |
| Output redirection | ✅ |
| Error redirection | ✅ |
| Background processes | ✅ |
| Job control | ✅ |
| `bg` command | ✅ |
| `cd` command | ✅ |
| `exit` command | ✅ |
| `umask` command | ✅ |
| Signal handling (`SIGINT` / `SIGTSTP`) | ✅ |

---

## 🚀 Compilation

```bash
gcc -Wall -Wextra myshell.c libparser.a -o minishell -static
```

---

## ▶️ Running

```bash
./minishell
```

---

## 🧪 Usage Examples

Run a command:

```bash
ls -la
```

Pipeline:

```bash
cat file.txt | grep error | wc -l
```

Output redirection:

```bash
ls > output.txt
```

Input redirection:

```bash
sort < data.txt
```

Background process:

```bash
sleep 20 &
```

List active jobs:

```bash
jobs
```

Resume a job:

```bash
bg
```

---

## 🛠️ Technologies

- **Language:** C
- **Platform:** Linux / Unix
- **APIs:** POSIX
- **Compiler:** GCC
- **Paradigm:** Systems Programming

---

## 📚 Skills Demonstrated

This project demonstrates advanced knowledge of:

- Systems Programming
- Operating Systems
- Process Management
- Inter-Process Communication (IPC)
- Pipes and Redirections
- POSIX Signal Handling
- Job Control
- C Programming
- Unix System Calls
- Memory and System Resource Management

---

## 📄 License

Project developed for academic purposes as part of an **Operating Systems** course, focused on implementing a command-line interpreter compatible with the fundamental principles of a Unix shell.

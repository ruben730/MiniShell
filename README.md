# 🖥️ Minishell

> **Implementación de un intérprete de comandos (Unix Shell) desarrollado en C**, con soporte para gestión de procesos, tuberías, redirecciones de entrada/salida, control de trabajos (*job control*) y manejo de señales POSIX.

Este proyecto reproduce el comportamiento básico de una shell Unix, centrándose en conceptos fundamentales de **Sistemas Operativos**, **programación de procesos** y **llamadas al sistema POSIX**. El objetivo ha sido desarrollar una solución modular, robusta y cercana al funcionamiento de un shell real.

---

## ✨ Características

### ⚙️ Ejecución de comandos

- Ejecución de comandos con cualquier número de argumentos.
- Procesos en **foreground** y **background**.
- Ejecución de cadenas de comandos mediante **pipes (`|`)**.

### 📂 Redirecciones

Soporte para las redirecciones más utilizadas en sistemas Unix:

- Entrada (`<`)
- Salida (`>`)
- Error estándar (`>&`)

Las redirecciones se aplican respetando el comportamiento esperado en pipelines.

### 🔄 Job Control

Gestión completa de procesos en segundo plano:

- Ejecución mediante `&`
- Visualización del PID de los procesos en background
- Listado de trabajos activos
- Reanudación de procesos detenidos

### 🛡️ Gestión de señales

Implementación del comportamiento esperado de una shell frente a señales POSIX:

- `SIGINT (Ctrl + C)`
- `SIGTSTP (Ctrl + Z)`

El minishell permanece operativo mientras administra correctamente los procesos en ejecución.

### 💻 Comandos internos

Implementación de los siguientes *built-in commands*:

| Comando | Descripción |
|---------|-------------|
| `cd` | Cambio de directorio (rutas relativas, absolutas y HOME). |
| `exit` | Finaliza el intérprete de comandos. |
| `umask` | Consulta o modifica la máscara de permisos. |
| `jobs` | Muestra los procesos en background o suspendidos. |
| `bg` | Reanuda un proceso detenido en segundo plano. |

---

# 🏗️ Arquitectura

El proyecto está construido sobre llamadas al sistema POSIX, haciendo uso de mecanismos como:

- `fork()`
- `execvp()`
- `waitpid()`
- `pipe()`
- `dup2()`
- `open()`
- `signal()`
- `kill()`

Esto permite replicar el comportamiento esencial de un shell Unix real manteniendo una implementación clara y modular.

---

## 🎯 Funcionalidades implementadas

| Funcionalidad | Estado |
|--------------|:------:|
| Ejecución de comandos | ✅ |
| Argumentos múltiples | ✅ |
| Pipes entre comandos | ✅ |
| Redirecciones de entrada | ✅ |
| Redirecciones de salida | ✅ |
| Redirección de errores | ✅ |
| Procesos en background | ✅ |
| Gestión de jobs | ✅ |
| Comando `bg` | ✅ |
| Comando `cd` | ✅ |
| Comando `exit` | ✅ |
| Comando `umask` | ✅ |
| Manejo de señales (`SIGINT` / `SIGTSTP`) | ✅ |

---

## 🚀 Compilación

```bash
gcc -Wall -Wextra myshell.c libparser.a -o minishell -static
```

---

## ▶️ Ejecución

```bash
./minishell
```

---

## 🧪 Ejemplos de uso

Ejecutar un comando:

```bash
ls -la
```

Pipeline:

```bash
cat fichero.txt | grep error | wc -l
```

Redirección de salida:

```bash
ls > salida.txt
```

Redirección de entrada:

```bash
sort < datos.txt
```

Proceso en background:

```bash
sleep 20 &
```

Mostrar trabajos activos:

```bash
jobs
```

Reanudar un trabajo:

```bash
bg
```

---

## 🛠️ Tecnologías

- **Lenguaje:** C
- **Sistema:** Linux / Unix
- **APIs:** POSIX
- **Compilador:** GCC
- **Paradigma:** Programación de sistemas

---

## 📚 Competencias demostradas

Este proyecto pone en práctica conocimientos avanzados de:

- Programación de Sistemas
- Sistemas Operativos
- Gestión de procesos
- Comunicación entre procesos (IPC)
- Pipes y redirecciones
- Manejo de señales POSIX
- Job Control
- Programación en C
- Llamadas al sistema Unix
- Gestión de memoria y recursos del sistema

---

## 📄 Licencia

Proyecto desarrollado con fines académicos como práctica de **Sistemas Operativos**, orientado a la implementación de un intérprete de comandos compatible con los principios básicos de un shell Unix.

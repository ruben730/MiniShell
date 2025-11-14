// msh> ls -l | sort | wc > sal.txt   //ejemplo de uso de la shell
// ls -l corresponde a H0, sort a H1 y wc a H2. La salida se envía a stdout
// H0 envía por un pipe a H1, H1 envía por un pipe a H2. Para esto creo que hay que tener en cuenta los descriptores y redirecciones o algo así.
// La minishell es el padre. Los hijos son procesos independientes. El padre espera por sus hijos.
// Un proceso que ve una pipe pero no la usa se tiene que cerrar los descriptores.
// Tiene que aceptar redirecciones de entrada (solo tiene sentido en el primer mandato) y de salida (solo al final).
// Tiene que ir en concurrencia (no vale que primero se haga ls-l luego sort...)
// La salida de error se hace al final (el último mandato): ...wc -l > fout >& ferr
// Podemos hacer pruebas con sleep para cosas de background y foreground: sleep 500
// waitpid(pid, W_NOHANG); //espera no bloqueante para background
// SIGCHLD es una señal que envia el SO cuando un hijo ha terminado (lo podemos usar)

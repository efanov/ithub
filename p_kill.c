#include <signal.h>
#include <stdio.h>
#include <stdlib.h>

int main (int argc, char ** argv)
{
	pid_t pid;
	if (argc < 2) {
		fprintf (stderr, "Забыли аргумент!\n");
		return 1;
	}

	pid = atoi (argv[1]);

	if (kill (pid, SIGKILL) == -1) {
		fprintf (stderr, "Ошибка kill()\n");
		return 1;
	}

	return 0;
}

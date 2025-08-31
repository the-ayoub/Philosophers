#include "../include/philo.h"

int main (int ac, char** av)
{
	t_table table;
	pthread_t	monitor_th;

	if(ac >= 5 && ac <=6)
	{
		if (!parsing(ac , av))
			exit(EXIT_FAILURE);
	}
	else
	{
		printf("%s",WRONG_ARGS);
		exit(EXIT_FAILURE);
	}
	
	return(0);
}
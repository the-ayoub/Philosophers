#ifndef PHILO_H
# define PHILO_H

// LIBS
# include <stdio.h>
# include <unistd.h>
# include <stdlib.h>
# include <pthread.h>
# include <string.h>
# include <sys/time.h>
# include <limits.h>
# include <stdbool.h>

// ERRORS
# define WRONG_ARGS "Invalid args\n"
# define E_MALLOC "Error with malloc\n"
# define E_MTX "Error with mutex\n"
# define E_THREAD "Error with thread creation\n"

enum
{
	EAT,
	SLEEP,
	THINK,
	DIE,
	FORK,
};

typedef pthread_mutex_t	t_mtx;

typedef struct s_philo
{
	int				id;
	t_mtx			meal_flag;
	t_mtx			r_fork;
	t_mtx			*l_fork;
	bool			dead;
	long			last_meal;
	int				n_meal;
	pthread_t		thread;
	struct s_table	*table;
}	t_philo;

typedef struct s_table
{
	int		num_philo;
	int		full_philos;
	int		tt_die;
	int		tt_eat;
	int		tt_sleep;
	int		num_eat;
	t_mtx	table_mtx;
	t_mtx	print_mtx;
	bool	philo_dead;
	bool	all_meals;
	long	sim_start;
	t_philo	*philo;
}	t_table;
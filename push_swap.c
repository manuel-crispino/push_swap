#include  "lib.h"
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

void swap_a(IntArray *n, char *s)
{
	int tmp; if (n->size > 1)
	{
		tmp = n->data[0];
		n->data[0] = n->data[1];
		n->data[1] = tmp;
		ft_putstr(s);
	}
}

void swap_ss(IntArray *a, IntArray *b)
{
	swap_a(a, "sa");
	swap_a(b, "sb");
	ft_putstr("ss");
}

void swap_pa(IntArray *a,IntArray *b)
{
	size_t len_a;
	size_t len_b;
	size_t i;

	i = 0;
	if (!b->data)	
		return;
	if (b->size > 1)
	{ 	
		len_a =  (a->size + 1) * sizeof(int);
		a->data = ft_realloc(a->data,a->size, len_a);
		a->size = a->size + 1;
		printf("\n");
		print_n(*a);
		i = a->size;
		while(i > 0)
		{
			a->data[i] = a->data[i - 1];
			printf("a->data[%zu] = %d\n",i,a->data[i - 1]);
			i--;
		}
		a->data[0] = b->data[0]; 
		b->data[0] = 0;
		i = 0;
		while (i < b->size)
		{
			b->data[i] = b->data[i + 1];
			i++;
		}
		ft_putstr("a after assign b:");
		print_n(*a);
		ft_putstr("b after assign 0:");
		print_n(*b);
		printf(" b->size is = %zu\n", b->size);
		len_b = (b->size - 1 ) * sizeof(int);
		printf(" len_b is = %zu\n", len_b);
		b->data = ft_realloc(b->data,b->size, len_b);
		b->size = b->size - 1;
		ft_putstr("b after realloc:");
		print_n(*b);
		ft_putstr("pa");	
	}
}


void	ft_push_swap( IntArray *a)
{
	IntArray b; 
	size_t i; 
	size_t j; 

	printf("a.size = %zu\n",a->size);
	b.data = (int *)malloc(a->size * sizeof(int));
	if (!b.data)
		return;
	b.size = a->size;
	i = 0; 
	j = 1; 
	printf("a.size = %zu\n",a->size);
	while(i < a->size)
	{
		b.data[i] = 1 + j;
		j++;
		i++;
	}
	 ft_putstr("print b:");
	print_n(b);

	// debug
	swap_a(a, "sa");	
	swap_a(&b, "sb");	
	swap_ss(a,&b);

	ft_putstr("print pa:");
	swap_pa(a,&b);
	ft_putstr("print pa a:");
	print_n(*a);
	ft_putstr("print pa b:");
	print_n(b);
}

// test to copy in another file
int	main(int argc, char **argv)
{
	if (argc > 1)
	{
		int i;
		int j;

		i = 1;
		j = 0;
		IntArray a;
		a.data = (int *)malloc((argc - 1) * sizeof(int));
		a.size = argc - 1;
		if(!a.data)
			return(1);
		while(i < argc)
		{
			a.data[j] = atoi(argv[i]);
			printf("%d ", a.data[j]);
			i++;
			j++;
		}
		printf("\n");
		ft_push_swap(&a);	
		i = 0;
		printf("sorted array:\n");
		print_n(a);
		free(a.data);
	}
	return(0);
}

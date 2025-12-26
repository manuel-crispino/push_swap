#include  "lib.h"
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

void swap_a(IntArray *n, char *s)
{
	int tmp; 
	if (n->size > 1)
	{
		tmp = n->data[0];
		n->data[0] = n->data[1]; n->data[1] = tmp;
		ft_putstr(s);
	}
}

void swap_ss(IntArray *a, IntArray *b)
{
	swap_a(a, "sa");
	swap_a(b, "sb");
	ft_putstr("ss");
}

void swap_pa(IntArray *a,IntArray *b,char *s)
{
	size_t len_a;
	size_t len_b;
	size_t i;

	i = 0;
	if (!b->data)	
		return;
	if (b->size > 1)
	{ 	
		len_a =  (a->size + 1) * sizeof(int); a->data = ft_realloc(a->data,a->size, len_a);
		a->size = a->size + 1;
		i = a->size;
		while(i > 0)
		{
			a->data[i] = a->data[i - 1];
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
		len_b = (b->size - 1 ) * sizeof(int);
		b->data = ft_realloc(b->data,b->size, len_b);
		b->size = b->size - 1;
		ft_putstr(s);	
	}
}

void ra(IntArray *a, char *s)
{
	int tmp; 
	int i; 
	int j; 
	tmp = 0; 
	i = 0;
	j = a->size - 1;
	while (i < j)
	{
		
		tmp = a->data[i];
		a->data[i]= a->data[j];
		a->data[j] = tmp;
		printf("a->data[%d] %d == a->data[%d] %d tmp == %d\n",i,a->data[i],j,a->data[j],tmp);
		i++;
		j--;
	}
	ft_putstr(s);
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
	//creating b to delete before prod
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
	// sa
	swap_a(a, "sa");	
	// sb
	swap_a(&b, "sb");	
	// ss
	swap_ss(a,&b);
	// pa 
	swap_pa(a,&b,"pa");
	// pb 
	swap_pa(&b,a,"pb");
	// ra
	ra(a,"ra");
	// rb
	ra(&b,"rb");
	//debug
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

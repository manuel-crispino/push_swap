#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include  "lib.h"

void	print_n (IntArray n)
{
	size_t	i;

	i = 0;
	while( i < n.size )
	{
	//to cancel
		printf("%d ",n.data[i]);
		i++;
	}
	//to cancel
	printf("\n");
}

void	ft_putstr(char *s)
{
	int	i;

	i = 0;
	while(s[i])
	{
		write(1, &s[i], 1);
		i++;
	}
		write(1, "\n", 1);
}

size_t	ft_len(int *n) { size_t	i;

	i = 0;
	while(n[i])
		i++;
	return (i);
}

int	max_n(int *n, size_t len)
{
	int max;
	size_t i;
	
	i = 0;
	if (len > 0)	
	{
		max = n[0];
		while( i < len)
		{
			if (n[i] > max)
				max = n[i];
			i++;		
		}
		return (max);
	}
	return (0);
}

void	*ft_realloc(void *ptr,size_t old_size,size_t size)
{
	int *new_ptr;
	
	new_ptr = (void *)malloc(size);
	if(!new_ptr)
		return (ptr);
	new_ptr = ft_memset(new_ptr,0,size);
	if ((old_size * sizeof(int)) < size)
		new_ptr = ft_memcpy(new_ptr, ptr, old_size * sizeof(int));		
	else 
		new_ptr = ft_memcpy(new_ptr, ptr, size);		
	free(ptr);
	return (new_ptr);
}

void	*ft_memset( void *s, char c, size_t len)
{
	unsigned char	*str;
	size_t			i;

	i = 0;
	str = (unsigned char *)s;
	if (len > 0)
	{
		while (i < len)
		{
			str[i] = c;
			i++;
		}
	}
	return (s);
}

void	*ft_memcpy(void *dst, const void *src, size_t n)
{
	unsigned char	*dstcpy;
	unsigned char	*srccpy;
	size_t			i;

	i = 0;
	dstcpy = (unsigned char *) dst;
	srccpy = (unsigned char *) src;
	if (n > 0)
	{
		while (i < n)
		{
			dstcpy[i] = srccpy[i];
			i++;
		}
	} return (dst);
}

int	min_n(int *n, size_t len)
{
	int min;
	size_t i;	
	
	i = 0;
	if (len > 0)	
	{
		min = n[0];
		while( i < len)
		{
			if (n[i] < min)
				min = n[i];
			i++;		
		}
		return (min);
	}
	return (0);
}

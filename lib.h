#ifndef LIB_H
# define LIB_H  

# include <stddef.h>

typedef struct sIntArray {
    int *data;
    size_t size;
} IntArray;

void    ft_putstr(char *s);
size_t  ft_len(int *n);
int max_n(int *n, size_t len);
int min_n(int *n, size_t len);
void    *ft_realloc(void *ptr,size_t old_size, size_t size);
void	*ft_memcpy(void *dst, const void *src, size_t n);
void	*ft_memset( void *s, char c, size_t len);
void print_n (IntArray n);

#endif

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kayque <kayque@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 04:32:00 by kayque            #+#    #+#             */
/*   Updated: 2025/11/11 04:32:00 by kayque           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H

# include <stddef.h>
# include <stdlib.h>
# include <unistd.h>
# include <stdint.h>

/* ========================= CONVERSÃO ========================= */
int		ft_atoi(const char *str);

/* ========================== MEMÓRIA =========================== */
void	ft_bzero(char *dest, size_t count);
void	*ft_calloc(size_t count, size_t size);
void	*ft_memchr(const void *str, int c, size_t size);
int		ft_memcmp(const void *str1, const void *str2, size_t n);
void	*ft_memcpy(void *dest, const char *src, size_t count);
void	*ft_memmove(void *dest, const void *src, size_t count);
void	*ft_memset(char *dest, int c, size_t count);

/* ========================= CARACTERES ========================= */
int		ft_isalnum(char str);
int		ft_isalpha(char str);
int		ft_isascii(int str);
int		ft_isdigit(int number);
int		ft_isprint(char str);
int		ft_tolower(int str);
int		ft_toupper(int str);

/* =========================== STRINGS ========================== */
char	*ft_strchr(const char *str, int c);
char	*ft_strdup(const char *str);
size_t	ft_strlcat(char *dest, const char *src, size_t size);
size_t	ft_strlcpy(char *dest, const char *src, size_t size);
size_t	ft_strlen(const char *s);
int		ft_strncmp(const char *str1, const char *str2, size_t n);
char	*ft_strnstr(const char *str, const char *to_find, size_t len);
char	*ft_strrchr(const char *str, int c);


void	ft_putchar_fd(char c, int fd);
void	ft_putnbr_fd(int n, int fd);
void	ft_putstr_fd(char *s, int fd);
void	ft_putendl_fd(char *s, int fd);

char 	*ft_strmapi(char const *s, char (*f)(unsigned int, char));
void	ft_striteri(char *s, void (*f)(unsigned int, char*));
char	*ft_substr(char const *s, unsigned int start, size_t len);
char 	*ft_strjoin(char const *s1, char const *s2);
char 	*ft_itoa(int n);
char 	*ft_strtrim(char const *s1, char const *set);
char	**ft_split(char const *s, char c);
#endif

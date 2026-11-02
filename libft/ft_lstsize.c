/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: efresnil <efresnil@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 16:00:12 by efresnil          #+#    #+#             */
/*   Updated: 2026/05/04 16:00:13 by efresnil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int	count;

	count = 0;
	while (lst != NULL)
	{
		lst = lst->next;
		count++;
	}
	return (count);
}
/*
#include <stdio.h>

t_list	*ft_lstnew(void *content);

void	ft_lstadd_back(t_list **lst, t_list *new);

int	main(void)
{
	t_list	*lista;
	t_list	*nodo1;
	t_list	*nodo2;
	t_list	*nodo3;
	t_list	*tmp;

	int		size;
	lista = NULL;
	nodo1 = ft_lstnew("1");
	nodo2 = ft_lstnew("2");
	nodo3 = ft_lstnew("3");
	lista = nodo1;
	ft_lstadd_back(&lista, nodo2);
	ft_lstadd_back(&lista, nodo3);
	size = ft_lstsize(lista);
	tmp = lista;
	while (tmp != NULL)
	{
		printf("%s\n", (char *)tmp->content);
		tmp = tmp->next;
	}
	printf("size = %d\n", size);
	return (0);
}*/
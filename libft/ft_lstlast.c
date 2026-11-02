/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: efresnil <efresnil@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 17:01:19 by efresnil          #+#    #+#             */
/*   Updated: 2026/05/04 17:01:20 by efresnil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next != NULL)
		lst = lst->next;
	return (lst);
}
/*
#include <stdio.h>

void	ft_lstadd_back(t_list **lst, t_list *new);

t_list	*ft_lstnew(void *content);

int	main(void)
{
	t_list	*lista;
	t_list	*nodo1;
	t_list	*nodo2;
	t_list	*nodo3;
	t_list	*last;
	t_list	*tmp;

	lista = NULL;
	nodo1 = ft_lstnew("1");
	nodo2 = ft_lstnew("2");
	nodo3 = ft_lstnew("3");
	lista = nodo1;
	ft_lstadd_back(&lista, nodo2);
	ft_lstadd_back(&lista, nodo3);
	last = ft_lstlast(lista);
	tmp = lista;
	while (tmp != NULL)
	{
		printf("%s\n", (char *)tmp->content);
		tmp = tmp->next;
	}
	printf("last = %s\n", (char *)last->content);
	return (0);
}
*/
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: efresnil <efresnil@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 17:14:19 by efresnil          #+#    #+#             */
/*   Updated: 2026/05/18 16:44:18 by efresnil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst);

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last;

	if (!lst || !new)
		return ;
	if (*lst == NULL)
	{
		*lst = new;
		return ;
	}
	last = ft_lstlast(*lst);
	last->next = new;
}
/*
#include <stdio.h>

t_list  *ft_lstnew(void *content);

int	main(void)
{
	t_list	*lista;
	t_list	*nuevo;
	t_list	*nodo1;
	t_list	*tmp;

	lista = NULL;
	nuevo = ft_lstnew("nuevo");
	nodo1 = ft_lstnew("1");
	lista = nodo1;
	ft_lstadd_back(&lista, nuevo);
	tmp = lista;
	while (tmp != NULL)
	{
		printf("%s\n",(char *)tmp->content);
		tmp = tmp->next;
	}
	return (0);
}*/

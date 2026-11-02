/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: efresnil <efresnil@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 17:55:41 by efresnil          #+#    #+#             */
/*   Updated: 2026/05/04 17:55:42 by efresnil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void*));

void	ft_lstclear(t_list **lst, void (*del)(void*))
{
	t_list	*temp;

	if (!lst || !del)
		return ;
	while (*lst != NULL)
	{
		temp = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = temp;
	}
	*lst = NULL;
}
/*
#include <stdio.h>

void	ft_lstadd_back(t_list **lst, t_list *new);

t_list	*ft_lstnew(void *content);

void del(void *content)
{
	free(content);
}

int	main(void)
{
	t_list	*lista;
	t_list	*nodo1;
	t_list	*nodo2;
	t_list	*nodo3;

	nodo1 = ft_lstnew(ft_strdup("1"));
	nodo2 = ft_lstnew(ft_strdup("2"));
	nodo3 = ft_lstnew(ft_strdup("3"));
	lista = nodo1;
	ft_lstadd_back(&lista, nodo2);
	ft_lstadd_back(&lista, nodo3);
	ft_lstclear(&lista, del);
	if (lista == NULL)
		printf("lista vacia\n");
	else
		printf("ERROR");

	return (0);
}
*/
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: efresnil <efresnil@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 17:33:57 by efresnil          #+#    #+#             */
/*   Updated: 2026/05/04 17:33:57 by efresnil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void*))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free(lst);
}

/*
#include <stdio.h>

char	*ft_strdup(const char *src);

t_list	*ft_lstnew(void *content);

void	ft_lstadd_back(t_list **lst, t_list *new);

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
	t_list	*tmp;

	lista = NULL;
	nodo1 = ft_lstnew(ft_strdup("1"));
	nodo2 = ft_lstnew(ft_strdup("2"));
	nodo3 = ft_lstnew(ft_strdup("3"));
	lista = nodo1;
	ft_lstadd_back(&lista, nodo2);
	ft_lstadd_back(&lista, nodo3);
	ft_lstdelone(nodo3, del);
	tmp = lista;
	while (tmp != NULL)
	{
		printf("%s\n", (char *)tmp->content);
		tmp = tmp->next;
	}
	return (0);
}*/
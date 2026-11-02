/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: efresnil <efresnil@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/01 18:46:51 by efresnil          #+#    #+#             */
/*   Updated: 2026/05/01 18:46:53 by efresnil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}
/*
#include <stdlib.h>
#include <stdio.h>

t_list	*ft_lstnew(void *content);

int	main(void)
{
	t_list	*lista;
	t_list	*nuevo1;
	t_list	*nuevo2;
	t_list	*tmp;

	lista = NULL;
	nuevo1 = ft_lstnew("hola");
	nuevo2 = ft_lstnew("mundo");
	lista = nuevo2;
	ft_lstadd_front(&lista, nuevo1);
	tmp = lista;
	while (tmp != NULL)
	{
		printf("%s\n", (char *)tmp->content);
		tmp = tmp->next;
	}
	return (0);
}*/

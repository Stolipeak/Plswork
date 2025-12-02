#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (lst == NULL)
		return (NULL);
	while (lst->next)
		lst = lst->next;
	return (lst);
}

/*int	main(void)
{
	t_list *head = NULL;

	t_list *n1 = ft_lstnew("A");
	t_list *n2 = ft_lstnew("B");
	t_list *n3 = ft_lstnew("C");

	ft_lstadd_front(&head, n1);
	ft_lstadd_front(&head, n2);
	ft_lstadd_front(&head, n3);

	printf("Dernier elem : %s\n", ft_lstlast(head)->content);
}*/
#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int	count;

	count = 0;
	while (lst)
	{
		count++;
		lst = lst->next;
	}
	return (count);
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

	printf("Taille : %d\n", ft_lstsize(head));
}*/
#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	new->next = *lst;
	*lst = new;
}

/*int	main(void)
{
	t_list	*head;
	t_list	*n1;
	t_list	*n2;

	head = NULL;
	n1 = ft_lstnew("World");
	n2 = ft_lstnew("Hello");
	ft_lstadd_front(&head, n1);
	ft_lstadd_front(&head, n2);
	printf("%s\n", (char *)head->content);
	printf("%s\n", (char *)head->next->content);
}*/

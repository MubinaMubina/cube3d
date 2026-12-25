#include "../../includes/cub3d.h"

/* Free a NULL-terminated array of strings and the array itself. */
void	free_split(char **arr)
{
	int	i;

	if (!arr)
		return ;
	i = 0;
	while (arr[i])
		free(arr[i++]);
	free(arr);
}

/* Advance *i past any spaces or tabs in s. */
void	skip_spaces(const char *s, int *i)
{
	while (s[*i] == ' ' || s[*i] == '\t')
		(*i)++;
}

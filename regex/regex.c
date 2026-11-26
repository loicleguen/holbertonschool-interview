#include "regex.h"

/**
 * regex_match - Vérifie si une chaîne correspond à un motif régulier
 * @str: Chaîne de caractères à analyser
 * @pattern: Expression régulière (supporte '.' et '*')
 *
 * Return: 1 si le motif correspond à la chaîne, 0 sinon
 */
int regex_match(char const *str, char const *pattern)
{
	int premier_match = 0;

	if (!str || !pattern)
		return (0);

	if (*pattern == '\0')
		return (*str == '\0');

	if (*str != '\0' && (*pattern == *str || *pattern == '.'))
		premier_match = 1;

	if (*(pattern + 1) == '*')
	{
		return (regex_match(str, pattern + 2) ||
			(premier_match && regex_match(str + 1, pattern)));
	}

	return (premier_match && regex_match(str + 1, pattern + 1));
}

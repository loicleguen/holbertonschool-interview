#include "holberton.h"

/**
 * wildcmp - Compare deux chaînes de caractères en gérant le joker '*'
 * @s1: Première chaîne de caractères
 * @s2: Seconde chaîne de caractères (peut contenir '*')
 *
 * Return: 1 si les chaînes peuvent être considérées
 * comme identiques, 0 sinon
 */
int wildcmp(char *s1, char *s2)
{
	if (*s1 == '\0' && *s2 == '\0')
		return (1);

	if (*s2 == '*')
	{
		if (*s1 != '\0' && wildcmp(s1 + 1, s2))
			return (1);
		return (wildcmp(s1, s2 + 1));
	}

	if (*s1 == *s2)
		return (wildcmp(s1 + 1, s2 + 1));

	return (0);
}

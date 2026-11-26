#include "binary_trees.h"

/**
 * verifier_avl - Vérifie récursivement si un sous-arbre est un AVL valide
 * @arbre: Pointeur vers le nœud courant
 * @min: Valeur minimale autorisée (borne stricte)
 * @max: Valeur maximale autorisée (borne stricte)
 * @hauteur: Pointeur permettant de remonter la hauteur du sous-arbre
 *
 * Return: 1 si le sous-arbre est un AVL valide, 0 sinon
 */
int verifier_avl(const binary_tree_t *arbre, int min, int max, int *hauteur)
{
	int hauteur_gauche = 0, hauteur_droite = 0;

	if (arbre == NULL)
	{
		*hauteur = 0;
		return (1);
	}

	if (arbre->n <= min || arbre->n >= max)
		return (0);

	if (!verifier_avl(arbre->left, min, arbre->n, &hauteur_gauche))
		return (0);

	if (!verifier_avl(arbre->right, arbre->n, max, &hauteur_droite))
		return (0);

	if (hauteur_gauche - hauteur_droite > 1 ||
	    hauteur_droite - hauteur_gauche > 1)
		return (0);

	*hauteur = (hauteur_gauche > hauteur_droite ?
		    hauteur_gauche : hauteur_droite) + 1;

	return (1);
}

/**
 * binary_tree_is_avl - Vérifie si un arbre binaire est un arbre AVL valide
 * @tree: Pointeur vers le nœud racine de l'arbre à vérifier
 *
 * Return: 1 si tree est un arbre AVL valide, 0 sinon (ou si tree est NULL)
 */
int binary_tree_is_avl(const binary_tree_t *tree)
{
	int hauteur = 0;

	if (tree == NULL)
		return (0);

	return (verifier_avl(tree, INT_MIN, INT_MAX, &hauteur));
}

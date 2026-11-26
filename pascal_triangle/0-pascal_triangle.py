#!/usr/bin/python3
"""
Module contenant la fonction pascal_triangle.
"""


def pascal_triangle(n):
    """
    Génère le triangle de Pascal de taille n.

    Args:
        n (int): Nombre de lignes du triangle.

    Returns:
        list of list of int: Représentation du triangle de Pascal,
                             ou une liste vide si n <= 0.
    """
    if n <= 0:
        return []

    triangle = [[1]]

    for i in range(1, n):
        ligne_precedente = triangle[i - 1]
        nouvelle_ligne = [1]

        for j in range(1, i):
            nouvelle_ligne.append(
                ligne_precedente[j - 1] + ligne_precedente[j]
            )

        nouvelle_ligne.append(1)
        triangle.append(nouvelle_ligne)

    return triangle

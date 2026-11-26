#!/usr/bin/python3
"""
Module contenant la fonction island_perimeter.
"""


def island_perimeter(grid):
    """
    Calcule et retourne le périmètre de l'île décrite dans la grille.

    Args:
        grid (list of list of int): Grille rectangulaire où 0 représente
                                    l'eau et 1 représente la terre.

    Returns:
        int: Le périmètre total de l'île.
    """
    if not grid or not grid[0]:
        return 0

    perimetre = 0
    lignes = len(grid)
    colonnes = len(grid[0])

    for i in range(lignes):
        for j in range(colonnes):
            if grid[i][j] == 1:
                perimetre += 4

                # Vérifie la case juste au-dessus
                if i > 0 and grid[i - 1][j] == 1:
                    perimetre -= 2

                # Vérifie la case juste à gauche
                if j > 0 and grid[i][j - 1] == 1:
                    perimetre -= 2

    return perimetre

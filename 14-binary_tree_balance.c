#include "binary_trees.h"

/**
 * binary_tree_height_14 - Measure the height of a binary tree
 * @tree: Pointer to the root node
 *
 * Return: Height of the tree, or 0 if tree is NULL
 */
size_t binary_tree_height_14(const binary_tree_t *tree)
{
	int count_left = 0;
	int count_right = 0;

	if (tree == NULL)
		return (0);

	if (tree->left == 0 && tree->right == 0)
		return (0);

	count_left = binary_tree_height_14(tree->left);
	count_right = binary_tree_height_14(tree->right);
	count_left += 1;
	count_right += 1;

	if (count_left < count_right)
		return (count_right);
	if (count_left > count_right)
		return (count_left);

	/*pas nécessaire → if (count_left == count_right) */
	return (count_left); /*possible vu que les 2 sont égaux*/
}

/**
 * binary_tree_balance - Measure the balance factor of a binary tree
 * @tree: Pointer to the root node
 *
 * Return: Balance factor, or 0 if tree is NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	int hauteur_gauche = 0, hauteur_droite = 0;

	if (tree == NULL)
		return (0);

	/* +1 pour le noeud racine */
	hauteur_gauche = binary_tree_height_14(tree->left) + 1;
	hauteur_droite = binary_tree_height_14(tree->right) + 1;

	if (tree->left == NULL)
		hauteur_gauche = 0;

	if (tree->right == NULL)
		hauteur_droite = 0;

	return (hauteur_gauche - hauteur_droite);
}

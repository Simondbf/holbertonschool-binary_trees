#include "binary_trees.h"

/**
 * binary_tree_size - Measure the size of a binary tree
 * @tree: Pointer to the root node
 *
 * Return: Size of the tree, or 0 if tree is NULL
 */
size_t binary_tree_size(const binary_tree_t *tree)
{
	int count_left = 0;
	int count_right = 0;

	if (tree == NULL)
		return (0);

	if (tree->left == 0 && tree->right == 0)
		return (1);

	count_left = binary_tree_size(tree->left);
	count_right = binary_tree_size(tree->right);

	return (count_left + count_right + 1); /*+1 pour le noeud de la racine*/
}

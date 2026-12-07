#include "binary_trees.h"

/**
 * binary_tree_nodes - Count nodes with at least one child
 * @tree: Pointer to the root node
 *
 * Return: Number of nodes with at least one child
 */
size_t binary_tree_nodes(const binary_tree_t *tree)
{
	int count_left = 0;
	int count_right = 0;

	if (tree == NULL)
		return (0);

	if (tree->left == 0 && tree->right == 0)
		return (0);

	count_left = binary_tree_nodes(tree->left);
	count_right = binary_tree_nodes(tree->right);

	return (count_left + count_right + 1); /*compter le noeud de la racine*/
}

#include "binary_trees.h"

/**
 * binary_tree_uncle - Find the uncle of a node
 * @node: Pointer to the node to find the uncle of
 *
 * Return: Pointer to the uncle node, or NULL if none
 */
binary_tree_t *binary_tree_uncle(binary_tree_t *node)
{
	if (node == NULL || node->parent == NULL || node->parent->parent == NULL)
		return (NULL);

	/* Si le parent est à gauche du grand-parent, l'oncle est à droite */
	if (node->parent->parent->left == node->parent)
		return (node->parent->parent->right);

	/* Sinon, l'oncle est à gauche du grand-parent */
	return (node->parent->parent->left);
}

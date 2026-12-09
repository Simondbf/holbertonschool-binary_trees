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

	if ((node->parent->parent->left != NULL
		&& node->parent->parent->left->left == node)
		|| (node->parent->parent->left != NULL
			&& node->parent->parent->left->right == node))
	{
		if (node->parent->parent->right != NULL)
			return (node->parent->parent->right);
	}

	if ((node->parent->parent->right != NULL
		&& node->parent->parent->right->right == node)
		|| (node->parent->parent->right != NULL
			&& node->parent->parent->right->left == node))
	{
		if (node->parent->parent->left != NULL)
			return (node->parent->parent->left);
	}
	return (NULL);
}


#include "binary_trees.h"

/**
 * binary_tree_insert_right - Insert a node as the left child
 * @parent: Pointer to the parent node
 * @value: Value to store in the new node
 *
 * Return: Pointer to the new node, or NULL on failure
 */
binary_tree_t *binary_tree_insert_right(binary_tree_t *parent, int value)
{
	binary_tree_t *node;

	node  = malloc(sizeof(binary_tree_t));
	if (node == NULL || parent == NULL)
	{
		free(node);
		return (NULL);
	}

	node->n = value;
	node->parent = parent;

	node->right = node->parent->right;

	if (node->parent->right != NULL)
		node->right->parent = node;

	parent->right = node;
	node->left = NULL;

	return (node);
}

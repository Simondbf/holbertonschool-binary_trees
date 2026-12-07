#include "binary_trees.h"

/**
 * binary_tree_insert_left - Insert a node as the left child
 * @parent: Pointer to the parent node
 * @value: Value to store in the new node
 *
 * Return: Pointer to the new node, or NULL on failure
 */
binary_tree_t *binary_tree_insert_left(binary_tree_t *parent, int value)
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

	node->left = node->parent->left;

	if (node->parent->left != NULL)
		node->left->parent = node;

	parent->left = node;
	node->right = NULL;

	return (node);
}

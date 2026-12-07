#include "binary_trees.h"

/**
 * binary_tree_depth - Measure the depth of a node
 * @tree: Pointer to the node to measure
 *
 * Return: Depth of the node, or 0 if tree is NULL
 */
size_t binary_tree_depth(const binary_tree_t *tree)
{
	int count = 0;

	if (tree == NULL)
		return (0);

	if (tree->parent != NULL)
	{
		count = binary_tree_depth(tree->parent);
		count += 1;
	}

	return (count);
}

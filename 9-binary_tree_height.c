#include "binary_trees.h"

/**
 * binary_tree_height - Measure the height of a binary tree
 * @tree: Pointer to the root node
 *
 * Return: Height of the tree, or 0 if tree is NULL
 */
size_t binary_tree_height(const binary_tree_t *tree)
{
	int count_left = 0;
	int count_right = 0;

	if (tree == NULL)
		return (0);

	if (tree->left == 0 && tree->right == 0)
		return (0);

	count_left = binary_tree_height(tree->left);
	count_right = binary_tree_height(tree->right);
	count_left += 1;
	count_right += 1;

	if (count_left < count_right)
		return (count_right);
	if (count_left > count_right)
		return (count_left);

	/*pas nécessaire → if (count_left == count_right) */
	return (count_left); /*possible vu que les 2 sont égaux*/
}

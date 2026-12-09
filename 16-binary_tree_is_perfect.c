#include "binary_trees.h"

/**
 * binary_tree_height_16 - Measure the height of a binary tree
 * @tree: Pointer to the root node
 *
 * Return: Height of the tree, or 0 if tree is NULL
 */
size_t binary_tree_height_16(const binary_tree_t *tree)
{
	int count_left = 0;
	int count_right = 0;

	if (tree == NULL)
		return (0);

	if (tree->left == 0 && tree->right == 0)
		return (0);

	count_left = binary_tree_height_16(tree->left) + 1;
	count_right = binary_tree_height_16(tree->right) + 1;

	if (count_left <= count_right)
		return (count_right);
	return (count_left);
}

/**
 * binary_tree_is_perfect - Check if a binary tree is perfect
 * @tree: Pointer to the root node of the tree
 *
 * Return: 1 if the tree is perfect, otherwise 0
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	int left, right;

	if (tree == NULL)
		return (0);

	/*si pas d'enfant = feuille*/
	if (tree->left == NULL && tree->right == NULL)
		return (1);
	/*pas besoin de savoir si un seul enfant car return 0 à la fin*/
	if (tree->left != NULL || tree->right != NULL)
	{
		left = binary_tree_is_perfect(tree->left);
		right = binary_tree_is_perfect(tree->right);
		if (binary_tree_height_16(tree->left) == binary_tree_height_16(tree->right))
			return (left && right);
	}
	return (0);
}

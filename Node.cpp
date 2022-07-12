#include "Node.h"
#include <algorithm>

Node::Node(int value):val(value)
{

}

void Node::insert(int value)
{
	if (val > value) {
		if (left == nullptr) {
			left = new Node(value);
		}
		else {
			left->insert(value);
		}
	}
	else if (val < value) {
		if (right == nullptr) {
			right = new Node(value);
		}
		else {
			right->insert(value);
		}
	}
}

bool Node::find(int value)
{
	if (val == value) {
		return true;
	}
	else if ((val > value) && (left != nullptr)) {
		return left->find(value);
	}
	else if ((val < value) && (right != nullptr)) {
		return right->find(value);
	}
	return false;
}

int Node::size(void)
{
	return (left != nullptr ?  left->size() : 0) + (right != nullptr ? right->size() : 0) + 1;
}

int Node::maxDepth(void)
{
	return 1 + std::max((left != nullptr ? left->maxDepth() : 0), right != nullptr ? right->maxDepth() : 0);
}

Node::~Node()
{
	if (left != nullptr) {
		left->~Node();
		delete left;
	}
	if (right != nullptr) {
		right->~Node();
		delete right;
	}
}

int btsize(Node* node)
{
	if (node == nullptr)
		return 0;
	else
		return (btsize(node->left) + 1 + btsize(node->right));
}

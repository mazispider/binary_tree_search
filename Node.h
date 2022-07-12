#pragma once
class Node
{
	public:
		int val;
		Node* left = nullptr;
		Node* right = nullptr;


		Node(int value);
		void insert(int value);
		bool find(int value);
		int size(void);
		int maxDepth(void);
		~Node();
};

int btsize(Node* node);

#include <iostream>
#include "Node.h"
#include <random>

int main() {

	Node* root = new Node(0);
	std::mt19937 rnd;
	rnd.seed(std::random_device()());
	std::uniform_int_distribution<int> dist(-1000000, 1000000);
	int r_temp;

	for (int i = 1; i < 100001; i++) {
		r_temp = dist(rnd);
		//std::cout << "insert " << r_temp << "\n";
		root->insert(i);
	}

	/*root->insert(15);
	root->insert(14);
	root->insert(21);
	root->insert(1);
	root->insert(2);*/

	/***It gives me stack overflow by using maxDepth()
	*/
	std::cout << "maximum binary tree depth : " << root->maxDepth() << "\n";
	//for (int i = 0; i <= 200; i++) {
	//	if (root->find(i)) {
	//		std::cout << "finding " << i << " : ";
	//		std::cout << "true\n";
	//	}
	//	else {
	//		//std::cout << "false\n";
	//	}
	//}
	std::cout << "Binary tree size: " << btsize(root) << "\n";
	std::cout << "Binary tree size: " << root->size() << "\n";
	
	return 0;

}
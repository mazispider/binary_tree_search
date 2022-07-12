#include <iostream>
#include "Node.h"
#include <random>

int main() {

	Node* root = new Node(20);
	std::mt19937 rnd;
	rnd.seed(std::random_device()());
	std::uniform_int_distribution<int> dist(1, 200);
	int r_temp;

	for (int i = 0; i < 20; i++) {
		r_temp = dist(rnd);
		std::cout << "insert " << r_temp << "\n";
		root->insert(r_temp);
	}


	for (int i = 0; i <= 200; i++) {
		if (root->find(i)) {
			std::cout << "finding " << i << " : ";
			std::cout << "true\n";
		}
		else {
			//std::cout << "false\n";
		}
	}
	std::cout << "Binary tree size: " << btsize(root) << "\n";
	std::cout << "Binary tree size: " << root->size() << "\n";
	
	return 0;

}
#pragma once
#include "DepartmentNode.h"
#include <string>


class DepartmentTree{
	public:
		DepartmentTree();
		~DepartmentTree();
		bool addDepartment(std::string name, std::string parentName);
		DepartmentNode* SearchTree(std::string name);
		void displayHierarchy();
		void preorderTraversal();
		void postorderTraversal();
		std::string lowerCase(std::string target);
		void displayDepartment(DepartmentNode* current);
		bool loadDepartment(std::string fileName);
		bool isEmpty() const;
		void levelOrderTraversal();
		void statistics(); 
	private:
		
		DepartmentNode* root = nullptr;
		//recursive helpers
		void deleteTree(DepartmentNode* current);
		DepartmentNode* SearchTree(DepartmentNode* current, std::string name);
		void displayHierarchy(int depth, DepartmentNode* current);
		void preorderTraversal(DepartmentNode* current);
		void postorderTraversal(DepartmentNode* current);

};

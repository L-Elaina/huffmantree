#include<iostream>
#include"huffmantree.h"
#include"tree.h"
#include"makeheap.h"
using namespace std;
treeNode* makehuffmantree(heap* H)
{
	treeNode* root=NULL;
	int a = H->size;
	for(int i=1;i<a;i++)
	{
		root = new treeNode;
		root->Left = eraseheap(H);
		root->Right = eraseheap(H);
		root->data = root->Left->data + root->Right->data;
		insert(H, root);
	}
	return root;
}
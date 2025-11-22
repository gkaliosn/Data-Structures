#ifndef BINARYTREE_H
#define BINARYTREE_H

#include "Pair.h"

class Node                   // Δημιουργούμε κλάση για τους κόμβους του δένδρου
{
public:
  Pair pair1;
  Node* left;
  Node* right;

  Node(Pair pair1)
  {
    this->pair1 = pair1;
    left = nullptr;
    right = nullptr;
  }
};

class BinaryTree
{
private:
  Node* root;
  int position=0;
  void insert(Node* current, Pair &pair1);
  Node* search(Node* current, Pair &pair1);
  void print(Node* current);

public:
    BinaryTree();
    void insert(Pair &pair1);
    int search(Pair &pair1);
    void print();
};

#endif

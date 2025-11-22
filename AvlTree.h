#ifndef AVLTREE_H
#define AVLTREE_H
#include "Pair.h"


class AVLNode                 // Δημιουργούμε κλάση για τους κόμβους του AVL δένδρου
{
  public:
    Pair pair1;
    int height;
    AVLNode* left;
    AVLNode* right;

    AVLNode(Pair k)
    {
      pair1=k;
      height=1;
      left=nullptr;
      right=nullptr;
    }
};
class AVLTree
{
private:

  AVLNode* root;
  int position=0;

  int getHeight(AVLNode* node);
  int getBalance(AVLNode* node);
  AVLNode* rotateRight(AVLNode* node);
  AVLNode* rotateLeft(AVLNode* node);
  void deletetree(AVLNode* node);
  AVLNode* balance(AVLNode* node);
  AVLNode* search(AVLNode* node, Pair &pair1);
  AVLNode* insert(AVLNode* node, Pair &pair1);

public:

  AVLTree();  
  ~AVLTree(); 

  void insert(Pair &pair1);
  int search(Pair &pair1);
  void print();
  void print(AVLNode* node);
};

#endif

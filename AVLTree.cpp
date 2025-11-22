#include "AvlTree.h"

AVLTree::AVLTree() { root = nullptr; }

AVLTree::~AVLTree() {}

int AVLTree::getHeight(AVLNode *current)
{
  if (current == nullptr) {
    return 0;
  }
  return current->height;
}

int AVLTree::getBalance(AVLNode *current)
{
  if (current == nullptr) {
    return 0;
  }
  return getHeight(current->left) - getHeight(current->right);
}

AVLNode *AVLTree::rotateRight(AVLNode *current)
{
  AVLNode *newRoot = current->left;
  AVLNode *temp = newRoot->right;

  newRoot->right = current;
  current->left = temp;

  current->height=1 + max(getHeight(current->left), getHeight(current->right));
  newRoot->height =1 + max(getHeight(newRoot->left), getHeight(newRoot->right));

  return newRoot;
}

AVLNode *AVLTree::rotateLeft(AVLNode *current)
{
  AVLNode *newRoot = current->right;
  AVLNode *temp = newRoot->left;

  newRoot->left = current;
  current->right = temp;

  current->height =
      1 + max(getHeight(current->left), getHeight(current->right));
  newRoot->height =
      1 + max(getHeight(newRoot->left), getHeight(newRoot->right));

  return newRoot;
}

AVLNode *AVLTree::balance(AVLNode *current)
{
  current->height =
      1 + max(getHeight(current->left), getHeight(current->right));

  int balanceFactor = getBalance(current);

  if (balanceFactor > 1)
  {
    if (getBalance(current->left) < 0)
    {
      current->left=rotateLeft(current->left);
    }
  }
  return current;
}

int AVLTree::search(Pair &pair1)               //Εναρξη της αναζητησης ετσι ωστε να μπορεσουμε να γυρισουμε pair για να το εκτυπωσουμε
{
  return search(root, pair1)->pair1.getcount();
}

AVLNode *AVLTree::search(AVLNode *node, Pair &pair1)  ////Αναδρομικη αναζητηση
{
  if (node == nullptr)
  {
    AVLNode* search=new AVLNode(pair1);
    search->pair1.count;
    return search;
  }
  if (pair1 < node->pair1)
  {
    return search(node->left, pair1);
  }
  if (pair1 > node->pair1)
  {
    return search(node->right, pair1);
  }
  return node;
}

void AVLTree::insert(Pair &pair1)
{
  root = insert(root, pair1);
}

AVLNode *AVLTree::insert(AVLNode *current, Pair &pair1)
  {
  if (current == nullptr)
    return new AVLNode(pair1);

  if (pair1 < current->pair1)
    current->left = insert(current->left, pair1);
  else if (pair1 > current->pair1)
    current->right = insert(current->right, pair1);
  else {
    current->pair1.count++;
    return current;
  }

  current->height =
      1 + max(getHeight(current->left), getHeight(current->right));

  int balance = getBalance(current);

  if (balance > 1 && pair1 < current->left->pair1)
    return rotateRight(current);

  if (balance < -1 && pair1 > current->right->pair1)
    return rotateLeft(current);

  if (balance > 1 && pair1 > current->left->pair1)
  {
    current->left = rotateLeft(current->left);
    return rotateRight(current);
  }

  if (balance < -1 && pair1 < current->right->pair1)
  {
    current->right = rotateRight(current->right);
    return rotateLeft(current);
  }

  return current;
}

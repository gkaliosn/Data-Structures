#include "BinaryTree.h"

BinaryTree::BinaryTree()
{
  root=nullptr;
}

void BinaryTree::insert(Pair &pair1)     //εναρξη της εναρξης για να μην γινονται εξτρα ελεγχοι
{

  if (root==nullptr)
  {
    root=new Node(pair1);
  }
  else
  {
    insert(root, pair1);
  }
}

void BinaryTree::insert(Node* current, Pair &pair1)      //Κανουμε μια αναδρομικη αναζητηση μεχρι να βρουμε την σωστη θεση και αμα υπαρχει ηδη το ζευγος count++
{
  if (pair1==current->pair1)
    current->pair1.count++;
  else
  {
    if (pair1<current->pair1)
    {
    if (current->left==nullptr)
    {
      current->left= new Node(pair1);
    }
    else
    {
      insert(current->left,pair1);
    }
    }
    else
    {
      if (current->right==nullptr)
      {
        current->right= new Node(pair1);
      }
      else
      {
        insert(current->right,pair1);
      }
    }
  }
}


int BinaryTree::search(Pair &pair1)         //Εναρξη της αναζητησης ετσι ωστε να μπορεσουμε να γυρισουμε pair για να το εκτυπωσουμε
{
  return search(root,pair1)->pair1.getcount();
}

Node* BinaryTree:: search(Node* current, Pair &pair1) //Αναδρομικη αναζητηση
{
  if (current==nullptr)
  {
    Node *search= new Node(pair1);
    search->pair1.count=0;
    return search;
  }
  if (current->pair1==pair1)
  {
    return current;
  }
  if (pair1<current->pair1)
  {
    return search(current->left, pair1);
  }
  return search(current->right, pair1);
}

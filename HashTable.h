#ifndef HASHTABLE_H
#define HASHTABLE_H

#include "Pair.h"
class HashTable
{
private:
  static const int size = 100;
  struct Node
  {
    Pair pairs;
    Node *next;

    Node(Pair &pair);
  };

  Node *table[size];

  int hashFunction(Pair key);
  Pair* in_search(Pair &pair1);
public:
  HashTable();
  ~HashTable();
  void insert(Pair &pair1);
  int search(Pair &pair1);
};

#endif

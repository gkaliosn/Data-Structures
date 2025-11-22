#include "HashTable.h"

HashTable::HashTable()
{
    for (int i= 0; i < size; ++i)
    {
        table[i] = nullptr;
    }
}


HashTable::Node::Node(Pair& pair)
{
  pairs=pair;
  next=nullptr;
}

void HashTable::insert(Pair &pair1)
{
  int index = hashFunction(pair1);
  Pair *a=in_search(pair1);
  if (a==nullptr)
  {
    Node* newNode = new Node(pair1);
    newNode->next = table[index];
    table[index] = newNode;
  }
  else
  {
    a->count++;
  }
}

int HashTable::hashFunction(Pair pair1)
{
    int sum=0;
    for (char c : pair1.getstring1())
    {
        sum += c;
    }
    for (char c : pair1.getstring2())
    {
        sum += c;
    }
    return sum%size;
}


int HashTable::search(Pair &pair1)           
{
    int index = hashFunction(pair1);
    Node* current = table[index];

    while (current != nullptr)
    {
      if (current->pairs == pair1)
      {
        return current->pairs.getcount();
      }
      current = current->next;
    }
    return 0;
}

Pair* HashTable::in_search(Pair &pair1)
{
  int index = hashFunction(pair1);
    Node* current = table[index];

    while (current != nullptr)
    {
      if (current->pairs == pair1)
      {
        return &current->pairs;
      }
      current = current->next;
    }
    return nullptr;
}

HashTable::~HashTable() {
  
    for (int i = 0; i < size; ++i) 
    {
        Node* now = table[i];
        while (now != nullptr) 
        {
            Node* next = now->next;
            delete now;
            now = next;
        }
        table[i] = nullptr; 
    }
}

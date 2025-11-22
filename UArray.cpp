#include "UArray.h"

UArray::UArray()
{
  cap=10000000; //Μεγιστο size και θεσεις μνημης
  size=0;
  pairs=new Pair[cap];
}

UArray::~UArray()
{
  delete[] pairs;
}

int UArray::getSize()
{
  return size;
}

void UArray::setSize(int k)
{
  size=k;
}

Pair& UArray::get(int k)
{
  return pairs[k];
}

void UArray::insert(Pair &pair1)
{
  if (cap==size)                //Αμα φτασαμε το μεγιστο μεγεθος ,παιρνουμε και αλλη μνημη
  {
    cap=cap*2;
    Pair *newPairs=new Pair[cap];

    for (int i = 0; i<size-1; i++)
    {
      newPairs[i] = pairs[i];
    }
    delete[] pairs;
    pairs = newPairs;
  }

  pairs[size]=pair1;
  size++;
}

int UArray::search(Pair &pair1)
{
  int i,k,count1=0;

  for (i=0;i<size;i++)
  {
    if (pairs[i]==pair1)
    {
      count1++;        // καθε φορα που βρισκουμε την pair1 αυξανουμε κατα μια τις φορες που βρεθηκε
    }
  }
  return count1;
}

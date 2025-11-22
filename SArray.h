#ifndef SARRAY_H
#define SARRAY_H

#include "Pair.h"

class SArray {
private:
  Pair* pairs;
  int size;
  int cap;

public:
  SArray();
  SArray(int size1);
  SArray(SArray& other);

  ~SArray();

  int getsize();
  Pair *get(int k);
  void insert(Pair &Npair);
  int in_search(Pair &pair1);
  int search(Pair &Npair);
  void print();
};

#endif

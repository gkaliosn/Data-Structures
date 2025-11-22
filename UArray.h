#ifndef UARRAY_H
#define UARRAY_H

#include "Pair.h"

class UArray
{
public:
Pair *pairs;
int size;
int cap;
public:
UArray();
UArray(int mysize);
UArray (const UArray &o);

~UArray();

int getSize ();
void setSize (int k);

Pair& get (int k);
void insert (Pair &Npair);
int search (Pair &Npair);
};

#endif

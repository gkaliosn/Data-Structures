#include "SArray.h"

SArray::SArray() {
  cap = 100000; // Θέτουμε ανώτατο όριο μνήμης
  size = 0;
  pairs = new Pair[cap];
}

SArray::SArray(SArray &other) {
  size = other.size;
  pairs = new Pair[size];
  for (int i = 0; i < size; i++) {
    pairs[i] = other.pairs[i];
  }
}

SArray::~SArray() { delete[] pairs; }

Pair *SArray::get(int k) { return &pairs[k]; }

int SArray::search(Pair &pair1) {
  int left = 0;
  int right = size - 1;
  int mid = (left + right) / 2;
  while (left <= right) // Κάνουμε binary search για τα ζεύγη
  {
    mid = left + (right - left) / 2;
    if (pairs[mid] == pair1) {
      return pairs[mid].getcount();
    } else if (pairs[mid] < pair1) {
      left = mid + 1;
    } else {
      right = mid - 1;
    }
  }
  return 0;
}

int SArray::in_search(Pair &pair1) //αναζητηση για την εισαγωγη στην array
{
  int left = 0;
  int right = size - 1;
  int mid = (left + right) / 2;
  while (left <= right) {
    mid = left + (right - left) / 2;
    if (pairs[mid] == pair1) {
      return mid;
    } else if (pairs[mid] < pair1) {
      left = mid + 1;
    } else {
      right = mid - 1;
    }
  }
  return -(left + 1); //Αμα δεν υπαρχει γυρναμε αρνητικο αρθιμο για να υπαρχει
                      //αλλαγη από αμα υπηρχε αυτο το ζευγος
}

void SArray::insert(Pair &pair1) {
  int i, k = in_search(pair1);
  if (k < 0) {
    if (size == cap) {
      cap = cap * 2; // Αυξάνουμε την μνήμη για την εισαγωγή των νέων Pair
      Pair *newPairs = new Pair[cap];

      for (int i = 0; i < size - 1; i++) {
        newPairs[i] = pairs[i];
      }
      delete[] pairs;
      pairs = newPairs;
    }

    int index = -k - 1;
    for (i = size - 1; i >= index; i--) {
      pairs[i + 1] = pairs[i];
    }
    pairs[index] = pair1;
    size++;
  } else {
    pairs[k].count++; //Αμα βρεθηκε το ζευγος απλα αυξανουμε το count και δεν το
                      //ξανα εισαγουμε
  }
}

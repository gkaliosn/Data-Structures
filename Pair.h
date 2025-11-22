#ifndef PAIR_H
#define PAIR_H
#include <iostream>
#include <string>
using namespace std;

class Pair 
{
  private:
    string s1, s2;
  
  public:
    int count;
    Pair();
    Pair(string s1, string s2);
    Pair(Pair &pair);
  
    string getstring1();
    void setstring1(string k);
  
    int getcount();
    void setcount(int k);
  
    string getstring2();
    void setstring2(string k);
    Pair operator=(Pair &b);
};

bool operator==(Pair a, Pair b);
bool operator!=(Pair a, Pair b);

bool operator<(Pair a, Pair b);
bool operator>(Pair a, Pair b);

bool operator<=(Pair a, Pair b);
bool operator>=(Pair a, Pair b);

ostream &operator<<(ostream &os, Pair &pair);

#endif
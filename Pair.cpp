#include "Pair.h"

Pair::Pair() {}

Pair::Pair(string s1,string s2)      // Δημιουργούμε τα ζεύγη των λέξεων
{
  this->s1=s1;
  this->s2=s2;
  count=1;
}

Pair::Pair(Pair &pair) 
{
  s1=pair.s1;
  s2=pair.s2;
  count=pair.count;
}  


string Pair::getstring1()
{
  return s1;
}

string Pair::getstring2()
{
  return s2;
}

int Pair::getcount()
{
  return count;
}

void Pair::setcount(int k)
{
  count=k;
}

// Κάνουμε overload τους παρακάτω τελεστές για απλούστερη λειτουργία του κώδικα

Pair Pair::operator=(Pair &b)
{
  s1=b.s1;
  s2=b.s2;
  count=b.count;
  return *this;
}


bool operator==(Pair a,Pair b)
{
  return (a.getstring1()==b.getstring1() && a.getstring2()==b.getstring2());
}

bool operator!=(Pair a,Pair b)
{
  return !(a==b);
}


bool operator<(Pair a,Pair b)
{
  if (a.getstring1()<b.getstring1()||
    (a.getstring1()==b.getstring1()&&a.getstring2()<b.getstring2()))
    return true;
  return false;
}

bool operator>(Pair a,Pair b)
{
  return (b<a);
}


bool operator<=(Pair a,Pair b)
{
  return (a==b||a<b);
}

bool operator>=(Pair a,Pair b)
{
  return (a==b||a>b);
}  

ostream& operator<<(ostream &os,Pair &pair)
{
  os<<"Pair:"<<pair.getstring1()<<","<<pair.getstring2()<<":"<<pair.getcount();
  return os;
}

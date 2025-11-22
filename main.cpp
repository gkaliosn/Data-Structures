#include <chrono>
#include "fstream"
#include "Pair.h"
#include "UArray.h"
#include "SArray.h"
#include "BinaryTree.h"
#include "AvlTree.h"
#include "HashTable.h"

string low(string a)          // Μετατρέπουμε τα γράμματα σε πεζά (lowercase) και 
{                             // Αφαιρούμε τους λοιπούς χαρακτήρες
  int j=0;
  int k=a.length();
  for (int i=0;i<k;i++)
  {
    if (a[i] >= 'A' && a[i] <= 'Z')
      a[i] = a[i] + 32;

    if ( (a[i]<'0' || a[i]>'9') && (a[i]<'A' || a[i]>'Z') && (a[i]<'a'||a[i]>'z') )
    {
      for (j=i;j<k-1;j++)
        {
          a[j]=a[j+1];
        }
      i--;
      k--;
    }
  }
  a.resize(k);
  return a;
} 

string random(std::ifstream& file)
{
    string word;
    int wordCount = 0;
    string randomWord;

    while (file >> word) 
    {
        ++wordCount;
        if (rand() % wordCount == 0) 
        {
          randomWord = low(word);
          if (randomWord=="")
            wordCount++;
        }
    }

    file.clear();
    file.seekg(0, std::ios::beg);

    return low(randomWord);
}

int main()
{
  ifstream f("input.txt");           // Ρεύμα εισόδου
  ofstream g("output.txt");          // Ρεύμα εξόδου

  // Χρόνοι κατασκευών των δομών
  
  auto start=chrono::steady_clock::now();
  UArray unsortedarray;
  auto end=chrono::steady_clock::now();

  chrono::duration<double> durationUA=end-start;

  start=chrono::steady_clock::now();
  SArray sortedarray;
  end=chrono::steady_clock::now();

  chrono::duration<double> durationSA=end-start;

  start=chrono::steady_clock::now();
  BinaryTree binarytree;
  end=chrono::steady_clock::now();

  chrono::duration<double> durationBT=end-start;

  start=chrono::steady_clock::now();
  AVLTree avltree;
  end=chrono::steady_clock::now();

  chrono::duration<double> durationAT=end-start;

  start=chrono::steady_clock::now();
  HashTable hashtable;
  end=chrono::steady_clock::now();

  chrono::duration<double> durationHT=start-end;


  string word1,word2;

  do
  {
    f>>word1;
    word1=low(word1);
  }
  while(word1!="");

  while (f>>word2)
  {
    word2=low(word2);
    if (word2!="")
    {
      Pair Npair(word1,word2);

   // Χρόνοι κατασκευών των δομών
      
      start=chrono::steady_clock::now();
      unsortedarray.insert(Npair);
      end=chrono::steady_clock::now();
      durationUA+=end-start;

      start=chrono::steady_clock::now();
      sortedarray.insert(Npair);
      end=chrono::steady_clock::now();
      durationSA+=end-start;

      start=chrono::steady_clock::now();
      binarytree.insert(Npair);
      end=chrono::steady_clock::now();
      durationBT+=end-start;

      start=chrono::steady_clock::now();
      avltree.insert(Npair);
      end=chrono::steady_clock::now();
      durationAT+=end-start;

      start=chrono::steady_clock::now();
      hashtable.insert(Npair);
      end=chrono::steady_clock::now();
      durationHT+=end-start;

      word1=word2;
    }
  }
  g<<"Constructors:"<<endl;
  g<<"Unsorted Array:"<<durationUA.count()<<" seconds."<<endl;
  g<<"Sorted Array:"<<durationSA.count()<<" seconds."<<endl;
  g<<"Binary Tree:"<<durationBT.count()<<" seconds." <<endl;
  g<<"AVL Tree:"<<durationAT.count()<<" seconds."<<endl;
  g<<"Hash Table:"<<durationHT.count()<<"seconds"<<endl<<endl;

  srand(time(0));
  Pair *searchwords= new Pair [1000];
  int i=0;
  while (i<1000){
    word1=low(random(f));       // Εύρεση τυχαίας λέξης 1
    word2=low(random(f));       // Εύρεση τυχαίας λέξης 2
    if (word1!="" || word2!="")
    {
      Pair a(word1, word2);  
      searchwords[i]=a; 
      i++;
    }
  }

  for (int i=0;i<1000;i++)
  {
    word1=low(random(f));       // Εύρεση τυχαίας λέξης 1
    word2=low(random(f));       // Εύρεση τυχαίας λέξης 2
    Pair a(word1, word2);  
    searchwords[i]=a;      // Φτιάχνουμε το σύνολο Q των τυχαίων ζευγών 
  }
  f.close();

  // Χρόνοι αναζητήσεων σε κάθε δομή

  start=chrono::steady_clock::now();
  g<<"Unsorted Array:"<<endl;
  for (int i=0;i<1000;i++)
  {
    searchwords[i].count=unsortedarray.search(searchwords[i]);
    g<<searchwords[i]<<endl;
  }
  end=chrono::steady_clock::now();
  chrono::duration<double> duration =end-start;
  g<<"Unsorted Array: "<<duration.count()<<" seconds."<<endl;
  g<<endl<<endl;

  start=chrono::steady_clock::now();
  g<<"Sorted Array:"<<endl;
  for (int i=0;i<1000;i++)
  {
    searchwords[i].count=sortedarray.search(searchwords[i]);
    g<<searchwords[i]<<endl;
  }
  end =chrono::steady_clock::now();
  duration=end-start;
  g<<"Sorted Array: "<<duration.count()<<" seconds."<<endl;
  g<<endl<<endl;

  start=chrono::steady_clock::now();
  g<<"Binary Tree:"<<endl;
  for (int i=0;i<1000;i++)
  {
    searchwords[i].count=binarytree.search(searchwords[i]);
    g<<searchwords[i]<<endl;
  }
  end =chrono::steady_clock::now();
  duration=end-start;
  g<<"BinaryTree Array: "<<duration.count()<<" seconds."<<endl;
  g<<endl<<endl;

  start=chrono::steady_clock::now();
  g<<"AVL Tree:"<<endl;
  for (int i=0;i<1000;i++)
  {
    searchwords[i].count=avltree.search(searchwords[i]);
    g<<searchwords[i]<<endl;
  }
  end =chrono::steady_clock::now();
  duration=end-start;
  g<<"AVLTree: "<<duration.count()<<" seconds."<<endl;
  g<<endl<<endl;

  start=chrono::steady_clock::now();
  g<<"Hash Table:"<<endl;
  for (int i=0;i<1000;i++)
  {
    searchwords[i].count=hashtable.search(searchwords[i]);
    g<<searchwords[i]<<endl;
  }
  end =chrono::steady_clock::now();
  duration=end-start;
  g<<"HashTable: "<<duration.count()<<" seconds."<<endl;

  g.close();
  return 0;
}
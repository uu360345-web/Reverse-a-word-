#include <iostream>
using namespace std;
 
void reverseWord(char word[], int size)
{
   int start = 0;
   int end = size - 1;
 
   while (start < end)
   {
       char temp = word[start];
       word[start] = word[end];
       word[end] = temp;
 
       start++;
       end--;
   }
}
 
int main()
{
   char word[100];
 
   cout << "Enter a word: ";
   cin >> word;
 
   int size = 0;
 
   while (word[size] != '\0')
   {
       size++;
   }
 
   reverseWord(word, size);
 
   cout << "Reversed Word: " << word;
 
   return 0;
}

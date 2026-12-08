#include <iostream>
#include <vector> 
#include <string>
#include <cctype>
using namespace std;

int GetWordFrequency(vector<string> wordsList, string currWord){
int count = 0;

int i;
char dupe; // copy of curr
string dupe2; // copy of wordsList
lowerWord; // stored lower case letters

for (i = 0; i < currWord.size(); i++) {
dupe = currWord.at(i);
dupe2 = wordsList.at(i);
tolower(dupe);
tolower(dupe2);

lowerWord.push_back(dupe)

   if(wordsList.at(i) == dupe) {
      count = count + 1;
         } // end of first for
      }; // end of if 
   } // end of second for 
   return count;
}; // exiting GetWordFrequency



int main() {
cout << GetWordFrequency() << endl <<
   return 0;
}

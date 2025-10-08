#include<iostream>
#include<queue>
#include<vector>
#include<unordered_set>
using namespace std;




int wordLadderLength(string startWord, string targetWord, vector<string>& wordList) {
        
        queue<pair<string,int>> q;
        q.push({startWord,1});
        
        unordered_set<string> st (wordList.begin(),wordList.end()); // all the words are now in set
        st.erase(startWord);
        
        // perform BFS
        while(!q.empty())
        {
           string word = q.front().first;
           int steps = q.front().second;
           q.pop();
           
          // when you encounter target
          if(word == targetWord)
          {
              return steps;
          }
           
           // change every character of the word and check in set whether it's present or not
           for(int i=0; i<word.size(); i++)
           {
               char original = word[i]; // restore it later
               
               for(char ch = 'a'; ch<= 'z'; ch++)
               {
                   word[i]  = ch;
                   
                   // check in the set
                   if(st.find(word) != st.end())  // yes present
                   {
                       st.erase(word);
                       q.push({word,steps+1});
                   }
               } 
               // back to org character and go on
               word[i] = original;
           }
        }
        
        return 0; // if could'nt reach the target
    }

int main()
{

string startWord = "hit";
string  targetWord = "cog";
vector<string>  wordList = {"hot","dot","dog","lot","log","cog"};

cout<<wordLadderLength(startWord,targetWord,wordList);  // 5


/*
beginWord = "hit", endWord = "cog", wordList = ["hot","dot","dog","lot","log","cog"]
Output: 5
*/

    return 0;
}
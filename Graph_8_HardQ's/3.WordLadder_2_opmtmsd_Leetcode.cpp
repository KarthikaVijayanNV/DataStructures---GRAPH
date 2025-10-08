#include<iostream>
#include<queue>
#include<vector>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
using namespace std;


  //Globally declare - Tackling this prob ---> CP method
    unordered_map<string,int> mpp;
    vector<vector<string>> ans;
    string b;


    void DFS(string word, vector<string> &seq)
    {
        // end of DFS call ...you will reach the beginWord
        if(word == b)
        {
            reverse(seq.begin(), seq.end()); // we are going end to begin in the map 
            ans.push_back(seq);

            // before u return restore the seq -> go to DFS and check other possibilities
            reverse(seq.begin(), seq.end()); // very imt line ..
            return;
        }

        int steps = mpp[word]; // later u need this
        for(int i=0; i<word.size(); i++)
        {
            char original = word[i];
            {
                for(char ch = 'a'; ch <= 'z'; ch++)
                {
                    word[i] = ch;
                    // check if the word is there at map with steps - 1 
                    if(mpp.find(word) != mpp.end() && mpp[word] +1 == steps)
                    {
                        seq.push_back(word);
                        DFS(word,seq);
                        seq.pop_back(); // when DFS gets back -> restore the sequence for other possible combinations
                    }
                }
            }
            word[i] = original;
        }
    }


    vector<vector<string>> findLadders(string beginWord, string endWord, vector<string>& wordList) {
         
       unordered_set<string> st(wordList.begin(),wordList.end());
       queue<string> q;
       q.push({beginWord});
       mpp[beginWord] = 1; 
       b = beginWord; // globally declared , for using in the DFS function
       st.erase(beginWord);

       // perform BFS
       while(!q.empty())
       {
           string word = q.front();
           int steps = mpp[word];
           q.pop();

           for(int i=0; i<word.size();i++)
           {
               char original = word[i];
               for(char ch = 'a'; ch <='z'; ch++)
               {
                  word[i] = ch;
                  if(st.count(word)) // word is present in set
                  {
                      q.push(word);
                      st.erase(word);
                      mpp[word] = steps +1;
                  }
               }
             word[i] = original;
           }
       }   
    // if map is ready -> then perform backtracking -> DFS
       if(mpp.find(endWord) != mpp.end())
        {
            vector<string> seq;
            seq.push_back(endWord);
            DFS(endWord, seq);
        }

       return ans;    
    }


int main()
{

    string beginWord = "hit";
 string endWord = "cog";
 vector<string> wordList = {"hot","dot","dog","lot","log","cog"};

vector<vector<string>> ans = findLadders( beginWord,  endWord,  wordList);

for(auto it: ans)
{
    for(auto i : it)
    {
        cout<<i<<" ";
    }
    cout<<endl;
}


/*
Output: [["hit","hot","dot","dog","cog"]
        ["hit","hot","lot","log","cog"]]
*/

    return 0;
}
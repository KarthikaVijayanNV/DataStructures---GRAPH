#include<iostream>
#include<queue>
#include<vector>
#include<unordered_set>
using namespace std;


 vector<vector<string>> findSequences(string beginWord, string endWord, vector<string>& wordList) {
        
        unordered_set<string> st(wordList.begin(),wordList.end());
        
        queue<vector<string>> q;
        q.push({beginWord});
        
        // track words in previous level
        vector<string> usedOnLevel;
        usedOnLevel.push_back(beginWord);
        int level =0;
        
        vector<vector<string>> ans;
        
        // BFS tweaked 
        while(!q.empty())
        {
            vector<string> vect = q.front();
            q.pop();
            
            // delete the words being used on previous levels
            if(vect.size() > level)
            {
                level++;
                for(auto it: usedOnLevel)
                {
                    st.erase(it);
                }
                // reduce SC
                usedOnLevel.clear();
            }
            
            // work with the vector - main operation
            string word = vect.back();
            // check the word is endword if yes put it in ans
            if(word == endWord)
            {
                if(ans.size() == 0)   // 1st time you get the sequence
                {
                    ans.push_back(vect);
                }
                else if(ans[0].size() == vect.size()) // ans has already the correct sequence and you're getting all the other possible sequence
                {
                    ans.push_back(vect); // size is same of already present ans 
                }
            }
            
            
            
            for(int i=0; i<word.size(); i++)
            {
                char original = word[i];
                for(char ch = 'a' ; ch <= 'z'; ch++)
                {
                    word[i] = ch;
                    if(st.count(word) > 0) // word present in set or not
                    {
                        vect.push_back(word);
                        q.push(vect); 
                        usedOnLevel.push_back(word); // word is used in this level
                        vect.pop_back(); // reset vector back
                    }
                }
            
                // reset the original letter
                word[i] = original;
            }
        }
        
        return ans;
    }

int main()
{
string beginWord = "hit";
 string endWord = "cog";
 vector<string> wordList = {"hot","dot","dog","lot","log","cog"};

vector<vector<string>> ans = findSequences( beginWord,  endWord,  wordList);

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
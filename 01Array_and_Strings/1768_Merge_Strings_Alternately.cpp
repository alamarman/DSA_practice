#include <string>
#include <numeric>
using namespace std;
class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int i=0;
        int j=0;
        int n1=word1.size();
        int n2=word2.size(); 
        string word="";   
        word.reserve(n1 + n2);
        while(i<n1||j<n2){
            if(i<n1){
             word+=word1[i]; 
             i++;
            }
            if(j<n2){
                word+=word2[j];
                j++;
            }
        
        }
        return word;

    }
};
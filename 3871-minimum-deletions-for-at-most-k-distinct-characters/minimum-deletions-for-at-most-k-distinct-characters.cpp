class Solution {
public:
    int minDeletion(string s, int k) {
       vector<int> freq(26,0);
       int Count = s.size();
       for(char c:s){
        freq[c-'a']++;
       } 
       sort(freq.begin(),freq.end(),greater<int>());
        int distinctChar = 0;
        for(int i:freq){
            if(i!=0)distinctChar++;
        }
       if(distinctChar <=k)return 0;
       for(int i=0;i<k;i++){
         Count -= freq[i];
       }
       return Count;
    }
};
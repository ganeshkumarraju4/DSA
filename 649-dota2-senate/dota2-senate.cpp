class Solution {
public:
    string predictPartyVictory(string senate) {
      
        int n = senate.size();
        if(n==1){
            return senate[0]=='R'? "Radiant" : "Dire";
        }
       queue<long long> r,d;

       for(int i=0;i<n;i++){
        if(senate[i]=='R')r.push(i);
        else d.push(i);
       }

       while(!r.empty() && !d.empty()){
        int ri = r.front();
        r.pop();
        int di = d.front();
        d.pop();
        if(ri<di){
            r.push(ri+n);
        }
        else d.push(di+n);
       }

       if(r.empty())return "Dire";
       else return "Radiant";
    }
};
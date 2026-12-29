class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size();
        vector<bool> seen(n,false);
        queue<int> q;
        q.push(0);
        seen[0] = true;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            for(auto it:rooms[node]){
                int nextRoom = it;
                if(!seen[nextRoom]){
                    q.push(nextRoom);
                    seen[nextRoom] = true;
                }
            }
        }
        for(bool i:seen){
                if(!i)return false;
        }
        return true;
    }
};
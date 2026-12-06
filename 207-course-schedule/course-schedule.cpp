class Solution {
public:
    bool topologicalCycleDetection(vector<int>&inDeg,unordered_map<int,list<int>>&adList,int cour){
        int cnt = 0;
        queue<int>que;
        for(int i = 0;i<cour;i++ ){
            if(inDeg[i] == 0){
                que.push(i);
                cnt++;
            }
        }

        while(!que.empty()){
            int front = que.front();
            que.pop();
            for(auto nbr : adList[front]){
                inDeg[nbr]--;
                if(inDeg[nbr]==0){
                    que.push(nbr);
                    cnt++;
                }
            }
        }
        return cnt == cour ? true : false;
    }
    bool byBFS(int numCou,vector<vector<int>>&prer){
        vector<int>inDeg(numCou,0);
        unordered_map<int,list<int>>adList;
        for(auto i: prer){
            int a = i[0];
            int b = i[1];

            adList[b].push_back(a);
            inDeg[a]++;
        }
        return topologicalCycleDetection(inDeg,adList,numCou);
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        int ans = byBFS(numCourses,prerequisites);
        return ans;
    }
};
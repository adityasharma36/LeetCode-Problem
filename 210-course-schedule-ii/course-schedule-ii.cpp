class Solution {
public:
    vector<int> courseSche(vector<int>&inDeg,unordered_map<int,list<int>>&adjList,int n){
        vector<int>ans;
        queue<int>q;
        int cnt = 0;
        for(int i  = 0;i<n;i++){
            if(inDeg[i] == 0){
                ans.push_back(i);
                q.push(i);
            }
        }
        while(!q.empty()){
            int front = q.front();
            q.pop();
            for(auto nbr : adjList[front]){
                inDeg[nbr]--;
                if(inDeg[nbr] == 0){
                    ans.push_back(nbr);
                    q.push(nbr);

                }
            }
        }
        vector<int>empty;
        return ans.size() == n ? ans :empty;
    }
    vector<int> byBFS(int n,vector<vector<int>>& nums){
        vector<int>inDeg(n,0);
        unordered_map<int,list<int>>adjList;

        for(auto num : nums){
             int a = num[0];
             int b = num[1];
             adjList[b].push_back(a);
             inDeg[a]++;
        }
        return courseSche(inDeg,adjList,n);
    }
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> order = byBFS(numCourses,prerequisites);
        return order;
    }
};
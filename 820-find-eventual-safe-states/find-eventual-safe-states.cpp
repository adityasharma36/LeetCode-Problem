class Solution {
public:
    int cnt=0;
    bool safeState(vector<bool>&isVisited,vector<bool>&inRecursion,unordered_map<int,list<int>>&adjList,int src){
        isVisited[src] = true;
        inRecursion[src] = true;
        for(auto nbr : adjList[src]){
            if(isVisited[nbr] == false && safeState(isVisited,inRecursion,adjList,nbr)){
                return true;
            }
            else if(inRecursion[nbr] == true){
                return true;
            }
        }
        inRecursion[src] = false;
        return false;

    }
    vector<int>dfsMethod(vector<vector<int>>& graph){
        unordered_map<int,list<int>>adjList;
       
        int n = graph.size();
        for( int i = 0;i<n;i++){
            
            for(auto ele : graph[i]){
                adjList[i].push_back(ele);
            }
        }
        vector<bool>isVisited(n,false);
        vector<bool>inRecursion(n,false);

        for(int i = 0;i<n;i++){
            if(!isVisited[i]){
                safeState(isVisited,inRecursion,adjList,i);

            }
        }
       vector<int>ans;
       for(int i = 0;i<n;i++){
        if(!inRecursion[i]){
            ans.push_back(i);
        }
       }
        return ans;
    }
    vector<int>bfsMethod(vector<vector<int>>& graph){
        int V = graph.size();
        vector<int>inDegree(V,0);
        vector<vector<int>>adjList(V);
        for(auto i = 0;i<V;i++){
            for(auto ele : graph[i]){
                adjList[ele].push_back(i);
                inDegree[i]++;
            }
        }
        queue<int>q;
        for(auto i = 0;i<V;i++){
            if(inDegree[i] == 0){
                q.push(i);
            }
        }
         vector<bool> safe(V, false);
        while(!q.empty()){
            int front = q.front();
            q.pop();
            safe[front] = true;
            for(auto nbr : adjList[front]){
                inDegree[nbr]--;
                if(inDegree[nbr] == 0){
                    q.push(nbr);
                }
            }
        }
        vector<int>ans;
        for(int i = 0;i<V;i++){
            if(safe[i]){
                ans.push_back(i);
            }
        }
        return ans;
    }
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        // return dfsMethod(graph);
        return bfsMethod(graph);
    }
};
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
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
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
};
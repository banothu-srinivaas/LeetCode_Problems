class Solution {
public:
   vector<int> size,par; 
    int findPar(int node){
        if(par[node]==node) return node;
        return par[node]=findPar(par[node]);
    }

    void unionBysize(int u,int v){
        u=findPar(u);
        v=findPar(v);
        if(u==v) return;
        if(size[u]<size[v]){
            swap(u,v);
        }
            par[v]=u;
            size[u]+=size[v];
    }
    int minimumHammingDistance(vector<int>& source, vector<int>& target, vector<vector<int>>& allowedSwaps) {
        int n=source.size();
        size.resize(n,1);
        par.resize(n,0);
        for(int i=0;i<n;i++){
          par[i]=i;  
        } 

        // making the components
        for(auto &e:allowedSwaps){
            int u=e[0];
            int v=e[1];
            unionBysize(u,v);
        }
        // Store source frequencies by component
        unordered_map<int,unordered_map<int,int>> mpp;
        for(int i=0;i<n;i++){
            int root=findPar(i);
            int val=source[i];
            mpp[root][val]++;
        }

        int hammingDist=0;
        for(int i=0;i<n;i++){
            int root=findPar(i);
            if(mpp[root][target[i]]>0){
                mpp[root][target[i]]--;
            }
            else hammingDist++;
        }
        return hammingDist;
    } 
};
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
        // we want u to be larger size and want to attach smaller grp to larger grp
        if(size[u]<size[v]){
            swap(u,v);
        }
        par[v]=u;
        size[u]+=size[v];
     }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();
        size.resize(n,1);
        par.resize(n);
        for(int i=0;i<n;i++){
            par[i]=i;
        }
        // building the groups
        for(auto &e:pairs){
            int u=e[0];
            int v=e[1];
            // int pu=findPar(u);
            // int pv=findPar(v);
            // if(pu==pv) continue;
            unionBysize(u,v);
        }

        // group components by root
        unordered_map<int,vector<char>> groups;
        for(int i=0;i<n;i++){
            int root=findPar(i);
            groups[root].push_back(s[i]);
        }

        // sorting
        for(auto &[key,vec]:groups){
            sort(vec.begin(),vec.end(),greater<char>());
        }

        for(int i=0;i<n;i++){
            int root=findPar(i);
            s[i]=groups[root].back();
            groups[root].pop_back();
        }
        return s;



    }
};
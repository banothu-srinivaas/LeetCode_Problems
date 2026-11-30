class Solution {
public:
  vector<int> size,parent;
  int findPar(int node){
    if(parent[node]==node) return node;
    return parent[node]=findPar(parent[node]);
  }
  void unionBysize(int u,int v){
    int pu=findPar(u);
    int pv=findPar(v);
    if(pu==pv) return ;
    if(size[pu]==size[pv]){
        parent[pu]=pv;
        size[pv]+=size[pu];
    }else if(size[pu]<size[pv]){
        parent[pu]=pv;
        size[pv]+=size[pu];
    }
    else{
        parent[pv]=pu;
        size[pu]+=size[pv];
    }
  }
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        vector<bool> ans;
        size.resize(n+1,1);
        parent.resize(n+1,0);
        for(int i=0;i<=n;i++) parent[i]=i;
        for(auto &e:requests){
            int u=e[0];
            int v=e[1];
            int pu=findPar(u);
            int pv=findPar(v);
             if(pu==pv){
                ans.push_back(true);
                continue;
             }

              bool success=true;
              for(auto &r:restrictions){
                int x=r[0];
                int y=r[1];
                int px=findPar(x);
                int py=findPar(y);
                if((px==pu && py==pv)||(px==pv && py==pu)){
                    success=false;
                    break;
                }

              }
              if(success){
                ans.push_back(true);
                unionBysize(u,v);
              }
              else ans.push_back(false);

        }
        return ans;
    }
};
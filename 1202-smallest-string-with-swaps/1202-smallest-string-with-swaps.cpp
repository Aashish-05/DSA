class Solution {
public:
    vector<int>parent;
    int find(int x){
        if(parent[x]==x){
            return x;
        }
        else return parent[x]=find(parent[x]);
    }
    void unite(int a,int b){
        a = find(a);
        b = find(b);
        if(a !=b){
            parent[b]=a;
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize(n);
        for(int i=0;i<n;i++){
            parent[i]=i;
        }
        for(auto &it : pairs){
            unite(it[0],it[1]);
        }
        unordered_map<int,vector<char>>mp;
        for(int i=0;i<n;i++){
            int root = find(i);
            mp[root].push_back(s[i]);
        }
        for(auto &it : mp){
            sort(it.second.begin(),it.second.end(),greater<char>());
        }
        for(int i=0;i<n;i++){
            int root = find(i);
            s[i]=mp[root].back();
            mp[root].pop_back();
        }
        return s;
    }
};
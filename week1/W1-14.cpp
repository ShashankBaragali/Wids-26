#include<bits/stdc++.h>
using namespace std;

void bfs(vector<vector<int>> &adj, vector<int> &lvls){
    queue<int> fr;
    fr.push(0);
    lvls[0] = 0;

    while(fr.size()){
        int node = fr.front();
        fr.pop();
        for(auto ch: adj[node]){
            if(lvls[ch] == -1){
                lvls[ch] = lvls[node] + 1;
                fr.push(ch);
            }
        }
    } 

}
int main() 
{
    int n, m;
    cin>> n>> m;

    vector<vector<int>> adj(n);
    for(int i = 0; i < m; i++){
        int a, b;
        cin>> a>> b;
        a--;b--;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    vector<int> lvls(n, -1);
    bfs(adj, lvls);

    if(lvls[n - 1] == -1){
        cout<< "IMPOSSIBLE"<< endl;
    }
    else{

        cout<< lvls[n - 1] + 1<< endl;
    int u = n - 1;
    vector<int> ans(lvls[n - 1] + 1);
    while(u != 0){
        for(auto ch: adj[u]){
            if(lvls[u] == lvls[ch] + 1){
                ans[lvls[u]] = u;
                u = ch;
                break;
            }
        }
    }

    for(auto ele: ans) cout<< ele + 1<<" ";
    cout<< endl;
    }
}

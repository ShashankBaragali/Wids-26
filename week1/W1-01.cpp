class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        vector<int> edg_count(edges.size() + 1, 0);
        for(auto u: edges){
            edg_count[u[0] - 1]++;
            edg_count[u[1] - 1]++;
        }

        for(int i = 0; i < edg_count.size(); i++)
            if(edg_count[i] > 1) return i + 1;

        return -1;
    }
};

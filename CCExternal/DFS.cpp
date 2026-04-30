class Solution
{
public:
    vector<int> dfs(vector<vector<int>> &adj)
    {
        int V = adj.size();
        vector<int> ans;
        vector<int> vis(V, 0);
        stack<int> st;
        st.push(0);
        while (!st.empty())
        {
            int node = st.top();
            st.pop();
            if (!vis[node])
            {
                vis[node] = 1;
                ans.push_back(node);
                for (int i = adj[node].size() - 1; i >= 0; i--)
                {
                    if (!vis[adj[node][i]])
                    {
                        st.push(adj[node][i]);
                    }
                }
            }
        }
        return ans;
    }
};

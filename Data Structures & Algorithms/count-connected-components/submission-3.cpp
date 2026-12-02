class UnionFind
{
public:
    UnionFind(int n)
        : parent(n)
        , size(n, 1)
        , componentCount(n)
    {
        iota(parent.begin(), parent.end(), 0);
    }

    int find(int node)
    {
        int root = node;
        while(root!=parent[root])
        {
            root = parent[root];
        }

        while(root != parent[node])
        {
            int p = parent[node];
            parent[node] = root;
            node = p;
        }

        return root;
    }

    bool unite(int a, int b)
    {
        a = find(a);
        b = find(b);
        if(a == b)
            return false;
        
        if(size[b] > size[a])
            swap(a, b);

        parent[b] = a;
        size[a] += size[b];
        --componentCount;
        return true;
    }

    int getComponentCount() const
    {
        return componentCount;
    }

private:
    vector<int> parent;
    vector<int> size;
    int componentCount;
};

class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        UnionFind uf(n);
        for(const auto& edge : edges)
        {
            uf.unite(edge[0], edge[1]);
        }
        return uf.getComponentCount();
    }
};

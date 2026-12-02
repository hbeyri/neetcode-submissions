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
        // cout<<a<<" "<<b<<endl;
        a = find(a);
        b = find(b);
        // cout<<"root: "<<a<<" "<<b<<endl;
        if(a == b)
            return false;
        
        if(size[b] > size[a])
            swap(a, b);

        parent[b] = a;
        // cout<<"par "<<b<<" "<<parent[b]<<endl;
        size[a] += size[b];
        --componentCount;
        // cout<<"size "<<a<<" :"<<size[a]<<" compCount : "<<componentCount<<endl;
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

/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    unordered_map<Node*, Node*> m;
    unordered_set<Node*> visited;

    Node* getClone(Node* node)
    {
        Node* clone = m[node];
        if(!clone)
        {
            clone = new Node(node->val);
            m[node] = clone;
        }
        return clone;
    }

    void bfs(Node* root)
    {
        queue<Node*> q;
        q.push(root);
        visited.insert(root);
        while(!q.empty())
        {
            Node* node = q.front();
            q.pop();

            Node* clone = getClone(node);
            
            for(Node* neighbor : node->neighbors)
            {
                if(!visited.contains(neighbor))
                {
                    q.push(neighbor);
                    visited.insert(neighbor);
                }

                clone->neighbors.push_back(getClone(neighbor));
            }
        }
    }

    Node* cloneGraph(Node* node) {
        if(!node) return nullptr;

        bfs(node);
        return m[node];
    }
};

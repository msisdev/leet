#include "problems/p0133_clone_graph.hpp"

#include <vector>
#include <string>
#include <unordered_map>

using namespace std;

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

class Solution {
private:
    unordered_map<int, Node*> map;

public:
    Node* cloneGraph(Node* node) {
        if (!node) {
            return NULL;
        }
        if (map.find(node->val) != map.end()) {
            return map[node->val];
        }

        Node* cloned = new Node(node->val);
        map[cloned->val] = cloned;
        for (Node* neighbor : node->neighbors) {
            if (map.find(neighbor->val) != map.end()) {
                cloned->neighbors.push_back(map[neighbor->val]);
            } else {
                cloned->neighbors.push_back(cloneGraph(neighbor));
            }
        }
        
        return cloned;
    }
};

void run_p0133_demo() {
    // TODO: Add local demo cases if needed.
}

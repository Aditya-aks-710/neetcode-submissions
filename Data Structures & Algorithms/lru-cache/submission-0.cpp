struct Node {
    Node *prev, *next;
    int key, val;
    Node(int k, int v) {
        prev = nullptr;
        next = nullptr;
        key = k;
        val = v;
    }
};
class LRUCache {
int n;
unordered_map<int, Node*> mp;
Node *head, *tail;
public:
    LRUCache(int capacity) {
        n = capacity;
        head = new Node(-1, -1);
        tail = new Node(-1, -1);
        head->next = tail;
        tail->prev = head;
    }

    void addNode(Node* curr) {
        Node *temp = head->next;
        curr->prev = head;
        curr->next = temp;
        head->next = curr;
        temp->prev = curr;
    }

    void delNode(Node *curr) {
        Node *agla = curr->next;
        Node *pichla = curr->prev;
        agla->prev = pichla;
        pichla->next = agla;
        curr->next = nullptr;
        curr->prev = nullptr;
    }
    
    int get(int key) {
        if(!mp.count(key)) return -1;
        Node *curr = mp[key];
        mp.erase(key);
        delNode(curr);
        addNode(curr);
        mp[key] = head->next;
        return curr->val;
    }
    
    void put(int key, int value) {
        if(mp.count(key)) {
            Node *curr = mp[key];
            mp.erase(key);
            delNode(curr);
        }
        if(mp.size() == n) {
            Node *curr = tail->prev;
            delNode(curr);
            mp.erase(curr->key);
        }
        Node *temp = new Node(key, value);
        addNode(temp);
        mp[key] = temp;
    }
};

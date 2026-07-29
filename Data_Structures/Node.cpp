class Node{
    int key;
    int value;
    Node* next;
public:
    Node(int key):key(key), value(0), next(nullptr){}
    int get_key(){
        return this->key;
    }
};
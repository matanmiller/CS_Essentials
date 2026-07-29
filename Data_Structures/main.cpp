#include "Node.cpp"
#include <iostream>
using namespace std;


unsigned int reverse_num(unsigned int num){
    unsigned int new_num = 0;
    unsigned int temp = num;
    for(int i = 0; i < 32; i++){
        new_num = new_num << 1;
        new_num += temp & 1;
        temp = temp >> 1;
    }
    return new_num;
}


int main(){
    Node new_node = Node(4);
    cout << new_node.get_key() << endl;
    cout << reverse_num(32768) << endl;
    return 0;
}



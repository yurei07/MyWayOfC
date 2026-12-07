#include <iostream>

using namespace std;


// ====== Overloaded operator ====== //

int main() {
    int a = 5;
    int b = 10;
    char c = 'c';
    char d = 'd';
    bool t = true;
    bool f = false;
    
    cout << "int + int = " << (a + b) << endl;
    cout << "char + char = " << (c + d) << endl;
    cout << "bool + bool = " << (t + f) << endl;
}

class One_value() {
    public: 
        int a;
        void set_value (int arg) {
            a = arg;
        }
        // Overload + operator
        One_value operator+(cout One_value& other_one_value) {
            One_value new_value;
            new_value.a = this>a + other_one_value.a;
            return new_value;
        }
}

int main2() {
    One_value firts_instance;
    One_value second_instance;
    One_value third_instance;

    firts_instance.set_value(10);
    second_instance.set_value(20);

    // add two One_value instances
    third_instance = firts_instance + second_instance;

    cout << third_instance.a << endl;
    return 0;
}

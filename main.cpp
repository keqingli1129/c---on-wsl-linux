#include<iostream>
#include<map>
using namespace std;
void MyFunc();
#define UGLY_MACRO(X);
void GreateFunction() {
    UGLY_MACRO(cout << "Hello from GreateFunction!" << endl);
}

int main() {
    cout << "Hello, World!" << endl;
    float number = 3.5f;
    string str1;
    const float& a = number;
    GreateFunction();
    // a = a + 1;
    enum MyEnum { VALUE1, VALUE2, VALUE3 };
    MyEnum e = VALUE1;
    switch (e) {
        case VALUE1:
            cout << "Value is 1" << endl;
            break;
        case VALUE2:
            cout << "Value is 2" << endl;
            break;
        case VALUE3:
            cout << "Value is 3" << endl;
            break;
    }
    map<char, int> myMap { {'a', 1}, {'b', 2}, {'c', 3} };
    for(const auto& pair : myMap) {
        cout << "Key: " << pair.first << ", Value: " << pair.second << endl;
    }
    for(const auto& [key, value] : myMap) {
        cout << "Key: " << key << ", Value: " << value << endl;
    }
    
    return 0;
}       

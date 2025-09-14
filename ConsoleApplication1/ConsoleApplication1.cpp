#include <iostream>
#include <vector>
using namespace std;


template <typename T>
T square(const T& value) {
    return value * value;
}


template <typename T>
vector<T> square(const vector<T>& vec) {
    vector<T> result;
    result.reserve(vec.size()); 
    for (const auto& elem : vec) {
        result.push_back(square(elem)); 
    }
    return result;
}

int main() {
    
    int x = 4;
    cout << "[IN]: " << x << endl;
    cout << "[OUT]: " << square(x) << endl;

    
    vector<int> v = { -1, 4, 8 };
    cout << "[IN]: ";
    for (size_t i = 0; i < v.size(); ++i) {
        cout << v[i];
        if (i + 1 < v.size()) cout << ", ";
    }
    cout << endl;

    vector<int> result = square(v);
    cout << "[OUT]: ";
    for (size_t i = 0; i < result.size(); ++i) {
        cout << result[i];
        if (i + 1 < result.size()) cout << ", ";
    }
    cout << endl;

    return 0;
}


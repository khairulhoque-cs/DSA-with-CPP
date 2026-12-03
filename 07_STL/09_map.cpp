// Map -> key, value pair
#include <iostream>
#include <map>
using namespace std;

int main() {
    map<string, int> m;

    m["Laptop"] = 4;
    m["TV"] = 18;
    m["Lamp"] = 24;
    m.insert({"camera", 25});

    for(auto p : m) {
        cout << p.first << " " << p.second << endl;
    }

    if(m.find("camera") != m.end()) {
        cout << "found\n";
    } else {
        cout << "not found\n";
    }

    cout << "count = " << m.count("laptop") << endl;
    return 0;
}
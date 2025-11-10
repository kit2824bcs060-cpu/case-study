#include <iostream>
using namespace std;

class Socket {
    int* connection;

public:
    // Constructor
    Socket() {
        connection = new int(1);
        cout << "Connection established." << endl;
    }

    // Move Constructor
    Socket(Socket&& other) noexcept {
        connection = other.connection;
        other.connection = nullptr;
        cout << "Connection ownership transferred." << endl;
    }

    // Destructor
    ~Socket() {
        if (connection) {
            cout << "Connection closed." << endl;
            delete connection;
        } else {
            cout << "No connection to close." << endl;
        }
    }
};

int main() {
    cout << "JAI GANESH" << endl;
    Socket s1;
    Socket s2 = move(s1);
    return 0;
}


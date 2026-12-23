#include <iostream>
#include <thread>

using namespace std;

int main() {
    cout << "Hello!" << endl;
    this_thread::sleep_for(chrono::milliseconds(500));
    return 0;
}

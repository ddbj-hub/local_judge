#include <iostream>
#include <chrono>
#include <thread>
using namespace std;

int main()
{
    int a, b;
    cin >> a >> b;

    this_thread::sleep_for(chrono::seconds(2));

    cout << a << "\n";

    return 0;
}
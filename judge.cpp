#include <iostream>
#include <string>
#include <fstream>
#include <cstdlib>
#include <chrono>
#include <thread>
using namespace std;

int main()
{
    if (system(R"(g++ std.cpp -o std.exe)") != 0)
    {
        cout << "CE\n";
        return 0;
    }

    auto start = chrono::steady_clock::now();

    if (system(R"(.\std.exe < input.txt > output.txt)") != 0)
    {
        cout << "RE\n";
        return 0;
    }

    auto finish = chrono::steady_clock::now();

    if (finish - start > chrono::seconds(2))
    {
        cout << "TLE\n";
        return 0;
    }
    
    ifstream out("output.txt"), ans("ans.txt");

    if (!out || !ans)
    {
        cout << "RE\n";
        return 0;
    }

    string actual, expected;
    int cntLine = 1;
    while (true)
    {
        bool hasAns = static_cast<bool>(getline(ans, expected));
        bool hasOut = static_cast<bool>(getline(out, actual));
        if (hasOut != hasAns)
        {
            cout << "WA\n";
            return 0;
        }
        else if (!hasAns)
        {
            break;
        }
        else if (actual != expected)
        {
            cout << "WA: " << "第 " << cntLine << " 行, " << "预期: " << expected << ", 实际: " << actual << endl;
            return 0;
        }

        cntLine++;
    }

    cout << "AC\n";

    return 0;
}
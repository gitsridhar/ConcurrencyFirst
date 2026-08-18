#include <iostream>
#include <thread>
using namespace std;

class Counting
{
private:
    int count;

public:
    Counting() : count(0) {}

    void increment()
    {
        ++count;
    }

    int getCount() const
    {
        return count;
    }

    void operator()()
    {
        increment();
    }
};

int main()
{
    Counting c;
    cout << "Hello, World! " << c.getCount() << endl;
    thread t([&c]()
             {
                 for (int i = 0; i < 1000; ++i)
                 {
                     c();
                 } });
    t.join();
    cout << "Hello, World! " << c.getCount() << endl;
    return 0;
}
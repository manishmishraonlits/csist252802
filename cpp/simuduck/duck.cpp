#include <iostream>

namespace simuduck
{
    class Duck
    {
    public:
        void quack();
        void swim();
        void display();
    };

    void Duck::quack()
    {
        std::cout << "Quack! Quack!";
    }

    void Duck::swim()
    {
        std::cout << "Hey there! look I am swimming!";
    }
}

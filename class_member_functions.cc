/**
 * @file class_member_functions.cc
 * @brief Part of Q6 for assignment 3 of 5614.
 * @author R. Morrin
 * @version 1.0
 * @date 2026-03-07
 */
#include <print>
#include <cmath>

class component
{
public:
    component (double in) : value {in} {}

    component (component && in) {
        std::println("First");
        value = in.value;
        in.value = double {};
    }

    component (component const& in){
       std::println("Second");
       value = in.value;
    }

private:
    double value;
};

class composite
{
public:
    composite (double val ) : C {val}{};

     ~composite (){ }
//        std::println("Destructor");

private:
    component C;
};

int main()
{
    composite A {1.0};
    composite B {std::move(A)};
    return 0;
}

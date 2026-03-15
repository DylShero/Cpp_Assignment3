/**
 * @file concept.cc
 * @brief  Part of Q6 for Assignment 3 for 5614
 * @author R. Morrin
 * @version 1.0
 * @date 2026-03-07
 */

#include <concepts>
#include <print>
 
void print(std::integral auto i)
{
    std::println("Integral: {}", i);
}
 
void print(auto x)
{
    std::println("Non-integral: {}", x);
}
 

int main()
{

    print(1);
    print(2.0);
    print(3u);
    print('a');
    
    return 0;
}


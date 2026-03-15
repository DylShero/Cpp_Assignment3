/**
 * @file assignment2.cc
 * @brief Main function for 5614 Assignment 3 2026
 * @author R. Morrin
 * @version 6.0
 * @date 2026-02-28
 */

#include <print>
#include <vector>
#include "instruments.h"
#include "portfolio.h"

int main()
{
	std::vector<Trade const *> trades; //Had to change this to const to allow it to work with portfolio_payout and portfolio_profit.

	// Add some trades
	trades.push_back(new Forward {6.0});
	trades.push_back(new Forward {2.0});
	trades.push_back(new Call {1.0, 6.0});
	trades.push_back(new Call {5.5, 3.0});
	trades.push_back(new Put {6.0, 4.0});
	trades.push_back(new Put {4.5, 6.0});


    std::println("\n\t {0:_<24}","");
    std::println("\t|{0:^24}|", "Portfolio");
    std::println("\t|{0:-<24}|","");
    std::println("\t|{0:^8}{1:^8}{2:^8}|", "S_T", "Payoff", "Profit");
    std::println("\t|{0:-<24}|","");
    for (int stock_price = 0; stock_price <= 15; ++stock_price) {
        std::println("\t|{0:>4}    {1:^8.1f}{2:>6.1f}  |", stock_price, portfolio_payoff(trades, stock_price), portfolio_profit(trades, stock_price));
    }
    std::println("\t|{0:_<24}|\n","");

	// Delete allocated trades manually
	for (const auto &i : trades ) {
		delete i;	
	}

	return 0;
}

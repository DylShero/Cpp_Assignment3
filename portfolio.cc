#include "portfolio.h"
#include "instruments.h"

double portfolio_payoff(std::vector<Trade const *> const & trades, double const S_T){
    double total_payoff {0.0};
    for(auto& t:trades){
        total_payoff += t->payoff(S_T);
    }
    return total_payoff;
}
double portfolio_profit(std::vector<Trade const *> const & trades, double const S_T){
    double total_profit {0.0};
    total_profit = portfolio_payoff(trades, S_T);
    for(auto& t:trades){
        total_profit -= t->cost; //Function can access the cost as it is a friend function.
    }
    return total_profit;
}
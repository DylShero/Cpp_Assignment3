/**
 * @file portfolio.h
 * @brief Function prototypes for 5614 Assignment 4
 *          These prototypes are for the portfolio related functions
 *          These functions calculate the payoff for a portfolio of trades
 *          and also the profit from that portfolio.
 * @author R. Morrin
 * @version 4.0
 * @date 2026-03-01
 */
#ifndef STATS_H_5IWZAED1
#define STATS_H_5IWZAED1

#include <vector>

class Trade;

double portfolio_payoff(std::vector<Trade const *> const & trades, double const S_T);
double portfolio_profit(std::vector<Trade const *> const & trades, double const S_T);

#endif /* end of include guard: STATS_H_5IWZAED1 */

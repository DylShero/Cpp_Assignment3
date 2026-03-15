/**
 * @file instruments.h
 * @brief  Header file containing the definitions for classes needed for 5614 Assignment 3
 *         Trade 
 *         Forward
 *         Call
 * @author R. Morrin
 * @version 6.0
 * @date 2026-03-01
 */
#ifndef INSTRUMENTS_H_VK2TICXL
#define INSTRUMENTS_H_VK2TICXL
#include <vector>
#include <print>

/**
 * @brief Abstract Base Class Trade
 * 	This class represents the concept of a trade i.e. something we buy, or a contract that we enter into
 */
class Trade
{
public:
        // TODO:
        // (1) Define copy and move constructors as default
        // (2) Delete assignment operators
	
	//Default copy Constructor of trade class
	Trade(const Trade & old) = default;

	//Deleting default copy assignment operator

	Trade& operator=(const Trade &old) = delete;

	//Default move constructor of trade class
	Trade(Trade&& obj) = default;

	//Deleting default move assignment operator
	Trade & operator=(Trade && rhs) = delete;

	/**
	 * @brief Default construtor for Trade class
	 * 	This sets the value of cost equal to zero
	 */
	Trade() : cost {0}{
		std::println("Trade (base class) Constructor (Default)");
	}

	/**
	 * @brief Constructor for Trade class
	 *
	 * @param[in] cost This parameter is the price you paid to purchase, or enter the trade
	 */
	Trade (double const cost) : cost {cost} {
		std::println("Trade (base class) Constructor (overloaded)");
	}

	/**
	 * @brief Destructor for Trade
	 */
	virtual ~Trade (){
		std::println("Trade (base class) Destructor");
	}

	// TODO:
	// (3) declare payoff as a pure virtual constant member function

	double virtual payoff(double St) const = 0;

	// (4) Grant access to private member of this class to any non-member functions that need it

	//friend double portfolio_payoff(std::vector<Trade const *> const & trades, double const S_T);
    friend double portfolio_profit(std::vector<Trade const *> const & trades, double const S_T); //To allow function to access private cost variable.

private:
	double const cost;	///< Holds the premium, or cost paid to enter the trade
};

/**
 * @brief Class to represent a forward trade
 */
class Forward : public Trade {
	public:
		Forward() = delete;
		Forward(double fp) : forward_price{fp} {}

		double payoff(double St) const override final {
			if(St > forward_price){
				return St - forward_price;
			}
			else return 0.0;
		}

	private:
		double const forward_price;
};


/**
 * @brief Class to represent a Call Option
 */
class Call : public Trade {
	public:
		Call() = delete;
		Call(double k, double c) : Trade(c) , strike{k} {}

		double payoff(double St) const override final {
			if(St > strike){
				return St - strike; //St - K
			}
			else return 0.0;
		}

	private:
		double const strike;
};

/**
 * @brief Class to represent a Put Option
 */
class Put : public Trade {
	public:
		Put() = delete;
		Put(double k, double c) : Trade(c) , strike{k}  {}

		double payoff(double St) const override final {
			if(strike > St){
				return strike - St; //K - St
			}
			else return 0.0;
		}

	private:
		double const strike;
};



#endif /* end of include guard: INSTRUMENTS_H_VK2TICXL */

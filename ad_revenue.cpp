#include <iostream>

struct Revenue
{
    int ad_number {};
    double percentage_clicks {};
    double earnings_per_ad {};
};

void revenueCalc (const Revenue& revenue) {
    std::cout << "There were " << revenue.ad_number << " ads displayed." << std::endl;
    std::cout << "The percentage of users that clicked on the ad were " << revenue.percentage_clicks << "." << std::endl;
    std::cout << "The earnings per ad were $" << revenue.earnings_per_ad << "." << std::endl;  
    
    double daily_total = revenue.ad_number * (revenue.percentage_clicks / 100) * revenue.earnings_per_ad;
    
    std::cout << "The total earnings for the day were: $" << daily_total << std::endl;
}

int main () {
    
    int ads_shown;
    double conversion;
    double price_per;

    std::cout << "Please note the number of ads shown: ";
    std::cin >> ads_shown;
    std::cout << "Please note the conversion percentage: ";
    std::cin >> conversion;
    std::cout << "Please note the price per ad: ";
    std::cin >> price_per;
    
    revenueCalc ( Revenue {ads_shown, conversion, price_per} );
    return 0;
}
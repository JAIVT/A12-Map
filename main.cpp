#include "api_monitor.hpp"
#include "box_optimizer.hpp"
#include "cart_analysis.hpp"
#include "customer_loyalty.hpp"

#include <iostream>
#include <string>
#include <vector>

int main()
{
    std::vector<int> weights = {10, 20, 30, 40, 50};
    int box_capacity = 70;
    auto indices = findItemsForBox(weights, box_capacity);
    std::cout << "Box Fit Indices: " << indices.first << ", " << indices.second << "\n";

    std::vector<std::vector<std::string>> carts = {
        {"laptop", "mouse", "keyboard"},
        {"laptop", "mouse", "monitor"},
        {"mouse", "laptop", "webcam"}};
    auto common = commonProductsAcrossCarts(carts);
    std::cout << "Common Products: ";
    for (const auto &product : common)
    {
        std::cout << product << " ";
    }
    std::cout << "\n";

    auto tiers = createLoyaltyTiers();
    int points = 1200;
    std::cout << "Loyalty Tier: " << getLoyaltyTier(tiers, points) << "\n";

    std::vector<std::string> api_logs = {
        "/api/login", "/api/cart", "/api/checkout",
        "/api/cart", "/api/login", "/api/cart", "/api/login"};

    auto endpoints_result = find_most_frequent_endpoints(api_logs);
    std::cout << "Top API Endpoint(s) with " << endpoints_result.second << " calls:\n";
    for (const auto &ep : endpoints_result.first)
    {
        std::cout << "->" << ep << "\n";
    }

    return 0;
}

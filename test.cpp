#include "api_monitor.hpp"
#include "box_optimizer.hpp"
#include "cart_analysis.hpp"
#include "customer_loyalty.hpp"

#include <cassert>
#include <string>
#include <vector>

int main()
{
    std::vector<int> weights = {10, 20, 30, 40, 50};
    auto box_indices = findItemsForBox(weights, 70);
    assert(box_indices.first == 2 && box_indices.second == 3);

    std::vector<std::vector<std::string>> carts = {
        {"laptop", "mouse", "keyboard", "usb"},
        {"laptop", "mouse", "monitor"},
        {"mouse", "laptop", "webcam"}};
    auto common = commonProductsAcrossCarts(carts);
    assert(common.size() == 2);
    assert(common[0] == "laptop");
    assert(common[1] == "mouse");

    auto tiers = createLoyaltyTiers();
    assert(getLoyaltyTier(tiers, 0) == "Bronze");
    assert(getLoyaltyTier(tiers, 499) == "Bronze");
    assert(getLoyaltyTier(tiers, 500) == "Silver");
    assert(getLoyaltyTier(tiers, 5000) == "Platinum");

    std::vector<std::string> logs = {
        "/api/cart", "/api/checkout", "/api/cart",
        "/api/login", "/api/cart"};
    auto api_result = find_most_frequent_endpoints(logs);
    assert(api_result.second == 3);
    assert(api_result.first.size() == 1);
    assert(api_result.first[0] == "/api/cart");

    return 0;
}

#include "customer_loyalty.hpp"
#include <iterator>

std::map<int, std::string> createLoyaltyTiers()
{
    std::map<int, std::string> tiers;
    tiers[0] = "Bronze";
    tiers[500] = "Silver";
    tiers[1000] = "Gold";
    tiers[2000] = "Platinum";
    return tiers;
}

std::string getLoyaltyTier(const std::map<int, std::string> &tiers, int score)
{
    if (tiers.empty())
    {
        return "";
    }
    auto it = tiers.lower_bound(score);
    if (it == tiers.end())
    {
        auto last = std::prev(tiers.end());
        return last->second;
    }
    if (it->first == score)
    {
        return it->second;
    }
    if (it == tiers.begin())
    {
        return it->second;
    }
    auto prev_it = std::prev(it);
    if (prev_it->first <= score)
    {
        return prev_it->second;
    }
    return it->second;
}

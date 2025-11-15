#include "box_optimizer.hpp"
#include <unordered_map>

std::pair<int, int> findItemsForBox(const std::vector<int> &item_weights, int box_capacity)
{
    std::unordered_map<int, int> index_by_weight;
    for (int i = 0; i < static_cast<int>(item_weights.size()); ++i)
    {
        int weight = item_weights[i];
        int remaining = box_capacity - weight;
        auto it = index_by_weight.find(remaining);
        if (it != index_by_weight.end())
        {
            int a = it->second;
            int b = i;
            if (a < b)
            {
                return {a, b};
            }
            return {b, a};
        }
        if (index_by_weight.find(weight) == index_by_weight.end())
        {
            index_by_weight[weight] = i;
        }
    }
    return {-1, -1};
}

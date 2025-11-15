#include "api_monitor.hpp"
#include <unordered_map>
#include <algorithm>

std::pair<std::vector<std::string>, int> find_most_frequent_endpoints(const std::vector<std::string> &log_data)
{
    std::unordered_map<std::string, int> api_call_count;
    for (const auto &endpoint : log_data)
    {
        ++api_call_count[endpoint];
    }
    std::vector<std::string> most_frequent;
    int max_count = 0;
    for (const auto &entry : api_call_count)
    {
        if (entry.second > max_count)
        {
            max_count = entry.second;
        }
    }
    if (max_count == 0)
    {
        return {most_frequent, 0};
    }
    for (const auto &entry : api_call_count)
    {
        if (entry.second == max_count)
        {
            most_frequent.push_back(entry.first);
        }
    }
    std::sort(most_frequent.begin(), most_frequent.end());
    return {most_frequent, max_count};
}

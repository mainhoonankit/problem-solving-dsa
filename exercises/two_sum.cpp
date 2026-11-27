#include <iostream>
#include <unordered_map>
#include <vector>

// Return the indices of two values that add to target, or {-1, -1} if none exist.
std::vector<int> two_sum(const std::vector<int>& values, int target) {
    std::unordered_map<int, int> index_by_value;
    for (int i = 0; i < static_cast<int>(values.size()); ++i) {
        const int needed = target - values[i];
        const auto found = index_by_value.find(needed);
        if (found != index_by_value.end()) {
            return {found->second, i};
        }
        index_by_value.emplace(values[i], i);
    }
    return {-1, -1};
}

int main() {
    const std::vector<int> values{2, 7, 11, 15};
    const auto answer = two_sum(values, 9);
    if (answer[0] == -1) {
        std::cout << "No pair found\n";
    } else {
        std::cout << answer[0] << ' ' << answer[1] << '\n';
    }
}

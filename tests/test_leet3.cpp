/**
 * Standalone verification driver for LeetCode 3568 solution in leet3.cpp.
 */
#include <cassert>
#include <iostream>
#include <string>
#include <vector>

#include "../leet3.cpp"

int main() {
    Solution sol;

    // Case 1: No litter -> 0 moves
    std::vector<std::string> g1 = {"S."};
    assert(sol.minMoves(g1, 1) == 0);

    // Case 2: Single litter reachable directly
    std::vector<std::string> g2 = {"S.L"};
    assert(sol.minMoves(g2, 2) == 2);

    // Case 3: Requires recharge cell 'R' to reach litter
    std::vector<std::string> g3 = {"SRL"};
    assert(sol.minMoves(g3, 1) == 2);

    // Case 4: Litter blocked by walls -> -1
    std::vector<std::string> g4 = {"SXL"};
    assert(sol.minMoves(g4, 5) == -1);

    // Case 5: Insufficient energy with no recharge -> -1
    std::vector<std::string> g5 = {"S..L"};
    assert(sol.minMoves(g5, 2) == -1);

    std::cout << "leet3.cpp BFS tests passed (5/5).\n";
    return 0;
}

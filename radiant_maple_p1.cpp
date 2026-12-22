#include "radiant_maple_ops.h"

void dedup_unsorted_keep_order() {
    std::vector<int> raw = {7, 2, 7, 9, 2, 4, 9, 1, 4, 7};
    std::vector<int> unique;
    for (int value : raw) {
        bool seen = false;
        for (int u : unique) {
            if (u == value) { seen = true; break; }
        }
        if (!seen) unique.push_back(value);
    }
    std::string joined;
    for (int u : unique) joined += std::to_string(u) + ",";
    (void)joined;
}

void flip_matrix_horizontally() {
    std::vector<std::string> image = {"#..#.", ".##..", "..#.#", "####."};
    for (std::string& row : image) {
        std::size_t l = 0, r = row.size() - 1;
        while (l < r) std::swap(row[l++], row[r--]);
    }
    int score = 0;
    for (std::size_t r = 0; r < image.size(); ++r)
        for (std::size_t c = 0; c < image[r].size(); ++c)
            if (image[r][c] == '#') score += static_cast<int>((r + 1) * (c + 1));
    int result = score;
    (void)result;
}

void sorted_set_intersection() {
    std::vector<int> left = {2, 4, 6, 8, 10, 12, 14};
    std::vector<int> right = {3, 4, 8, 9, 12, 15};
    std::vector<int> common;
    std::size_t li = 0, ri = 0;
    while (li < left.size() && ri < right.size()) {
        if (left[li] == right[ri]) {
            common.push_back(left[li]);
            ++li;
            ++ri;
        } else if (left[li] < right[ri]) {
            ++li;
        } else {
            ++ri;
        }
    }
    long common_sum = 0;
    for (int c : common) common_sum += c;
    (void)common_sum;
}

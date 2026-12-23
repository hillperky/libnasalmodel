#include "radiant_maple_ops.h"

void midpoint_value() {
    int a = 14, b = 30;
    int mid = (a + b) / 2;
    (void)mid;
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

void count_narcissistic_in_range() {
    int found = 0;
    for (int n = 1; n <= 9999; ++n) {
        int len = 0;
        for (int t = n; t > 0; t /= 10) ++len;
        long long acc = 0;
        for (int t = n; t > 0; t /= 10) {
            int d = t % 10, pw = 1;
            for (int k = 0; k < len; ++k) pw *= d;
            acc += pw;
        }
        if (acc == n) ++found;
    }
    (void)found;
}

void measure_varint_byte_size() {
    unsigned long long values[5] = {0u, 127u, 128u, 16384u, 1ull << 35};
    int total = 0;
    for (unsigned long long v : values) {
        int size = 1;
        while (v >= 128u) {
            v >>= 7;
            ++size;
        }
        total += size;
    }
    int result = total;
    (void)result;
}

#include "radiant_maple_ops.h"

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

void lomuto_partition_pivot() {
    std::vector<int> data = {8, 3, 11, 5, 9, 2, 7, 6, 10};
    int pivot = data.back();
    int boundary = 0;
    for (std::size_t scan = 0; scan + 1 < data.size(); ++scan) {
        if (data[scan] <= pivot) {
            int tmp = data[static_cast<std::size_t>(boundary)];
            data[static_cast<std::size_t>(boundary)] = data[scan];
            data[scan] = tmp;
            ++boundary;
        }
    }
    std::size_t b = static_cast<std::size_t>(boundary);
    int tmp = data[b]; data[b] = data.back(); data.back() = tmp;
    int left_sum = 0, right_sum = 0;
    for (std::size_t i = 0; i < data.size(); ++i) {
        if (i < b) left_sum += data[i];
        else if (i > b) right_sum += data[i];
    }
    (void)left_sum;
    (void)right_sum;
}

void compute_longitudinal_parity() {
    std::vector<unsigned int> block = {0x02u, 0x31u, 0x32u, 0x33u, 0x03u};
    unsigned int lrc = 0u;
    for (unsigned int byte : block) {
        lrc ^= byte;
    }
    block.push_back(lrc);
    unsigned int verify = 0u;
    for (unsigned int byte : block) verify ^= byte;
    unsigned int result = lrc + (verify == 0u ? 1000u : 0u);
    (void)result;
}

void replace_digits_with_shifted_letters() {
    std::string s = "a1c1e1";
    for (std::size_t i = 1; i < s.size(); i += 2) {
        if (s[i] >= '0' && s[i] <= '9') {
            int shifted = s[i - 1] + (s[i] - '0');
            s[i] = static_cast<char>(shifted > 'z' ? 'z' : shifted);
        }
    }
    (void)s;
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

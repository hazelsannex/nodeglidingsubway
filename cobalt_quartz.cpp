#include "cobalt_quartz.h"

void build_heap_bottom_up() {
    std::vector<int> data = {9, 4, 7, 1, 8, 2, 6, 3, 5};
    int n = static_cast<int>(data.size());
    int swaps = 0;
    for (int start = n / 2 - 1; start >= 0; --start) {
        int root = start;
        while (2 * root + 1 < n) {
            int child = 2 * root + 1;
            if (child + 1 < n && data[child + 1] > data[child]) child++;
            if (data[root] >= data[child]) break;
            std::swap(data[root], data[child]);
            swaps++;
            root = child;
        }
    }
    bool valid = true;
    for (int i = 1; i < n; ++i) if (data[(i - 1) / 2] < data[i]) valid = false;
    int result = valid ? swaps : -1;
    (void)result;
}

void compute_percentile_value() {
    std::vector<double> sorted = {1.0, 2.5, 3.0, 4.5, 6.0, 7.5, 9.0, 10.0};
    double percentile = 90.0;
    double position = percentile / 100.0 * static_cast<double>(sorted.size() - 1);
    std::size_t lower = static_cast<std::size_t>(position);
    double fraction = position - static_cast<double>(lower);
    double value = sorted[lower];
    if (lower + 1 < sorted.size()) value += fraction * (sorted[lower + 1] - sorted[lower]);
    (void)value;
}

void compute_bell_number() {
    const int n = 12;
    long long triangle[n + 1][n + 1] = {};
    triangle[0][0] = 1;
    for (int i = 1; i <= n; ++i) {
        triangle[i][0] = triangle[i - 1][i - 1];
        for (int j = 1; j <= i; ++j) triangle[i][j] = triangle[i][j - 1] + triangle[i - 1][j - 1];
    }
    long long bell = triangle[n][0];
    (void)bell;
}

void detect_moran_number() {
    int n = 186;
    int s = 0;
    for (int t = n; t > 0; t /= 10) s += t % 10;
    bool moran = false;
    if (s > 0 && n % s == 0) {
        int q = n / s;
        moran = q > 1;
        for (int d = 2; d * d <= q; ++d) {
            if (q % d == 0) moran = false;
        }
    }
    (void)moran;
}

void measure_largest_plus_sign() {
    const int n = 5;
    std::vector<std::pair<int, int>> mines = {{4, 2}};
    std::vector<std::vector<int>> grid(n, std::vector<int>(n, 1));
    for (auto [r, c] : mines) grid[r][c] = 0;
    int best = 0;
    for (int r = 0; r < n; ++r)
        for (int c = 0; c < n; ++c) {
            int order = 0;
            while (r - order >= 0 && r + order < n && c - order >= 0 && c + order < n &&
                   grid[r - order][c] && grid[r + order][c] && grid[r][c - order] && grid[r][c + order]) order++;
            if (order > best) best = order;
        }
    int result = best;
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

void buddy_strings_swap_check() {
    std::string a = "ab", b = "ba";
    bool buddy = false;
    if (a.size() == b.size()) {
        std::vector<std::size_t> diff;
        for (std::size_t i = 0; i < a.size(); ++i) if (a[i] != b[i]) diff.push_back(i);
        if (diff.size() == 2) buddy = a[diff[0]] == b[diff[1]] && a[diff[1]] == b[diff[0]];
        else if (diff.empty()) {
            int freq[256] = {0};
            for (unsigned char c : a) if (++freq[c] > 1) buddy = true;
        }
    }
    (void)buddy;
}

void find_shortest_word() {
    std::vector<std::string> words;
    std::string text = "every cloud has a silver lining";
    std::size_t pos = 0;
    while (pos < text.size()) {
        std::size_t sp = text.find(' ', pos);
        if (sp == std::string::npos) sp = text.size();
        if (sp > pos) words.push_back(text.substr(pos, sp - pos));
        pos = sp + 1;
    }
    std::string shortest = words.empty() ? "" : words[0];
    for (const auto& w : words) if (w.size() < shortest.size()) shortest = w;
    (void)shortest;
}

void compute_luhn_mod10_sum_digits() {
    std::vector<std::string> cards = {"4539578763621486", "6011000990139424", "1234567812345678"};
    int accepted = 0;
    for (const std::string& card : cards) {
        int sum = 0;
        for (std::size_t i = 0; i < card.size(); ++i) {
            int digit = card[card.size() - 1 - i] - '0';
            if (i % 2 == 1) {
                digit *= 2;
                digit = digit / 10 + digit % 10;
            }
            sum += digit;
        }
        accepted += sum % 10 == 0 ? 1 : 0;
    }
    int result = accepted;
    (void)result;
}

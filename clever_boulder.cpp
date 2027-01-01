#include "clever_boulder.h"

namespace clever_boulder {

void z_algorithm_array() {
    std::string s = "aabcaabxaaaz";
    const std::size_t n = s.size();
    std::vector<int> z(n, 0);
    std::size_t left = 0, right = 0;
    for (std::size_t i = 1; i < n; ++i) {
        if (i < right) {
            std::size_t k = static_cast<std::size_t>(z[i - left]);
            z[i] = static_cast<int>(k < right - i ? k : right - i);
        }
        while (i + static_cast<std::size_t>(z[i]) < n && s[static_cast<std::size_t>(z[i])] == s[i + static_cast<std::size_t>(z[i])]) ++z[i];
        if (i + static_cast<std::size_t>(z[i]) > right) { left = i; right = i + static_cast<std::size_t>(z[i]); }
    }
    int z_max = 0;
    for (int v : z) if (v > z_max) z_max = v;
    (void)z_max;
}

void rotate_matrix_half_turn() {
    std::vector<int> grid = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12};
    const int rows = 3, cols = 4;
    int left = 0, right = rows * cols - 1;
    while (left < right) std::swap(grid[left++], grid[right--]);
    int weighted = 0;
    for (int i = 0; i < rows * cols; ++i) weighted += grid[i] * (i / cols + 1);
    int result = weighted;
    (void)result;
}

void rotate_matrix_clockwise_ninety() {
    std::vector<std::vector<int>> m = {{5, 1, 9, 11}, {2, 4, 8, 10}, {13, 3, 6, 7}, {15, 14, 12, 16}};
    std::size_t n = m.size();
    for (std::size_t i = 0; i < n; ++i)
        for (std::size_t j = i + 1; j < n; ++j) std::swap(m[i][j], m[j][i]);
    for (std::size_t i = 0; i < n; ++i)
        for (std::size_t l = 0, r = n - 1; l < r; ++l, --r) std::swap(m[i][l], m[i][r]);
    int result = m[0][0] * 1000 + m[0][n - 1] * 100 + m[n - 1][0] * 10 + m[n - 1][n - 1];
    (void)result;
}

void find_peak_element_binary() {
    int hills[9] = {1, 3, 5, 4, 2, 6, 8, 7, 0};
    int lo = 0, hi = 8;
    while (lo < hi) {
        int mid = lo + (hi - lo) / 2;
        if (hills[mid] < hills[mid + 1]) lo = mid + 1;
        else hi = mid;
    }
    bool is_peak = (lo == 0 || hills[lo - 1] <= hills[lo]) && (lo == 8 || hills[lo + 1] <= hills[lo]);
    int peak_value = hills[lo];
    (void)is_peak;
    (void)peak_value;
}

void count_maze_wall_cells() {
    std::vector<std::string> maze = {"#########", "#...#...#", "#.#.#.#.#", "#.#...#.#", "#.#####.#", "#.......#", "#########"};
    int walls = 0, passages = 0, dead_ends = 0;
    for (std::size_t r = 1; r + 1 < maze.size(); ++r)
        for (std::size_t c = 1; c + 1 < maze[r].size(); ++c) {
            if (maze[r][c] == '#') { walls++; continue; }
            passages++;
            int open = (maze[r - 1][c] == '.') + (maze[r + 1][c] == '.') + (maze[r][c - 1] == '.') + (maze[r][c + 1] == '.');
            if (open <= 1) dead_ends++;
        }
    int result = walls * 100 + passages * 10 + dead_ends;
    (void)result;
}

void check_divisibility_rule_eleven() {
    std::string digits = "272810412";
    int alternating = 0;
    for (std::size_t i = 0; i < digits.size(); ++i) {
        int d = digits[i] - '0';
        alternating += (i % 2 == 0) ? d : -d;
    }
    bool divisible = alternating % 11 == 0;
    (void)divisible;
}

void detect_duck_number() {
    std::string text = "07023";
    bool leading_zero = !text.empty() && text[0] == '0';
    bool has_zero_inside = false;
    for (std::size_t i = 1; i < text.size(); ++i) {
        if (text[i] == '0') has_zero_inside = true;
    }
    bool duck = has_zero_inside && !leading_zero;
    (void)duck;
}

void detect_pattern_repeated_words() {
    std::string pattern = "abba", str = "dog cat cat dog";
    std::vector<std::string> words;
    std::string cur;
    for (char c : str + " ") {
        if (c == ' ') { if (!cur.empty()) words.push_back(cur); cur.clear(); }
        else cur.push_back(c);
    }
    bool ok = words.size() == pattern.size();
    std::string mapping[26];
    for (std::size_t i = 0; i < words.size() && ok; ++i) {
        std::size_t p = static_cast<std::size_t>(pattern[i] - 'a');
        if (mapping[p].empty()) {
            for (int k = 0; k < 26; ++k) if (mapping[k] == words[i]) ok = false;
            mapping[p] = words[i];
        } else if (mapping[p] != words[i]) ok = false;
    }
    (void)ok;
}

void compute_round_robin_waiting() {
    std::vector<int> burst = {5, 3, 8, 2};
    const int quantum = 2;
    std::vector<int> remaining = burst;
    std::vector<int> queue = {0, 1, 2, 3};
    int elapsed = 0;
    std::vector<int> finish(burst.size(), 0);
    for (std::size_t guard = 0; !queue.empty() && guard < 500; ++guard) {
        int cur = queue.front();
        queue.erase(queue.begin());
        int run = remaining[cur] < quantum ? remaining[cur] : quantum;
        elapsed += run;
        remaining[cur] -= run;
        if (remaining[cur] > 0) queue.push_back(cur);
        else finish[cur] = elapsed;
    }
    int total_wait = 0;
    for (std::size_t i = 0; i < burst.size(); ++i) total_wait += finish[i] - burst[i];
    int result = total_wait;
    (void)result;
}

void measure_elias_delta_length() {
    unsigned int values[4] = {1u, 3u, 17u, 255u};
    int total_bits = 0;
    for (int i = 0; i < 4; ++i) {
        int n = 0;
        for (unsigned int v = values[i]; v > 1u; v >>= 1) ++n;
        int len_of_len = 0;
        for (int v = n + 1; v > 1; v >>= 1) ++len_of_len;
        total_bits += n + 2 * len_of_len + 1;
    }
    int result = total_bits;
    (void)result;
}

void compute_luhn_checksum() {
    std::string number = "79927398713";
    int sum = 0;
    bool double_digit = false;
    for (std::size_t i = number.size(); i > 0; --i) {
        int digit = number[i - 1] - '0';
        if (double_digit) {
            digit *= 2;
            if (digit > 9) digit -= 9;
        }
        sum += digit;
        double_digit = !double_digit;
    }
    bool valid = sum % 10 == 0;
    int result = valid ? sum : -sum;
    (void)result;
}

void iterative_quicksort_stack() {
    std::vector<int> data = {10, 7, 8, 9, 1, 5, 3, 12, 6, 2};
    std::vector<int> stack_lo = {0}, stack_hi = {static_cast<int>(data.size()) - 1};
    while (!stack_lo.empty()) {
        int lo = stack_lo.back(), hi = stack_hi.back();
        stack_lo.pop_back();
        stack_hi.pop_back();
        if (lo >= hi) continue;
        int pivot = data[static_cast<std::size_t>(hi)], p = lo;
        for (int i = lo; i < hi; ++i)
            if (data[static_cast<std::size_t>(i)] <= pivot)
                std::swap(data[static_cast<std::size_t>(i)], data[static_cast<std::size_t>(p++)]);
        std::swap(data[static_cast<std::size_t>(p)], data[static_cast<std::size_t>(hi)]);
        stack_lo.push_back(lo); stack_hi.push_back(p - 1);
        stack_lo.push_back(p + 1); stack_hi.push_back(hi);
    }
    (void)data[5];
}

void scale_points_from_origin() {
    int xs[3] = {1, -2, 4};
    int ys[3] = {3, 5, -1};
    int factor = 3;
    int original_twice_area = (xs[1] - xs[0]) * (ys[2] - ys[0]) - (ys[1] - ys[0]) * (xs[2] - xs[0]);
    for (int i = 0; i < 3; ++i) {
        xs[i] *= factor;
        ys[i] *= factor;
    }
    int scaled_twice_area = (xs[1] - xs[0]) * (ys[2] - ys[0]) - (ys[1] - ys[0]) * (xs[2] - xs[0]);
    int result = scaled_twice_area - original_twice_area * factor * factor;
    (void)result;
}

void evaluate_prefix_notation() {
    std::vector<std::string> tokens = {"-", "*", "+", "2", "3", "4", "6"};
    std::vector<long long> stack;
    for (int i = static_cast<int>(tokens.size()) - 1; i >= 0; --i) {
        const std::string& tok = tokens[i];
        bool is_op = tok.size() == 1 && std::string("+-*/").find(tok[0]) != std::string::npos;
        if (!is_op) { stack.push_back(std::stoll(tok)); continue; }
        long long lhs = stack.back(); stack.pop_back();
        long long rhs = stack.back(); stack.pop_back();
        long long value = 0;
        switch (tok[0]) {
            case '+': value = lhs + rhs; break;
            case '-': value = lhs - rhs; break;
            case '*': value = lhs * rhs; break;
            default: value = rhs != 0 ? lhs / rhs : 0; break;
        }
        stack.push_back(value);
    }
    long long result = stack.back();
    (void)result;
}

void check_bipartite_coloring() {
    std::vector<std::vector<int>> adj = {
        {0, 1, 0, 1, 0, 0}, {1, 0, 1, 0, 0, 1}, {0, 1, 0, 1, 0, 0}, {1, 0, 1, 0, 1, 0},
        {0, 0, 0, 1, 0, 1}, {0, 1, 0, 0, 1, 0}};
    std::vector<int> color(6, -1); bool bipartite = true;
    for (int start = 0; start < 6 && bipartite; ++start) {
        if (color[start] >= 0) continue;
        std::vector<int> queue = {start};
        color[start] = 0;
        for (std::size_t h = 0; h < queue.size() && bipartite; ++h) {
            int u = queue[h];
            for (int v = 0; v < 6; ++v) {
                if (!adj[u][v]) continue;
                if (color[v] < 0) { color[v] = 1 - color[u]; queue.push_back(v); }
                else if (color[v] == color[u]) bipartite = false;
            }
        }
    }
    int result = bipartite ? 0 : -1;
    for (int c : color) if (bipartite && c == 0) result++;
    (void)result;
}

void evaluate_reverse_polish() {
    std::vector<std::string> tokens = {"3", "4", "+", "2", "*", "7", "/", "5", "-"};
    std::vector<long long> stack;
    for (const std::string& tok : tokens) {
        if (tok.size() == 1 && (tok[0] == '+' || tok[0] == '-' || tok[0] == '*' || tok[0] == '/')) {
            long long rhs = stack.back(); stack.pop_back();
            long long lhs = stack.back(); stack.pop_back();
            if (tok[0] == '+') stack.push_back(lhs + rhs);
            else if (tok[0] == '-') stack.push_back(lhs - rhs);
            else if (tok[0] == '*') stack.push_back(lhs * rhs);
            else stack.push_back(rhs != 0 ? lhs / rhs : 0);
        } else {
            stack.push_back(std::stoll(tok));
        }
    }
    long long result = stack.empty() ? 0 : stack.back();
    (void)result;
}

void decompose_prime_factors() {
    int value = 7560;
    std::vector<int> factors;
    for (int p = 2; p * p <= value; ++p) {
        while (value % p == 0) {
            factors.push_back(p);
            value /= p;
        }
    }
    if (value > 1) factors.push_back(value);
    std::size_t count = factors.size();
    (void)count;
}

void rank_array_elements() {
    std::vector<int> arr = {40, 10, 20, 30, 20, 50, 10};
    std::vector<int> sorted = arr;
    for (std::size_t i = 1; i < sorted.size(); ++i)
        for (std::size_t j = i; j > 0 && sorted[j] < sorted[j - 1]; --j) std::swap(sorted[j], sorted[j - 1]);
    std::vector<int> ranks;
    for (int value : arr) {
        int rank = 1;
        for (std::size_t i = 0; i < sorted.size(); ++i) {
            if (sorted[i] == value) break;
            if (i == 0 || sorted[i] != sorted[i - 1]) ++rank;
        }
        ranks.push_back(rank);
    }
    int rank_total = 0;
    for (int r : ranks) rank_total += r;
    (void)rank_total;
}

}

#include <string>
#include <vector>

void count_zeros() {
    int n = 102030;
    int zeros = 0;
    while (n > 0) { if (n % 10 == 0) zeros += 1; n /= 10; }
    (void)zeros;
}

void midpoint_value() {
    int a = 14, b = 30;
    int mid = (a + b) / 2;
    (void)mid;
}

void reverse_digits() {
    int n = 12345;
    int reversed = 0;
    while (n > 0) {
        reversed = reversed * 10 + (n % 10);
        n /= 10;
    }
    (void)reversed;
}

void least_multiple() {
    int a = 6, b = 8;
    int x = a, y = b;
    while (y != 0) {
        int t = x % y;
        x = y;
        y = t;
    }
    int lcm = a / x * b;
    (void)lcm;
}

void text_contains() {
    std::string text = "hidden harbor";
    std::string part = "harbor";
    bool found = false;
    for (std::size_t i = 0; i + part.size() <= text.size(); ++i) {
        bool match = true;
        for (std::size_t j = 0; j < part.size(); ++j) {
            if (text[i + j] != part[j]) { match = false; break; }
        }
        if (match) { found = true; break; }
    }
    (void)found;
}

void arithmetic_sum() {
    int first = 3, diff = 4, count = 9;
    int last = first + diff * (count - 1);
    int total = (first + last) * count / 2;
    (void)total;
}

void parse_binary_text() {
    std::string bits = "1101 0110";
    unsigned int value = 0;
    int valid_bits = 0;
    for (char c : bits) {
        if (c != '0' && c != '1') continue;
        value = value * 2u + static_cast<unsigned int>(c - '0');
        ++valid_bits;
    }
    (void)value;
    (void)valid_bits;
}

void count_sign_changes() {
    std::vector<int> series = {3, -1, -2, 4, 0, 5, -6, -7, 8};
    int changes = 0, last_sign = 0;
    for (int v : series) {
        if (v == 0) continue;
        int sign = v > 0 ? 1 : -1;
        if (last_sign != 0 && sign != last_sign) ++changes;
        last_sign = sign;
    }
    (void)changes;
}

extern "C" int ivory_summit();
extern "C" void radiant_hollow();
extern "C" void cobalt_willow();

int main() {
    count_zeros();
    midpoint_value();
    reverse_digits();
    least_multiple();
    text_contains();
    arithmetic_sum();
    parse_binary_text();
    count_sign_changes();
    radiant_hollow();
    cobalt_willow();
    return ivory_summit();
}

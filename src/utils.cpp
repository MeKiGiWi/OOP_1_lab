#include "utils.hpp"

int get_count_digit_one(int num) {
    int ans = 0;
    while (num > 0) {
        ans += num % 2;
        num /= 2;
    }
    return ans;
}

int solve(int a, int b) {
    int answer = 0;
    for (int i = a; i <= b; ++i) {
        answer += get_count_digit_one(i);
    }
    return answer;
}
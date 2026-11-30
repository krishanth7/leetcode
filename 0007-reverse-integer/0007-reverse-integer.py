
class Solution:
    def reverse(self, x):
        INT_MAX = 2147483647
        INT_MIN = -2147483648

        sign = -1 if x < 0 else 1
        x = abs(x)

        result = 0
        limit = 2147483648 if sign < 0 else INT_MAX

        while x > 0:
            digit = x % 10

            if result > limit // 10:
                return 0

            if result == limit // 10 and digit > limit % 10:
                return 0

            result = result * 10 + digit
            x //= 10

        return sign * result

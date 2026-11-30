
class Solution:
    def myAtoi(self, s):
        INT_MAX = 2147483647
        INT_MIN = -2147483648

        i = 0
        n = len(s)

        # Skip leading whitespace
        while i < n and s[i] == ' ':
            i += 1

        # Check the sign
        sign = 1

        if i < n and s[i] == '-':
            sign = -1
            i += 1
        elif i < n and s[i] == '+':
            i += 1

        # Convert digits
        result = 0

        while i < n and s[i].isdigit():
            digit = int(s[i])

            # Check overflow before updating result
            if result > INT_MAX // 10:
                return INT_MAX if sign == 1 else INT_MIN

            if result == INT_MAX // 10:
                if sign == 1 and digit > 7:
                    return INT_MAX
                if sign == -1 and digit > 8:
                    return INT_MIN

            result = result * 10 + digit
            i += 1

        return sign * result

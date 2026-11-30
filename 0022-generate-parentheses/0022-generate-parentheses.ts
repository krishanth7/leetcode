function generateParenthesis(n: number): string[] {
    const result: string[] = [];

    function backtrack(current: string, open: number, close: number): void {
        if (current.length === 2 * n) {
            result.push(current);
            return;
        }

        // Add an opening parenthesis if available
        if (open < n) {
            backtrack(current + "(", open + 1, close);
        }

        // Add a closing parenthesis only if it won't create an invalid sequence
        if (close < open) {
            backtrack(current + ")", open, close + 1);
        }
    }

    backtrack("", 0, 0);

    return result;
}
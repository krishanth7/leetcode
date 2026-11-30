class Solution:
    def friendRequests(self, n: int, restrictions: List[List[int]], requests: List[List[int]]) -> List[bool]:

        parent = list(range(n))

        def find(x):
            if parent[x] != x:
                parent[x] = find(parent[x])
            return parent[x]

        result = []

        for u, v in requests:
            pu = find(u)
            pv = find(v)

            # Already in the same group
            if pu == pv:
                result.append(True)
                continue

            valid = True

            # Check all restrictions
            for x, y in restrictions:
                px = find(x)
                py = find(y)

                if (pu == px and pv == py) or (pu == py and pv == px):
                    valid = False
                    break

            result.append(valid)

            # Merge groups only if the request is valid
            if valid:
                parent[pu] = pv

        return result
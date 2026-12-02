class Solution:
    def smallestStringWithSwaps(self, s: str, pairs: List[List[int]]) -> str:
        parent = list(range(len(s)))

        def find(x):
            if parent[x] != x:
                parent[x] = find(parent[x])
            return parent[x]

        def union(x, y):
            parent[find(x)] = find(y)

        for a, b in pairs:
            union(a, b)

        groups = {}

        for i in range(len(s)):
            root = find(i)
            if root not in groups:
                groups[root] = []
            groups[root].append(s[i])

        for root in groups:
            groups[root].sort(reverse=True)

        ans = []

        for i in range(len(s)):
            root = find(i)
            ans.append(groups[root].pop())

        return ''.join(ans)
Practical 12 – Travelling Salesman Problem (TSP)
Aim: To implement the Travelling Salesman Problem using permutations and find the minimum travel cost.
Python Program:


from itertools import permutations

n = int(input("Enter number of cities: "))

print("Enter cost matrix:")

cost = []

for i in range(n):
    row = list(map(int, input().split()))
    cost.append(row)

cities = list(range(1, n))

minimum = 999999
best_path = []

for p in permutations(cities):
    path = [0] + list(p) + [0]
    total = 0

    for i in range(n):
        total += cost[path[i]][path[i + 1]]

    if total < minimum:
        minimum = total
        best_path = path

print("Best Path:", best_path)
print("Minimum Cost:", minimum)

Sample Input:
Enter number of cities: 4
Enter cost matrix:
0 10 15 20
10 0 35 25
15 35 0 30
20 25 30 0

Sample Output:
Best Path: [0, 1, 3, 2, 0]
Minimum Cost: 80

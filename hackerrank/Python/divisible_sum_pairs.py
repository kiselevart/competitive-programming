#!/bin/python3

#
# Complete the 'divisibleSumPairs' function below.
#
# The function is expected to return an INTEGER.
# The function accepts following parameters:
#  1. INTEGER n
#  2. INTEGER k
#  3. INTEGER_ARRAY ar
#

def divisibleSumPairs(n, k, ar):
    if n < 2 or n > 100:
        return
    if k < 1 or k > 100:
        return

    div_count = 0
    for i in range(len(ar)-1):
        for j in range(i+1, len(ar)):
            if any(x < 1 or x > 100 for x in (ar[i], ar[j])):
                return

            if (ar[i] + ar[j]) % k == 0:
                div_count += 1 
    return div_count

if __name__ == '__main__':
    first_multiple_input = input().rstrip().split()

    n = int(first_multiple_input[0])

    k = int(first_multiple_input[1])

    ar = list(map(int, input().rstrip().split()))

    result = divisibleSumPairs(n, k, ar)

    print(result)

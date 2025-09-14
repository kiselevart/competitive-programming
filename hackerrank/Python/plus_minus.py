#!/bin/python3

#
# Complete the 'plusMinus' function below.
#
# The function accepts INTEGER_ARRAY arr as parameter.
#

def plusMinus(arr):
    # Write your code here
    length = len(arr)
    if length > 100:
        return
    counts = {'p': 0, 'n': 0, 'z': 0}
    for n in arr:
        if n > 100 or n < -100:
            return
        elif n == 0:
            counts['z'] += 1
        elif n > 0:
            counts ['p'] += 1
        else:
            counts['n'] += 1

    for val in counts.values():
        print(round(val/length, 6))

if __name__ == '__main__':
    n = int(input().strip())

    arr = list(map(int, input().rstrip().split()))

    plusMinus(arr)

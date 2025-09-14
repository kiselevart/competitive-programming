#!/bin/python3

#
# Complete the 'breakingRecords' function below.
#
# The function is expected to return an INTEGER_ARRAY.
# The function accepts INTEGER_ARRAY scores as parameter.
#

def breakingRecords(scores):
    min_count, max_count = 0, 0
    min_val = max_val = scores[0]

    if n < 1 or n > 1000:
        return

    for s in scores:
        if s < 0 or s > 1e8:
            return

        if s < min_val:
            min_val = s
            min_count += 1
        elif s > max_val:
            max_val = s
            max_count += 1

    return [max_count, min_count]


if __name__ == '__main__':
    n = int(input().strip())

    scores = list(map(int, input().rstrip().split()))

    result = breakingRecords(scores)
    
    print(result)

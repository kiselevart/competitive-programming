#!/bin/python3

#
# Complete the 'matchingStrings' function below.
#
# The function is expected to return an INTEGER_ARRAY.
# The function accepts following parameters:
#  1. STRING_ARRAY strings
#  2. STRING_ARRAY queries
#

def matchingStrings(strings, queries):
    if not (1 <= len(strings) <= 1000 and 1 <= len(queries) <= 1000):
        return

    counts = {}
    for s in strings:
        if not (1 <= len(s) <= 20):
            continue
        if s in counts:
            counts[s] += 1
        else:
            counts[s] = 1
            
    ret = []
    for q in queries:
        if len(q) < 1 or len(q) > 20:
            continue
        if q in counts:
            ret.append(counts[q])
        else:
            ret.append(0)

    return ret

if __name__ == '__main__':
    strings_count = int(input().strip())

    strings = []

    for _ in range(strings_count):
        strings_item = input()
        strings.append(strings_item)

    queries_count = int(input().strip())

    queries = []

    for _ in range(queries_count):
        queries_item = input()
        queries.append(queries_item)

    res = matchingStrings(strings, queries)

    print(res)

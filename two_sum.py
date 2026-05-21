# Given an array of integers, return indices of the two numbers such that they add up to a specific target.
# You may assume that each input would have exactly one solution, and you may not use the same element twice.


Given_nums = [2, 7, 11, 15]
target = 9


def tutte_le_combinazioni(arr, target):
    risultato = []

    def backtrack(start, corrente):
        if corrente:
            # print(corrente)
            if(sum(corrente)==target):
                risultato.append(corrente[:])

        for i in range(start, len(arr)):
            corrente.append(arr[i])
            backtrack(i + 1, corrente)
            corrente.pop()

    backtrack(0, [])
    return risultato



print(tutte_le_combinazioni(Given_nums, target))
def sieve_of_eratosthenes(n):
    if n <= 2:
        return []
    is_prime = [True] * n
    is_prime[0] = is_prime[1] = False
    for i in range(2, int(n**0.5) + 1):
        if is_prime[i]:
            for j in range(i*i, n, i):
                is_prime[j] = False
    primes = [i for i in range(2, n) if is_prime[i]]
    return primes

max_num = int(input("请输入一个数字："))
result = sieve_of_eratosthenes(max_num)
print(f"小于{max_num}的所有质数：")
print(result)
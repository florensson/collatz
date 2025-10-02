import time

def collatz_steps(n: int) -> int:
    steps = 0
    while n != 1:
        if n & 1:   #odd
            n = (3*n +1) >> 1   # 3n+1 then bit shift same as div
            #print(n)
            steps += 2
        else:
            n >>= 1 #bitshift
            #print(n)
            steps += 1
    return steps
        
# terst 
#print("Steps", collatz_steps(30))

# loopa många och mät tid
def sweep(N: int):
    t0 = time.perf_counter()
    s = 0
    for x in range(1, N+1):
        s ^= collatz_steps(x)   # gör något med resultatet för att undvika dead code
        #print(x, "-----------------")
    dt = time.perf_counter() - t0
    return dt, s

print(sweep(10000000))

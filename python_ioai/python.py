import math

def eurathos(n):
    premier = [i for i in range(n)]
    for j in premier:
        if j == 0 or j==1:
            premier[j] = False
        else:
            premier[j]= True
    limite = int(math.sqrt(n))
    for i in range(2, limite):
        if premier[i] == True:
            for p in range(j*j):
                premier[p] = False
    for k in range (2, n):
        print(k)

        
eurathos(50)           

    
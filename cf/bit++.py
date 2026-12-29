a=int(input())
b=a
x=0
while b>0:
    c=input()
    b-=1
    if c=="++X" or c=="X++":
        x+=1
        d=x
    elif c=="--X" or c=="X--":
        x-=1
        d=x
        
print(d)

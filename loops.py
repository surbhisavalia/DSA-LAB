a =[i for i in range(1,11) if i%2==0]
print(a)

#dictionary compherension
# dict1 ={1:'A',2:'B'}
# v = {k*k for k in dict1.keys()}
# print(v)

# l1 =  (str(input("Enter the string :-  ")))
# a =[i for i in l1 ]
# print (a)

n1 =(int(input("n1: ")))
n2 =(int(input("n2: ")))
my_set = {i**2 if i%==0 else i**3 for i in range(n1,n2)}
my_set = {i**2  for i in range(n1,n2) if i%2==0 else i**3}
print(sorted(my_set))



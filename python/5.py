n1 = int(input("Enter the number of adults: "))
n2 = int(input("Enter the number of children: "))

total_cost = (n1 * 150) + (n2 * 80)
print("Total cost:", total_cost)

total_member = n1 + n2

for i in range(1, total_member + 1) :
    print("Ticket", i)
students = ["Aman", "Ravi", "Sita", "John", "Priya"]

absentees = ["Ravi", "John"]

count = 0

for name in absentees:
    if name in students:
        count += 1
        students.remove(name)
        
print("Students present:", students)
print("Number of absentees:", count)
temperature = [32,35,30,28,31,33,29]

max = 0

for temp in temperature:
    if temp > max: 
        max = temp
   
print("The maximum temperature is:", max)

min = min(temperature)
print("The minimum temperature is:", min)

average = sum(temperature) / len(temperature)
print("The average temperature is:", average)
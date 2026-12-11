inputprice = [45, 20, 15, 300, 60]
total = sum(inputprice)

print("Total Bill:", total)

if total > 400:
    discount = total * 10 / 100
    final_total = total - discount
    print("Discount: YES")
    print("Discount:", discount)
else:
    final_total = total
    print("Discount: NO")

print("Amount: ", final_total)
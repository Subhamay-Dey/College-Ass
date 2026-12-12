initial_self = ["Harry Potter","The Hobbit","1984","Dune","Moby Dick"]
print("Initial Self", initial_self)
add = "Percy Jackson"
remove = "Moby Dick"

initial_self.append(add)
print("New self after add:", initial_self)

initial_self.remove(remove)
    
print("New self after deletion of book:", initial_self)
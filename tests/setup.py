import functions_module
import vector_module
#create two vectors using the create_vector function from the functions_module
a = functions_module.create_vector(3, 1)
b = functions_module.create_vector(3, 2)
#print the values
print(a)
print(b)

#add two vectors using method from functions_module
result=functions_module.add_vectors(a,b)
#print the result
print(result)
#creating new vector objects from vector_module
c= vector_module.Vector(3, 7)
d= vector_module.Vector(3, 5)
#adding them
result2=vector_module.Vector.add(c,d)
print(result)
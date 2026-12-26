name=input("your name:")
marks=[]
for i in range(1,6):
   marks.append(float(input(f"marks for subject{i} (out of 100):")))
total = sum(marks)
average=total/5
if average>=90:
   grade="O"
elif average >=75:
   grade="A"
elif average >=50:
   grade ="B"
else:
   grade = "fail"
print("Name:",name)
print("Total:", total)
print("Average:",average)
print("Grade:",grade)



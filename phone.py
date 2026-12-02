import csv
name=input("Name: ")
number=input("Number:")
with open("phonebook.csv","a",newline="") as file:

    writer =csv.DictWriter(file,fieldnames=["name","number"])
    writer.writerow({"name":name,"number":number})

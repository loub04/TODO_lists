
helper = ["1. Show todo list", "2. Add to todo list", "3. Delete from Todo list", "4. Clear all todos", "5. Show Help Menu"]
todoList = []

def HelperMenu(list):
    for i in range(len(list)):
        print(list[i])

def ShowList(list):
    if len(list) < 1 :
        print("Please add your first TODO")
    else: 
        print("Your TODOs")
        for i in range(len(list)):
            print(list[i])

def ShowTask(list, index):
    print("Your TODO")
    print(list[index])

def AddTask(list):
    newTask = input("Enter your new TODO\n> ")
    list.append(newTask)
    ShowList(list)

def DeleteTask(list):
    delete = NumberConvert(input("Please type in the tasknumber to remove\n> "))
    if delete is None:
        return
    if delete > len(list) or delete < 1 :
        print("This number is not part of your list\n")
        return 
    delete = delete - 1
    list.pop(delete)
    if len(list) > 0:
        ShowList(list)

def ClearList(list):
    if len(list) < 1:
        print("List is already empty")
    else:
        list.clear()
        print("List emptied successfull")

def NumberConvert(input):
    try:
        return int(input)
    except ValueError:
            print("Invalid task number. Please try again.\n")
            return None


#main function loop
print("Welcome to your personal TODO list!\n\n")
while(True):
    print("Please select an action:")
    HelperMenu(helper)
    num = NumberConvert(input("> "))
    if num is None:
        continue
    match num:
        case 1:
            ShowList(todoList)
            print("\n")
        case 2:
            AddTask(todoList)
            print("\n")
        case 3:
            DeleteTask(todoList)
            print("\n")
        case 4: 
            ClearList(todoList)
            print("\n")
        case 5:
            HelperMenu(helper)
            print("\n")
        case _:
            print("Please choose a number in range\n")

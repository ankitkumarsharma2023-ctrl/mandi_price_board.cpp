names = ["Ankit", "Rahul", "Aman", "Priya", "Neha"]

pins = [1111, 2222, 3333, 4444, 5555]

balances = [10000, 15000, 20000, 25000, 30000]

admin_pin = 9999

def check_balance(user):

    print("\n     ACCOUNT DETAILS")

    print(f"Name    : {names[user]}")
    print(f"Balance : Rs. {balances[user]:.2f}")

def deposit(user):

    amount = float(input("\nEnter amount to deposit: "))

    if amount > 0:

        balances[user] += amount

        print("\nDeposit Successful!")
        print(f"New Balance: Rs. {balances[user]:.2f}")

    else:
        print("\nInvalid Amount!")

def withdraw(user):

    amount = float(input("\nEnter amount to withdraw: "))

    if amount <= 0:

        print("\nInvalid Amount!")

    elif amount > balances[user]:

        print("\nInsufficient Balance!")

    else:
        balances[user] -= amount

        print("\nPlease collect your cash.")
        print(f"Remaining Balance: Rs. {balances[user]:.2f}")

def change_pin(user):

    old_pin = int(input("\nEnter Old PIN: "))

    if old_pin == pins[user]:

        new_pin = int(input("Enter New PIN: "))

        pins[user] = new_pin

        print("\nPIN Changed Successfully!")

    else:

        print("\nWrong Old PIN!")


def mini_statement(user):

    print("\n       MINI STATEMENT")

    print(f"Account Holder : {names[user]}")
    print(f"Current Balance: Rs. {balances[user]:.2f}")
    print("Status         : Active")



def show_all_users():

    print("\n          ALL USER DETAILS")

    for i in range(len(names)):

        print(f"User {i + 1}")
        print(f"Name    : {names[i]}")
        print(f"PIN     : {pins[i]}")
        print(f"Balance : Rs. {balances[i]:.2f}")

def login():
    entered_pin = int(input("\nEnter User PIN: "))

    for i in range(len(pins)):

        if entered_pin == pins[i]:
            print(f"\nWelcome {names[i]}!")
            return i
    print("\nInvalid PIN!")
    return -1


def user_menu(user):

    while True:
        print("\n================================")
        print("           ATM MENU")
        print("================================")
        print("1. Check Balance")
        print("2. Deposit Money")
        print("3. Withdraw Money")
        print("4. Change PIN")
        print("5. Mini Statement")
        print("6. Logout")
        print("================================")
        choice = int(input("Enter your choice: "))

        if choice == 1:
            check_balance(user)

        elif choice == 2:
            deposit(user)

        elif choice == 3:
            withdraw(user)

        elif choice == 4:
            change_pin(user)

        elif choice == 5:
            mini_statement(user)

        elif choice == 6:
            print("\nYou have been logged out.")
            break

        else:
            print("\nInvalid Choice!")

def main():

    while True:

        print("          ATM SYSTEM")

        print("1. User Login")
        print("2. Admin Login")
        print("3. Exit")

        choice = int(input("Enter your choice: "))

        if choice == 1:
            user = login()

            if user != -1:
                user_menu(user)

        elif choice == 2:
            entered_admin_pin = int(
                input("\nEnter Admin PIN: ")
            )

            if entered_admin_pin == admin_pin:
                print("\nAdmin Login Successful!")
                show_all_users()

            else:
                print("\nInvalid Admin PIN!")

        elif choice == 3:
            print("\nThank you for using our ATM!")
            break
        else:
            print("\nInvalid Choice!")

if __name__ == "__main__":
    main()
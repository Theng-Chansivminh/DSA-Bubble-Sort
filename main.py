class ArrayList:
    def __init__(self):
        self.numbers = []

    def insert(self, value):
        self.numbers.append(value)

    def clear(self):
        self.numbers.clear()

    def display(self):
        print("[", end="")
        print(", ".join(str(value) for value in self.numbers), end="")
        print("]")

    def delete_at(self, index):
        if 0 <= index < len(self.numbers):
            self.numbers.pop(index)

    def search(self, value):
        for index, number in enumerate(self.numbers):
            if number == value:
                return index
        return -1

    def search_duplicates(self, value):
        positions = [
            index for index, number in enumerate(self.numbers)
            if number == value
        ]

        if not positions:
            print("[]")
            return

        print("[", end="")
        print(", ".join(str(position) for position in positions), end="")
        print("]")

    def bubble_up(self):
        step = 1
        for i in range(len(self.numbers) - 1):
            for j in range(len(self.numbers) - 1, i, -1):
                if self.numbers[j] < self.numbers[j - 1]:
                    self.numbers[j], self.numbers[j - 1] = (
                        self.numbers[j - 1],
                        self.numbers[j],
                    )
                    print(f"Move up {step}: ", end="")
                    self.display()
                    step += 1
            print(f"Pass {i + 1}: ", end="")
            self.display()

    def bubble_down(self):
        step = 1
        for i in range(len(self.numbers) - 1):
            for j in range(len(self.numbers) - i - 1):
                if self.numbers[j] < self.numbers[j + 1]:
                    self.numbers[j], self.numbers[j + 1] = (
                        self.numbers[j + 1],
                        self.numbers[j],
                    )
                    print(f"Move down {step}: ", end="")
                    self.display()
                    step += 1
            print(f"Pass {i + 1}: ", end="")
            self.display()


def main():
    array = ArrayList()

    while True:
        print("\n--- ArrayList Menu ---")
        print("1. Insert")
        print("2. Display")
        print("3. Delete by index")
        print("4. Search")
        print("5. Bubble Up (ascending)")
        print("6. Bubble Down (descending)")
        print("0. Exit")

        choice = int(input("Choose an option: "))

        if choice == 1:
            value = int(input("Please enter a value: "))
            array.insert(value)
            array.display()
        elif choice == 2:
            array.display()
        elif choice == 3:
            index = int(input("Please enter an index: "))
            array.delete_at(index)
            array.display()
        elif choice == 4:
            value = int(input("Please enter a value to search: "))
            print("First index:", array.search(value))
            print("All positions: ", end="")
            array.search_duplicates(value)
        elif choice == 5:
            array.clear()
            for i in range(6):
                value = int(input(f"Please enter value {i + 1}: "))
                array.insert(value)
            array.bubble_up()
        elif choice == 6:
            array.clear()
            for i in range(6):
                value = int(input(f"Please enter value {i + 1}: "))
                array.insert(value)
            array.bubble_down()
        elif choice == 0:
            print("Goodbye!")
            break
        else:
            print("Invalid choice.")


if __name__ == "__main__":
    main()

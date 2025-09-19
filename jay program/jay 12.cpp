def find_smallest_number(num1, num2, num3):
  """
  Finds the smallest number among three given numbers.

  Args:
    num1: The first number.
    num2: The second number.
    num3: The third number.

  Returns:
    The smallest number among the three.
  """
  if num1 <= num2 and num1 <= num3:
    return num1
  elif num2 <= num1 and num2 <= num3:
    return num2
  else:
    return num3

# Get input from the user
try:
  number1 = float(input("Enter the first number: "))
  number2 = float(input("Enter the second number: "))
  number3 = float(input("Enter the third number: "))

  # Call the function and print the result
  smallest = find_smallest_number(number1, number2, number3)
  print(f"The smallest number is: {smallest}")

except ValueError:
  print("Invalid input. Please enter valid numbers.")
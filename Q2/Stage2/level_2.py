string = "into the rabbit hole"
key = "ABRA"
password_correct = ""

for i in range(len(string)):
    target_char = ord(string[i])
    key_char = ord(key[i % len(key)])
    password_correct += chr(target_char ^ key_char)

print("The required password is:", password_correct)
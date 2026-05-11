blocks = {}

current = ""

n = int(input("Enter number of lines: "))

for _ in range(n):

    line = input()

    parts = line.split()

    if parts[0] == "USE":

        current = parts[1]

        if current not in blocks:
            blocks[current] = 0

    elif parts[0] in ["START", "END"]:

        continue

    elif "RESW" in line:

        blocks[current] += int(parts[-1]) * 3

    elif "RESB" in line:

        blocks[current] += int(parts[-1])

    elif "WORD" in line:

        blocks[current] += 3

    else:

        # normal instruction
        blocks[current] += 3

print("\nBLOCK TABLE\n")

addr = 1000

for b in blocks:

    print(b,
          "Start:", hex(addr)[2:].upper(),
          "Length:", hex(blocks[b])[2:].upper())

    addr += blocks[b]







code = [
    "START 1000",
    "USE CODE",
    "LDA ALPHA",
    "STA BETA",

    "USE DATA",
    "ALPHA RESW 2",
    "BETA RESW 3",

    "USE EXTRA",
    "TEMP RESW 1",

    "END"
]

blocks = {}
order = []

current = ""

start_addr = 0x1000

for line in code:

    parts = line.split()

    if parts[0] == "USE":

        current = parts[1]

        if current not in blocks:

            blocks[current] = 0

            order.append(current)

    elif "RESW" in line:

        n = int(parts[-1])

        blocks[current] += n * 3

    elif parts[0] not in ["START", "END"]:

        blocks[current] += 3

print("BLOCK TABLE")

addr = start_addr

for i,b in enumerate(order):

    print(i,"\t",b,"\t",
          hex(addr)[2:].upper(),
          "\t",
          hex(blocks[b])[2:].upper())

    addr += blocks[b]
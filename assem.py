code = [
    "START 100",
    "A DS 1",
    "B DS 1",
    "LOOP MOVER AREG, A",
    "ADD AREG, B",
    "STOP",
    "END"
]

lc = 0
symbol_table = []

first = code[0].split()

if first[0] == "START":
    lc = int(first[1])
    start_addr = lc

for line in code[1:]:

    parts = line.split()

    if parts[0] == "END":
        break

    # label exists
    if parts[0] not in ["MOVER", "ADD", "SUB", "STOP"]:

        symbol_table.append([parts[0], lc])

    lc += 1

prog_len = lc - start_addr

print("H^PROG^" + str(start_addr) + "^" + str(prog_len))

print("\nSymbol Table")
print("Symbol\tValue")

for sym in symbol_table:
    print(sym[0], "\t", sym[1])

print("\nE^" + str(start_addr))
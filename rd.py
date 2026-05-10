# Generate D Record, R Record and Local Symbol Table

code = [
    "PG1 START 0000",
    "EXTDEF A, B",
    "EXTREF C, D",
    "ADD ABC",
    "A SUB PQR",
    "ADD ABC1",
    "B MUL ABC",
    "END"
]

lc = 0

extdef = []
extref = []

symtab = {}

for line in code:

    parts = line.replace(",", "").split()

    if parts[1] == "START":

        lc = int(parts[-1],16)

    elif parts[0] == "EXTDEF":

        extdef = parts[1:]

    elif parts[0] == "EXTREF":

        extref = parts[1:]

    elif parts[0] == "END":

        break

    else:

        # label exists
        if parts[0] not in ["ADD","SUB","MUL","DIV"]:

            symtab[parts[0]] = lc

        lc += 3

# D Record
d = "D"

for s in extdef:

    d += "^" + s + "^" + format(symtab[s],"06X")

print("D Record")
print(d)

# R Record
r = "R"

for s in extref:

    r += "^" + s

print("\nR Record")
print(r)

# Local Symbol Table
print("\nLocal Symbol Table")

print("Symbol\tValue")

for s in symtab:

    print(s,"\t",format(symtab[s],"06X"))
code = [
    "MACRO",
    "INCR &ARG1,&ARG2",
    "LDA &ARG1",
    "ADD &ARG2",
    "STA &ARG1",
    "MEND",
    "START",
    "INCR A,B",
    "END"
]

deftab = []
nametab = []

inside_macro = False

for line in code:

    if line == "MACRO":

        inside_macro = True

        start = len(deftab) + 1

        continue

    if inside_macro:

        deftab.append(line)

        # macro header
        if len(deftab) == start:

            name = line.split()[0]

        if line == "MEND":

            end = len(deftab)

            nametab.append([name, start, end])

            inside_macro = False

print("DEFTAB\n")

for i, line in enumerate(deftab, 1):
    print(i, line)

print("\nNAMTAB")
print("NAME\tSTART\tEND")

for n in nametab:
    print(n[0], "\t", n[1], "\t", n[2])
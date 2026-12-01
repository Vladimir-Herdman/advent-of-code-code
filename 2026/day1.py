import pathlib

input = pathlib.Path(pathlib.Path.cwd()) / "day1-input.txt"
counts = dict()

with input.open() as f:
    while True:
        line = f.readline().replace("\n", "")
        if not line: break

        if line in counts.keys():
            counts[line] += 1
        else:
            counts[line] = 0

counts = dict(sorted(counts.items(), key=lambda x: x[1], reverse=True))

maxtotal = mintotal = 1
for i, val in enumerate(counts):
    if i == 3: break
    maxtotal *= int(val)

for i, val in enumerate(reversed(counts)):
    if i == 3: break
    mintotal *= int(val)

print("maxtotal:", maxtotal)
print("mintotal:", mintotal)

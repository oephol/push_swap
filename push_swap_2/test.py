
#!/usr/bin/env python3

import sys

# Operations that cancel each other
CANCEL = {
    ("sa", "sa"),
    ("sb", "sb"),
    ("ss", "ss"),

    ("ra", "rra"),
    ("rra", "ra"),
    ("rb", "rrb"),
    ("rrb", "rb"),

    ("rr", "rrr"),
    ("rrr", "rr"),
}

# Operations that can be combined
COMBINE = {
    ("sa", "sb"): "ss",
    ("sb", "sa"): "ss",

	("ss", "sa"): "sb",
	("sa", "ss"): "sb",

	("ss", "sb"): "sa",
	("sa", "ss"): "sa",

    ("ra", "rb"): "rr",
    ("rb", "ra"): "rr",

    ("rra", "rrb"): "rrr",
    ("rrb", "rra"): "rrr",
}


def optimize_once(operations):
    """Apply one pass of optimization rules."""

    result = []
    i = 0
    saved = 0

    while i < len(operations):

        if i + 1 < len(operations):
            first = operations[i]
            second = operations[i + 1]
            pair = (first, second)

            # Cancel inverse or identical operations
            if pair in CANCEL:
                saved += 2
                i += 2
                continue

            # Combine two operations into one
            if pair in COMBINE:
                result.append(COMBINE[pair])
                saved += 1
                i += 2
                continue

        result.append(operations[i])
        i += 1

    return result, saved


def optimize(operations):
    """Repeat optimization until no more rules apply."""

    total_saved = 0

    while True:
        operations, saved = optimize_once(operations)
        total_saved += saved

        if saved == 0:
            break

    return operations, total_saved


def main():

    # Read operations from stdin or a file
    if len(sys.argv) > 1:
        with open(sys.argv[1], "r") as file:
            data = file.read()
    else:
        data = sys.stdin.read()

    operations = data.split()

    valid = {
        "sa", "sb", "ss",
        "pa", "pb",
        "ra", "rb", "rr",
        "rra", "rrb", "rrr"
    }

    invalid = [op for op in operations if op not in valid]

    if invalid:
        print("Invalid operations:", *invalid)
        sys.exit(1)

    optimized, saved = optimize(operations)

    
    original_count = len(operations)
    optimized_count = len(optimized)
    reduced = original_count - optimized_count

    percentage = (reduced / original_count * 100) if original_count else 0

    print(f"Original operations : {original_count}")
    print(f"Optimized operations: {optimized_count}")
    print(f"Operations reduced  : {reduced}")
    print(f"Reduction           : {percentage:.2f}%")

   # print("\nOptimized sequence:")
    #print(" ".join(optimized))



if __name__ == "__main__":
    main()

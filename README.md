# Gripper Sequence Simulator

Simulate a pick-and-place sequence and stop on missing grip confirmation. This console exercise uses synthetic input and does not control real equipment.

## Build

```sh
cc -std=c11 -Wall -Wextra gripper.c -o gripper
```

## Example

```sh
printf 'y\n' | ./gripper
```

Expected states or results (excluding the input prompt):

```text
Idle
Detect
Grip
Move
Release
```

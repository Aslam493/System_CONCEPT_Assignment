; check odd or even: 1=odd, 0=even

PUSH 11
STORE 0

loop:
LOAD 0
PUSH 2
SUB
DUP
JNZ cont
JMP end_even

cont:
STORE 0
LOAD 0
PUSH 1
SUB
DUP
JNZ loop
JMP end_odd

end_even:
PUSH 0
HALT

end_odd:
PUSH 1
HALT

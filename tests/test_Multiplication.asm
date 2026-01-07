; multiply a * b
; a = 6, b = 4

PUSH 6
STORE 0          ; a

PUSH 4
STORE 1          ; b

PUSH 0
STORE 2          ; result = 0

loop:
LOAD 1
DUP
JNZ cont
JMP end

cont:
LOAD 2
LOAD 0
ADD
STORE 2

LOAD 1
PUSH 1
SUB
STORE 1

JMP loop

end:
LOAD 2
HALT

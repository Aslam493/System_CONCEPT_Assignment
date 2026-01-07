; max of 7,2,9

PUSH 7
STORE 0

PUSH 2
STORE 1

PUSH 9
STORE 2

LOAD 0
STORE 3          ; max = a

; compare b
LOAD 1
LOAD 3
SUB
DUP
JNZ maybe_b
JMP next

maybe_b:
LOAD 1
STORE 3

next:
; compare c
LOAD 2
LOAD 3
SUB
DUP
JNZ maybe_c
JMP done

maybe_c:
LOAD 2
STORE 3

done:
LOAD 3
HALT

// FUN_0c954ce8 @ 0xc954ce8  (thumb)

int * FUN_0c954ce8(int param_1)

{
  int *piVar1;
  
  piVar1 = piRam200ebc38;
  if (piRam200ebc38 != (int *)0x200ebc38) {
    do {
      if (piVar1[-5] == param_1) {
        return piVar1 + -6;
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x200ebc38);
  }
  return (int *)0x0;
}



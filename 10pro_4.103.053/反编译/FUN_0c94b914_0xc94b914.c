// FUN_0c94b914 @ 0xc94b914  (thumb)

int * FUN_0c94b914(int param_1)

{
  int *piVar1;
  
  piVar1 = piRam200ebc30;
  if (piRam200ebc30 != (int *)0x200ebc30) {
    do {
      if (piVar1[-1] == param_1) {
        return piVar1 + -6;
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x200ebc30);
  }
  return (int *)0x0;
}



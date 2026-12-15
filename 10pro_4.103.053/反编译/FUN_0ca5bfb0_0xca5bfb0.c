// FUN_0ca5bfb0 @ 0xca5bfb0  (thumb)

int * FUN_0ca5bfb0(uint param_1,uint param_2)

{
  int *piVar1;
  
  if (param_2 == 0xffffffff) {
    if (param_1 != 0) {
      FUN_0ca5b9a8();
      for (piVar1 = piRam2013416c;
          (piVar1 != (int *)0x0 &&
          (((-1 < piVar1[10] << 0x1d || (piVar1[0xd] == 0)) ||
           (((param_1 ^ piVar1[0xd]) & piVar1[0xf]) != 0)))); piVar1 = (int *)*piVar1) {
      }
LAB_0ca5bfe0:
      FUN_0ca5b9bc();
      return piVar1;
    }
  }
  else {
    FUN_0ca5b9a8();
    for (piVar1 = piRam2013416c; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
      if (((piVar1[10] << 0x1d < 0) && (piVar1[0xd] != 0)) &&
         (((param_2 ^ piVar1[0xd]) & piVar1[0xf]) == 0)) goto LAB_0ca5bfe0;
    }
    FUN_0ca5b9bc();
  }
  FUN_0ca5b9a8();
  piVar1 = piRam2013416c;
  if (piRam2013416c != (int *)0x0) {
    while ((-1 < piVar1[10] << 0x1d || ((*(byte *)((int)piVar1 + 0x2d) & 0xf7) == 1))) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        FUN_0ca5b9bc();
        return (int *)0x0;
      }
    }
  }
  FUN_0ca5b9bc();
  return piVar1;
}



// FUN_0c0a7388 @ 0xc0a7388  (thumb)

int * FUN_0c0a7388(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0c0a9e18(0x20103228);
  if (piVar1 != (int *)0x0) {
    if (param_2 == 0) {
      do {
        if (*piVar1 == param_1) {
          return piVar1;
        }
        piVar1 = (int *)FUN_0c0a9e38(0x20103228);
      } while (piVar1 != (int *)0x0);
    }
    else {
      do {
        if ((param_1 == *piVar1) && (param_2 == piVar1[1])) {
          return piVar1;
        }
        piVar1 = (int *)FUN_0c0a9e38(0x20103228);
      } while (piVar1 != (int *)0x0);
    }
  }
  return (int *)0x0;
}



/* IRFKF @ 0xc0a73dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * IRFKF(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = (int *)func_0x0c0a9e6c(_DAT_0c0a7428);
  uVar1 = _DAT_0c0a7428;
  if (piVar2 != (int *)0x0) {
    if (param_2 == 0) {
      do {
        if (*piVar2 == param_1) {
          return piVar2;
        }
        piVar2 = (int *)func_0x0c0a9e8c(uVar1);
      } while (piVar2 != (int *)0x0);
    }
    else {
      do {
        if ((param_1 == *piVar2) && (param_2 == piVar2[1])) {
          return piVar2;
        }
        piVar2 = (int *)func_0x0c0a9e8c(uVar1);
      } while (piVar2 != (int *)0x0);
    }
  }
  return (int *)0x0;
}


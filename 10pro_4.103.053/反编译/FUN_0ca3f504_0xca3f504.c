// FUN_0ca3f504 @ 0xca3f504  (thumb)

int * FUN_0ca3f504(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = piRam2012ff90;
  if (piRam2012ff90 != (int *)0x0) {
    do {
      iVar1 = FUN_0ca4eea8(piVar2 + 1,param_1,0x60);
      if (iVar1 == 0) {
        return piVar2;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return (int *)0x0;
}



// FUN_0c99d024 @ 0xc99d024  (thumb)

undefined4 FUN_0c99d024(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = iRam2011e540;
  if (iRam2011e540 == 0) {
    return 1;
  }
  do {
    iVar3 = FUN_0ca46250(iVar1);
    if (iVar3 != -1) {
      if (iVar3 != 0) {
        return 0xf5;
      }
      return 0;
    }
    piVar2 = (int *)FUN_0ca40254();
  } while (*piVar2 == 4);
  return 0xf5;
}



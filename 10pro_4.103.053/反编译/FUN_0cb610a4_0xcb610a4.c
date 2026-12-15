// FUN_0cb610a4 @ 0xcb610a4  (thumb)

int FUN_0cb610a4(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam2014f514;
  if (piRam2014f514 != (int *)0x0) {
    do {
      if (*piVar1 == param_1) {
        return piVar1[1];
      }
      piVar1 = (int *)piVar1[-2];
    } while (piVar1 != (int *)0x0);
  }
  piVar1 = (int *)FUN_0cb5fbec(8);
  FUN_0cb5fc0c(0x2014f514,piVar1);
  iVar2 = iRam2014f510;
  *piVar1 = param_1;
  piVar1[1] = iRam2014f510;
  iRam2014f510 = iRam2014f510 + 1;
  return iVar2;
}



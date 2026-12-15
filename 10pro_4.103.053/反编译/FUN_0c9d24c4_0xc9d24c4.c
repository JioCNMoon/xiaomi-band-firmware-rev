// FUN_0c9d24c4 @ 0xc9d24c4  (thumb)

undefined4 FUN_0c9d24c4(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  int *piVar3;
  int in_r12;
  
  if (iRam20127084 == 0) {
    return 0;
  }
  piVar3 = (int *)0x20127088;
  iVar2 = iRam20127088;
  if (iRam2012708c << 0x1d < 0) {
    iVar2 = 0;
    FUN_0ca3dfe4(0x2ce14262,0x2a5,0,0x20127088,in_r3);
  }
  if (-1 < iVar2) {
    if (iVar2 == 0x7fffffff) {
      return 0;
    }
    ExclusiveAccess(piVar3);
    iVar1 = *piVar3;
    if (iVar1 == iVar2) {
      *piVar3 = iVar2 + 1;
      in_r12 = 0;
    }
    if (iVar1 == iVar2 && in_r12 == 0) {
      return 0;
    }
  }
  FUN_0ca67ffc(0x20127088);
  return 0;
}



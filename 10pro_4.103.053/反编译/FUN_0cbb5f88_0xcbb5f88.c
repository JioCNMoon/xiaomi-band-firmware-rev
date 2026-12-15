// FUN_0cbb5f88 @ 0xcbb5f88  (thumb)

undefined4 FUN_0cbb5f88(int *param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int unaff_r5;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (param_1 != (int *)0x0) {
    iVar5 = *param_1;
    if ((param_1[1] & 4U) == 0) {
      if (0 < iVar5) {
        iVar4 = *param_1;
        if (iVar4 == iVar5) {
          bVar1 = (bool)hasExclusiveAccess(param_1);
          unaff_r5 = 1;
          if (bVar1) {
            unaff_r5 = 0;
            *param_1 = iVar5 + -1;
          }
        }
        if (iVar4 == iVar5 && unaff_r5 == 0) {
          return 0;
        }
      }
      iVar5 = FUN_0ca67ca8();
      if (iVar5 < 0) {
        piVar2 = (int *)FUN_0ca40254();
        *piVar2 = -iVar5;
        return 0xffffffff;
      }
      return 0;
    }
    FUN_0ca3dfe4(0x2ccdfc00,0x274,0);
  }
  puVar3 = (undefined4 *)FUN_0ca40254();
  *puVar3 = 0x16;
  return 0xffffffff;
}



// FUN_0ca42860 @ 0xca42860  (thumb)

undefined4 FUN_0ca42860(int *param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *unaff_r4;
  uint uVar5;
  
  uVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getCurrentExceptionNumber();
    uVar5 = uVar5 & 0x1f;
  }
  if (uVar5 == 0) {
    unaff_r4 = param_1;
    if ((5 < bRam200b9214) && (iVar4 = FUN_0ca6711c(), iVar4 != 0)) {
      FUN_0ca3dfe4(0x2ccfc9ac,0x40,0);
      goto LAB_0ca428aa;
    }
    if (param_1 != (int *)0x0) {
      bVar1 = false;
      if ((param_1[1] & 4U) == 0) {
        do {
          iVar4 = *param_1;
          if (iVar4 < 1) {
            return 0xfffffff5;
          }
          iVar3 = *param_1;
          if (iVar3 == iVar4) {
            bVar2 = (bool)hasExclusiveAccess(param_1);
            bVar1 = true;
            if (bVar2) {
              bVar1 = false;
              *param_1 = iVar4 + -1;
            }
          }
        } while (iVar3 != iVar4 || bVar1);
        return 0;
      }
      goto LAB_0ca428be;
    }
  }
  else {
LAB_0ca428aa:
    FUN_0ca3dfe4(0x2ccfc9ac,0x3f,0);
  }
  FUN_0ca3dfe4(0x2ccfc9ac,0x43,unaff_r4);
LAB_0ca428be:
  FUN_0ca3dfe4(0x2ccfc9ac,0x44,0);
  return 0xfffffff5;
}



// FUN_0ca42598 @ 0xca42598  (thumb)

int FUN_0ca42598(uint *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
  uVar2 = *param_1 & param_3;
  if (uVar2 == param_3) {
    uVar2 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) == uVar2) goto LAB_0ca425c4;
  bVar3 = *param_1 == param_3;
  if ((bVar3) && (bVar3 = (bool)hasExclusiveAccess(param_1), bVar3)) {
    *param_1 = *(uint *)(iRam200b8060 + 0x34);
  }
  while( true ) {
    if (!bVar3) goto LAB_0ca425de;
LAB_0ca425c4:
    iVar1 = 0;
    do {
      if (param_1[4] != 0xffffffff) {
        param_1[4] = param_1[4] + 1;
        return iVar1;
      }
      FUN_0ca3dfe4(0x2ccfc984,0x15e,0);
LAB_0ca425de:
      iVar1 = FUN_0ca67ca8(param_1);
    } while (-1 < iVar1);
    if ((iVar1 != -4) && (iVar1 != -0x7d)) break;
    uVar2 = *param_1;
    if (uVar2 == 0x7fffffff) {
      bVar3 = (bool)hasExclusiveAccess(param_1);
      iVar1 = 1;
      if (bVar3) {
        iVar1 = 0;
        *param_1 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
    bVar3 = uVar2 == 0x7fffffff && iVar1 == 0;
  }
  return iVar1;
}



// FUN_0ca47e70 @ 0xca47e70  (thumb)

int FUN_0ca47e70(int param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  bool bVar4;
  
  puVar2 = (uint *)(param_1 + 4);
  uVar3 = *puVar2 & 0x7fffffff;
  if (uVar3 == 0x7fffffff) {
    uVar3 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) == uVar3) goto LAB_0ca425c4;
  bVar4 = *puVar2 == 0x7fffffff;
  if ((bVar4) && (bVar4 = (bool)hasExclusiveAccess(puVar2), bVar4)) {
    *puVar2 = *(uint *)(iRam200b8060 + 0x34);
  }
  while( true ) {
    if (!bVar4) goto LAB_0ca425de;
LAB_0ca425c4:
    iVar1 = 0;
    do {
      if (*(int *)(param_1 + 0x14) != -1) {
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
        return iVar1;
      }
      FUN_0ca3dfe4(0x2ccfc984,0x15e,0);
LAB_0ca425de:
      iVar1 = FUN_0ca67ca8(puVar2);
    } while (-1 < iVar1);
    if ((iVar1 != -4) && (iVar1 != -0x7d)) break;
    uVar3 = *puVar2;
    if (uVar3 == 0x7fffffff) {
      bVar4 = (bool)hasExclusiveAccess(puVar2);
      iVar1 = 1;
      if (bVar4) {
        iVar1 = 0;
        *puVar2 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
    bVar4 = uVar3 == 0x7fffffff && iVar1 == 0;
  }
  return iVar1;
}



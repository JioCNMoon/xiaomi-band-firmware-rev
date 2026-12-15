// FUN_0c9f5448 @ 0xc9f5448  (thumb)

int FUN_0c9f5448(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  puVar1 = (uint *)(param_1 + 0x58);
  uVar3 = *puVar1 & 0x7fffffff;
  if (uVar3 == 0x7fffffff) {
    uVar3 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) == uVar3) goto LAB_0ca425c4;
  bVar4 = *puVar1 == 0x7fffffff;
  if ((bVar4) && (bVar4 = (bool)hasExclusiveAccess(puVar1), bVar4)) {
    *puVar1 = *(uint *)(iRam200b8060 + 0x34);
  }
  while( true ) {
    if (!bVar4) goto LAB_0ca425de;
LAB_0ca425c4:
    iVar2 = 0;
    do {
      if (*(int *)(param_1 + 0x68) != -1) {
        *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
        return iVar2;
      }
      FUN_0ca3dfe4(0x2ccfc984,0x15e,0);
LAB_0ca425de:
      iVar2 = FUN_0ca67ca8(puVar1);
    } while (-1 < iVar2);
    if ((iVar2 != -4) && (iVar2 != -0x7d)) break;
    uVar3 = *puVar1;
    if (uVar3 == 0x7fffffff) {
      bVar4 = (bool)hasExclusiveAccess(puVar1);
      iVar2 = 1;
      if (bVar4) {
        iVar2 = 0;
        *puVar1 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
    bVar4 = uVar3 == 0x7fffffff && iVar2 == 0;
  }
  return iVar2;
}



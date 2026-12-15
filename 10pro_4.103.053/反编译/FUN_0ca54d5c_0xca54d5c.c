// FUN_0ca54d5c @ 0xca54d5c  (thumb)

int FUN_0ca54d5c(void)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  bool bVar5;
  
  iVar2 = *(int *)(iRam200b8060 + 8);
  if (iVar2 == 0) {
    return -0x16;
  }
  puVar3 = (uint *)(iVar2 + 0x98);
  uVar4 = *puVar3 & 0x7fffffff;
  if (uVar4 == 0x7fffffff) {
    uVar4 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) == uVar4) goto LAB_0ca425c4;
  bVar5 = *puVar3 == 0x7fffffff;
  if ((bVar5) && (bVar5 = (bool)hasExclusiveAccess(puVar3), bVar5)) {
    *puVar3 = *(uint *)(iRam200b8060 + 0x34);
  }
  while( true ) {
    if (!bVar5) goto LAB_0ca425de;
LAB_0ca425c4:
    iVar1 = 0;
    do {
      if (*(int *)(iVar2 + 0xa8) != -1) {
        *(int *)(iVar2 + 0xa8) = *(int *)(iVar2 + 0xa8) + 1;
        return iVar1;
      }
      FUN_0ca3dfe4(0x2ccfc984,0x15e,0);
LAB_0ca425de:
      iVar1 = FUN_0ca67ca8(puVar3);
    } while (-1 < iVar1);
    if ((iVar1 != -4) && (iVar1 != -0x7d)) break;
    uVar4 = *puVar3;
    if (uVar4 == 0x7fffffff) {
      bVar5 = (bool)hasExclusiveAccess(puVar3);
      iVar1 = 1;
      if (bVar5) {
        iVar1 = 0;
        *puVar3 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
    bVar5 = uVar4 == 0x7fffffff && iVar1 == 0;
  }
  return iVar1;
}



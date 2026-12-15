// FUN_0ca3f478 @ 0xca3f478  (thumb)

int FUN_0ca3f478(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  uVar3 = uRam200ee698 & 0x7fffffff;
  if (uVar3 == 0x7fffffff) {
    uVar3 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) == uVar3) goto LAB_0ca425c4;
  bVar4 = uRam200ee698 == 0x7fffffff;
  if ((bVar4) && (bVar4 = (bool)hasExclusiveAccess(0x200ee698), bVar4)) {
    uRam200ee698 = *(uint *)(iRam200b8060 + 0x34);
  }
  while( true ) {
    if (!bVar4) goto LAB_0ca425de;
LAB_0ca425c4:
    iVar2 = 0;
    do {
      if (iRam200ee6a8 != -1) {
        iRam200ee6a8 = iRam200ee6a8 + 1;
        return iVar2;
      }
      FUN_0ca3dfe4(0x2ccfc984,0x15e,0);
LAB_0ca425de:
      iVar2 = FUN_0ca67ca8(0x200ee698);
    } while (-1 < iVar2);
    if ((iVar2 != -4) && (iVar2 != -0x7d)) break;
    bVar4 = uRam200ee698 == 0x7fffffff;
    if (bVar4) {
      bVar1 = (bool)hasExclusiveAccess(0x200ee698);
      iVar2 = 1;
      if (bVar1) {
        iVar2 = 0;
        uRam200ee698 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
    bVar4 = bVar4 && iVar2 == 0;
  }
  return iVar2;
}



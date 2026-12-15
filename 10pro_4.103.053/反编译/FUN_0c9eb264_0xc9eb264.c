// FUN_0c9eb264 @ 0xc9eb264  (thumb)

int FUN_0c9eb264(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  bool bVar6;
  
  iVar3 = iRam2012d718;
  iVar2 = iRam2012d718;
  if (iRam2012d718 != 0) {
    puVar4 = (uint *)(iRam2012d718 + 0xa8);
    uVar1 = *(uint *)(iRam200b8060 + 0x34);
    uVar5 = *puVar4;
    while( true ) {
      bVar6 = uVar5 == 0x7fffffff;
      if ((bVar6) && (bVar6 = (bool)hasExclusiveAccess(puVar4), bVar6)) {
        *puVar4 = uVar1;
      }
      if (((bVar6) || (iVar2 = FUN_0ca67ca8(puVar4), -1 < iVar2)) ||
         ((iVar2 != -4 && (iVar2 != -0x7d)))) break;
      uVar1 = *(uint *)(iRam200b8060 + 0x34);
      uVar5 = *puVar4;
    }
    iVar2 = FUN_0c9ea9b0(iVar3 + 0x78);
    iVar3 = FUN_0c9ea4c8(iVar3);
    ExclusiveAccess(puVar4);
    bVar6 = *puVar4 != (*puVar4 & 0x7fffffff);
    if (!bVar6) {
      *puVar4 = 0x7fffffff;
      iVar3 = 0;
    }
    if (bVar6 || iVar3 != 0) {
      FUN_0ca67ffc(puVar4);
    }
  }
  return iVar2;
}



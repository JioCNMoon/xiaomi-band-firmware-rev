// FUN_0ca11324 @ 0xca11324  (thumb)

int FUN_0ca11324(int param_1)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int in_r12;
  bool bVar5;
  
  puVar3 = *(uint **)(*(int *)(param_1 + 0x10) + 0x20);
  bVar5 = *puVar3 == 0x7fffffff;
  if (bVar5) {
    bVar1 = (bool)hasExclusiveAccess(puVar3);
    in_r12 = 1;
    if (bVar1) {
      in_r12 = 0;
      *puVar3 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar5) {
    bVar5 = in_r12 == 0;
  }
  while( true ) {
    if ((bVar5) || (iVar2 = FUN_0ca67ca8(puVar3), -1 < iVar2)) {
      iVar2 = FUN_0ca1b470(puVar3 + 0x34);
      iVar4 = iVar2;
      switch(iVar2) {
      case -0x54:
        iVar4 = -0xe;
      }
      ExclusiveAccess(puVar3);
      bVar5 = *puVar3 != (*puVar3 & 0x7fffffff);
      if (!bVar5) {
        *puVar3 = 0x7fffffff;
        iVar2 = 0;
      }
      if (bVar5 || iVar2 != 0) {
        FUN_0ca67ffc(puVar3);
      }
      return iVar4;
    }
    if ((iVar2 != -4) && (iVar2 != -0x7d)) break;
    bVar5 = *puVar3 == 0x7fffffff;
    if ((bVar5) && (bVar5 = (bool)hasExclusiveAccess(puVar3), bVar5)) {
      *puVar3 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  return iVar2;
}



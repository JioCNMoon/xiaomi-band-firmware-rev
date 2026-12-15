// FUN_0ca1141c @ 0xca1141c  (thumb)

int FUN_0ca1141c(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  
  uVar6 = *(undefined4 *)(param_1 + 0x14);
  puVar4 = *(uint **)(*(int *)(param_1 + 0x10) + 0x20);
  uVar3 = *(uint *)(iRam200b8060 + 0x34);
  uVar1 = *puVar4;
  while( true ) {
    bVar7 = uVar1 == 0x7fffffff;
    if ((bVar7) && (bVar7 = (bool)hasExclusiveAccess(puVar4), bVar7)) {
      *puVar4 = uVar3;
    }
    if ((bVar7) || (iVar2 = FUN_0ca67ca8(puVar4), -1 < iVar2)) break;
    if ((iVar2 != -4) && (iVar2 != -0x7d)) {
      return iVar2;
    }
    uVar3 = *(uint *)(iRam200b8060 + 0x34);
    uVar1 = *puVar4;
  }
  iVar2 = FUN_0ca1b258(puVar4 + 0x34,uVar6);
  iVar5 = iVar2;
  switch(iVar2) {
  case -0x54:
    iVar5 = -0xe;
  }
  ExclusiveAccess(puVar4);
  bVar7 = *puVar4 != (*puVar4 & 0x7fffffff);
  if (!bVar7) {
    *puVar4 = 0x7fffffff;
    iVar2 = 0;
  }
  if (bVar7 || iVar2 != 0) {
    FUN_0ca67ffc(puVar4);
  }
  FUN_0ca57f88(uVar6);
  return iVar5;
}



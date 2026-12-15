// FUN_0ca10bfc @ 0xca10bfc  (thumb)

int FUN_0ca10bfc(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  bool bVar5;
  
  puVar4 = *(uint **)(param_1 + 0x20);
  uVar3 = *(uint *)(iRam200b8060 + 0x34);
  uVar2 = *puVar4;
  while( true ) {
    bVar5 = uVar2 == 0x7fffffff;
    if ((bVar5) && (bVar5 = (bool)hasExclusiveAccess(puVar4), bVar5)) {
      *puVar4 = uVar3;
    }
    if ((bVar5) || (iVar1 = FUN_0ca67ca8(puVar4), -1 < iVar1)) break;
    if ((iVar1 != -4) && (iVar1 != -0x7d)) {
      return iVar1;
    }
    uVar3 = *(uint *)(iRam200b8060 + 0x34);
    uVar2 = *puVar4;
  }
  iVar1 = FUN_0ca1b9f8(puVar4 + 0x34,param_2 + 8);
  ExclusiveAccess(puVar4);
  bVar5 = *puVar4 != (*puVar4 & 0x7fffffff);
  if (!bVar5) {
    *puVar4 = 0x7fffffff;
    iVar1 = 0;
  }
  if (bVar5 || iVar1 != 0) {
    FUN_0ca67ffc(puVar4);
  }
  FUN_0ca57f88(param_2);
  return 0;
}



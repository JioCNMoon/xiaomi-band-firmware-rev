// FUN_0ca10f74 @ 0xca10f74  (thumb)

int FUN_0ca10f74(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  bool bVar6;
  
  puVar4 = *(uint **)(param_1 + 0x20);
  uVar3 = *(uint *)(iRam200b8060 + 0x34);
  uVar1 = *puVar4;
  while( true ) {
    bVar6 = uVar1 == 0x7fffffff;
    if ((bVar6) && (bVar6 = (bool)hasExclusiveAccess(puVar4), bVar6)) {
      *puVar4 = uVar3;
    }
    if ((bVar6) || (iVar2 = FUN_0ca67ca8(puVar4), -1 < iVar2)) break;
    if ((iVar2 != -4) && (iVar2 != -0x7d)) {
      return iVar2;
    }
    uVar3 = *(uint *)(iRam200b8060 + 0x34);
    uVar1 = *puVar4;
  }
  iVar2 = FUN_0ca1bae0(puVar4 + 0x34,param_2 + 8);
  iVar5 = iVar2;
  switch(iVar2) {
  case -0x54:
    iVar5 = -0xe;
  }
  ExclusiveAccess(puVar4);
  bVar6 = *puVar4 != (*puVar4 & 0x7fffffff);
  if (!bVar6) {
    *puVar4 = 0x7fffffff;
    iVar2 = 0;
  }
  if (bVar6 || iVar2 != 0) {
    FUN_0ca67ffc(puVar4);
  }
  return iVar5;
}



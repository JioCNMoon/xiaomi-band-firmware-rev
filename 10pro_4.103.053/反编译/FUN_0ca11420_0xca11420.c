// FUN_0ca11420 @ 0xca11420  (thumb)

int FUN_0ca11420(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  
  uVar5 = *(undefined4 *)(param_1 + 0x14);
  puVar3 = *(uint **)(*(int *)(param_1 + 0x10) + 0x20);
  uVar2 = *(uint *)(iRam200b8060 + 0x34);
  bVar6 = *puVar3 == param_3;
  while( true ) {
    if ((bVar6) && (bVar6 = (bool)hasExclusiveAccess(puVar3), bVar6)) {
      *puVar3 = uVar2;
    }
    if ((bVar6) || (iVar1 = FUN_0ca67ca8(puVar3), -1 < iVar1)) break;
    if ((iVar1 != -4) && (iVar1 != -0x7d)) {
      return iVar1;
    }
    uVar2 = *(uint *)(iRam200b8060 + 0x34);
    bVar6 = *puVar3 == 0x7fffffff;
  }
  iVar1 = FUN_0ca1b258(puVar3 + 0x34,uVar5);
  iVar4 = iVar1;
  switch(iVar1) {
  case -0x54:
    iVar4 = -0xe;
  }
  ExclusiveAccess(puVar3);
  bVar6 = *puVar3 != (*puVar3 & 0x7fffffff);
  if (!bVar6) {
    *puVar3 = 0x7fffffff;
    iVar1 = 0;
  }
  if (bVar6 || iVar1 != 0) {
    FUN_0ca67ffc(puVar3);
  }
  FUN_0ca57f88(uVar5);
  return iVar4;
}



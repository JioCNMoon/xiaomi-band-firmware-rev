// FUN_0ca2bef8 @ 0xca2bef8  (thumb)

uint FUN_0ca2bef8(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  bool bVar7;
  uint auStack_1c [2];
  
  puVar6 = *(uint **)(param_1 + 0x14);
  uVar2 = *(uint *)(iRam200b8060 + 0x34);
  uVar1 = *puVar6;
  auStack_1c[0] = param_2;
  while( true ) {
    bVar7 = uVar1 == 0x7fffffff;
    if ((bVar7) && (bVar7 = (bool)hasExclusiveAccess(puVar6), bVar7)) {
      *puVar6 = uVar2;
    }
    if ((bVar7) || (uVar1 = FUN_0ca67ca8(puVar6), -1 < (int)uVar1)) break;
    if ((uVar1 != 0xfffffffc) && (uVar1 != 0xffffff83)) {
      return uVar1;
    }
    uVar2 = *(uint *)(iRam200b8060 + 0x34);
    uVar1 = *puVar6;
  }
  if (param_3 == 0) {
    **(undefined4 **)(auStack_1c[0] + 0x14) = 0;
    *(undefined4 *)(auStack_1c[0] + 0x14) = 0;
  }
  else {
    if (puVar6[9] == 0) {
      iVar3 = 0x24;
      iVar5 = 0;
    }
    else {
      if (puVar6[10] != 0) {
        uVar2 = 0xfffffff0;
        *(undefined4 *)(auStack_1c[0] + 0x14) = 0;
        goto LAB_0ca2bf30;
      }
      iVar3 = 0x28;
      iVar5 = 1;
    }
    puVar6[iVar5 + 9] = auStack_1c[0];
    *(int *)(auStack_1c[0] + 0x14) = iVar3 + (int)puVar6;
    if (puVar6[7] == 0xffffffff && puVar6[6] == 0xffffffff) {
      uVar4 = 1;
    }
    else if (puVar6[6] == 0 && puVar6[7] == 0) {
      uVar4 = 4;
    }
    else {
      uVar4 = 5;
    }
    uVar1 = FUN_0ca28594(auStack_1c,1,uVar4);
  }
  uVar2 = 0;
LAB_0ca2bf30:
  ExclusiveAccess(puVar6);
  bVar7 = *puVar6 != (*puVar6 & 0x7fffffff);
  if (!bVar7) {
    *puVar6 = 0x7fffffff;
    uVar1 = 0;
  }
  if (bVar7 || uVar1 != 0) {
    FUN_0ca67ffc(puVar6);
  }
  return uVar2;
}



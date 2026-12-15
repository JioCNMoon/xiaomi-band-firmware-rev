// FUN_0c9f6ce8 @ 0xc9f6ce8  (thumb)

undefined4 FUN_0c9f6ce8(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  int iStack_1c;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  uVar3 = *(uint *)(iRam200b8060 + 0x34);
  iVar6 = *(int *)(param_1 + 0x14);
  puVar4 = (uint *)(iVar2 + 0xd8);
  uVar1 = *puVar4;
  iStack_1c = param_2;
  uVar7 = uVar1;
  while( true ) {
    bVar8 = uVar7 == 0x7fffffff;
    if ((bVar8) && (bVar8 = (bool)hasExclusiveAccess(puVar4), bVar8)) {
      *puVar4 = uVar3;
    }
    if (((bVar8) || (uVar3 = FUN_0ca67ca8(puVar4), uVar1 = uVar3, -1 < (int)uVar3)) ||
       ((uVar1 = uVar3 + 4, uVar1 != 0 && (uVar3 != 0xffffff83)))) break;
    uVar1 = 0x7fffffff;
    uVar3 = *(uint *)(iRam200b8060 + 0x34);
    uVar7 = *puVar4;
  }
  if (param_3 == 0) {
    if (*(int *)(iVar6 + 8) != 0) {
      *(undefined4 *)(iVar6 + 8) = 0;
      *(undefined4 *)(iStack_1c + 0x14) = 0;
    }
  }
  else {
    if (*(int *)(iVar6 + 8) != 0) {
      uVar5 = 0xffffffe4;
      goto LAB_0c9f6d36;
    }
    *(int *)(iVar6 + 8) = iStack_1c;
    *(int *)(iStack_1c + 0x14) = param_1;
    if (*(uint *)(iVar6 + 0xc) < *(uint *)(iVar2 + 0x214)) {
      uVar1 = FUN_0ca28594(&iStack_1c,1);
    }
  }
  uVar5 = 0;
LAB_0c9f6d36:
  ExclusiveAccess(puVar4);
  bVar8 = *puVar4 != (*puVar4 & 0x7fffffff);
  if (!bVar8) {
    *puVar4 = 0x7fffffff;
    uVar1 = 0;
  }
  if (bVar8 || uVar1 != 0) {
    FUN_0ca67ffc(puVar4);
  }
  return uVar5;
}



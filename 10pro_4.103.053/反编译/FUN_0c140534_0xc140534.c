// FUN_0c140534 @ 0xc140534  (thumb)

void FUN_0c140534(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iStack_54;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar9 = *(int *)(param_1 + 4);
  if (iVar9 != 0) {
    iVar1 = FUN_0c13d740(param_1,0x40000);
    if (iVar1 == 0) {
      iStack_54 = *(int *)(iVar9 + 0x1c);
      iVar1 = FUN_0c1416dc(iVar9);
      iStack_54 = iStack_54 - iVar1;
      iVar1 = *(int *)(iVar9 + 0x20);
      iVar5 = FUN_0c1416f0(iVar9);
      iVar1 = iVar1 - iVar5;
    }
    else {
      iStack_54 = *(int *)(iVar9 + 0x1c);
      iVar1 = *(int *)(iVar9 + 0x20);
    }
    iStack_54 = param_2 + iStack_54;
    uVar2 = func_0x0c195d2c(iVar9,0,0x30);
    uStack_38 = uVar2;
    uVar3 = func_0x0c195d2c(iVar9,0,0x34);
    uStack_38 = uVar3;
    uStack_38 = func_0x0c195d2c(iVar9,0,0x12);
    uVar8 = uStack_38;
    if ((uVar3 & 4) != 0) {
      uVar8 = uStack_38 + uVar2;
    }
    uStack_38 = func_0x0c195d2c(iVar9,0,0x10);
    param_2 = iStack_54 + uVar8;
    uVar8 = uStack_38;
    if ((uVar3 & 2) != 0) {
      uVar8 = uStack_38 + uVar2;
    }
    param_3 = uVar8 + param_3 + iVar1;
  }
  param_2 = param_2 - *(int *)(param_1 + 0x1c);
  param_3 = param_3 - *(int *)(param_1 + 0x20);
  if (param_2 != 0 || param_3 != 0) {
    FUN_0c13fc14(param_1);
    iVar1 = *(int *)(param_1 + 0x1c);
    iVar5 = *(int *)(param_1 + 0x20);
    iVar6 = *(int *)(param_1 + 0x24);
    iVar7 = *(int *)(param_1 + 0x28);
    iStack_48 = iVar1;
    iStack_44 = iVar5;
    iStack_40 = iVar6;
    iStack_3c = iVar7;
    if (iVar9 == 0) {
      iVar4 = 0;
    }
    else {
      iStack_34 = *(int *)(iVar9 + 0x20);
      iStack_30 = *(int *)(iVar9 + 0x24);
      uStack_38 = *(uint *)(iVar9 + 0x1c);
      iStack_2c = *(int *)(iVar9 + 0x28);
      iVar1 = func_0x0c195d2c(iVar9,0,0x30);
      uVar8 = func_0x0c195d2c(iVar9,0,0x34);
      iVar5 = func_0x0c195d2c(iVar9,0,0x12);
      if ((uVar8 & 4) != 0) {
        iVar5 = iVar5 + iVar1;
      }
      iStack_54 = func_0x0c195d2c(iVar9,0,0x13);
      if ((uVar8 & 8) != 0) {
        iStack_54 = iStack_54 + iVar1;
      }
      iVar6 = func_0x0c195d2c(iVar9,0,0x10);
      if ((uVar8 & 2) != 0) {
        iVar6 = iVar6 + iVar1;
      }
      iVar7 = func_0x0c195d2c(iVar9,0,0x11,iVar6,iVar6);
      uStack_38 = uStack_38 + iVar5;
      iStack_30 = iStack_30 - iStack_54;
      iStack_34 = iStack_34 + iVar6;
      if ((uVar8 & 1) != 0) {
        iVar7 = iVar7 + iVar1;
      }
      iStack_2c = iStack_2c - iVar7;
      iVar4 = FUN_0c1731bc(&iStack_48,&uStack_38,0);
      if (iVar4 == 0) {
        FUN_0c14348c(iVar9);
      }
      iVar1 = *(int *)(param_1 + 0x1c);
      iVar5 = *(int *)(param_1 + 0x20);
      iVar6 = *(int *)(param_1 + 0x24);
      iVar7 = *(int *)(param_1 + 0x28);
    }
    *(int *)(param_1 + 0x1c) = iVar1 + param_2;
    *(int *)(param_1 + 0x20) = iVar5 + param_3;
    *(int *)(param_1 + 0x24) = iVar6 + param_2;
    *(int *)(param_1 + 0x28) = iVar7 + param_3;
    iVar1 = FUN_0c143fc0(param_1);
    if (iVar1 != 0) {
      iVar5 = 0;
      do {
        iVar6 = *(int *)(**(int **)(param_1 + 8) + iVar5 * 4);
        iVar5 = iVar5 + 1;
        *(int *)(iVar6 + 0x1c) = *(int *)(iVar6 + 0x1c) + param_2;
        *(int *)(iVar6 + 0x20) = *(int *)(iVar6 + 0x20) + param_3;
        *(int *)(iVar6 + 0x24) = *(int *)(iVar6 + 0x24) + param_2;
        *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + param_3;
        FUN_0c13f734(iVar6,param_2,param_3,0);
      } while (iVar1 != iVar5);
    }
    if (iVar9 == 0) {
      FUN_0c13fc14(param_1);
      return;
    }
    func_0x0c196174(iVar9,0x28,param_1);
    FUN_0c13fc14(param_1);
    iVar1 = FUN_0c1731bc(param_1 + 0x1c,&uStack_38,0);
    if ((iVar4 != 0) || (iVar1 != 0)) {
      FUN_0c14348c(iVar9);
    }
  }
  return;
}



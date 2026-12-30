// FUN_0c0b3530 @ 0xc0b3530  (thumb)

uint FUN_0c0b3530(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iStack_48;
  int iStack_44;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  FUN_0c0779a4(param_1,&iStack_48);
  iVar1 = FUN_0c077b80(param_1);
  iVar2 = FUN_0c077b94(param_1);
  uVar3 = func_0x0c0c7f18(param_1,0,0x12);
  uStack_38 = uVar3;
  uVar4 = func_0x0c0c7f18(param_1,0,0x13);
  uStack_38 = uVar4;
  uVar5 = func_0x0c0c7f18(param_1,0,0x10);
  uStack_38 = uVar5;
  uVar6 = func_0x0c0c7f18(param_1,0,0x11);
  uStack_38 = uVar6;
  uVar7 = func_0x0c0c7f18(param_1,0,0x14);
  uStack_38 = uVar7;
  uVar8 = func_0x0c0c7f18(param_1,0,0x15);
  if (0xc < (int)uVar4) {
    uVar4 = 0xd;
  }
  if (0xc < (int)uVar5) {
    uVar5 = 0xd;
  }
  if (0xc < (int)uVar6) {
    uVar6 = 0xd;
  }
  uVar7 = (int)uVar7 / 2 + 1 + (uVar7 & 1);
  uVar8 = (int)uVar8 / 2 + 1 + (uVar8 & 1);
  if (0xc < (int)uVar7) {
    uVar7 = 0xd;
  }
  if (0xc < (int)uVar8) {
    uVar8 = 0xd;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    uVar10 = uVar3;
    if (0xc < (int)uVar3) {
      uVar10 = 0xd;
    }
    uVar12 = 0;
    do {
      iVar9 = *(int *)(*(int *)(param_1 + 0x38) + uVar12 * 0x10);
      uVar11 = uVar10;
      if ((int)uVar3 < iVar9) {
        uVar11 = uVar8;
      }
      uStack_38 = iVar9 + (iStack_48 - uVar11);
      iVar9 = *(int *)(param_1 + 0x38) + uVar12 * 0x10;
      uVar11 = uVar5;
      if ((int)uVar5 < *(int *)(iVar9 + 4)) {
        uVar11 = uVar7;
      }
      iStack_34 = *(int *)(iVar9 + 4) + (iStack_44 - uVar11);
      uVar11 = uVar4;
      if (*(int *)(iVar9 + 8) < (int)((iVar1 - uVar4) + -2)) {
        uVar11 = uVar8;
      }
      iStack_30 = *(int *)(iVar9 + 8) + iStack_48 + uVar11;
      uVar11 = uVar6;
      if (*(int *)(iVar9 + 0xc) < (int)((iVar2 - uVar6) + -2)) {
        uVar11 = uVar7;
      }
      iStack_2c = *(int *)(iVar9 + 0xc) + iStack_44 + uVar11;
      iVar9 = FUN_0c0a79f0(&uStack_38,param_2,0);
      if (iVar9 != 0) {
        uVar11 = *(uint *)(param_1 + 0x40);
        break;
      }
      uVar11 = *(uint *)(param_1 + 0x40);
      uVar12 = uVar12 + 1;
    } while (uVar12 < uVar11);
    if (uVar12 != uVar11) {
      return uVar12;
    }
  }
  return 0xffff;
}



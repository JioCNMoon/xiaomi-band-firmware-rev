// FUN_0c0e7b34 @ 0xc0e7b34  (thumb)

void FUN_0c0e7b34(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  FUN_0c142194(&uStack_30);
  uVar5 = uStack_30 - *(uint *)(param_1 + 0x38);
  iVar4 = (iStack_2c - *(int *)(param_1 + 0x3c)) - (uint)(uStack_30 < *(uint *)(param_1 + 0x38));
  iVar6 = iStack_28 - *(int *)(param_1 + 0x40);
  if (iVar6 < 0) {
    bVar7 = uVar5 == 0;
    uVar5 = uVar5 - 1;
    iVar6 = iVar6 + 1000000000;
    iVar4 = iVar4 - (uint)bVar7;
  }
  if (iVar4 < 0) {
    iVar6 = 0;
    uVar5 = 0;
    iVar4 = 0;
  }
  *(uint *)(param_1 + 0x38) = uStack_30;
  *(int *)(param_1 + 0x3c) = iStack_2c;
  *(int *)(param_1 + 0x40) = iStack_28;
  *(undefined4 *)(param_1 + 0x44) = uStack_24;
  iVar3 = param_1 + param_2 * 0x10;
  if (param_3 != -1) {
    uVar2 = uVar5 + *(uint *)(iVar3 + 0x48);
    iVar4 = iVar4 + *(int *)(iVar3 + 0x4c) + (uint)CARRY4(uVar5,*(uint *)(iVar3 + 0x48));
    iVar6 = *(int *)(iVar3 + 0x50) + iVar6;
    if (999999999 < iVar6) {
      bVar7 = 0xfffffffe < uVar2;
      uVar2 = uVar2 + 1;
      iVar6 = iVar6 + -1000000000;
      iVar4 = iVar4 + (uint)bVar7;
    }
    iVar1 = param_2 * 0x10 + param_1;
    *(uint *)(iVar1 + 0x48) = uVar2;
    *(int *)(iVar1 + 0x4c) = iVar4;
    *(int *)(iVar3 + 0x50) = iVar6;
    *(undefined1 *)(param_1 + 200) = 1;
    return;
  }
  uVar2 = uVar5 + *(uint *)(iVar3 + 0x88);
  iVar4 = iVar4 + *(int *)(iVar3 + 0x8c) + (uint)CARRY4(uVar5,*(uint *)(iVar3 + 0x88));
  iVar6 = *(int *)(iVar3 + 0x90) + iVar6;
  if (999999999 < iVar6) {
    bVar7 = 0xfffffffe < uVar2;
    uVar2 = uVar2 + 1;
    iVar6 = iVar6 + -1000000000;
    iVar4 = iVar4 + (uint)bVar7;
  }
  iVar1 = param_2 * 0x10 + param_1;
  *(uint *)(iVar1 + 0x88) = uVar2;
  *(int *)(iVar1 + 0x8c) = iVar4;
  *(int *)(iVar3 + 0x90) = iVar6;
  *(undefined1 *)(param_1 + 200) = 0;
  return;
}



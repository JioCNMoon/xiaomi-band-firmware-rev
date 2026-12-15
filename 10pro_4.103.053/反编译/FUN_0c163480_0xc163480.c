// FUN_0c163480 @ 0xc163480  (thumb)

void FUN_0c163480(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  
  iVar6 = *(int *)(param_1 + 0x28);
  uVar7 = *(uint *)(param_2 + 0x28);
  uVar1 = *(uint *)(param_1 + 0x7c);
  uVar5 = iVar6 + 0x58 + uVar7;
  uVar8 = *(undefined4 *)(param_2 + 0x2c);
  if (uVar1 < uVar5) {
    uVar4 = uVar7;
    if (uVar7 < 0x80) {
      uVar4 = 0x80;
    }
    do {
      uVar2 = uVar1;
      if ((uVar1 == 0) && (uVar1 = uVar4, uVar2 = uVar4, uVar5 <= uVar4)) break;
      uVar1 = uVar2 * 3 >> 1;
    } while (uVar2 * 3 >> 1 < uVar5);
    *(uint *)(param_1 + 0x7c) = uVar1;
    iVar3 = FUN_0c17a2c4();
    iVar9 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
    if (*(int *)(param_1 + 0x2c) != 0) {
      FUN_0c17a1e8(iVar9,*(int *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x28));
    }
    if (*(int *)(param_1 + 0x78) != 0) {
      FUN_0c17a334();
    }
    iVar6 = *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 0x2c) = iVar9;
    *(int *)(param_1 + 0x78) = iVar3;
  }
  else {
    iVar9 = *(int *)(param_1 + 0x2c);
  }
  FUN_0c17a1e8(iVar9 + iVar6,uVar8,uVar7,iVar6,param_4);
  *(uint *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + uVar7;
  return;
}



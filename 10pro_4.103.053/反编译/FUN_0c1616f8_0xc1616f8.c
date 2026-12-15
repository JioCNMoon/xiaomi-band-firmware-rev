// FUN_0c1616f8 @ 0xc1616f8  (thumb)

void FUN_0c1616f8(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar1 = *(uint *)(param_1 + 0x7c);
  uVar4 = param_2 + 0x58 + *(int *)(param_1 + 0x28);
  if (uVar1 < uVar4) {
    if (param_2 < 0x80) {
      param_2 = 0x80;
    }
    do {
      uVar2 = uVar1;
      if ((uVar1 == 0) && (uVar1 = param_2, uVar2 = param_2, uVar4 <= param_2)) break;
      uVar1 = uVar2 * 3 >> 1;
    } while (uVar2 * 3 >> 1 < uVar4);
    *(uint *)(param_1 + 0x7c) = uVar1;
    iVar3 = FUN_0c17a2c4();
    uVar1 = iVar3 + 0x3fU & 0xffffffc0;
    iVar5 = uVar1 + 8;
    if (*(int *)(param_1 + 0x2c) != 0) {
      FUN_0c17a1e8(iVar5,*(int *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x28),uVar1,param_4);
    }
    if (*(int *)(param_1 + 0x78) != 0) {
      FUN_0c17a334();
    }
    *(int *)(param_1 + 0x2c) = iVar5;
    *(int *)(param_1 + 0x78) = iVar3;
  }
  return;
}



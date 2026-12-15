// FUN_0c174c68 @ 0xc174c68  (thumb)

undefined4 FUN_0c174c68(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x14);
  if (*(uint *)(param_1 + 0x18) != uVar2) {
    uVar1 = FUN_0c173b54(param_1,uVar2 - *(uint *)(param_1 + 8) * (uVar2 / *(uint *)(param_1 + 8)));
    FUN_0c17a1e8(param_2,uVar1,*(undefined4 *)(param_1 + 0xc));
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    return 1;
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return 0;
}



// FUN_0c7389c8 @ 0xc7389c8  (thumb)

void FUN_0c7389c8(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x40) = *param_2;
    *(undefined4 *)(param_1 + 0x44) = param_2[1];
  }
  iVar1 = FUN_0c870214();
  func_0x0c596b90(param_1 + 0x4c,0 < iVar1);
  uVar2 = FUN_0c86f6d4();
  func_0x0c596b90(param_1 + 0x6c,uVar2);
  iVar1 = FUN_0c54c948(0x2cc55ca4,0);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  func_0x0c596b90(param_1 + 0x8c,iVar1);
  func_0x0c596b90(param_1 + 0xac,0);
  iVar1 = FUN_0c54c764(0x2cc853bc,0);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  func_0x0c596b90(param_1 + 0xcc,iVar1);
  *(undefined **)(param_1 + 0xc) = &UNK_0c738abd;
  *(undefined4 *)(param_1 + 0x10) = 0xc7389b9;
  *(undefined4 *)(param_1 + 0x14) = 0xc7389a9;
  *(undefined4 *)(param_1 + 0x18) = 0xc738999;
  *(undefined4 *)(param_1 + 0x28) = 0xc738959;
  *(undefined4 *)(param_1 + 0x2c) = 0xc738949;
  *(undefined4 *)(param_1 + 0x1c) = 0xc738989;
  *(undefined4 *)(param_1 + 0x24) = 0xc738969;
  *(undefined4 *)(param_1 + 0x30) = 0xc738935;
  *(undefined4 *)(param_1 + 0x34) = 0xc738911;
  *(undefined4 *)(param_1 + 0x38) = 0xc7388ed;
  *(undefined4 *)(param_1 + 0x3c) = 0xc7388d9;
  *(undefined4 *)(param_1 + 0x20) = 0xc738979;
  uVar2 = FUN_0c8f7330(0x12,0xc738875,param_1,0);
  *(undefined4 *)(param_1 + 0x48) = uVar2;
  return;
}



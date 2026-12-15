// FUN_0c6eead0 @ 0xc6eead0  (thumb)

void FUN_0c6eead0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c8a2ff8(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),param_2);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x50) = param_1 + 0x20;
    *(int *)(param_1 + 0x54) = iVar1;
    *(undefined1 *)(param_1 + 0x4c) = 3;
    (*(code *)0x1c0658c5)(param_1 + 0x2c,param_1 + 0x4c,param_1 + 0x20,param_4);
    return;
  }
  return;
}



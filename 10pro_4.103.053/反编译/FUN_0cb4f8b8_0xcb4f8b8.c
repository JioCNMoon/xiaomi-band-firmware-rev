// FUN_0cb4f8b8 @ 0xcb4f8b8  (thumb)

undefined4 FUN_0cb4f8b8(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x88) != 0) {
    uVar1 = FUN_0cb526d8(param_1 + 8,param_1 + 0x19,param_1 + 0x2a,param_1 + 0x10c,
                         *(int *)(param_1 + 0x88),param_1 + 0x100,param_1 + 0x94);
    return uVar1;
  }
  return 0xffffffff;
}



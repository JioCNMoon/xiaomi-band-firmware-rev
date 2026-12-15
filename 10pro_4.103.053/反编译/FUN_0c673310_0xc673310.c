// FUN_0c673310 @ 0xc673310  (thumb)

void FUN_0c673310(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x14c) == 0) {
    uVar1 = FUN_0c8f7330(0xc0001,0xc672e51,param_1,0,param_4);
    *(undefined4 *)(param_1 + 0x14c) = uVar1;
  }
  if (*(int *)(param_1 + 0x150) != 0) {
    return;
  }
  uVar1 = FUN_0c8f7330(0xc0004,0xc672e51,param_1,0,param_4);
  *(undefined4 *)(param_1 + 0x150) = uVar1;
  return;
}



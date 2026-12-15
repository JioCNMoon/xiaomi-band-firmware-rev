// FUN_0c1a7178 @ 0xc1a7178  (thumb)

void FUN_0c1a7178(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0x60) + 0xfff6;
  *(uint *)(param_1 + 0x60) = uVar1;
  if ((uVar1 & 0xffff) < 0x51) {
    FUN_0c1b10e8();
  }
  FUN_0c1a6e7c(param_1,param_2,param_3);
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -0xfff6;
  return;
}



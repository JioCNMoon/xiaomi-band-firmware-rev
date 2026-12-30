// FUN_0c00b6f0 @ 0xc00b6f0  (thumb)

void FUN_0c00b6f0(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  
  uVar1 = param_1;
  if (param_1 < 4) {
    param_3 = 1;
    param_4 = 0x40080024;
    uVar1 = param_1 << 2;
  }
  if (param_1 < 4) {
    *(undefined4 *)(param_4 + uVar1) = param_3;
  }
  return;
}



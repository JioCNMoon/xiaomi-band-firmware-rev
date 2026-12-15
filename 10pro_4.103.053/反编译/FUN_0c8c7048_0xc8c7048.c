// FUN_0c8c7048 @ 0xc8c7048  (thumb)

uint FUN_0c8c7048(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  uVar1 = func_0x0c596168(param_1,0x2cdfe968,param_3,param_4,param_4);
  if (uVar1 != 0) {
    if (1 < *(byte *)(*(int *)(param_1 + 0x3c) + 8) - 3) {
      return 0;
    }
    uVar1 = (uint)*(byte *)(param_1 + 0x40);
    if (uVar1 == 0) {
      if (*(uint *)(*(int *)(param_1 + 0x3c) + 0xc) < 2) {
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}



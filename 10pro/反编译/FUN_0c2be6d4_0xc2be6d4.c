// FUN_0c2be6d4 @ 0xc2be6d4  (thumb)

void FUN_0c2be6d4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xa0) & 0x8000;
  if (*(int *)(param_1 + 0xa4) << 0xb < 0) {
    if ((uVar1 == 0) || (*(int *)(param_1 + 0x148) == 0)) {
      FUN_0c2be274(param_1,param_2);
      return;
    }
  }
  else {
    if ((uVar1 == 0) || (uVar1 = *(uint *)(param_1 + 0x148), uVar1 == 0)) {
      FUN_0c2be4d4(param_1,param_2,uVar1,param_1,param_4);
    }
    long_page();
  }
  FUN_0c2be33c();
  return;
}



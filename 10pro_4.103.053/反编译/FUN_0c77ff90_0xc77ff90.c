// FUN_0c77ff90 @ 0xc77ff90  (thumb)

void FUN_0c77ff90(uint *param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  if (param_3 < 0x14) {
    *param_1 = 0xffffffff;
    param_1[1] = 0;
    return;
  }
  if (&UNK_0ccccccc < (undefined *)(param_3 * -0x33333333 >> 2 | param_3 * 0x40000000)) {
    *param_1 = 0xffffffff;
    param_1[1] = 0;
    return;
  }
  uVar1 = (uint)*(byte *)(param_2 + 0x10);
  if (uVar1 != 2) {
    if (uVar1 == 0x16) {
      uVar1 = 2;
    }
    else {
      uVar1 = 0xffffffff;
    }
  }
  *param_1 = uVar1;
  param_1[1] = 0;
  return;
}



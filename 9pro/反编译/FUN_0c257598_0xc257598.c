// FUN_0c257598 @ 0xc257598  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c257598(uint param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 auStack_24 [6];
  
  auStack_24[0] = FUN_0c0645e0(0x2c6b033e);
  auStack_24[1] = FUN_0c0645e0(0x2c6b034b);
  auStack_24[2] = FUN_0c0645e0(0x2c6b035e);
  auStack_24[3] = FUN_0c0645e0(0x2c6b036e);
  auStack_24[4] = FUN_0c0645e0(0x2c6b037f);
  if (3 < param_1) {
    param_1 = 4;
  }
  FUN_0c068350(param_2,0x14,_FUN_0c25760c,auStack_24[param_1]);
  uVar1 = FUN_0c0645e0(0x2c6b038f);
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  return;
}



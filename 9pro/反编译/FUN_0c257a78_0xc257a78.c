// FUN_0c257a78 @ 0xc257a78  (thumb)

void FUN_0c257a78(uint param_1,int param_2)

{
  undefined4 uVar1;
  float afStack_14 [2];
  
  afStack_14[0] = (float)param_1 / 1000.0;
  FUN_0c256f64(afStack_14,1,param_2);
  uVar1 = FUN_0c0645e0(0x2c6b069a);
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  uVar1 = FUN_0c0645e0(0x2c6b06b7);
  *(undefined4 *)(param_2 + 0x1c) = uVar1;
  uVar1 = FUN_0c0645fa(0x2c6b06e5,0x2c6b06d0,afStack_14[0]);
  *(undefined4 *)(param_2 + 0x14) = uVar1;
  return;
}



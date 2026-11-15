// step_training @ 0xc34b0dc  (FUN_0c3a2658)

void step_training(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  byte abStack_14 [4];
  
  func_0x0c349b78(param_1,0x2b,abStack_14,1);
  uVar1 = (uint)abStack_14[0];
  *param_2 = (uVar1 << 0x19) >> 0x1f | ((uVar1 << 0x1c) >> 0x1f) << 8 |
             ((uVar1 << 0x1d) >> 0x1f) << 0x10 | ((uVar1 << 0x1e) >> 0x1f) << 0x18;
  func_0x0c349b78(param_1,0x2c,abStack_14,1);
  uVar1 = (uint)abStack_14[0];
  param_2[1] = (uVar1 << 0x1c) >> 0x1f | (uVar1 & 1) << 8 | ((uVar1 << 0x1e) >> 0x1f) << 0x10 |
               ((uVar1 << 0x1d) >> 0x1f) << 0x18;
  parallel_bars(param_1,0x2f,abStack_14);
  uVar1 = (uint)abStack_14[0];
  param_2[2] = (uint)(abStack_14[0] >> 7) | ((uVar1 << 0x19) >> 0x1f) << 8 |
               ((uVar1 << 0x1a) >> 0x1f) << 0x10 | ((uVar1 << 0x1b) >> 0x1f) << 0x18;
  *(byte *)(param_2 + 3) = (byte)((uVar1 << 0x1c) >> 0x1f);
  return;
}



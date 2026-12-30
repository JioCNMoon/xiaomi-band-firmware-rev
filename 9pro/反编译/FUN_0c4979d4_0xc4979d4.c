// FUN_0c4979d4 @ 0xc4979d4  (thumb)

void FUN_0c4979d4(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  uint extraout_r1;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    func_0x0c434630(0x11,0x2c7a0da8,param_3,param_4,param_4);
    param_3 = 0x2c7a0db5;
    FUN_0c064b8a(0x2c7a0dce,0x18d);
    param_2 = extraout_r1;
  }
  *(uint *)(param_3 * 4 + 0x20076580) = *(uint *)(param_3 * 4 + 0x20076580) & ~param_2;
  return;
}



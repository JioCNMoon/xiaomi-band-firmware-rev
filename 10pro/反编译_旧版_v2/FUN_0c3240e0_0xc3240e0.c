// FUN_0c3240e0 @ 0xc3240e0  (FUN_0c3a2658)

void FUN_0c3240e0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  func_0x0c130d20(6,0x2cb60400,0x2cb7af00,param_1,param_4);
  if (param_1 < 0x20) {
    uRam201056d0 = uRam201056d0 & ~(1 << (param_1 & 0xff));
    return;
  }
  func_0x0c130d20(3,0x2cb603e8,0x2cb7af00,param_1,param_4);
  return;
}



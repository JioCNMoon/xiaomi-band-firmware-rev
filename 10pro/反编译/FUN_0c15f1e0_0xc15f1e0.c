// FUN_0c15f1e0 @ 0xc15f1e0  (thumb)

void FUN_0c15f1e0(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint extraout_r1;
  
  if (3 < param_1) {
    func_0x0c4c83c0(0x11,0x2cccb388,param_1,param_4,param_4);
    param_1 = 0x2cccb395;
    FUN_0c124180(0x2ccd37b3,0x18d);
    param_2 = extraout_r1;
  }
  *(uint *)(param_1 * 4 + 0x20076580) = *(uint *)(param_1 * 4 + 0x20076580) & ~param_2;
  return;
}



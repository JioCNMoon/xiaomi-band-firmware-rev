// FUN_0c15f1e4 @ 0xc15f1e4  (thumb)

void FUN_0c15f1e4(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  uint extraout_r1;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    func_0x0c4c83c0(0x11,0x2cccb388,param_3,param_4,param_4);
    param_3 = 0x2cccb395;
    FUN_0c124180(0x2ccd37b3,0x18d);
    param_2 = extraout_r1;
  }
  *(uint *)(param_3 * 4 + 0x20076580) = *(uint *)(param_3 * 4 + 0x20076580) & ~param_2;
  return;
}



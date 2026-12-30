// FUN_0c1d8244 @ 0xc1d8244  (thumb)

short FUN_0c1d8244(undefined4 param_1,short param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  bool in_ZR;
  bool in_CY;
  
  uVar1 = (ushort)(in_CY && !in_ZR);
  if (5 < param_3) {
    uVar1 = uVar1 + 1;
  }
  if (9 < param_3) {
    uVar1 = uVar1 + 1;
  }
  if (0xe < param_3) {
    uVar1 = uVar1 + 1;
  }
  param_2 = uVar1 + param_2;
  if ((int)(param_4 << 0x1b) < 0) {
    param_2 = 0x5a - param_2;
  }
  if ((int)(param_4 << 0x1e) < 0) {
    if ((param_4 & 1) == 0) {
      param_2 = 0xb4 - param_2;
    }
    else {
      param_2 = param_2 + 0xb4;
    }
  }
  else if ((param_4 & 1) != 0) {
    param_2 = 0x168 - param_2;
  }
  return param_2;
}



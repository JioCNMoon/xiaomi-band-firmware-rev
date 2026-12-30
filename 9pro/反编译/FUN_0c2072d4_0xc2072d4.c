// FUN_0c2072d4 @ 0xc2072d4  (thumb)

int FUN_0c2072d4(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  if (param_1 - 0x7d7U < 0x1f) {
    uVar1 = *(uint *)(((param_1 - 0x7d7U) * 0xc + param_2 + -1) * 4 + 0x2c697014);
    param_2 = param_2 * 2;
    if (param_3 == (uVar1 << 0x18) >> 0x1c) {
      param_2 = param_2 + -1;
    }
    else if (param_3 != (uVar1 & 0xf) + 10) {
      param_2 = 0;
    }
  }
  else {
    param_2 = 0;
  }
  return param_2;
}



// FUN_0c473d80 @ 0xc473d80  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c473d80(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 - 0x17U < 0x14) {
    uVar1 = 1 << (param_2 - 0x17U & 0xff);
    if ((uVar1 & _FUN_0c473db4) == 0) {
      if ((uVar1 & 0x8001) == 0) {
        param_1 = 0;
      }
      else if ((param_1 != 0) && (param_1 = param_1 + -6, param_1 != 0)) {
        param_1 = 1;
      }
    }
    else {
      param_1 = 1;
    }
  }
  else {
    param_1 = 0;
  }
  return param_1;
}



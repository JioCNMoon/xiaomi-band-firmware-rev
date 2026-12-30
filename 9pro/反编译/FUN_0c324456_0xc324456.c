// FUN_0c324456 @ 0xc324456  (thumb)

uint FUN_0c324456(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  
  if (param_4 << 0x18 < 0) {
    if ((param_4 << 0x1e < 0) && (param_2 == 1)) {
      param_2 = 2;
    }
    else if ((param_4 << 0x1f < 0) && (param_2 == 0)) {
      param_2 = 2;
    }
  }
  else {
    uVar1 = param_4 - 1U & 0xff;
    if (uVar1 < 3) {
      param_2 = (uint)*(byte *)(uVar1 + 0x2c6f7ff1);
    }
  }
  return param_2;
}



// FUN_0c11085c @ 0xc11085c  (thumb)

uint FUN_0c11085c(uint param_1)

{
  uint uVar1;
  
  if (param_1 == 0xff) {
    return 0x3f;
  }
  if (param_1 != 0) {
    if (param_1 < 0x8e) {
      return (uint)*(byte *)(param_1 + 0x2cd86a38);
    }
    if ((iRam20101340 == 0) || (uVar1 = param_1 + 0x72 & 0xff, uRam20101338 <= uVar1)) {
      param_1 = 0;
    }
    else {
      param_1 = (uint)*(byte *)(iRam20101340 + uVar1);
    }
  }
  return param_1;
}



// FUN_0c73dff0 @ 0xc73dff0  (thumb)

uint FUN_0c73dff0(uint param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) && (uVar1 = param_1 & 1, uVar1 == 0)) {
    do {
      param_1 = param_1 >> 1;
      uVar1 = uVar1 + 1 & 0xff;
      if (param_1 == 0) {
        return uVar1;
      }
    } while (-1 < (int)(param_1 << 0x1f));
    return uVar1;
  }
  return 0;
}



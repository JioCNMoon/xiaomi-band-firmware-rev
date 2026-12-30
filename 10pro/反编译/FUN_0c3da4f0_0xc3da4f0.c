// FUN_0c3da4f0 @ 0xc3da4f0  (thumb)

uint FUN_0c3da4f0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 != 0) {
    uVar1 = 0;
    uVar2 = param_1;
    do {
      param_1 = uVar1;
      if ((int)(uVar2 << 0x1f) < 0) {
        param_1 = param_1 + 1 & 0xff;
      }
      uVar2 = uVar2 >> 1;
      uVar1 = param_1;
    } while (uVar2 != 0);
  }
  return param_1;
}



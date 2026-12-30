// FUN_0c9ff260 @ 0xc9ff260  (thumb)

uint FUN_0c9ff260(uint param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
          param_1 >> 0x18;
  if (param_2 != 0) {
    param_2 = param_2 + -1;
    do {
      param_2 = param_2 + -1;
      uVar1 = (uVar1 >> 0x12 ^ uVar1 >> 0x10 ^ uVar1 >> 0x13 ^ uVar1 >> 0x15) << 0x1f | uVar1 >> 1;
    } while (param_2 != -1);
  }
  return uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
}



// setKeyPtr @ 0xc338c5c  (thumb)

uint setKeyPtr(uint param_1,int param_2)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
          param_1 >> 0x18;
  while (bVar2 = param_2 != 0, param_2 = param_2 + -1, bVar2) {
    uVar1 = (uVar1 >> 0x12 ^ uVar1 >> 0x10 ^ uVar1 >> 0x13 ^ uVar1 >> 0x15) << 0x1f | uVar1 >> 1;
  }
  return uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
}



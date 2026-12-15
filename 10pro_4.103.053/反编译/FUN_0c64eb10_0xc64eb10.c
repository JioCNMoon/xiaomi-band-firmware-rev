// FUN_0c64eb10 @ 0xc64eb10  (thumb)

uint FUN_0c64eb10(uint param_1)

{
  undefined1 auStack_14 [4];
  uint uStack_10;
  uint uStack_c;
  undefined1 auStack_8 [4];
  
  if ((&uStack_10 <= &uStack_c) || (auStack_8 <= auStack_14)) {
    uStack_c = param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
               param_1 >> 0x18;
  }
  return uStack_c;
}



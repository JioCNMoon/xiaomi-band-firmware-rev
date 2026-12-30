// FUN_0c25b1b8 @ 0xc25b1b8  (thumb)

uint FUN_0c25b1b8(uint param_1)

{
  undefined1 uVar1;
  uint uVar2;
  
  if (param_1 < 9) {
    uVar1 = *(undefined1 *)(param_1 + 0x2c6b3728);
  }
  else {
    uVar1 = 1;
  }
  uVar2 = FUN_0c25abcc(uVar1);
  return uVar2 & 0xff | ((uVar2 << 0x10) >> 0x18) << 8 | ((uVar2 << 8) >> 0x18) << 0x10 |
         uVar2 & 0xff000000;
}



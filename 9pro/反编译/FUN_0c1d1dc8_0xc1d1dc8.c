// FUN_0c1d1dc8 @ 0xc1d1dc8  (thumb)

undefined4 FUN_0c1d1dc8(uint param_1)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = 0;
  do {
    uVar2 = (uint)bVar1;
    if (*(byte *)(uVar2 + 0x2c6829ae) == 0) {
      return 0;
    }
    bVar1 = bVar1 + 1;
  } while (*(byte *)(uVar2 + 0x2c6829ae) != param_1);
  return 1;
}



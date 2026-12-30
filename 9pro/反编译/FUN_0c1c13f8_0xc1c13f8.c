// FUN_0c1c13f8 @ 0xc1c13f8  (thumb)

undefined1 FUN_0c1c13f8(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = param_1 - 4U & 0xff;
  if (uVar2 < 0x10) {
    uVar1 = *(undefined1 *)(uVar2 + 0x2c67dfe3);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



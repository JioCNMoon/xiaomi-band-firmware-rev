// FUN_0c0a9518 @ 0xc0a9518  (thumb)

undefined1 FUN_0c0a9518(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = param_1 - 6U & 0xff;
  if (uVar2 < 0x21) {
    uVar1 = *(undefined1 *)(uVar2 + 0x2cce5814);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



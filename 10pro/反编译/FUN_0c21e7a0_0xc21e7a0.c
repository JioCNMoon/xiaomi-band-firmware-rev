// FUN_0c21e7a0 @ 0xc21e7a0  (thumb)

undefined1 FUN_0c21e7a0(byte *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = *param_1 - 1 & 0xff;
  if (uVar2 < 0xc) {
    uVar1 = *(undefined1 *)(uVar2 + 0x2ccf2d40);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



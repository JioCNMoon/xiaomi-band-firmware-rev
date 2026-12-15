// FUN_0c27b84c @ 0xc27b84c  (thumb)

undefined1 FUN_0c27b84c(byte *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = *param_1 - 1 & 0xff;
  if (uVar2 < 0xc) {
    uVar1 = *(undefined1 *)(uVar2 + 0x2cd93cf8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



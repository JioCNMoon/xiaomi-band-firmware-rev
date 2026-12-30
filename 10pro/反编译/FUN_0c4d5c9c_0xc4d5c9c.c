// FUN_0c4d5c9c @ 0xc4d5c9c  (thumb)

undefined4 FUN_0c4d5c9c(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1 - 2U & 0xff;
  if (uVar1 < 5) {
    uVar2 = *(undefined4 *)(uVar1 * 4 + 0x2cd29a7c);
  }
  else {
    uVar2 = 0x2cbb7a80;
  }
  return uVar2;
}



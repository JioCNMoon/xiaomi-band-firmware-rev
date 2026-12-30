// FUN_0c4d5ce4 @ 0xc4d5ce4  (thumb)

undefined4 FUN_0c4d5ce4(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1 - 3U & 0xff;
  if (uVar1 < 4) {
    uVar2 = *(undefined4 *)(uVar1 * 4 + 0x2cd29a58);
  }
  else {
    uVar2 = 0x2cbb7ae0;
  }
  return uVar2;
}



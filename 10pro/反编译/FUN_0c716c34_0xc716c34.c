// FUN_0c716c34 @ 0xc716c34  (thumb)

undefined4 FUN_0c716c34(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1 - 1U & 0xff;
  if (uVar1 < 10) {
    uVar2 = *(undefined4 *)(uVar1 * 4 + 0x2cd9e4a0);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// FUN_0c1ff340 @ 0xc1ff340  (thumb)

undefined4 FUN_0c1ff340(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1 - 1U & 0xff;
  if (uVar1 < 0xb) {
    uVar2 = *(undefined4 *)(uVar1 * 4 + 0x2c6943c4);
  }
  else {
    uVar2 = 0x2c69198b;
  }
  return uVar2;
}



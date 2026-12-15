// FUN_0cab1b00 @ 0xcab1b00  (thumb)

undefined4 FUN_0cab1b00(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1 - 1U & 0xff;
  if (uVar1 < 10) {
    uVar2 = *(undefined4 *)(uVar1 * 4 + 0x2ce468f0);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// FUN_0ca85664 @ 0xca85664  (thumb)

undefined4 FUN_0ca85664(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1 - 1U & 0xff;
  if (uVar1 < 4) {
    uVar2 = *(undefined4 *)(uVar1 * 4 + 0x2ce377c8);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



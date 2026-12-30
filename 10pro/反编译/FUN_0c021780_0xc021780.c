// FUN_0c021780 @ 0xc021780  (thumb)

undefined4 FUN_0c021780(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1 - 1U & 0xffff;
  if (uVar1 < 0xe) {
    uVar2 = *(undefined4 *)(uVar1 * 4 + 0x200affcc);
  }
  else {
    uVar2 = 0x3f800000;
  }
  return uVar2;
}



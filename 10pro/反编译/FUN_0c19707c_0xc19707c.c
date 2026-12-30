// FUN_0c19707c @ 0xc19707c  (thumb)

undefined4 FUN_0c19707c(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1 - 1U & 0xff;
  if (uVar1 < 4) {
    uVar2 = *(undefined4 *)(uVar1 * 4 + 0x2ccdef08);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



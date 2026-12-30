// FUN_0c233bd8 @ 0xc233bd8  (thumb)

undefined4 FUN_0c233bd8(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1 - 8U & 0xff;
  if (uVar1 < 0x19) {
    uVar2 = *(undefined4 *)(uVar1 * 4 + 0x2ccf59cc);
  }
  else {
    uVar2 = 0x2cb31d9c;
  }
  return uVar2;
}



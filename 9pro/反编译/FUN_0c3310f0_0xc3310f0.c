// FUN_0c3310f0 @ 0xc3310f0  (thumb)

undefined1 FUN_0c3310f0(uint param_1)

{
  undefined1 uVar1;
  uint uVar2;
  
  if (param_1 >> 8 == 2) {
    uVar2 = (param_1 & 0xff) - 8 & 0xffff;
    if (uVar2 < 0xf) {
      uVar1 = *(undefined1 *)(uVar2 + 0x2c6f8185);
    }
    else {
      uVar1 = 6;
    }
  }
  else if (param_1 >> 8 == 4) {
    uVar1 = 2;
  }
  else {
    uVar1 = 6;
  }
  return uVar1;
}



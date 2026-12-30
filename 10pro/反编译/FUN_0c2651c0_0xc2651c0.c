// FUN_0c2651c0 @ 0xc2651c0  (thumb)

undefined1 FUN_0c2651c0(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = param_1 - 5U & 0xff;
  if (uVar2 < 4) {
    uVar1 = *(undefined1 *)(uVar2 + 0x2ccf69ec);
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}



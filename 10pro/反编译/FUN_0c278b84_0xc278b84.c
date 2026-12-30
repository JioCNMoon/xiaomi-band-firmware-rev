// FUN_0c278b84 @ 0xc278b84  (thumb)

undefined1 FUN_0c278b84(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = param_1 - 1U & 0xff;
  if (uVar2 < 0x1e) {
    uVar1 = *(undefined1 *)(uVar2 + 0x2ccf804c);
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}



// FUN_0c7857d8 @ 0xc7857d8  (thumb)

undefined4 FUN_0c7857d8(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1 - 3U & 0xff;
  if (uVar1 < 4) {
    uVar2 = *(undefined4 *)(uVar1 * 4 + 0x2cddf044);
  }
  else {
    uVar2 = 0x2cc93a4c;
  }
  return uVar2;
}



// FUN_0c7857b4 @ 0xc7857b4  (thumb)

undefined4 FUN_0c7857b4(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1 - 3U & 0xff;
  if (uVar1 < 5) {
    uVar2 = *(undefined4 *)(uVar1 * 4 + 0x2cddf054);
  }
  else {
    uVar2 = 0x2cc93a18;
  }
  return uVar2;
}



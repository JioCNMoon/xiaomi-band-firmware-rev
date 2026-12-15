// FUN_0ca82cf0 @ 0xca82cf0  (thumb)

undefined4 FUN_0ca82cf0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1 - 3U & 0xff;
  if (uVar1 < 0xb) {
    uVar2 = *(undefined4 *)(uVar1 * 4 + 0x2ce37068);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



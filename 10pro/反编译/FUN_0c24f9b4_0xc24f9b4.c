// FUN_0c24f9b4 @ 0xc24f9b4  (thumb)

undefined4 FUN_0c24f9b4(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1 - 1U & 0xff;
  if (uVar1 < 6) {
    uVar2 = *(undefined4 *)(uVar1 * 4 + 0x2ccf5e70);
  }
  else {
    uVar2 = 0x2cb3f4e0;
  }
  return uVar2;
}



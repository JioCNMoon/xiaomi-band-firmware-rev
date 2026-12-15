// FUN_0c2acf48 @ 0xc2acf48  (thumb)

undefined4 FUN_0c2acf48(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1 - 1U & 0xff;
  if (uVar1 < 6) {
    uVar2 = *(undefined4 *)(uVar1 * 4 + 0x2cd96e50);
  }
  else {
    uVar2 = 0x2cce9ee0;
  }
  return uVar2;
}



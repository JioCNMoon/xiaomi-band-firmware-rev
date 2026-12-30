// FUN_0c4cc40c @ 0xc4cc40c  (thumb)

undefined4 FUN_0c4cc40c(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1 - 1U & 0xff;
  if (uVar1 < 7) {
    uVar2 = *(undefined4 *)(uVar1 * 4 + 0x2c7b2324);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



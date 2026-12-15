// FUN_0c79d5e4 @ 0xc79d5e4  (thumb)

undefined1 FUN_0c79d5e4(void)

{
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (iRam201114c4 == 0) {
    uStack_1c = uRam2cde2abc;
    uStack_18 = uRam2cde2ac0;
    uStack_14 = uRam2cde2ac4;
    iRam201114c4 = FUN_0c5f5674(&uStack_1c,0);
    if (iRam201114c4 == 0) {
      FUN_0ca4ef40(3,0,0x2cc93344,0x2cc966e4,0x2cde2a30);
      return 0;
    }
  }
  return *(undefined1 *)(iRam201114c4 + 0x3b);
}



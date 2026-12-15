// FUN_0c786274 @ 0xc786274  (thumb)

void FUN_0c786274(undefined4 param_1,undefined1 param_2)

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
      FUN_0ca4ef40(3,0,0x2cc93344,0x2cc966e4,0x2cde2a54);
      return;
    }
  }
  *(undefined1 *)(iRam201114c4 + 0x3b) = param_2;
  return;
}



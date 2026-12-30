// FUN_0c4e5024 @ 0xc4e5024  (thumb)

undefined4 FUN_0c4e5024(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uStack_10;
  int *piStack_c;
  
  if (param_1 == 0) {
    FUN_0c4e4dc0(0x2c7be36c,0x2c7be364,0x2c7be2ec,0x2c7be3e0,0x32,0x2c7be394);
    uVar2 = 0x13;
  }
  else {
    piVar1 = (int *)FUN_0c4e4f98();
    if (piVar1 == (int *)0x0) {
      FUN_0c4e4dc0(0x2c7be3a4,0x2c7be364,0x2c7be2ec,0x2c7be3e0,0x35);
      uVar2 = 99;
    }
    else {
      *piVar1 = param_1;
      piVar1[1] = 0;
      piStack_c = piRam200efb30;
      if (piRam200efb30 != (int *)0x0) {
        for (uStack_10 = 0; uStack_10 < iRam200efb28 - 1U; uStack_10 = uStack_10 + 1) {
          piStack_c = (int *)piStack_c[1];
        }
        piStack_c[1] = (int)piVar1;
        piVar1 = piRam200efb30;
      }
      piRam200efb30 = piVar1;
      iRam200efb28 = iRam200efb28 + 1;
      uVar2 = 0;
    }
  }
  return uVar2;
}



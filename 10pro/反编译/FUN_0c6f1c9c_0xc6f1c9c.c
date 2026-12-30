// FUN_0c6f1c9c @ 0xc6f1c9c  (thumb)

undefined4 FUN_0c6f1c9c(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uStack_10;
  int *piStack_c;
  
  if (param_1 == 0) {
    FUN_0c6f2da4(0x2cd8b0ac,0x2cd8b0a4,0x2cd8b02c,0x2cd8b120,0x32,0x2cd8b0d4);
    uVar2 = 0x13;
  }
  else {
    piVar1 = (int *)FUN_0c6f1c10();
    if (piVar1 == (int *)0x0) {
      FUN_0c6f2da4(0x2cd8b0e4,0x2cd8b0a4,0x2cd8b02c,0x2cd8b120,0x35);
      uVar2 = 99;
    }
    else {
      *piVar1 = param_1;
      piVar1[1] = 0;
      piStack_c = piRam2013849c;
      if (piRam2013849c != (int *)0x0) {
        for (uStack_10 = 0; uStack_10 < iRam20138494 - 1U; uStack_10 = uStack_10 + 1) {
          piStack_c = (int *)piStack_c[1];
        }
        piStack_c[1] = (int)piVar1;
        piVar1 = piRam2013849c;
      }
      piRam2013849c = piVar1;
      iRam20138494 = iRam20138494 + 1;
      uVar2 = 0;
    }
  }
  return uVar2;
}



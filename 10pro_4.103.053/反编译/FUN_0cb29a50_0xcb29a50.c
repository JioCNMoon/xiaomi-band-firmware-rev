// FUN_0cb29a50 @ 0xcb29a50  (thumb)

undefined4 FUN_0cb29a50(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd16f58,0x2ce935e8,0x32,0x2cd16fc8);
    uVar2 = 0x13;
  }
  else {
    piVar1 = (int *)FUN_0cb2998c();
    if (piVar1 == (int *)0x0) {
      FUN_0cb2a138(0x2cd16fd8,0x2cd11cc8,0x2cd16f58,0x2ce935e8,0x35);
      uVar2 = 99;
    }
    else {
      *piVar1 = param_1;
      piVar1[1] = 0;
      if (piRam2014b170 != (int *)0x0) {
        piVar3 = piRam2014b170;
        for (uVar4 = 0; uVar4 < iRam2014b168 - 1U; uVar4 = uVar4 + 1) {
          piVar3 = (int *)piVar3[1];
        }
        piVar3[1] = (int)piVar1;
        piVar1 = piRam2014b170;
      }
      piRam2014b170 = piVar1;
      iRam2014b168 = iRam2014b168 + 1;
      uVar2 = 0;
    }
  }
  return uVar2;
}



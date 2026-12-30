// FUN_0c1f9aac @ 0xc1f9aac  (thumb)

uint FUN_0c1f9aac(void)

{
  uint uVar1;
  uint uVar2;
  int *unaff_r5;
  
  uVar1 = FUN_0c1b9610();
  if (uVar1 == 0) {
    uVar1 = 0;
  }
  else if (unaff_r5[1] == -1) {
    if (*(short *)(*unaff_r5 + 6) == 0x29) {
      uVar2 = FUN_0c1c8248();
      if ((int)uVar2 < 0) {
        return uVar2;
      }
    }
    else {
      uVar2 = *(byte *)(*unaff_r5 + 5) & 1;
    }
    if (uVar2 != 0) {
      ActResBP();
      return 0xffffffff;
    }
  }
  return uVar1;
}



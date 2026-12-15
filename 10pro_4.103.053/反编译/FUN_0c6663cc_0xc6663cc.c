// FUN_0c6663cc @ 0xc6663cc  (thumb)

void FUN_0c6663cc(undefined4 param_1)

{
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (iRam20106ebc == 0) {
    uStack_1c = uRam2cdcc0d0;
    uStack_18 = uRam2cdcc0d4;
    uStack_14 = uRam2cdcc0d8;
    iRam20106ebc = FUN_0c5f5674(&uStack_1c,param_1);
    if (iRam20106ebc != 0) {
      FUN_0c666104();
      FUN_0c666248();
      return;
    }
  }
  return;
}



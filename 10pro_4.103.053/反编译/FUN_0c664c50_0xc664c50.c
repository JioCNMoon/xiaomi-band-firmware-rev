// FUN_0c664c50 @ 0xc664c50  (thumb)

void FUN_0c664c50(void)

{
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (iRam20106ebc == 0) {
    uStack_1c = uRam2cdcc0d0;
    uStack_18 = uRam2cdcc0d4;
    uStack_14 = uRam2cdcc0d8;
    iRam20106ebc = FUN_0c5f5674(&uStack_1c,&UNK_0c66bec9);
    if (iRam20106ebc != 0) {
      FUN_0c666104();
      FUN_0c666248();
      return;
    }
  }
  return;
}



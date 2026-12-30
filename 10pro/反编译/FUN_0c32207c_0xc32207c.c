// FUN_0c32207c @ 0xc32207c  (thumb)

void FUN_0c32207c(void)

{
  undefined4 uStack_18;
  undefined1 uStack_14;
  
  if (cRam2010550a == '\0') {
    return;
  }
  if (iRam200ca944 == 1) {
    return;
  }
  uStack_18 = 0x1167058;
  uStack_14 = 0;
  FUN_0c172578(0xb1,4,&uStack_18);
  uStack_14 = 0;
  uStack_18 = 2;
  FUN_0c172578(0xf1,1,&uStack_18);
  uStack_14 = 0;
  uStack_18 = 0x10;
  FUN_0c172578(0xb1,1,&uStack_18);
  iRam200ca944 = 1;
  return;
}



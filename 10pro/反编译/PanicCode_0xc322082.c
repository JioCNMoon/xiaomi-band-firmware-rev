// PanicCode @ 0xc322082  (thumb)

void PanicCode(void)

{
  undefined4 uStack_18;
  undefined1 uStack_14;
  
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



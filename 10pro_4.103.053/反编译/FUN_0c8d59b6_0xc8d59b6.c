// FUN_0c8d59b6 @ 0xc8d59b6  (thumb)

void FUN_0c8d59b6(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_r3;
  undefined4 uStack_14;
  
  uStack_14 = in_r3;
  iVar2 = FUN_0c8d57cc(1,&uStack_14);
  if (-1 < iVar2) {
    uRam201176d4 = uStack_14;
  }
  uVar1 = uRam201176d4;
  if (-1 < iRam20117644) {
    if (cRam20117800 != '\0') {
      FUN_0ca4ef40(6,0,0x2cccc6fc,0x2cccd450,0x2ce000c4,uRam201176d4);
    }
    FUN_0c280a18(0x201176f0);
    uRam20117750 = 0;
    if (((cRam20117641 == '\x02') && (cRam2011762c != '\0')) && (cRam20117640 == '\0')) {
      FUN_0c8d4f50();
    }
    uRam20117638 = uVar1;
    if (-1 < iRam20117644) {
      FUN_0ca27b7c(iRam20117644,0x2814,uVar1);
      uRam20117630 = uVar1;
      if (cRam2011762c == '\0') {
        uRam20117630 = 0;
      }
      uRam2011763c = uVar1;
      if (cRam20117800 != '\0') {
        FUN_0ca4ef40(6,0,0x2cccc710,0x2cccd450,0x2ce00198,uVar1);
        return;
      }
    }
  }
  return;
}



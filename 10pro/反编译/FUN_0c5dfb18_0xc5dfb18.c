// FUN_0c5dfb18 @ 0xc5dfb18  (thumb)

void FUN_0c5dfb18(void)

{
  int iVar1;
  int iVar2;
  int iStack_30;
  int aiStack_2c [2];
  
  iRam20124310 = FUN_0c5e077c(0x2cbf7fb4);
  if (iRam20124310 != 0) {
    FUN_0c130d20(6,0x2cbf7fe8,0x2cbf71b0,0x2cd42830);
    iStack_30 = 0;
    aiStack_2c[0] = 0;
    FUN_0c5e06e4(iRam20124310,&iStack_30,aiStack_2c);
    if (0 < aiStack_2c[0]) {
      iVar2 = 0;
      iVar1 = 0;
      do {
        iVar1 = iVar1 + 1;
        FUN_0c130d20(6,0x2cbf8000,0x2cbf71b0,0x2cd42830,iVar1,iStack_30 + iVar2,
                     *(undefined4 *)(iStack_30 + iVar2 + 0x80));
        iVar2 = iVar2 + 0x84;
      } while (iVar1 < aiStack_2c[0]);
    }
    if (iStack_30 != 0) {
      aod_alarm_cb();
      iStack_30 = 0;
    }
    FUN_0c130d20(6,0x2cbf8018,0x2cbf71b0,0x2cd42830);
    return;
  }
  FUN_0c130d20(3,0x2cbf7fc8,0x2cbf71b0,0x2cd42830);
  return;
}



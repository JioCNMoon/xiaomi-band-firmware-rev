// FUN_0c4e1a6c @ 0xc4e1a6c  (thumb)

int FUN_0c4e1a6c(void)

{
  int iVar1;
  int iVar2;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (iRam20114c0c != 0) {
    FUN_0c130d20(6,0x2cbba9a4,0x2cbb0238,0x2cd2aa84);
    if (iRam20114c0c != 0) {
      aod_alarm_cb();
      iRam20114c0c = 0;
    }
    iRam20114bf8 = 0;
    uRam20114bfc = 0;
    uRam20114c00 = 0;
    uRam20114c04 = 0;
    iRam20114c08 = 0;
  }
  iStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  iVar1 = FUN_0c4e1968(&iStack_24);
  if (iVar1 < 0) {
    iRam20114bf8 = 0;
  }
  else {
    iRam20114bf8 = iStack_24;
    if (iStack_24 != 0) {
      FUN_0c130d20(6,0x2cbba9e4,0x2cbb0238,0x2cd2aaa4,iStack_24);
      iStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      iVar1 = FUN_0c4e1968(&iStack_24);
      uRam20114bfc = 0;
      if (-1 < iVar1) {
        uRam20114bfc = uStack_20;
      }
      FUN_0c130d20(6,0x2cbbaa00,0x2cbb0238,0x2cd2aaa4,uRam20114bfc);
      iVar1 = iRam20114bf8 << 6;
      iRam20114c0c = screen_init(iVar1);
      if (iRam20114c0c == 0) {
        FUN_0c130d20(3,0x2cbb09bc,0x2cbb0238,0x2cd2aaa4,iVar1);
        iVar2 = -1;
      }
      else {
        iVar1 = FUN_0c602110(iRam20114c0c,iRam20114bf8,0);
        if (iRam20114bf8 == iVar1) {
          uRam20114c00 = uRam20114bfc;
          uRam20114c04 = 0;
          iRam20114c08 = iVar1;
          FUN_0c130d20(6,0x2cbbaa4c,0x2cbb0238,0x2cd2aaa4,iVar1,uRam20114bfc,0);
          return iVar1;
        }
        FUN_0c130d20(3,0x2cbbaa24,0x2cbb0238,0x2cd2aaa4,iVar1);
        iVar2 = -2;
      }
      FUN_0c130d20(6,0x2cbba9a4,0x2cbb0238,0x2cd2aa84,iVar1);
      if (iRam20114c0c != 0) {
        aod_alarm_cb();
        iRam20114c0c = 0;
      }
      iRam20114bf8 = 0;
      uRam20114bfc = 0;
      uRam20114c00 = 0;
      uRam20114c04 = 0;
      iRam20114c08 = 0;
      return iVar2;
    }
  }
  FUN_0c130d20(4,0x2cbba9c4,0x2cbb0238,0x2cd2aaa4);
  return 0;
}



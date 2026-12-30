// course_waiting @ 0xc344878  (thumb)

undefined4 course_waiting(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = pm_notify(3);
  FUN_0c130d20(1,0x2cb6bacc);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb6bad8);
    FUN_0c130d20(1,0x2cb6bb08,3);
LAB_0c344914:
    FUN_0c130d20(3,0x2cb6bbf8);
  }
  else {
    iRam20107040 = FUN_0c343b1c(iVar1,7,400000,0,in_r3);
    if (iRam20107040 == 0) {
      FUN_0c130d20(1,0x2cb6bb54);
      iRam20107040 = FUN_0c344494(iVar1,7,400000,0);
      if (iRam20107040 == 0) {
        FUN_0c130d20(1,0x2cb6bb9c);
        goto LAB_0c344914;
      }
      FUN_0c130d20(6,0x2cb6bb70);
      uRam200cc428 = 2;
    }
    else {
      FUN_0c130d20(6,0x2cb6bb28);
      uRam200cc428 = 1;
    }
    iVar1 = FUN_0c0e6dbc(0x2cb6b9e0,iRam20107040);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb6bbb8);
    }
    else {
      FUN_0c63f950();
      iRam20107044 = free_training();
      if (iRam20107044 == 0) {
        FUN_0c130d20(3,0x2cb6bc24);
        aod_alarm_cb(iRam20107044);
      }
      else {
        iVar1 = FUN_0c0e7120(0x2cb6bc58,iRam20107044);
        if (-1 < iVar1) {
          return 1;
        }
        FUN_0c130d20(3,0x2cb6bbb8);
        aod_alarm_cb(iRam20107044);
        iRam20107044 = 0;
      }
    }
  }
  return 0;
}



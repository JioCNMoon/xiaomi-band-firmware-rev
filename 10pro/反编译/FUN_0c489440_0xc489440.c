// FUN_0c489440 @ 0xc489440  (thumb)

void FUN_0c489440(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  uRam20111b80 = param_1;
  iVar1 = FUN_0c135784(0x2cba7894,0);
  if (iVar1 != 0) {
    FUN_0c130d20(3,0x2cba7cc0,0x2cba699c,0x2cd24004);
    FUN_0c2215a4(param_2);
    return;
  }
  piVar2 = (int *)report_screen_on_count_power_event(0x128);
  if (piVar2 == (int *)0x0) {
    FUN_0c130d20(3,0x2cba7cf0,0x2cba699c,0x2cd24004);
    FUN_0c2215a4(param_2);
  }
  else {
    uRam20111b7c = param_2;
    iVar1 = FUN_0c135784(0x2cba7854,0);
    if (iVar1 == 0) {
      FUN_0c130d20(6,0x2cba7d28,0x2cba699c,0x2cd24004);
      iVar1 = FUN_0c488774(0);
      *piVar2 = iVar1;
      if (iVar1 == 0) goto LAB_0c4894d6;
      iVar1 = FUN_0c222e48(param_1,piVar2,0x2cba7854,0x423,0x1b4,&UNK_0c548b81);
    }
    else {
      FUN_0c130d20(6,0x2cba7d04,0x2cba699c,0x2cd24004);
      iVar1 = FUN_0c2236d0(param_1,piVar2,0x2cba7894,0x2cba7854,0,&UNK_0c5490c5);
    }
    if (iVar1 != 0) {
LAB_0c4894d6:
      FUN_0c130d20(3,0x2cba7d4c,0x2cba699c,0x2cd24004);
      aod_alarm_cb(piVar2);
      FUN_0c2215a4(param_2);
      return;
    }
  }
  return;
}



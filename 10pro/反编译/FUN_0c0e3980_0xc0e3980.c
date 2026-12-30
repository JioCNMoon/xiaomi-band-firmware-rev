// FUN_0c0e3980 @ 0xc0e3980  (thumb)

undefined4 FUN_0c0e3980(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x18);
  if (iVar4 != 0) {
    FUN_0c0e37b4(iVar4 + 0x78);
    sVar3 = *(short *)(iVar4 + 0xda) + -1;
    *(short *)(iVar4 + 0xda) = sVar3;
    if (sVar3 == 0) {
      if (*(int *)(iVar4 + 0xe0) != 0) {
        aod_alarm_cb();
      }
      if (*(char *)(iVar4 + 0xdc) != '\0') {
        FUN_0c0e332c(iVar4 + 0x78);
        aod_alarm_cb(iVar4);
        return 0;
      }
    }
    return 0;
  }
  iVar4 = FUN_0c124180(0x2cb24464,0xfd,0);
  if (*(int *)(iVar4 + 0x18) != 0) {
    uVar1 = FUN_0c0e3528(*(int *)(iVar4 + 0x18) + 0x78);
    return uVar1;
  }
  iVar4 = FUN_0c124180(0x2cb24464,0x34f,0);
  if (*(int *)(iVar4 + 0x18) != 0) {
    uVar1 = FUN_0c0e3400(*(int *)(iVar4 + 0x18) + 0x78);
    return uVar1;
  }
  iVar4 = FUN_0c124180(0x2cb24464,0x28f,0);
  iVar4 = *(int *)(iVar4 + 0x18);
  if (iVar4 == 0) {
    uVar1 = FUN_0c124180(0x2cb24464,0xdf,0);
    return uVar1;
  }
  sVar3 = *(short *)(iVar4 + 0xda);
  if (sVar3 == 0) {
    iVar2 = report_screen_on_count_power_event(*(undefined4 *)(iVar4 + 8));
    *(int *)(iVar4 + 0xe0) = iVar2;
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cb244ac,0x2ccbe460);
      return 0xfffffff4;
    }
  }
  *(short *)(iVar4 + 0xda) = sVar3 + 1;
  return 0;
}



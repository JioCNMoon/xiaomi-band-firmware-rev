// FUN_0c67b06c @ 0xc67b06c  (thumb)

void FUN_0c67b06c(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uStack_11c;
  undefined1 auStack_118 [256];
  
  func_0x0c4c8980(auStack_118,0,0x100);
  uStack_11c = 0;
  FUN_0c130d20(6,0x2cc1b7b8,0x2cd52778);
  iVar1 = FUN_0c31ae94(0x2cbede74,0);
  if (iVar1 == 1) {
    iVar1 = FUN_0c31afe0(0x2cbede8c,0);
    iVar2 = report_screen_on_count_power_event(iVar1 * 4);
    if (iVar2 != 0) {
      FUN_0c31adb0(0x2cbef934,auStack_118,0x2cb31d9c);
      FUN_0c6768bc(iVar2,auStack_118,&uStack_11c,iVar1);
      FUN_0c31adb0(0x2cbef954,auStack_118,0x2cb31d9c);
      FUN_0c6768bc(iVar2,auStack_118,&uStack_11c,iVar1);
      FUN_0c31adb0(0x2cbef974,auStack_118,0x2cb31d9c);
      FUN_0c6768bc(iVar2,auStack_118,&uStack_11c,iVar1);
      FUN_0c31adb0(0x2cbef990,auStack_118,0x2cb31d9c);
      FUN_0c6768bc(iVar2,auStack_118,&uStack_11c,iVar1);
      FUN_0c67a884(iVar2,iVar1,0);
      if (iVar1 < 1) {
LAB_0c67b154:
        aod_alarm_cb(iVar2);
      }
      else {
        piVar3 = (int *)(iVar2 + -4);
        piVar4 = piVar3 + iVar1;
        do {
          while( true ) {
            piVar3 = piVar3 + 1;
            if (*piVar3 == 0) break;
            aod_alarm_cb();
            *piVar3 = 0;
            if (piVar3 == piVar4) goto LAB_0c67b154;
          }
        } while (piVar3 != piVar4);
        aod_alarm_cb(iVar2);
      }
      return;
    }
  }
  else {
    FUN_0c130d20(6,0x2cc1cf9c,0x2cd52778);
  }
  return;
}



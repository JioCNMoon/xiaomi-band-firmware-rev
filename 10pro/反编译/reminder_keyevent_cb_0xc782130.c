// reminder_keyevent_cb @ 0xc782130  (thumb)

void reminder_keyevent_cb(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  param_1 = (undefined4 *)*param_1;
  if (param_1 != (undefined4 *)0x0) {
    if ((code *)param_1[3] != (code *)0x0) {
      (*(code *)param_1[3])(param_1[1]);
    }
    iVar2 = 0;
    puVar1 = (undefined4 *)(iRam2013c490 + 0xc);
    do {
      puVar1 = puVar1 + 1;
      if ((undefined4 *)*puVar1 == param_1) {
        iVar3 = iRam2013c490 + iVar2 * 4;
        aod_alarm_cb(*param_1);
        aod_alarm_cb(*(undefined4 *)(iVar3 + 0x10));
        *(undefined4 *)(iVar3 + 0x10) = 0;
        FUN_0c130d20(6,0x2cc84690,0x2cda0bb4,0x8c,iVar2);
        return;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x40);
  }
  return;
}



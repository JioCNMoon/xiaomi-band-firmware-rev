// FUN_0c4e11d4 @ 0xc4e11d4  (thumb)

void FUN_0c4e11d4(void)

{
  int *piVar1;
  
  piVar1 = piRam20114bec;
  if (piRam20114bec != (int *)0x0) {
    if (*piRam20114bec != 0) {
      aod_alarm_cb();
    }
    aod_alarm_cb(piVar1);
    piRam20114bec = (int *)0x0;
    return;
  }
  FUN_0c130d20(4,0x2cbba704,0x2ccb08c8,0x2cd2a9ac);
  return;
}



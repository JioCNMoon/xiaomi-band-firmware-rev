// FUN_0c823d5c @ 0xc823d5c  (thumb)

void FUN_0c823d5c(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 == (int *)0x0) {
    return;
  }
  if (*piVar1 != 0) {
    aod_alarm_cb();
    piVar1 = *(int **)(param_1 + 8);
  }
  if (piVar1[1] != 0) {
    aod_alarm_cb();
    piVar1 = *(int **)(param_1 + 8);
    if (piVar1 == (int *)0x0) {
      return;
    }
  }
  aod_alarm_cb(piVar1);
  return;
}



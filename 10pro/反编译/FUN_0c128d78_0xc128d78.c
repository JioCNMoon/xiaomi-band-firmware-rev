// FUN_0c128d78 @ 0xc128d78  (thumb)

void FUN_0c128d78(int *param_1)

{
  int *piVar1;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  do {
    piVar1 = (int *)*param_1;
    aod_alarm_cb(param_1);
    param_1 = piVar1;
  } while (piVar1 != (int *)0x0);
  return;
}



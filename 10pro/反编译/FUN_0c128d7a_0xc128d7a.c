// FUN_0c128d7a @ 0xc128d7a  (thumb)

void FUN_0c128d7a(int *param_1)

{
  int *piVar1;
  
  do {
    piVar1 = (int *)*param_1;
    aod_alarm_cb(param_1);
    param_1 = piVar1;
  } while (piVar1 != (int *)0x0);
  return;
}



// FUN_0c27ca04 @ 0xc27ca04  (thumb)

void FUN_0c27ca04(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*(int *)(param_1 + 0x2c);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    aod_alarm_cb(piVar1[2]);
    aod_alarm_cb(piVar1[1]);
    aod_alarm_cb(piVar1);
    piVar1 = (int *)iVar2;
  }
  return;
}



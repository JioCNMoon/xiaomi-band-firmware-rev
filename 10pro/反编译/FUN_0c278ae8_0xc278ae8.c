// FUN_0c278ae8 @ 0xc278ae8  (thumb)

void FUN_0c278ae8(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 != 0) {
    piVar1 = (int *)*(int *)(param_1 + 0x108);
    while (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
      aod_alarm_cb(piVar1[1]);
      aod_alarm_cb(piVar1[2]);
      aod_alarm_cb(piVar1[3]);
      aod_alarm_cb(piVar1);
      piVar1 = (int *)iVar2;
    }
    *(undefined4 *)(param_1 + 0x108) = 0;
  }
  FUN_0c278274(param_1);
  return;
}



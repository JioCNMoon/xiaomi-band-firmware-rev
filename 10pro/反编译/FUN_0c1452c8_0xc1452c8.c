// FUN_0c1452c8 @ 0xc1452c8  (thumb)

void FUN_0c1452c8(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int **)(param_1 + 0x30) != (int *)0x0) {
    piVar1 = (int *)**(int **)(param_1 + 0x30);
    aod_alarm_cb();
    while (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
      aod_alarm_cb(piVar1);
      piVar1 = (int *)iVar2;
    }
  }
  FUN_0c126a00(param_1 + 0x1c);
  return;
}



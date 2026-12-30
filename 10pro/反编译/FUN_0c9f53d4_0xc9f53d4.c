// FUN_0c9f53d4 @ 0xc9f53d4  (thumb)

void FUN_0c9f53d4(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)((int *)param_1[1])[1];
  piVar2 = (int *)param_1[1];
  while (piVar1 = piVar3, param_1 != piVar2) {
    iVar4 = *piVar2;
    *piVar1 = iVar4;
    *(int *)(iVar4 + 4) = piVar2[1];
    aod_alarm_cb();
    piVar3 = (int *)piVar1[1];
    piVar2 = piVar1;
  }
  return;
}



// FUN_0c6077c2 @ 0xc6077c2  (thumb)

void FUN_0c6077c2(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)(*(int **)(param_1 + 0x44))[1];
  piVar2 = *(int **)(param_1 + 0x44);
  while (piVar1 = piVar3, piVar2 != (int *)(param_1 + 0x40)) {
    iVar4 = *piVar2;
    *piVar1 = iVar4;
    *(int *)(iVar4 + 4) = piVar2[1];
    aod_alarm_cb();
    piVar3 = (int *)piVar1[1];
    piVar2 = piVar1;
  }
  aod_alarm_cb(param_1);
  return;
}



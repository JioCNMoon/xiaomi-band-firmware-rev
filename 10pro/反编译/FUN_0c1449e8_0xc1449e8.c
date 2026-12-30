// FUN_0c1449e8 @ 0xc1449e8  (thumb)

void FUN_0c1449e8(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)(*(int **)(param_1 + 0x1c))[1];
  piVar2 = *(int **)(param_1 + 0x1c);
  while (piVar1 = piVar3, piVar2 != (int *)(param_1 + 0x18)) {
    iVar4 = *piVar2;
    *piVar1 = iVar4;
    *(int *)(iVar4 + 4) = piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
    FUN_0c144908();
    piVar3 = (int *)piVar1[1];
    piVar2 = piVar1;
  }
  aod_alarm_cb(param_1);
  return;
}



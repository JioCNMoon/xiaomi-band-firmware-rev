// FUN_0c487298 @ 0xc487298  (thumb)

void FUN_0c487298(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    piVar4 = *(int **)(param_1 + 0xcc);
    piVar1 = (int *)piVar4[1];
    if (piVar4 == (int *)(param_1 + 200)) {
      return;
    }
    do {
      piVar3 = piVar1;
      if (param_2 == piVar4) {
        iVar2 = *piVar4;
        *piVar3 = iVar2;
        *(int *)(iVar2 + 4) = piVar4[1];
        aod_alarm_cb(piVar4);
        FUN_0c130d20(6,0x2cba6f3c,0x2cba699c,0x2cd23df4);
        return;
      }
      piVar1 = (int *)piVar3[1];
      piVar4 = piVar3;
    } while ((int *)(param_1 + 200) != piVar3);
    return;
  }
  return;
}



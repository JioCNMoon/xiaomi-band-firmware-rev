// FUN_0c7834e4 @ 0xc7834e4  (thumb)

void FUN_0c7834e4(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  
  iVar1 = FUN_0c784058();
  if (iVar1 == 0) {
    return;
  }
  FUN_0c130d20(6,0x2cc852bc,0x2cda0d48,0xbd,param_1[2],(short)param_1[4]);
  iVar2 = FUN_0c782728(param_1[2]);
  iVar5 = *param_1;
  piVar3 = (int *)param_1[1];
  if (piVar3 == (int *)0x0) {
    *(int *)(iVar1 + (((uint)(iVar2 * 0x61c88647) >> 0x18) + 0x100) * 8) = iVar5;
  }
  else {
    *piVar3 = iVar5;
  }
  if (iVar5 == 0) {
    *(int **)(iVar1 + ((uint)(iVar2 * 0x61c88647) >> 0x18) * 8 + 0x804) = piVar3;
  }
  else {
    *(int **)(iVar5 + 4) = piVar3;
  }
  piVar3 = (int *)param_1[6];
  *param_1 = 0;
  param_1[1] = 0;
  if (piVar3 != (int *)0x0) {
    piVar7 = (int *)*piVar3;
    aod_alarm_cb(piVar3[2]);
    piVar4 = (int *)param_1[6];
    if (piVar4 == (int *)0x0) goto LAB_0c783548;
    if (piVar3 != piVar4) goto LAB_0c783564;
    do {
      param_1[6] = *piVar3;
      if (piVar3 == (int *)param_1[7]) {
        param_1[7] = 0;
      }
LAB_0c783548:
      do {
        piVar8 = piVar7;
        aod_alarm_cb(piVar3);
        if (piVar8 == (int *)0x0) goto LAB_0c783578;
        piVar7 = (int *)*piVar8;
        aod_alarm_cb(piVar8[2]);
        piVar4 = (int *)param_1[6];
        piVar3 = piVar8;
      } while (piVar4 == (int *)0x0);
      if (piVar8 != piVar4) {
LAB_0c783564:
        piVar8 = (int *)*piVar4;
        do {
          piVar6 = piVar8;
          if (piVar3 == piVar6) {
            if (param_1[6] != 0) {
              if (piVar3 == (int *)param_1[7]) {
                iVar1 = 0;
              }
              else {
                iVar1 = *piVar3;
              }
              if (piVar3 == (int *)param_1[7]) {
                param_1[7] = (int)piVar4;
              }
              *piVar4 = iVar1;
              *piVar6 = 0;
              piVar6 = (int *)*piVar4;
              goto joined_r0x0c7835ae;
            }
          }
          else {
joined_r0x0c7835ae:
            if (piVar6 == (int *)0x0) goto LAB_0c783548;
          }
          piVar8 = (int *)*piVar6;
          piVar4 = piVar6;
        } while( true );
      }
    } while( true );
  }
LAB_0c783578:
  aod_alarm_cb(param_1[2]);
  if (param_1[3] != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(param_1);
  return;
}



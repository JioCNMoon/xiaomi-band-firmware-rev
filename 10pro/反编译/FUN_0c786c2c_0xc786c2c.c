// FUN_0c786c2c @ 0xc786c2c  (thumb)

void FUN_0c786c2c(undefined4 param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  FUN_0c786ba0();
  uVar2 = *param_2;
  if (uVar2 == 0) {
    uVar1 = param_2[3];
  }
  else {
    uVar4 = 0;
    uVar1 = param_2[3];
    do {
      piVar3 = *(int **)(uVar1 + uVar4 * 4);
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          aod_alarm_cb();
        }
        if (piVar3[1] != 0) {
          aod_alarm_cb();
        }
        if (piVar3[2] != 0) {
          aod_alarm_cb();
        }
        aod_alarm_cb(piVar3);
        uVar2 = *param_2;
        uVar1 = param_2[3];
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  if (uVar1 != 0) {
    aod_alarm_cb();
  }
  if (param_3 != 0) {
    aod_alarm_cb(param_3);
  }
  return;
}



// FUN_0c9b7778 @ 0xc9b7778  (thumb)

void FUN_0c9b7778(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  
  iVar1 = param_1[1];
  if (0 < iVar1) {
    iVar6 = 0;
    piVar5 = param_1;
    do {
      while (iVar3 = piVar5[6], iVar3 == 0) {
        iVar6 = iVar6 + 1;
        piVar5 = piVar5 + 5;
        if (iVar1 <= iVar6) goto LAB_0c9b77d8;
      }
      uVar2 = piVar5[5];
      if (uVar2 == 0) {
LAB_0c9b77c0:
        aod_alarm_cb(iVar3);
        piVar5[6] = 0;
      }
      else {
        uVar4 = 0;
        do {
          while (*(int *)(iVar3 + uVar4 * 4) == 0) {
            uVar4 = uVar4 + 1;
            if (uVar2 <= uVar4) goto LAB_0c9b77be;
          }
          aod_alarm_cb();
          *(undefined4 *)(piVar5[6] + uVar4 * 4) = 0;
          uVar2 = piVar5[5];
          uVar4 = uVar4 + 1;
          iVar3 = piVar5[6];
        } while (uVar4 < uVar2);
LAB_0c9b77be:
        if (iVar3 != 0) goto LAB_0c9b77c0;
      }
      iVar1 = param_1[1];
      iVar6 = iVar6 + 1;
      piVar5 = piVar5 + 5;
    } while (iVar6 < iVar1);
  }
LAB_0c9b77d8:
  if (*param_1 != 0) {
    aod_alarm_cb();
    *param_1 = 0;
  }
  param_1[1] = 0;
  return;
}



// FUN_0c225cd8 @ 0xc225cd8  (thumb)

void FUN_0c225cd8(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (-1 < param_2) {
    param_2 = param_1[-7];
  }
  if ((code *)param_1[-2] != (code *)0x0) {
    (*(code *)param_1[-2])(param_2,param_1[-5],param_1[-4],param_1[-3],param_1[-6]);
  }
  iVar1 = param_1[-8];
  if (iVar1 == 3) {
    iVar1 = param_1[-5];
joined_r0x0c225d54:
    if (iVar1 == 0) goto LAB_0c225d2a;
  }
  else {
    if (iVar1 != 4) {
      if (iVar1 != 1) goto LAB_0c225d2a;
      iVar1 = param_1[-4];
      goto joined_r0x0c225d54;
    }
    uVar2 = *param_1;
    FUN_0c21ceb4(param_1[0x10]);
    FUN_0c21b874(uVar2,&UNK_0c2e5ccd);
    iVar1 = param_1[0x10];
  }
  aod_alarm_cb(iVar1);
LAB_0c225d2a:
  iVar1 = param_1[0x11];
  *(int *)param_1[0x12] = iVar1;
  *(undefined4 *)(iVar1 + 4) = param_1[0x12];
  piVar3 = (int *)param_1[-1];
  if ((((piVar3[4] != 0) && ((int *)piVar3[2] == piVar3 + 2)) && (*piVar3 != 0)) &&
     (iVar1 = FUN_0c2dbf18(), iVar1 == 0)) {
    aod_alarm_cb(piVar3);
  }
  aod_alarm_cb(param_1 + -8);
  return;
}



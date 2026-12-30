// FUN_0c9fd604 @ 0xc9fd604  (thumb)

void FUN_0c9fd604(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *unaff_r5;
  int *unaff_r6;
  
  while( true ) {
    *(int *)(param_4 + 4) = param_3;
    aod_alarm_cb(param_1);
    piVar3 = (int *)unaff_r5[1];
    if (unaff_r6 == unaff_r5) break;
    if (unaff_r5[0xd] == 0) {
      param_4 = *unaff_r5;
      *piVar3 = param_4;
    }
    else {
      FUN_0c2239dc();
      FUN_0c21b874(unaff_r5[0xd]);
      param_4 = *unaff_r5;
      *(int *)unaff_r5[1] = param_4;
    }
    param_3 = unaff_r5[1];
    param_1 = unaff_r5;
    unaff_r5 = piVar3;
  }
  piVar2 = (int *)((int *)unaff_r6[3])[1];
  piVar3 = (int *)unaff_r6[3];
  while (piVar1 = piVar2, piVar3 != unaff_r6 + 2) {
    if (piVar3[4] == 0) {
      iVar4 = *piVar3;
      *piVar1 = iVar4;
    }
    else {
      aod_alarm_cb();
      iVar4 = *piVar3;
      *(int *)piVar3[1] = iVar4;
    }
    *(int *)(iVar4 + 4) = piVar3[1];
    aod_alarm_cb(piVar3);
    piVar2 = (int *)piVar1[1];
    piVar3 = piVar1;
  }
  aod_alarm_cb();
  return;
}



// FUN_0c804828 @ 0xc804828  (thumb)

undefined4 *
FUN_0c804828(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  iVar2 = param_1[7];
  iVar1 = param_1[3];
  *param_1 = 0x2cda7870;
  param_1[2] = 0x2cda7890;
  if (iVar1 == 0) {
LAB_0c804866:
    if (iVar2 != 0) goto LAB_0c804868;
  }
  else {
    if (iVar2 == 0) goto LAB_0c804870;
    if (0 < (int)param_1[8]) {
      iVar5 = 0;
      iVar3 = iVar2;
      while( true ) {
        iVar3 = iVar3 + iVar5 * 0x10;
        FUN_0c7d63f8(iVar1,iVar2,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),param_4);
        iVar5 = iVar5 + 1;
        if ((int)param_1[8] <= iVar5) break;
        iVar1 = param_1[3];
        iVar3 = param_1[7];
        iVar2 = extraout_r1;
      }
      iVar2 = param_1[7];
      goto LAB_0c804866;
    }
LAB_0c804868:
    FUN_0c688868(iVar2);
  }
  iVar1 = param_1[3];
LAB_0c804870:
  *param_1 = 0x2cda76d0;
  param_1[2] = 0x2cda76ec;
  FUN_0c7fce40(param_1 + 4,param_1 + 2,iVar1);
  if (param_1[6] != 0) {
    piVar6 = (int *)param_1[5];
    piVar4 = *(int **)(param_1[4] + 4);
    *(int **)(*piVar6 + 4) = piVar4;
    *piVar4 = *piVar6;
    param_1[6] = 0;
    while (param_1 + 4 != piVar6) {
      piVar4 = (int *)piVar6[1];
      FUN_0c688864(piVar6,0x14);
      piVar6 = piVar4;
    }
  }
  return param_1;
}



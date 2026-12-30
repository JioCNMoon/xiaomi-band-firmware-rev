// FUN_0c0de072 @ 0xc0de072  (thumb)

int FUN_0c0de072(int *param_1,int *param_2,uint param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  uVar7 = param_3 + param_4;
  if ((((uint)param_2[1] < uVar7) || ((uint)param_2[3] < param_4)) || (*param_2 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x16;
    (**(code **)*param_1)(param_1);
  }
  if ((param_3 < (uint)param_2[6]) || ((uint)(param_2[6] + param_2[4]) < uVar7)) {
    if (param_2[10] == 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x45;
      (**(code **)*param_1)(param_1);
    }
    if (param_2[9] != 0) {
      iVar6 = 0;
      iVar4 = param_2[2];
      iVar5 = iVar4 * param_2[6];
      while( true ) {
        if (param_2[4] <= iVar6) break;
        iVar2 = param_2[4] - iVar6;
        if (param_2[5] <= iVar2) {
          iVar2 = param_2[5];
        }
        iVar1 = param_2[7] - (param_2[6] + iVar6);
        if (iVar2 <= iVar1) {
          iVar1 = iVar2;
        }
        iVar2 = param_2[1] - (param_2[6] + iVar6);
        if (iVar1 <= iVar2) {
          iVar2 = iVar1;
        }
        if (iVar2 < 1) break;
        iVar2 = iVar4 * iVar2;
        (*(code *)param_2[0xd])
                  (param_1,param_2 + 0xc,*(undefined4 *)(*param_2 + iVar6 * 4),iVar5,iVar2);
        iVar5 = iVar5 + iVar2;
        iVar6 = iVar6 + param_2[5];
      }
      param_2[9] = 0;
    }
    uVar3 = param_2[4];
    if ((uint)param_2[6] < param_3) {
      uVar3 = param_3;
    }
    iVar4 = param_2[2];
    if ((uint)param_2[6] >= param_3) {
      uVar3 = uVar7 - uVar3 & ~((int)(uVar7 - uVar3) >> 0x1f);
    }
    param_2[6] = uVar3;
    iVar5 = iVar4 * uVar3;
    iVar6 = 0;
    while( true ) {
      if (param_2[4] <= iVar6) break;
      iVar2 = param_2[4] - iVar6;
      if (param_2[5] <= iVar2) {
        iVar2 = param_2[5];
      }
      iVar1 = param_2[7] - (param_2[6] + iVar6);
      if (iVar2 <= iVar1) {
        iVar1 = iVar2;
      }
      iVar2 = param_2[1] - (param_2[6] + iVar6);
      if (iVar1 <= iVar2) {
        iVar2 = iVar1;
      }
      if (iVar2 < 1) break;
      iVar2 = iVar2 * iVar4;
      (*(code *)param_2[0xc])
                (param_1,param_2 + 0xc,*(undefined4 *)(*param_2 + iVar6 * 4),iVar5,iVar2);
      iVar5 = iVar5 + iVar2;
      iVar6 = iVar6 + param_2[5];
    }
  }
  uVar3 = param_2[7];
  if (uVar3 < uVar7) {
    if (uVar3 < param_3) {
      uVar3 = param_3;
      if (param_5 != 0) {
        *(undefined4 *)(*param_1 + 0x14) = 0x16;
        (**(code **)*param_1)(param_1);
LAB_0c0de1e4:
        param_2[7] = uVar7;
      }
    }
    else if (param_5 != 0) goto LAB_0c0de1e4;
    if (param_2[8] != 0) {
      iVar4 = param_2[6];
      iVar5 = param_2[2];
      for (uVar3 = uVar3 - iVar4; uVar3 < uVar7 - iVar4; uVar3 = uVar3 + 1) {
        FUN_0c066740(*(undefined4 *)(*param_2 + uVar3 * 4),iVar5);
      }
      goto LAB_0c0de0bc;
    }
    if (param_5 == 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x16;
      (**(code **)*param_1)(param_1);
      goto LAB_0c0de222;
    }
  }
  else {
LAB_0c0de0bc:
    if (param_5 == 0) goto LAB_0c0de222;
  }
  param_2[9] = 1;
LAB_0c0de222:
  return *param_2 + (param_3 - param_2[6]) * 4;
}



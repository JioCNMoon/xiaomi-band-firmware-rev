// FUN_0c18516c @ 0xc18516c  (thumb)

int FUN_0c18516c(int *param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  iVar6 = *param_2;
  if (-1 < param_4 * *param_3 * iVar6) {
    iVar1 = FUN_0c184ee4();
    if (iVar1 != 0) {
      return iVar1;
    }
    *param_1 = iVar6;
    return 0;
  }
  iVar7 = param_3[2];
  iVar1 = FUN_0c1845e0(param_2,iVar7);
  if (iVar1 < 0) {
    iVar1 = FUN_0c184ff8(param_1,param_3,param_2);
    if (iVar1 != 0) {
      return iVar1;
    }
    *param_1 = -iVar6;
    return 0;
  }
  uVar5 = param_3[1];
  uVar8 = param_2[1];
  if (uVar5 != 0) {
    piVar2 = (int *)(iVar7 + uVar5 * 4);
    do {
      piVar2 = piVar2 + -1;
      if (*piVar2 != 0) {
        if (uVar8 < uVar5) goto LAB_0c185270;
        break;
      }
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  if (uVar8 < 0x2711) {
    uVar4 = param_1[1];
    if (uVar4 < uVar8) {
      iVar7 = async_complete_screen_state_change(uVar8,4);
      if (iVar7 == 0) goto LAB_0c1852ce;
      iVar3 = param_1[2];
      if (iVar3 != 0) {
        func_0x0c4c8db0();
        FUN_0c1996f0(iVar3,uVar4 << 2);
        aod_alarm_cb(param_1[2]);
      }
      param_1[1] = uVar8;
      param_1[2] = iVar7;
      uVar9 = param_2[1];
      uVar4 = uVar8;
    }
    else {
      iVar7 = param_1[2];
      uVar9 = uVar8;
    }
    if ((uVar5 < uVar9) && (param_2 != param_1)) {
      func_0x0c4c8db0(iVar7 + uVar5 * 4,param_2[2] + uVar5 * 4,(uVar9 - uVar5) * 4);
      uVar4 = param_1[1];
      uVar9 = param_2[1];
      iVar7 = param_1[2];
    }
    if (uVar9 < uVar4) {
      func_0x0c4c8980(iVar7 + uVar9 * 4,0,(uVar4 - uVar9) * 4);
      iVar7 = param_1[2];
    }
    iVar7 = FUN_0c187af4(iVar7,param_2[2],param_3[2],uVar5);
    if ((iVar7 == 0) ||
       (iVar3 = param_1[2] + uVar5 * 4, iVar7 = FUN_0c188024(iVar3,iVar3,iVar7,param_1[1] - uVar5),
       iVar7 == 0)) {
      iVar7 = 0;
      if (iVar1 == 0) {
        iVar6 = 1;
      }
      *param_1 = iVar6;
    }
    else {
LAB_0c185270:
      iVar7 = -10;
    }
  }
  else {
LAB_0c1852ce:
    iVar7 = -0x10;
  }
  return iVar7;
}



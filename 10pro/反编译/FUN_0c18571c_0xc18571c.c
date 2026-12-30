// FUN_0c18571c @ 0xc18571c  (thumb)

int FUN_0c18571c(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iStack_40 = 1;
  iStack_3c = 0;
  iStack_38 = 0;
  iStack_34 = 1;
  iStack_30 = 0;
  iStack_2c = 0;
  if (param_1 == param_2) {
    iVar7 = FUN_0c184814(&iStack_40);
    if (iVar7 != 0) goto LAB_0c18587e;
    param_2 = &iStack_40;
    if (param_1 == param_3) goto LAB_0c1858e2;
LAB_0c185746:
    uVar6 = param_2[1];
    if (uVar6 != 0) {
      piVar3 = (int *)(param_2[2] + uVar6 * 4);
      do {
        piVar3 = piVar3 + -1;
        if (*piVar3 != 0) {
          iVar7 = param_3[1];
          if (iVar7 == 0) goto LAB_0c1858b2;
          iStack_44 = 0;
          goto LAB_0c185776;
        }
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    iVar7 = param_3[1];
    if (iVar7 == 0) {
      uVar4 = param_1[1];
      iStack_44 = 1;
LAB_0c1857a2:
      if (uVar4 == 0) {
        iVar2 = async_complete_screen_state_change(1,4);
        if (iVar2 == 0) goto LAB_0c185902;
        if (param_1[2] != 0) {
          FUN_0c1996f0(param_1[2],0);
          aod_alarm_cb(param_1[2]);
        }
        param_1[2] = iVar2;
        param_1[1] = 1;
        iVar5 = 4;
      }
      else {
        iVar2 = param_1[2];
        iVar5 = uVar4 << 2;
      }
    }
    else {
      iStack_44 = 1;
LAB_0c185776:
      piVar3 = (int *)(param_3[2] + iVar7 * 4);
      do {
        piVar3 = piVar3 + -1;
        if (*piVar3 != 0) {
          uVar8 = uVar6 + iVar7;
          goto LAB_0c185790;
        }
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
LAB_0c1858b2:
      iStack_44 = 1;
      uVar8 = uVar6;
LAB_0c185790:
      if (10000 < uVar8) {
LAB_0c185902:
        iVar7 = -0x10;
        goto LAB_0c18586a;
      }
      uVar4 = param_1[1];
      if (uVar8 <= uVar4) goto LAB_0c1857a2;
      iVar2 = async_complete_screen_state_change(uVar8,4);
      if (iVar2 == 0) goto LAB_0c185902;
      iVar5 = param_1[2];
      if (iVar5 != 0) {
        func_0x0c4c8db0(iVar2,iVar5);
        FUN_0c1996f0(iVar5,uVar4 << 2);
        aod_alarm_cb(param_1[2]);
      }
      param_1[1] = uVar8;
      param_1[2] = iVar2;
      iVar5 = uVar8 << 2;
    }
    func_0x0c4c8980(iVar2,0,iVar5);
    iVar2 = 0;
    *(undefined4 *)param_1[2] = 0;
    *param_1 = 1;
    if (iVar7 != 0) {
      do {
        iVar1 = iVar2 * 4;
        iVar5 = iVar2 * 4;
        iVar2 = iVar2 + 1;
        FUN_0c187b38(param_1[2] + iVar5,uVar6 + 1,param_2[2],uVar6,
                     *(undefined4 *)(param_3[2] + iVar1));
      } while (iVar2 != iVar7);
    }
    if (iStack_44 == 0) {
      iStack_44 = *param_3 * *param_2;
    }
    iVar7 = 0;
    *param_1 = iStack_44;
  }
  else {
    if (param_1 != param_3) goto LAB_0c185746;
LAB_0c1858e2:
    iVar7 = FUN_0c184814(&iStack_34,param_1);
    if (iVar7 == 0) {
      param_3 = &iStack_34;
      goto LAB_0c185746;
    }
  }
LAB_0c18586a:
  iVar2 = iStack_2c;
  if (iStack_2c != 0) {
    FUN_0c1996f0(iStack_2c,iStack_30 << 2);
    aod_alarm_cb(iVar2);
  }
LAB_0c18587e:
  iVar2 = iStack_38;
  iStack_34 = 1;
  iStack_30 = 0;
  iStack_2c = 0;
  if (iStack_38 != 0) {
    FUN_0c1996f0(iStack_38,iStack_3c << 2);
    aod_alarm_cb(iVar2);
  }
  return iVar7;
}



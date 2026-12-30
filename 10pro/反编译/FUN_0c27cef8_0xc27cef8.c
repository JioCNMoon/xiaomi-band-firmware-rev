// FUN_0c27cef8 @ 0xc27cef8  (thumb)

int FUN_0c27cef8(int param_1,byte *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  byte *pbVar10;
  int *piVar11;
  byte *pbVar12;
  byte *pbStack_38;
  byte *pbStack_30;
  int aiStack_2c [2];
  
  uVar7 = (uint)*param_2;
  pbStack_30 = (byte *)0x0;
  aiStack_2c[0] = 0;
  uVar2 = (uint)(uVar7 == 0x25);
  pbVar9 = param_2;
  if (uVar7 == 0x25) {
    uVar7 = (uint)param_2[1];
    pbVar9 = param_2 + uVar2;
  }
  pbVar10 = pbVar9;
  if (uVar7 == 0) {
LAB_0c27d032:
    FUN_0c2747fc(param_1,0x2cb4cfe4,uVar7);
    return 0;
  }
  do {
    if (((9 < uVar7 - 0x30) && (0x19 < (uVar7 & 0xffffffdf) - 0x41)) && (uVar7 != 0x5f)) break;
    pbVar10 = pbVar10 + 1;
    uVar7 = (uint)*pbVar10;
  } while (uVar7 != 0);
  uVar7 = (int)pbVar10 - (int)pbVar9;
  if (0x7f < uVar7 - 1) goto LAB_0c27d032;
  if (uVar2 == 0) {
    bVar6 = *pbVar10;
LAB_0c27cf4e:
    if (bVar6 == 0x40) {
      if ((pbVar10[1] == 0x2d) && (pbVar10[2] == 0)) {
        uVar8 = FUN_0c12bc8c();
        iVar3 = FUN_0c278f74(&pbStack_30,aiStack_2c,uVar8);
      }
      else {
        iVar5 = aKz(pbVar10 + 1,0x2cb87218);
        if (iVar5 == 0) {
          FUN_0c274878(param_1,0x2cb486d4,pbVar10 + 1);
          return 0x15;
        }
        iVar3 = FUN_0c278f74(&pbStack_30,aiStack_2c,iVar5);
        FUN_0c12aea0(iVar5);
      }
      if (iVar3 != 0) {
        return iVar3;
      }
      pbStack_38 = pbStack_30;
      bVar1 = true;
      pbVar12 = (byte *)0x0;
    }
    else {
      if (bVar6 != 0x3d) {
        FUN_0c2747fc(param_1,0x2cb4d034,param_2);
        return 0;
      }
      pbStack_38 = pbVar10 + 1;
      pbStack_30 = pbStack_38;
      aiStack_2c[0] = func_0x0c4c85b0(pbStack_38);
      pbVar12 = (byte *)0x0;
      bVar1 = false;
    }
  }
  else {
    pbVar12 = (byte *)FUN_0c247b98(pbVar9);
    bVar6 = *pbVar10;
    if (bVar6 == 0) {
      if (pbVar12 == (byte *)0x0) {
        FUN_0c274878(param_1,0x2cb4d010,pbVar9);
        return 0x16;
      }
    }
    else if (pbVar12 == (byte *)0x0) {
      pbStack_38 = pbStack_30;
      if (pbStack_30 == (byte *)0x0) goto LAB_0c27cf4e;
      bVar1 = false;
      goto LAB_0c27cf70;
    }
    pbStack_30 = pbVar12;
    aiStack_2c[0] = func_0x0c4c85b0(pbVar12);
    bVar1 = false;
    pbStack_38 = pbVar12;
  }
LAB_0c27cf70:
  iVar5 = aiStack_2c[0];
  for (piVar11 = *(int **)(param_1 + 0x2c); piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
    uVar8 = piVar11[1];
    uVar2 = func_0x0c4c85b0(uVar8);
    if ((uVar7 == uVar2) && (iVar3 = FUN_0c130c48(pbVar9,uVar8,uVar7), iVar3 == 0)) {
      FUN_0c2747cc(param_1,0x2cb4d058,uVar8);
      break;
    }
  }
  puVar4 = (undefined4 *)async_complete_screen_state_change(0x10,1);
  if (puVar4 == (undefined4 *)0x0) {
LAB_0c27d0c4:
    if (bVar1) {
LAB_0c27d0f6:
      aod_alarm_cb(pbStack_30);
    }
  }
  else {
    iVar3 = report_screen_on_count_power_event(uVar7 + 1);
    if (iVar3 == 0) {
      puVar4[1] = 0;
      aod_alarm_cb(puVar4[2]);
      aod_alarm_cb(puVar4[1]);
      aod_alarm_cb(puVar4);
      goto LAB_0c27d0c4;
    }
    func_0x0c4c8db0(iVar3,pbVar9,uVar7);
    *(undefined1 *)(iVar3 + uVar7) = 0;
    puVar4[1] = iVar3;
    if (bVar1) {
      puVar4[2] = pbStack_38;
      if (pbStack_38 != (byte *)0x0) goto LAB_0c27cfe8;
      aod_alarm_cb(iVar3);
      aod_alarm_cb(puVar4);
      goto LAB_0c27d0f6;
    }
    iVar3 = report_screen_on_count_power_event(iVar5 + 1);
    if (iVar3 != 0) {
      if (iVar5 != 0) {
        func_0x0c4c8db0(iVar3,pbStack_38,iVar5);
      }
      puVar4[2] = iVar3;
      *(undefined1 *)(iVar3 + iVar5) = 0;
LAB_0c27cfe8:
      iVar3 = 0;
      uVar8 = *(undefined4 *)(param_1 + 0x2c);
      puVar4[3] = iVar5;
      *puVar4 = uVar8;
      *(undefined4 **)(param_1 + 0x2c) = puVar4;
      goto LAB_0c27cffa;
    }
    aod_alarm_cb(puVar4[1]);
    aod_alarm_cb(puVar4);
  }
  iVar3 = 0xe;
LAB_0c27cffa:
  FUN_0c241a7c(pbVar12);
  return iVar3;
}



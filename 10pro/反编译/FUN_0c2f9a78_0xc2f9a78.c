// FUN_0c2f9a78 @ 0xc2f9a78  (thumb)

int FUN_0c2f9a78(undefined4 param_1,int *param_2,int param_3,int param_4,int param_5,short param_6,
                undefined4 *param_7)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  
  iVar5 = param_4;
  iVar1 = FUN_0c2f5448();
  if ((iVar1 == 0) || (iVar1 = report_screen_on_count_power_event(0x20), iVar1 == 0)) {
    return 0;
  }
  *(undefined4 *)(iVar1 + 8) = param_1;
  uVar2 = *param_7;
  uVar6 = param_7[1];
  uVar7 = param_7[2];
  *(undefined1 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  *(undefined4 *)(iVar1 + 0x14) = uVar6;
  *(undefined4 *)(iVar1 + 0x18) = uVar7;
  piVar3 = (int *)report_screen_on_count_power_event(0x10,uVar6,uVar7,iVar1 + 0x1c,iVar5);
  if (piVar3 == (int *)0x0) {
    aod_alarm_cb(iVar1);
    return 0;
  }
  *piVar3 = iVar1;
  piVar4 = (int *)async_complete_screen_state_change(1,0x2c);
  if (piVar4 != (int *)0x0) {
    if ((param_4 == 0) || (param_3 == 0)) {
LAB_0c2f9afc:
      if ((param_6 != 0) && (param_5 != 0)) {
        iVar5 = report_screen_on_count_power_event(param_6);
        piVar4[2] = iVar5;
        if (iVar5 == 0) {
          if (*piVar4 != 0) {
            aod_alarm_cb();
            goto LAB_0c2f9b54;
          }
          goto LAB_0c2f9b5e;
        }
        func_0x0c4c8db0(iVar5,param_5,param_6);
        *(short *)(piVar4 + 3) = param_6;
      }
      iVar5 = param_2[1];
      iVar8 = param_2[2];
      iVar9 = param_2[3];
      piVar4[4] = *param_2;
      piVar4[5] = iVar5;
      piVar4[6] = iVar8;
      piVar4[7] = iVar9;
      iVar5 = param_2[5];
      iVar8 = param_2[6];
      piVar4[8] = param_2[4];
      piVar4[9] = iVar5;
      piVar4[10] = iVar8;
      goto LAB_0c2f9b38;
    }
    iVar5 = report_screen_on_count_power_event(param_4);
    *piVar4 = iVar5;
    if (iVar5 != 0) {
      func_0x0c4c8db0(iVar5,param_3,param_4);
      *(short *)(piVar4 + 1) = (short)param_4;
      goto LAB_0c2f9afc;
    }
LAB_0c2f9b54:
    if (piVar4[2] != 0) {
      aod_alarm_cb();
    }
LAB_0c2f9b5e:
    aod_alarm_cb(piVar4);
  }
  piVar4 = (int *)0x0;
LAB_0c2f9b38:
  piVar3[2] = (int)piVar4;
  FUN_0c2f2a00(&UNK_0c3b9875,piVar3);
  return iVar1;
}



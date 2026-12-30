// FUN_0c12b2e0 @ 0xc12b2e0  (thumb)

uint FUN_0c12b2e0(int *param_1,int *param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  if (((param_1 == (int *)0x0) || (param_2 == (int *)0x0)) || (param_4 == 0)) {
    uVar6 = 0x16;
LAB_0c12b398:
    puVar4 = (undefined4 *)FUN_0c1245bc();
    *puVar4 = uVar6;
LAB_0c12b360:
    uVar9 = 0xffffffff;
  }
  else {
    iVar7 = *param_2;
    if (iVar7 == 0) {
      *param_2 = 0x40;
      if (*param_1 != 0) {
        aod_alarm_cb();
        *param_1 = 0;
      }
      iVar7 = 0x40;
LAB_0c12b378:
      puVar5 = (undefined1 *)report_screen_on_count_power_event(iVar7);
      if (puVar5 == (undefined1 *)0x0) {
LAB_0c12b3a0:
        uVar6 = 0xc;
        goto LAB_0c12b398;
      }
      *param_1 = (int)puVar5;
    }
    else {
      puVar5 = (undefined1 *)*param_1;
      if (puVar5 == (undefined1 *)0x0) goto LAB_0c12b378;
    }
    uVar9 = 0;
    uVar8 = iVar7 - 1;
    do {
      if (uVar9 < uVar8) {
        iVar3 = FUN_0c12b3e0(param_4);
        puVar1 = puVar5;
      }
      else {
        iVar2 = power_event_report_callback(*param_1);
        uVar8 = iVar7 + 0x1f;
        if (iVar2 == 0) goto LAB_0c12b3a0;
        *param_1 = iVar2;
        *param_2 = iVar7 + 0x20;
        iVar3 = FUN_0c12b3e0(param_4);
        iVar7 = iVar7 + 0x20;
        puVar1 = (undefined1 *)(iVar2 + uVar9);
      }
      if (iVar3 == -1) goto LAB_0c12b360;
      uVar9 = uVar9 + 1;
      puVar5 = puVar1 + 1;
      *puVar1 = (char)iVar3;
    } while (iVar3 != param_3);
    puVar1[1] = 0;
  }
  return uVar9;
}



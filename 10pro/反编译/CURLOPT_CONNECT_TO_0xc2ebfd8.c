// CURLOPT_CONNECT_TO @ 0xc2ebfd8  (thumb)

void CURLOPT_CONNECT_TO(uint param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined4 auStack_2c [2];
  
  if (param_1 != 0) {
    aod_alarm_cb();
    return;
  }
  uVar10 = FUN_0c124180(0x2cb52f14,0xce);
  iVar7 = (int)((ulonglong)uVar10 >> 0x20);
  piVar1 = (int *)uVar10;
  puVar9 = (undefined4 *)*piVar1;
  iVar2 = FUN_0c21c114(piVar1,auStack_2c);
  if (iVar2 != 0) goto LAB_0c2ec0f6;
  if ((param_1 & 4) != 0 || iVar7 != 0) {
    FUN_0c2ea5d0(piVar1);
    if (puVar9 == (undefined4 *)0x0) {
      return;
    }
    if (puVar9[0x1d] == 0) {
      return;
    }
    iVar2 = FUN_0c3042a4(3);
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cb52f68,0x2ccfe904,iVar7,param_1);
    }
    (*(code *)puVar9[0x1d])(puVar9,0,iVar7);
    return;
  }
  if (-1 < (int)(param_1 << 0x1f)) {
    return;
  }
  iVar7 = *piVar1;
  puVar8 = *(uint **)(iVar7 + 0x44);
  iVar2 = Initials(auStack_2c[0],*(int *)(iVar7 + 0x40) + (int)puVar8,0x2c4 - *(int *)(iVar7 + 0x40)
                   ,0);
  if (iVar2 == 0) goto LAB_0c2ec0f6;
  if (iVar2 < 0) {
    piVar3 = (int *)FUN_0c1245bc();
    if (*piVar3 == 4) {
      return;
    }
    piVar3 = (int *)FUN_0c1245bc();
    if (*piVar3 == 0xb) {
      return;
    }
    goto LAB_0c2ec0f6;
  }
  iVar2 = iVar2 + *(int *)(iVar7 + 0x40);
  if (iVar2 != 0x2c4) {
    *(int *)(iVar7 + 0x40) = iVar2;
    return;
  }
  *(undefined4 *)(iVar7 + 0x40) = 0;
  uVar6 = *puVar8;
  if (uVar6 - 1 < 0xf8) {
LAB_0c2ec118:
    if (*(int *)(iVar7 + 0x48) == 0) {
      return;
    }
    func_0x0c4c8db0(*(int *)(iVar7 + 0x48),puVar8,0x2c4);
    FUN_0c21ced0(iVar7 + 0x24);
    return;
  }
  if ((int)(uVar6 << 7) < 0) {
    if ((uVar6 & 0xff0000) != 0) goto LAB_0c2ec090;
LAB_0c2ec136:
    FUN_0c124180(0x2cb52f14,0x11d,0);
  }
  else {
    if ((uVar6 & 0xff0000) != 0) goto LAB_0c2ec118;
    if (0x73 < uVar6 - 0xfb) goto LAB_0c2ec136;
LAB_0c2ec090:
    puVar9 = (undefined4 *)report_screen_on_count_power_event(0x2d0);
    if (puVar9 == (undefined4 *)0x0) goto LAB_0c2ec0f6;
    puVar9[2] = iVar7;
    func_0x0c4c8db0(puVar9 + 3,puVar8,0x2c4);
    if (*(int *)(iVar7 + 0x38) != 0) {
      iVar2 = iVar7 + 0x58;
      fusion_center_page_control_next(iVar2);
      if (*(int *)(iVar7 + 0x3c) == 0) {
        uVar4 = report_screen_on_count_power_event(0x70);
        *(undefined4 *)(iVar7 + 0x3c) = uVar4;
        iVar5 = FUN_0c2214e8(*(undefined4 *)(iVar7 + 0x38),uVar4,&UNK_0c3ac1b1);
        if (iVar5 != 0) {
          FUN_0c21cdc4(iVar2);
          aod_alarm_cb(puVar9);
          goto LAB_0c2ec0f6;
        }
        **(int **)(iVar7 + 0x3c) = iVar7;
      }
      *puVar9 = *(undefined4 *)(iVar7 + 0x4c);
      puVar9[1] = (undefined4 *)(iVar7 + 0x4c);
      *(undefined4 **)(*(int *)(iVar7 + 0x4c) + 4) = puVar9;
      *(undefined4 **)(iVar7 + 0x4c) = puVar9;
      FUN_0c2215a4(*(undefined4 *)(iVar7 + 0x3c));
      FUN_0c21cdc4(iVar2);
      return;
    }
  }
  piVar3 = (int *)screen_init(0x40);
  if (piVar3 != (int *)0x0) {
    *piVar3 = (int)puVar9;
    iVar2 = FUN_0c2212ac(*(undefined4 *)(iVar7 + 0x34),piVar3,&UNK_0c3ac34d,&UNK_0c3abfd9);
    if (iVar2 == 0) {
      return;
    }
    aod_alarm_cb(piVar3);
  }
  aod_alarm_cb(puVar9);
LAB_0c2ec0f6:
  FUN_0c2ea5d0(piVar1);
  return;
}



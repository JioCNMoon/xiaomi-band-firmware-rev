// FUN_0c2ebff4 @ 0xc2ebff4  (thumb)

void FUN_0c2ebff4(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  undefined4 *puVar8;
  undefined4 auStack_24 [2];
  
  puVar8 = (undefined4 *)*param_1;
  iVar1 = FUN_0c21c114(param_1,auStack_24);
  if (iVar1 != 0) goto LAB_0c2ec0f6;
  if ((param_3 & 4) != 0 || param_2 != 0) {
    FUN_0c2ea5d0(param_1);
    if (puVar8 == (undefined4 *)0x0) {
      return;
    }
    if (puVar8[0x1d] == 0) {
      return;
    }
    iVar1 = FUN_0c3042a4(3);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cb52f68,0x2ccfe904,param_2,param_3);
    }
    (*(code *)puVar8[0x1d])(puVar8,0,param_2);
    return;
  }
  if (-1 < (int)(param_3 << 0x1f)) {
    return;
  }
  iVar6 = *param_1;
  puVar7 = *(uint **)(iVar6 + 0x44);
  iVar1 = Initials(auStack_24[0],*(int *)(iVar6 + 0x40) + (int)puVar7,0x2c4 - *(int *)(iVar6 + 0x40)
                   ,0);
  if (iVar1 == 0) goto LAB_0c2ec0f6;
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_0c1245bc();
    if (*piVar2 == 4) {
      return;
    }
    piVar2 = (int *)FUN_0c1245bc();
    if (*piVar2 == 0xb) {
      return;
    }
    goto LAB_0c2ec0f6;
  }
  iVar1 = iVar1 + *(int *)(iVar6 + 0x40);
  if (iVar1 != 0x2c4) {
    *(int *)(iVar6 + 0x40) = iVar1;
    return;
  }
  *(undefined4 *)(iVar6 + 0x40) = 0;
  uVar5 = *puVar7;
  if (uVar5 - 1 < 0xf8) {
LAB_0c2ec118:
    if (*(int *)(iVar6 + 0x48) == 0) {
      return;
    }
    func_0x0c4c8db0(*(int *)(iVar6 + 0x48),puVar7,0x2c4);
    FUN_0c21ced0(iVar6 + 0x24);
    return;
  }
  if ((int)(uVar5 << 7) < 0) {
    if ((uVar5 & 0xff0000) != 0) goto LAB_0c2ec090;
LAB_0c2ec136:
    FUN_0c124180(0x2cb52f14,0x11d,0);
  }
  else {
    if ((uVar5 & 0xff0000) != 0) goto LAB_0c2ec118;
    if (0x73 < uVar5 - 0xfb) goto LAB_0c2ec136;
LAB_0c2ec090:
    puVar8 = (undefined4 *)report_screen_on_count_power_event(0x2d0);
    if (puVar8 == (undefined4 *)0x0) goto LAB_0c2ec0f6;
    puVar8[2] = iVar6;
    func_0x0c4c8db0(puVar8 + 3,puVar7,0x2c4);
    if (*(int *)(iVar6 + 0x38) != 0) {
      iVar1 = iVar6 + 0x58;
      fusion_center_page_control_next(iVar1);
      if (*(int *)(iVar6 + 0x3c) == 0) {
        uVar3 = report_screen_on_count_power_event(0x70);
        *(undefined4 *)(iVar6 + 0x3c) = uVar3;
        iVar4 = FUN_0c2214e8(*(undefined4 *)(iVar6 + 0x38),uVar3,&UNK_0c3ac1b1);
        if (iVar4 != 0) {
          FUN_0c21cdc4(iVar1);
          aod_alarm_cb(puVar8);
          goto LAB_0c2ec0f6;
        }
        **(int **)(iVar6 + 0x3c) = iVar6;
      }
      *puVar8 = *(undefined4 *)(iVar6 + 0x4c);
      puVar8[1] = (undefined4 *)(iVar6 + 0x4c);
      *(undefined4 **)(*(int *)(iVar6 + 0x4c) + 4) = puVar8;
      *(undefined4 **)(iVar6 + 0x4c) = puVar8;
      FUN_0c2215a4(*(undefined4 *)(iVar6 + 0x3c));
      FUN_0c21cdc4(iVar1);
      return;
    }
  }
  piVar2 = (int *)screen_init(0x40);
  if (piVar2 != (int *)0x0) {
    *piVar2 = (int)puVar8;
    iVar1 = FUN_0c2212ac(*(undefined4 *)(iVar6 + 0x34),piVar2,&UNK_0c3ac34d,&UNK_0c3abfd9);
    if (iVar1 == 0) {
      return;
    }
    aod_alarm_cb(piVar2);
  }
  aod_alarm_cb(puVar8);
LAB_0c2ec0f6:
  FUN_0c2ea5d0(param_1);
  return;
}



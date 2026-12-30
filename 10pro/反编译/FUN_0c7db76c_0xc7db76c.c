// FUN_0c7db76c @ 0xc7db76c  (thumb)

undefined4
FUN_0c7db76c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined *puVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  undefined8 uStack_38;
  int iStack_30;
  
  uVar19 = uRam2013ce8c;
  puVar1 = (undefined4 *)execute_scene();
  if ((puVar1 == (undefined4 *)0x0) || (iVar2 = FUN_0c7d62a8(*puVar1,puVar1[1]), iVar2 != 0)) {
    return 0;
  }
  uVar18 = draw_guidance(param_1);
  iVar2 = (int)uVar18;
  uVar18 = FUN_0c7d63c8(param_1,(int)((ulonglong)uVar18 >> 0x20),param_3,param_4,uVar19);
  iVar11 = (int)((ulonglong)uVar18 >> 0x20);
  if ((int)uVar18 != 0) {
    draw_guidance(param_1);
    piVar3 = (int *)FUN_0c7fea30();
    iVar11 = *piVar3;
    uVar13 = piVar3[1] - iVar11 >> 2;
    if (piVar3[1] != iVar11) {
      piVar3 = (int *)(iVar11 + -4);
      uVar4 = 0;
      do {
        piVar3 = piVar3 + 1;
        uVar4 = uVar4 + 1;
        if (param_5 == *piVar3) {
          uStack_38 = check_update_hvac_main_sw(param_1,uVar13,*puVar1,puVar1[1],param_5);
          puVar8 = &UNK_0c89997d;
          goto LAB_0c7db7f8;
        }
      } while (uVar4 < uVar13);
    }
    draw_guidance(param_1);
    uVar18 = FUN_0c7fea40();
    iVar11 = (int)((ulonglong)uVar18 >> 0x20);
    iVar10 = *(int *)uVar18;
    iVar12 = ((int *)uVar18)[1];
    if (iVar12 != iVar10) {
      uVar13 = 0;
      piVar3 = (int *)(iVar10 + -4);
      do {
        piVar3 = piVar3 + 1;
        iVar11 = *piVar3;
        uVar13 = uVar13 + 1;
        if (param_5 == iVar11) {
          uStack_38 = check_update_hvac_main_sw(param_1,iVar11,*puVar1,puVar1[1],param_5);
          puVar8 = &UNK_0c89a92d;
LAB_0c7db7f8:
          uVar18 = Led(param_1,puVar8,0,0,1,&uStack_38);
          FUN_0c7d63f8(param_1,(int)((ulonglong)uVar18 >> 0x20),(uint)uStack_38,uStack_38._4_4_);
          return (int)uVar18;
        }
      } while (uVar13 < (uint)(iVar12 - iVar10 >> 2));
    }
  }
  uVar18 = check_update_hvac_main_sw(param_1,iVar11,*puVar1,puVar1[1],param_5);
  uVar9 = (undefined4)((ulonglong)uVar18 >> 0x20);
  uVar19 = (undefined4)uVar18;
  iVar11 = FUN_0c7fe0d0(iVar2);
  if ((iVar11 != 0) && (0 < *(int *)(iVar2 + 0x3c))) {
    uVar13 = (*(int *)(iVar2 + 0x3c) + *(int *)(iVar2 + 0x38)) - 1;
    FUN_0c7da3e0(puVar1,param_1,
                 *(int *)(*(int *)(iVar2 + 0x2c) + (uVar13 >> 9) * 4) + (uVar13 & 0x1ff) * 8,param_5
                );
  }
  iVar2 = FUN_0c7d62a8(uVar19,uVar9);
  if (iVar2 != 0) {
    return uVar19;
  }
  iVar2 = FUN_0c7d62c0(uVar19,uVar9);
  if (iVar2 != 0) {
    return uVar19;
  }
  uVar18 = FUN_0c7d63a0(uVar19,uVar9);
  if ((int)uVar18 == 0) {
    return uVar19;
  }
  iVar2 = FUN_0c7d63b8(param_1,(int)((ulonglong)uVar18 >> 0x20),uVar19,uVar9);
  if (iVar2 != 0) {
    return uVar19;
  }
  uVar18 = execute_alarm_callback(uVar19,uVar9,uRam2013ce8c);
  if ((int)uVar18 != 0) {
    return uVar19;
  }
  uVar18 = FUN_0c7d7130(param_1,(int)((ulonglong)uVar18 >> 0x20),uVar19,uVar9,uRam200ea730);
  if ((int)uVar18 != 0) {
    return uVar19;
  }
  uVar18 = barometer_eventbus_cb(param_1,(int)((ulonglong)uVar18 >> 0x20),uVar19,uVar9);
  if ((int)uVar18 == 0) {
    return uVar19;
  }
  uVar18 = bes_dmasend(param_1,(int)((ulonglong)uVar18 >> 0x20),uVar19,uVar9);
  uVar16 = (undefined4)((ulonglong)uVar18 >> 0x20);
  uVar5 = (undefined4)uVar18;
  uVar18 = FUN_0c7d62d8();
  if ((int)uVar18 == 0) {
    FUN_0c7d63f8(param_1);
    return uVar19;
  }
  uVar6 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar18 >> 0x20),uVar5,uVar16);
  uVar7 = func_0x0c4c85b0();
  FUN_0c15cef4(&uStack_38,uVar6,uVar7);
  if (piRam2013ce94 == (int *)0x0) {
    if (-1 < (int)((uint)uStack_38 << 0x1f)) goto LAB_0c7dba64;
    bVar17 = false;
  }
  else {
    uVar4 = (uint)uStack_38 & 1;
    bVar17 = ((uint)uStack_38 & 1) == 0;
    uVar13 = uStack_38._4_4_;
    if (bVar17) {
      uVar13 = (uint)uStack_38 >> 1 & 0x7f;
    }
    piVar3 = piRam2013ce94;
    iVar2 = iStack_30;
    if (bVar17) {
      iVar2 = (int)&uStack_38 + 1;
    }
    do {
      if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
        uVar15 = piVar3[5];
        iVar11 = piVar3[6];
      }
      else {
        uVar15 = (uint)(*(byte *)(piVar3 + 4) >> 1);
        iVar11 = (int)piVar3 + 0x11;
      }
      uVar14 = uVar13;
      if (uVar15 <= uVar13) {
        uVar14 = uVar15;
      }
      iVar10 = FUN_0c130b48(iVar2,iVar11,uVar14);
      if (iVar10 == 0) {
        if (uVar15 <= uVar13) goto LAB_0c7db9cc;
LAB_0c7dba7a:
        piVar3 = (int *)*piVar3;
      }
      else {
        if (iVar10 < 0) goto LAB_0c7dba7a;
LAB_0c7db9cc:
        iVar11 = FUN_0c130b48(iVar11,iVar2,uVar14);
        if (iVar11 == 0) {
          if (uVar13 <= uVar15) {
LAB_0c7db9e0:
            if (uVar4 == 0) goto LAB_0c7db9f4;
            bVar17 = true;
            goto LAB_0c7dba88;
          }
        }
        else if (-1 < iVar11) goto LAB_0c7db9e0;
        piVar3 = (int *)piVar3[1];
      }
    } while (piVar3 != (int *)0x0);
    bVar17 = false;
    if (uVar4 == 0) goto LAB_0c7dba64;
  }
LAB_0c7dba88:
  FUN_0c688864(iStack_30,(uint)uStack_38 & 0xfffffffe);
  if (bVar17) {
LAB_0c7db9f4:
    detail_refresh(param_1,uVar6);
    FUN_0c7d63f8(param_1,extraout_r1,uVar5,uVar16);
    uVar18 = FUN_0c7db6ac(param_1,extraout_r1_00,uVar19,uVar9);
    uVar5 = (undefined4)((ulonglong)uVar18 >> 0x20);
    uVar16 = *puVar1;
    uVar6 = puVar1[1];
    common_settings_ecb(param_1,uVar5,(int)uVar18,uVar5);
    settings_on_backpress(param_1,extraout_r1_01,uVar16,uVar6,param_5);
    FUN_0c7d63f8(param_1,extraout_r1_02,uVar19,uVar9);
    return (int)uVar18;
  }
LAB_0c7dba64:
  detail_refresh(param_1,uVar6);
  FUN_0c7d63f8(param_1,extraout_r1_03,uVar5,uVar16);
  return uVar19;
}



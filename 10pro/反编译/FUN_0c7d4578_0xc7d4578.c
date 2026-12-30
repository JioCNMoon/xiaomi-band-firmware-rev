// FUN_0c7d4578 @ 0xc7d4578  (thumb)

undefined8
FUN_0c7d4578(int *param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,byte param_6,
            byte param_7,int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 *extraout_r1_02;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  byte *pbVar11;
  int *piVar12;
  uint uVar13;
  undefined1 *puVar14;
  int iVar15;
  undefined1 *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 uStack_c7c;
  undefined4 uStack_c78;
  undefined1 auStack_c74 [264];
  int *piStack_b6c;
  int *piStack_b68;
  int *piStack_b64;
  undefined1 *puStack_b60;
  undefined4 uStack_b5c;
  uint uStack_b58;
  undefined1 auStack_b50 [4];
  int iStack_b4c;
  uint uStack_b48;
  int *piStack_b44;
  uint uStack_b40;
  char *pcStack_b3c;
  uint uStack_b38;
  int *piStack_b34;
  char *pcStack_b30;
  undefined4 uStack_b2c;
  int aiStack_b28 [2];
  int iStack_b20;
  byte abStack_a28 [512];
  int iStack_828;
  undefined2 uStack_824;
  undefined1 auStack_822 [1018];
  undefined4 uStack_428;
  int iStack_420;
  
  piStack_b44 = (int *)(uint)param_7;
  uStack_b38 = param_8 - 1;
  piVar12 = (int *)(uint)param_6;
  piStack_b34 = param_1;
  if (uStack_b38 < 100) {
    FUN_0c141fe0(0,&uStack_428);
    iStack_b4c = uStack_428 * 1000 + iStack_420 / 1000000;
  }
  else {
    iStack_b4c = 0;
  }
  piVar9 = (int *)0x0;
  pcStack_b30 = (char *)0x0;
  iVar1 = FUN_0c7d4444(piStack_b34,&pcStack_b30,param_3);
  if (iVar1 == 0) goto LAB_0c7d4afe;
  if (piVar12 == (int *)0x0) {
    uVar13 = 0x20;
  }
  else {
    uVar13 = 0x30;
  }
  pcStack_b3c = pcStack_b30;
  if ((int)param_5 < 0) {
    uStack_b40 = app_mijia_create_warning2_page(iVar1,pcStack_b30);
  }
  else {
    uStack_b40 = (uint)(param_5 == (int *)0x1);
  }
  uStack_b40 = uStack_b40 | uVar13;
  iVar2 = FUN_0c130c74(param_3,0x2f);
  if (iVar2 == 0) {
    piVar12 = (int *)FUN_0c130c74(param_3,0x2e);
    piVar9 = param_3;
  }
  else {
    piVar9 = (int *)(iVar2 + 1);
    piVar12 = (int *)FUN_0c130c74(piVar9,0x2e);
  }
  if (piVar12 == (int *)0x0) {
    iVar2 = func_0x0c4c85b0(piVar9);
    piVar12 = (int *)((int)piVar9 + iVar2);
  }
  uVar13 = (int)piVar12 - (int)piVar9;
  if (0x3fe < uVar13) {
    uVar13 = 0x3ff;
  }
  func_0x0c4c8db0(&uStack_428,piVar9,uVar13);
  if (piVar9 != piVar12) {
    uVar10 = 0;
    pbVar7 = (byte *)&uStack_428;
    do {
      while( true ) {
        if (((*pbVar7 & 0xfd) != 0x2d) && (*pbVar7 != 0x5c)) break;
        uVar10 = uVar10 + 1;
        *pbVar7 = 0x5f;
        pbVar7 = pbVar7 + 1;
        if (uVar13 <= uVar10) goto LAB_0c7d464e;
      }
      uVar10 = uVar10 + 1;
      pbVar7 = pbVar7 + 1;
    } while (uVar10 < uVar13);
  }
LAB_0c7d464e:
  *(undefined1 *)((int)&uStack_428 + uVar13) = 0;
  abStack_a28[0] = 0;
  if (param_4 != 0) {
    func_0x0c4c8980(aiStack_b28,0,0x100);
    func_0x0c4c8980(&iStack_828,0,0x100);
    iVar2 = iCE(param_3,aiStack_b28);
    if (iVar2 == 0) {
      func_0x0c4c7f10(aiStack_b28,param_3);
      iVar2 = iCE(param_4,&iStack_828);
    }
    else {
      iVar2 = iCE(param_4,&iStack_828);
    }
    if (iVar2 == 0) {
      func_0x0c4c7f10(&iStack_828,param_4);
    }
    iVar2 = FUN_0c13083c(aiStack_b28,&iStack_828);
    if (iVar2 != 0) {
      iVar3 = func_0x0c4c85b0(&iStack_828);
      iVar15 = iVar2 + iVar3;
      if (*(char *)(iVar2 + iVar3) == '/') {
        iVar15 = iVar15 + 1;
      }
      iVar2 = FUN_0c130c74(iVar15,0x2f);
      if ((iVar2 != 0) && (iVar2 = iVar2 - iVar15, iVar2 != 0)) {
        func_0x0c4c8db0(abStack_a28,iVar15,iVar2);
        pbVar4 = abStack_a28 + iVar2;
        pbVar7 = abStack_a28;
        do {
          while( true ) {
            pbVar11 = pbVar7 + 1;
            if (((*pbVar7 & 0xfd) != 0x2d) && (*pbVar7 != 0x5c)) break;
            *pbVar7 = 0x5f;
            pbVar7 = pbVar11;
            if (pbVar11 == pbVar4) goto LAB_0c7d4704;
          }
          pbVar7 = pbVar11;
        } while (pbVar11 != pbVar4);
LAB_0c7d4704:
        abStack_a28[iVar2] = 0;
      }
    }
  }
  param_5 = &iStack_828;
  piVar12 = (int *)func_0x0c4c85b0(abStack_a28);
  iStack_828 = iRam2cc95720;
  uStack_824 = (undefined2)uRam2cc95724;
  auStack_822[0] = (undefined1)((uint)uRam2cc95724 >> 0x10);
  iVar2 = FUN_0c130c74(param_3,0x2f);
  if (iVar2 == 0) {
    iVar2 = FUN_0c130c74(param_3,0x2e);
    piVar9 = param_3;
  }
  else {
    piVar9 = (int *)(iVar2 + 1);
    iVar2 = FUN_0c130c74(piVar9,0x2e);
  }
  if (iVar2 == 0) {
    iVar2 = func_0x0c4c85b0(piVar9);
    iVar2 = iVar2 + (int)piVar9;
  }
  uStack_b48 = iVar2 - (int)piVar9;
  if (0x3f6 < uStack_b48) {
    uStack_b48 = 0x3f7;
  }
  func_0x0c4c8db0(auStack_822,piVar9);
  auStack_822[uStack_b48] = 0;
  if (piVar12 != (int *)0x0) {
    func_0x0c4c8db0(&uStack_428,abStack_a28,(int)piVar12 + 1U);
    *(undefined1 *)((int)&uStack_428 + (int)piVar12) = 0x5f;
    iVar3 = (int)piVar12 + 1U + (int)&uStack_428;
    iVar2 = FUN_0c130c74(param_3,0x2f);
    if (iVar2 != 0) {
      param_3 = (int *)(iVar2 + 1);
    }
    iVar2 = FUN_0c130c74(param_3,0x2e);
    if (iVar2 == 0) {
      iVar2 = func_0x0c4c85b0(param_3);
      iVar2 = iVar2 + (int)param_3;
    }
    piVar12 = (int *)(0x400 - (int)piVar12);
    if ((int *)(iVar2 - (int)param_3) <= piVar12) {
      piVar12 = (int *)(iVar2 - (int)param_3);
    }
    func_0x0c4c8db0(iVar3,param_3,piVar12);
    *(undefined1 *)(iVar3 + (int)piVar12) = 0;
  }
  uStack_b58 = uStack_b40;
  piVar9 = param_5;
  uVar17 = show_morning_repot(piStack_b34,iVar1,pcStack_b3c);
  param_3 = (int *)((ulonglong)uVar17 >> 0x20);
  uVar6 = (undefined4)uVar17;
  iVar2 = FUN_0c7d6290();
  piVar8 = piStack_b34;
  if (iVar2 == 0) {
    FUN_0c7d6de4(piStack_b34,iVar1);
    piVar9 = param_3;
    if (piStack_b44 == (int *)0x0) {
      pcStack_b3c = (char *)0x2013ce64;
      if (cRam2013ce65 == '\0') {
        uStack_b58 = 1;
      }
      else {
        uStack_b58 = 3;
      }
      piVar12 = aiStack_b28;
      uStack_b58 = uStack_b58 | (uint)bRam2013ce64 << 4;
      uStack_b40 = alipay_bind_quit_tip(piStack_b34,piVar12,uVar6);
      if (uStack_b40 != 0) {
        if (piRam2013ce84 == piRam2013ce88) {
          piVar9 = (int *)((int)piRam2013ce84 + ((int)piRam2013ce84 >> 1) + 4);
          piStack_b44 = piVar9;
          iVar1 = power_event_report_callback(iRam2013ce80,(int)piVar9 * 0xc);
          if (iVar1 == 0) goto LAB_0c7d4af2;
          piRam2013ce88 = piStack_b44;
          iRam2013ce80 = iVar1;
        }
        iVar1 = iRam2013ce80;
        iVar2 = (int)piRam2013ce84 * 0xc;
        iVar3 = iRam2013ce80 + (int)piRam2013ce84 * 0xc;
        piRam2013ce84 = (int *)((int)piRam2013ce84 + 1);
        uVar5 = FUN_0c1306b4(param_5);
        *(undefined4 *)(iVar1 + iVar2) = uVar5;
        iVar1 = 0;
        *(undefined4 *)(iVar3 + 4) = 0;
        *(undefined4 *)(iVar3 + 8) = 0;
        FUN_0c12b9ac(param_2,0x2cc956c8,&uStack_428,aiStack_b28[0]);
        FUN_0c12b9ac(param_2,0x2cc956ec,&uStack_428,aiStack_b28[0]);
        if (aiStack_b28[0] != 0) {
          puVar14 = (undefined1 *)(aiStack_b28[0] + -1 + uStack_b40);
          puVar16 = (undefined1 *)(uStack_b40 - 1);
          do {
            while( true ) {
              puVar16 = puVar16 + 1;
              iVar1 = iVar1 + 1;
              FUN_0c12b9ac(param_2,0x2cc9570c,*puVar16);
              if (iVar1 != 8) break;
              FUN_0c12b8a4(10,param_2);
              if (puVar16 == puVar14) goto LAB_0c7d48f0;
              iVar1 = 0;
            }
          } while (puVar16 != puVar14);
          if (iVar1 != 0) {
            FUN_0c12b8a4(10,param_2);
          }
        }
LAB_0c7d48f0:
        FUN_0c12b54c(0x2cc95718,1,4,param_2);
        FUN_0c7d6de4(piStack_b34,uStack_b40);
        uVar5 = extraout_r1_00;
        goto joined_r0x0c7d4908;
      }
      goto LAB_0c7d4ae6;
    }
    pcStack_b3c = (char *)0x2013ce64;
    if (cRam2013ce65 == '\0') {
      uStack_b58 = 1;
    }
    else {
      uStack_b58 = 3;
    }
    uStack_b58 = uStack_b58 | (uint)bRam2013ce64 << 4;
    param_5 = (int *)alipay_bind_quit_tip(piVar8,&uStack_b2c,uVar6);
    piVar12 = piVar8;
    if (param_5 == (int *)0x0) goto LAB_0c7d4ae6;
    piVar8 = piRam2013ce84;
    iVar1 = iRam2013ce80;
    piVar12 = piRam2013ce88;
    if (piRam2013ce84 != piRam2013ce88) {
LAB_0c7d47e0:
      piRam2013ce88 = piVar12;
      iRam2013ce80 = iVar1;
      iVar1 = iRam2013ce80;
      piRam2013ce84 = (int *)((int)piVar8 + 1);
      uVar5 = FUN_0c1306b4(&uStack_428);
      *(undefined4 *)(iVar1 + (int)piVar8 * 0xc) = uVar5;
      iVar1 = iVar1 + (int)piVar8 * 0xc;
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 8) = 0;
      FUN_0c12b54c(param_5,1,uStack_b2c,param_2);
      FUN_0c7d6de4(piStack_b34,param_5);
      uVar5 = extraout_r1;
joined_r0x0c7d4908:
      if (uStack_b38 < 100) {
        FUN_0c141fe0(0,aiStack_b28);
        uVar18 = FUN_0c67ddd8((aiStack_b28[0] * 1000 + iStack_b20 / 1000000) - iStack_b4c);
        uVar19 = FUN_0c67ddd8(param_8);
        uVar19 = _fusion_center_update_image
                           ((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,0x40590000);
        uVar18 = _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar19,
                                  (int)((ulonglong)uVar19 >> 0x20));
        _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0,0x408f4000);
        FUN_0c67e45c();
        FUN_0c135d0c();
        uVar5 = extraout_r1_01;
      }
      if (*pcStack_b3c == '\0') {
        FUN_0c7d63f8(piStack_b34,uVar5,uVar6,param_3);
        uVar17 = 0x200000000;
      }
      return uVar17;
    }
    piVar9 = (int *)((int)piRam2013ce84 + ((int)piRam2013ce84 >> 1));
    piVar12 = piVar9 + 1;
    iVar1 = power_event_report_callback(iRam2013ce80,(int)piVar12 * 0xc);
    piVar8 = piRam2013ce84;
    if (iVar1 != 0) goto LAB_0c7d47e0;
  }
  else {
LAB_0c7d4ae6:
    FUN_0c7d44c0(piStack_b34);
    FUN_0c12bd08(1);
  }
LAB_0c7d4af2:
  FUN_0c12a810(0x2cc956b0);
  FUN_0c12bd08(1);
LAB_0c7d4afe:
  uVar6 = FUN_0c12bc8c(2);
  piVar8 = param_3;
  FUN_0c12b9ac(uVar6,0x2cc95698);
  uVar6 = 0xc7d4b13;
  FUN_0c12bd08(1);
  iVar1 = (int)*(char *)((int)piVar9 + (int)piVar8);
  piStack_b6c = param_5;
  piStack_b68 = piVar12;
  piStack_b64 = param_3;
  puStack_b60 = auStack_b50;
  uStack_b5c = uVar6;
  iVar2 = FUN_0c13083c(iVar1,0x2cc95728);
  uVar17 = func_0x0c4c85b0(iVar1);
  if (iVar2 == (int)uVar17 + -3 + iVar1) {
    FUN_0c12a8bc(auStack_c74,0x101,0x2cc9572c,iVar1);
    iVar2 = aKz(auStack_c74,0x2cb2cb7c);
    if (iVar2 != 0) {
      data_weather_register_src(&uStack_c7c);
      FUN_0c7d6a08(uStack_c7c,0,&UNK_0c894c51);
      FUN_0c7d4578(uStack_c78,iVar2,iVar1,extraout_r1_02[1],*extraout_r1_02,
                   *(undefined1 *)(extraout_r1_02 + 2),1,extraout_r1_02[3]);
      FUN_0c12aea0(iVar2);
      uVar17 = render_stress_zone_view(&uStack_c7c);
      return uVar17;
    }
    uVar17 = FUN_0c12a810(0x2cc95730,0x2cb81714,auStack_c74);
  }
  return uVar17;
}



// FUN_0c63138c @ 0xc63138c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_0c63138c(int param_1,int *param_2,int *param_3)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint *extraout_r1;
  int extraout_r1_00;
  char *pcVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  uint *puVar14;
  undefined4 *puVar15;
  undefined4 unaff_r9;
  undefined4 *puVar16;
  undefined4 unaff_r10;
  int *piVar17;
  undefined4 uVar18;
  int *piStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 *apuStack_b4 [2];
  uint uStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined1 *puStack_a0;
  uint *puStack_9c;
  uint uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [4];
  uint *puStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  uint uStack_5c;
  int *piStack_58;
  int *piStack_54;
  undefined1 *puStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined1 uStack_30;
  
  iVar13 = *param_2;
  piVar12 = &iRam201255a8;
  uStack_34 = uRam2cc088bc;
  uStack_30 = (undefined1)uRam2cc088c0;
  iRam201255a8 = iVar13;
  iVar3 = FUN_0c130c74(iVar13,0x2f);
  if (iVar3 != 0) {
    iVar13 = iVar3 + 1;
  }
  param_1 = param_1 + -1;
  param_2 = param_2 + 1;
  iVar3 = func_0x0c4c9518(iVar13,0x2cc088c4);
  if (iVar3 == 0) {
    iVar3 = 1;
    bVar1 = false;
  }
  else {
    iVar3 = func_0x0c4c9518(iVar13,0x2cc088cc);
    if (iVar3 == 0) {
      iVar3 = 1;
      bVar1 = true;
    }
    else {
      iVar3 = 0;
      bVar1 = false;
    }
  }
  if (param_1 < 1) {
    uVar5 = uStack_34 >> 0x18;
    if (uVar5 == 0x20) {
      uVar5 = 0;
      uStack_34 = uStack_34 & 0xffffff;
    }
    if (param_1 != 0) {
LAB_0c631520:
      if (iVar3 != 0) {
        if (bVar1) {
          param_2 = param_2 + -1;
          do {
            param_2 = param_2 + 1;
            iVar3 = FUN_0c22e668(*param_2,0x2cb87218);
            if (iVar3 == 0) {
              uVar4 = FUN_0c12bc8c(2);
              FUN_0c12b9ac(uVar4,0x2cc088a4,iRam201255a8,*param_2);
            }
            else {
              uVar4 = FUN_0c12bc8c(1);
              FUN_0c631194(iVar3,uVar4);
            }
            param_1 = param_1 + -1;
          } while (param_1 != 0);
          return 0;
        }
        do {
          piVar12 = param_2 + 1;
          FUN_0c6312b8(*param_2);
          if (param_1 == 1) {
            return 0;
          }
          param_2 = param_2 + 2;
          FUN_0c6312b8(*piVar12);
          param_1 = param_1 + -2;
        } while (param_1 != 0);
        return 0;
      }
      if (!bVar1) {
        do {
          piVar12 = param_2 + 1;
          FUN_0c631210(*param_2,&uStack_34);
          if (param_1 == 1) {
            return 0;
          }
          param_2 = param_2 + 2;
          FUN_0c631210(*piVar12,&uStack_34);
          param_1 = param_1 + -2;
        } while (param_1 != 0);
        return 0;
      }
      iVar3 = 0x2cb87218;
      param_2 = param_2 + -1;
      do {
        param_2 = param_2 + 1;
        piVar12 = (int *)aKz(*param_2,0x2cb87218);
        if (piVar12 == (int *)0x0) {
          profiles(*param_2);
        }
        else {
          FUN_0c12bc8c(1);
          uVar4 = FUN_0c12a7f0();
          iVar13 = FUN_0c22e678(uVar4,&uStack_34);
          if (iVar13 == 0) goto LAB_0c631604;
          FUN_0c631118(piVar12,iVar13);
        }
        param_1 = param_1 + -1;
        if (param_1 == 0) {
          return 0;
        }
      } while( true );
    }
  }
  else {
    unaff_r10 = 0x52;
    unaff_r9 = 0x68;
    param_3 = param_2;
    iVar13 = param_1;
    do {
      while( true ) {
        param_1 = iVar13;
        param_2 = param_3;
        param_3 = param_2 + 1;
        pcVar8 = (char *)*param_2;
        if (*pcVar8 == '-') break;
LAB_0c6313f8:
        if (((*pcVar8 != '-') || (8 < (byte)pcVar8[1] - 0x31)) || (pcVar8[2] != '\0')) {
          uVar5 = (uint)uStack_34._3_1_;
          if (uVar5 == 0x20) {
            uVar5 = 0;
            uStack_34 = uStack_34 & 0xffffff;
          }
          goto LAB_0c631520;
        }
        uStack_34._0_3_ = CONCAT12(pcVar8[1],(undefined2)uStack_34);
LAB_0c631418:
        iVar13 = param_1 + -1;
        if (param_1 + -1 == 0) goto LAB_0c631470;
      }
      if ((pcVar8[1] == 'c') && (pcVar8[2] == '\0')) {
        bVar1 = true;
        goto LAB_0c631418;
      }
      if ((pcVar8[1] == 'd') && (pcVar8[2] == '\0')) {
        iVar3 = 1;
        goto LAB_0c631418;
      }
      if ((pcVar8[1] == 'f') && (pcVar8[2] == '\0')) {
        uStack_34 = CONCAT13(0x66,(undefined3)uStack_34);
        goto LAB_0c631418;
      }
      if ((pcVar8[1] == 'h') && (pcVar8[2] == '\0')) {
        uStack_34 = CONCAT13(0x68,(undefined3)uStack_34);
        goto LAB_0c631418;
      }
      if ((pcVar8[1] != 'r') || (pcVar8[2] != '\0')) goto LAB_0c6313f8;
      uStack_34 = CONCAT13(0x52,(undefined3)uStack_34);
      iVar13 = param_1 + -1;
    } while (param_1 + -1 != 0);
LAB_0c631470:
    uVar5 = uStack_34 >> 0x18;
    if (uVar5 == 0x20) {
      uStack_34 = CONCAT13((char)param_1 + -1,(undefined3)uStack_34);
    }
  }
  if (iVar3 == 0) {
    FUN_0c12bc8c(1);
    uVar4 = FUN_0c12a7f0();
    iVar13 = FUN_0c22e678(uVar4,&uStack_34);
    if (iVar13 != 0) {
      uVar4 = FUN_0c12bc8c(0);
      FUN_0c631118(uVar4,iVar13);
      return 0;
    }
LAB_0c631604:
    FUN_0c6310f0(0x2cc088e8);
  }
  else {
    FUN_0c12bc8c(0);
    uVar4 = FUN_0c12a7f0();
    iVar13 = FUN_0c22e678(uVar4,0x2cb87218);
    if (iVar13 != 0) {
      uVar4 = FUN_0c12bc8c(1);
      FUN_0c631194(iVar13,uVar4);
      return 0;
    }
  }
  uVar2 = FUN_0c6310f0(0x2cc088d4);
  *(undefined1 *)((int)param_2 + (int)piVar12) = uVar2;
  *(undefined1 *)(uVar5 + 8) = 0x12;
  uVar5 = (uint)*(ushort *)((int)param_2 + 6);
  uStack_5c = (uint)*(ushort *)(*(ushort *)((int)param_3 + 6) + 4);
  param_3 = param_3 + -1;
  iVar13 = 0;
  puVar10 = extraout_r1;
  piStack_58 = param_2;
  piStack_54 = piVar12;
  puStack_50 = auStack_38;
  iStack_4c = iVar3;
  uStack_48 = unaff_r9;
  uStack_44 = unaff_r10;
  do {
    while( true ) {
      param_3 = param_3 + 1;
      iVar3 = *param_3;
      puVar14 = puVar10 + 1;
      uVar11 = (*(int *)(uVar5 + iVar3 * 4) + 0xfU & 0xfffffff8) + *puVar10 * 2;
      puStack_84 = puVar10;
      FUN_0c12a810(0x2cc08900,iVar13);
      if ((int)uVar11 < 0) break;
      iVar9 = iRam201255b8 * 3;
      if (iVar9 < 0) {
        iVar9 = iVar9 + 3;
      }
      if (uVar11 <= (uint)(iVar9 >> 2)) break;
      iVar3 = iVar13 + 1;
      uVar4 = FUN_0c12a810(0x2cc0892c,iVar13);
      iVar13 = iVar3;
      puVar10 = puVar14;
      if (iVar3 == 0x10) {
        return uVar4;
      }
    }
    uVar4 = report_screen_on_time_power_event(*puVar10,*(undefined4 *)(uVar5 + iVar3 * 4));
    *(undefined4 *)(iVar3 * 4 + 0x201255c8) = uVar4;
    FUN_0c12a810(0x2cc08968,iVar13);
    uVar6 = *(uint *)(iVar3 * 4 + 0x201255c8);
    if (uVar6 == 0) {
      uVar4 = FUN_0c12bc8c(2);
      FUN_0c12b9ac(uVar4,0x2cc08984,iVar13,uVar11);
      uVar4 = 2;
      puStack_84 = &uRam201255ac;
      if ((int)uVar11 <= iRam201255b8) {
LAB_0c63176c:
        uVar4 = FUN_0c12bc8c(uVar4);
        puVar10 = puStack_84;
        FUN_0c12b9ac(uVar4,0x2cc089d8,puStack_84[3]);
        uVar18 = 0xc631781;
        FUN_0c12bd08(1);
        *(char *)(iVar3 + iVar13) = (char)uVar11;
        uStack_ac = (uint)uStack_7c._2_2_;
        auStack_88[extraout_r1_00] = (char)*(undefined2 *)((int)puVar10 + 0xe);
        uStack_90 = 0x201255c8;
        puVar15 = (undefined4 *)0x0;
        puVar16 = (undefined4 *)0x400;
        uVar4 = 1;
        bVar1 = false;
        iStack_a8 = iVar3;
        iStack_a4 = iVar13;
        puStack_a0 = auStack_88;
        puStack_9c = puVar14;
        uStack_98 = uVar5;
        piStack_94 = param_3;
        uStack_8c = uVar18;
        break;
      }
      uVar4 = FUN_0c12bc8c(2);
      FUN_0c12b9ac(uVar4,0x2cc089ac,puStack_84[3]);
    }
    else {
      if (uVar6 != *puVar10 * (uVar6 / *puVar10)) {
        uVar4 = FUN_0c12bc8c(2);
        FUN_0c12b9ac(uVar4,0x2cc089fc,*(undefined4 *)(iVar3 * 4 + 0x201255c8),*puStack_84);
        uVar4 = FUN_0c12bd08(1);
        goto LAB_0c63176c;
      }
      func_0x0c4c8980(uVar6,0x33,*(undefined4 *)(uVar5 + iVar3 * 4));
    }
    FUN_0c13900c(&uStack_80);
    uRam201255ac = uStack_80;
    uRam201255b0 = uStack_7c;
    uRam201255b4 = uStack_78;
    iRam201255b8 = iStack_74;
    uRam201255bc = uStack_70;
    uRam201255c0 = uStack_6c;
    uRam201255c4 = uStack_68;
    FUN_0c12ab30(0x2cc08a2c);
    FUN_0c12a810(0x2cc08a3c,uRam201255ac);
    FUN_0c12a810(0x2cc08a6c,uRam201255b0);
    FUN_0c12a810(0x2cc08a9c,iRam201255b8);
    FUN_0c12a810(0x2cc08acc,uRam201255bc);
    iVar13 = iVar13 + 1;
    uVar4 = FUN_0c12a810(0x2cc08afc,uRam201255c0);
    puVar10 = puVar14;
    if (iVar13 == 0x10) {
      return uVar4;
    }
  } while( true );
code_r0x0c6317da:
  iVar3 = FUN_0c135ba8(0x12,extraout_r1_00,0x2cc08b48);
  if (iVar3 != -1) {
    do {
      switch(iVar3) {
      case 100:
        goto code_r0x0c631986;
      default:
        FUN_0c12a810(0x2cc08b2c,iVar3);
        return 0xffffffea;
      case 0x6d:
        bVar1 = true;
        goto code_r0x0c6317da;
      case 0x70:
        puVar15 = (undefined4 *)q0F();
        puVar15 = (undefined4 *)FUN_0c12bcd8(*puVar15);
        goto code_r0x0c6317da;
      case 0x73:
        puVar16 = (undefined4 *)q0F();
        puVar16 = (undefined4 *)FUN_0c12bcd8(*puVar16);
        iVar3 = FUN_0c135ba8(0x12,extraout_r1_00,0x2cc08b48);
        if (iVar3 == -1) goto LAB_0c631836;
      }
    } while( true );
  }
LAB_0c631836:
  if (bVar1) {
    if (puVar15 != (undefined4 *)0x0) goto LAB_0c631d84;
    goto LAB_0c631d18;
  }
  puVar16 = &uRam201255ac;
  FUN_0c13900c(&uStack_d8);
  uRam201255ac = uStack_d8;
  uRam201255b0 = uStack_d4;
  uRam201255b4 = uStack_d0;
  iRam201255b8 = iStack_cc;
  uRam201255bc = uStack_c8;
  uRam201255c0 = uStack_c4;
  uRam201255c4 = uStack_c0;
  FUN_0c12ab30(0x2cc08a2c);
  FUN_0c12a810(0x2cc08a3c,uRam201255ac);
  FUN_0c12a810(0x2cc08a6c,uRam201255b0);
  FUN_0c12a810(0x2cc08a9c,iRam201255b8);
  piVar12 = (int *)0x2cd48414;
  FUN_0c12a810(0x2cc08acc,uRam201255bc);
  FUN_0c12a810(0x2cc08afc,uRam201255c0);
  piStack_e4 = (int *)0x2cd48414;
  uVar4 = 0x2cd48494;
  iVar3 = 0;
  do {
    puStack_e0 = &uRam201255ac;
    piVar12 = piVar12 + 1;
    iVar13 = *piVar12;
    if (*(int *)(iVar13 * 4 + 0x201255c8) == 0) {
      puVar15 = (undefined4 *)(*(int *)(iVar13 * 4 + 0x2cd48598) + 0xfU & 0xfffffff8);
      FUN_0c12a810(0x2cc08b74,iVar3,puVar15);
      if (-1 < (int)puVar15) {
        iVar9 = iRam201255b8 * 3;
        if (iVar9 < 0) {
          iVar9 = iVar9 + 3;
        }
        if ((undefined4 *)(iVar9 >> 2) < puVar15) {
          FUN_0c12a810(0x2cc08b90,iVar3);
          goto LAB_0c6318a6;
        }
      }
      uVar18 = report_screen_on_count_power_event(*(undefined4 *)(iVar13 * 4 + 0x2cd48598));
      *(undefined4 *)(iVar13 * 4 + 0x201255c8) = uVar18;
      FUN_0c12a810(0x2cc08968,iVar3);
      iVar9 = *(int *)(iVar13 * 4 + 0x201255c8);
      if (iVar9 == 0) {
        uVar18 = FUN_0c12bc8c(2);
        FUN_0c12b9ac(uVar18,_FUN_0c631ddc,iVar3,puVar15);
        if ((int)puVar15 <= iRam201255b8) goto LAB_0c631d5c;
        uVar18 = FUN_0c12bc8c(2);
        FUN_0c12b9ac(uVar18,0x2cc089ac,iRam201255b8);
      }
      else {
        func_0x0c4c8980(iVar9,0xaa,*(undefined4 *)(iVar13 * 4 + 0x2cd48598));
      }
      FUN_0c13900c(&uStack_d8);
      uRam201255ac = uStack_d8;
      uRam201255b0 = uStack_d4;
      uRam201255b4 = uStack_d0;
      iRam201255b8 = iStack_cc;
      uRam201255bc = uStack_c8;
      uRam201255c0 = uStack_c4;
      uRam201255c4 = uStack_c0;
      FUN_0c12ab30(0x2cc08a2c);
      FUN_0c12a810(0x2cc08a3c,uRam201255ac);
      FUN_0c12a810(0x2cc08a6c,uRam201255b0);
      FUN_0c12a810(0x2cc08a9c,iRam201255b8);
      FUN_0c12a810(0x2cc08acc,uRam201255bc);
      FUN_0c12a810(0x2cc08afc,uRam201255c0);
    }
LAB_0c6318a6:
    iVar3 = iVar3 + 1;
  } while (piVar12 != (int *)0x2cd48494);
  puVar16 = (undefined4 *)0x0;
  piVar17 = (int *)0x2cd48394;
  uVar4 = 0x2cd48498;
  puVar15 = &uRam201255ac;
  do {
    puStack_e0 = &uRam201255ac;
    piVar17 = piVar17 + 1;
    piVar12 = (int *)*piVar17;
    iVar3 = *(int *)((int)piVar12 * 4 + 0x2cd48498);
    iVar13 = *(int *)((int)piVar12 * 4 + 0x2cd48598);
    uVar5 = (iVar3 + 0xfU & 0xfffffff8) - (iVar13 + 0xfU & 0xfffffff8);
    if ((int)uVar5 < 0) {
LAB_0c6319ac:
      FUN_0c12a810(0x2cc08bf0,puVar16,*(undefined4 *)((int)piVar12 * 4 + 0x201255c8),iVar13,iVar3);
      iVar3 = power_event_report_callback
                        (*(undefined4 *)((int)piVar12 * 4 + 0x201255c8),
                         *(undefined4 *)((int)piVar12 * 4 + 0x2cd48498));
      if (iVar3 == 0) {
        FUN_0c12a810(0x2cc08c20,puVar16,0);
        uVar18 = FUN_0c12bc8c(2);
        FUN_0c12b9ac(uVar18,0x2cc08c40,puVar16,uVar5);
        if ((int)uVar5 <= iRam201255b8) {
LAB_0c631d5c:
          uVar18 = FUN_0c12bc8c(2);
          FUN_0c12b9ac(uVar18,0x2cc089d8,puStack_e0[3]);
          FUN_0c12bd08(1);
          do {
            aod_alarm_cb(piVar12);
LAB_0c631d18:
            while( true ) {
              iVar3 = FUN_0c12c0f0();
              iVar3 = (iVar3 - (iVar3 / (int)puVar16) * (int)puVar16) + 1;
              piVar12 = (int *)report_screen_on_count_power_event(iVar3);
              if (piVar12 != (int *)0x0) break;
              FUN_0c124180(0x2cc08b54,0x168,0);
LAB_0c631d84:
              FUN_0c145d1c(0,apuStack_b4);
              apuStack_b4[0] = puVar15;
              FUN_0c145a78(0,apuStack_b4);
            }
            func_0x0c4c8980(piVar12,0xfe,iVar3);
            FUN_0c135d0c(uVar4);
            for (iVar13 = 0; iVar13 < iVar3; iVar13 = iVar13 + 1) {
              if (*(char *)((int)piVar12 + iVar13) != -2) {
                FUN_0c124180(0x2cc08b54,0x16f,0);
                goto LAB_0c631d5c;
              }
            }
          } while( true );
        }
        uVar18 = FUN_0c12bc8c(2);
        FUN_0c12b9ac(uVar18,0x2cc089ac,iRam201255b8);
      }
      else {
        *(int *)((int)piVar12 * 4 + 0x201255c8) = iVar3;
        FUN_0c12a810(0x2cc08c20,puVar16,iVar3);
        func_0x0c4c8980(*(undefined4 *)((int)piVar12 * 4 + 0x201255c8),0x55,
                        *(undefined4 *)((int)piVar12 * 4 + 0x2cd48498));
      }
      FUN_0c13900c(&uStack_d8);
      uRam201255ac = uStack_d8;
      uRam201255b0 = uStack_d4;
      uRam201255b4 = uStack_d0;
      iRam201255b8 = iStack_cc;
      uRam201255bc = uStack_c8;
      uRam201255c0 = uStack_c4;
      uRam201255c4 = uStack_c0;
      FUN_0c12ab30(0x2cc08a2c);
      FUN_0c12a810(0x2cc08a3c,uRam201255ac);
      FUN_0c12a810(0x2cc08a6c,uRam201255b0);
      FUN_0c12a810(0x2cc08a9c,iRam201255b8);
      FUN_0c12a810(0x2cc08acc,uRam201255bc);
      FUN_0c12a810(0x2cc08afc,uRam201255c0);
    }
    else {
      iVar9 = iRam201255b8 * 3;
      if (iVar9 < 0) {
        iVar9 = iVar9 + 3;
      }
      if (uVar5 <= (uint)(iVar9 >> 2)) goto LAB_0c6319ac;
      FUN_0c12a810(0x2cc0892c,puVar16);
    }
    puVar16 = (undefined4 *)((int)puVar16 + 1);
    if (piVar17 == (int *)0x2cd48414) {
      iVar3 = 0;
      piVar12 = (int *)0x2cd48314;
      do {
        piVar12 = piVar12 + 1;
        iVar13 = *piVar12;
        FUN_0c12a810(0x2cc08c68,iVar3,*(undefined4 *)(iVar13 * 4 + 0x201255c8),
                     *(undefined4 *)(iVar13 * 4 + 0x2cd48498));
        aod_alarm_cb(*(undefined4 *)(iVar13 * 4 + 0x201255c8));
        *(undefined4 *)(iVar13 * 4 + 0x201255c8) = 0;
        FUN_0c13900c(&uStack_d8);
        uRam201255ac = uStack_d8;
        uRam201255b0 = uStack_d4;
        uRam201255b4 = uStack_d0;
        iRam201255b8 = iStack_cc;
        uRam201255bc = uStack_c8;
        uRam201255c0 = uStack_c4;
        uRam201255c4 = uStack_c0;
        FUN_0c12ab30(0x2cc08a2c);
        FUN_0c12a810(_FUN_0c631dac,uRam201255ac);
        FUN_0c12a810(0x2cc08a6c,uRam201255b0);
        FUN_0c12a810(0x2cc08a9c,iRam201255b8);
        FUN_0c12a810(_FUN_0c631db8,uRam201255bc);
        iVar3 = iVar3 + 1;
        FUN_0c12a810(0x2cc08afc,uRam201255c0);
      } while (iVar3 != 0x20);
      FUN_0c631630(0x2cd48598,0x2cd482d8,0x2cd48398);
      FUN_0c631630(0x2cd48598,0x2cd482d8,0x2cd483d8);
      iVar3 = 0;
      piVar12 = (int *)0x2cd48414;
      do {
        iVar9 = 0;
        piVar12 = piVar12 + 1;
        iVar13 = *piVar12;
        FUN_0c12a810(0x2cc08c68,iVar3,*(undefined4 *)(iVar13 * 4 + 0x201255c8),
                     *(undefined4 *)(iVar13 * 4 + 0x2cd48598));
        aod_alarm_cb(*(undefined4 *)(iVar13 * 4 + 0x201255c8));
        *(undefined4 *)(iVar13 * 4 + 0x201255c8) = 0;
        FUN_0c13900c(&uStack_d8);
        uRam201255ac = uStack_d8;
        uRam201255b0 = uStack_d4;
        uRam201255b4 = uStack_d0;
        iRam201255b8 = iStack_cc;
        uRam201255bc = uStack_c8;
        uRam201255c0 = uStack_c4;
        uRam201255c4 = uStack_c0;
        FUN_0c12ab30(0x2cc08a2c);
        FUN_0c12a810(_FUN_0c631dac,uRam201255ac);
        FUN_0c12a810(0x2cc08a6c,uRam201255b0);
        FUN_0c12a810(0x2cc08a9c,iRam201255b8);
        FUN_0c12a810(_FUN_0c631db8,uRam201255bc);
        iVar3 = iVar3 + 1;
        FUN_0c12a810(0x2cc08afc,uRam201255c0);
      } while (iVar3 != 0x20);
      FUN_0c631630(0x2cd48518,0x2cd48298,0x2cd48398);
      FUN_0c631630(0x2cd48518,0x2cd48298,0x2cd483d8);
      do {
        piStack_e4 = piStack_e4 + 1;
        iVar3 = *piStack_e4;
        FUN_0c12a810(0x2cc08c68,iVar9,*(undefined4 *)(iVar3 * 4 + 0x201255c8),
                     *(undefined4 *)(iVar3 * 4 + 0x2cd48518));
        aod_alarm_cb(*(undefined4 *)(iVar3 * 4 + 0x201255c8));
        *(undefined4 *)(iVar3 * 4 + 0x201255c8) = 0;
        FUN_0c13900c(&uStack_d8);
        uRam201255ac = uStack_d8;
        uRam201255b0 = uStack_d4;
        uRam201255b4 = uStack_d0;
        iRam201255b8 = iStack_cc;
        uRam201255bc = uStack_c8;
        uRam201255c0 = uStack_c4;
        uRam201255c4 = uStack_c0;
        FUN_0c12ab30(0x2cc08a2c);
        FUN_0c12a810(_FUN_0c631dac,uRam201255ac);
        FUN_0c12a810(0x2cc08a6c,uRam201255b0);
        FUN_0c12a810(0x2cc08a9c,iRam201255b8);
        FUN_0c12a810(_FUN_0c631db8,uRam201255bc);
        iVar9 = iVar9 + 1;
        FUN_0c12a810(0x2cc08afc,uRam201255c0);
      } while (iVar9 != 0x20);
      FUN_0c12ab30(0x2cc08c94);
      return 0;
    }
  } while( true );
code_r0x0c631986:
  puVar7 = (undefined4 *)q0F();
  uVar4 = FUN_0c12bcd8(*puVar7);
  goto code_r0x0c6317da;
}



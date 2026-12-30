// FUN_0c631630 @ 0xc631630  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c631630(int param_1,uint *param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int extraout_r1;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  int *piVar12;
  int *piVar13;
  undefined4 uVar14;
  int *piStack_ac;
  int iStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  uint auStack_7c [2];
  uint uStack_74;
  int iStack_70;
  int iStack_6c;
  undefined1 *puStack_68;
  uint *puStack_64;
  int iStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [4];
  uint *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  piVar12 = (int *)(param_3 + -4);
  iVar10 = 0;
  do {
    while( true ) {
      piVar12 = piVar12 + 1;
      iVar9 = *piVar12;
      puVar11 = param_2 + 1;
      uVar8 = (*(int *)(param_1 + iVar9 * 4) + 0xfU & 0xfffffff8) + *param_2 * 2;
      puStack_4c = param_2;
      FUN_0c12a810(0x2cc08900,iVar10);
      if ((int)uVar8 < 0) break;
      iVar6 = iRam201255b8 * 3;
      if (iVar6 < 0) {
        iVar6 = iVar6 + 3;
      }
      if (uVar8 <= (uint)(iVar6 >> 2)) break;
      iVar9 = iVar10 + 1;
      uVar2 = FUN_0c12a810(0x2cc0892c,iVar10);
      iVar10 = iVar9;
      param_2 = puVar11;
      if (iVar9 == 0x10) {
        return uVar2;
      }
    }
    uVar2 = report_screen_on_time_power_event(*param_2,*(undefined4 *)(param_1 + iVar9 * 4));
    *(undefined4 *)(iVar9 * 4 + 0x201255c8) = uVar2;
    FUN_0c12a810(0x2cc08968,iVar10);
    uVar3 = *(uint *)(iVar9 * 4 + 0x201255c8);
    if (uVar3 == 0) {
      uVar2 = FUN_0c12bc8c(2);
      FUN_0c12b9ac(uVar2,0x2cc08984,iVar10,uVar8);
      uVar2 = 2;
      puStack_4c = (uint *)0x201255ac;
      if ((int)uVar8 <= iRam201255b8) {
LAB_0c63176c:
        uVar2 = FUN_0c12bc8c(uVar2);
        puVar7 = puStack_4c;
        FUN_0c12b9ac(uVar2,0x2cc089d8,puStack_4c[3]);
        uVar14 = 0xc631781;
        FUN_0c12bd08(1);
        *(char *)(iVar9 + iVar10) = (char)uVar8;
        uStack_74 = (uint)uStack_44._2_2_;
        auStack_50[extraout_r1] = (char)*(undefined2 *)((int)puVar7 + 0xe);
        uStack_58 = 0x201255c8;
        uVar8 = 0;
        iVar6 = 0x400;
        uVar2 = 1;
        bVar1 = false;
        iStack_70 = iVar9;
        iStack_6c = iVar10;
        puStack_68 = auStack_50;
        puStack_64 = puVar11;
        iStack_60 = param_1;
        piStack_5c = piVar12;
        uStack_54 = uVar14;
        break;
      }
      uVar2 = FUN_0c12bc8c(2);
      FUN_0c12b9ac(uVar2,0x2cc089ac,puStack_4c[3]);
    }
    else {
      if (uVar3 != *param_2 * (uVar3 / *param_2)) {
        uVar2 = FUN_0c12bc8c(2);
        FUN_0c12b9ac(uVar2,0x2cc089fc,*(undefined4 *)(iVar9 * 4 + 0x201255c8),*puStack_4c);
        uVar2 = FUN_0c12bd08(1);
        goto LAB_0c63176c;
      }
      func_0x0c4c8980(uVar3,0x33,*(undefined4 *)(param_1 + iVar9 * 4));
    }
    FUN_0c13900c(&uStack_48);
    uRam201255ac = uStack_48;
    uRam201255b0 = uStack_44;
    uRam201255b4 = uStack_40;
    iRam201255b8 = iStack_3c;
    uRam201255bc = uStack_38;
    uRam201255c0 = uStack_34;
    uRam201255c4 = uStack_30;
    FUN_0c12ab30(0x2cc08a2c);
    FUN_0c12a810(0x2cc08a3c,uRam201255ac);
    FUN_0c12a810(0x2cc08a6c,uRam201255b0);
    FUN_0c12a810(0x2cc08a9c,iRam201255b8);
    FUN_0c12a810(0x2cc08acc,uRam201255bc);
    iVar10 = iVar10 + 1;
    uVar2 = FUN_0c12a810(0x2cc08afc,uRam201255c0);
    param_2 = puVar11;
    if (iVar10 == 0x10) {
      return uVar2;
    }
  } while( true );
code_r0x0c6317da:
  iVar10 = FUN_0c135ba8(0x12,extraout_r1,0x2cc08b48);
  if (iVar10 != -1) {
    do {
      switch(iVar10) {
      case 100:
        goto code_r0x0c631986;
      default:
        FUN_0c12a810(0x2cc08b2c,iVar10);
        return 0xffffffea;
      case 0x6d:
        bVar1 = true;
        goto code_r0x0c6317da;
      case 0x70:
        puVar4 = (undefined4 *)q0F();
        uVar8 = FUN_0c12bcd8(*puVar4);
        goto code_r0x0c6317da;
      case 0x73:
        puVar4 = (undefined4 *)q0F();
        iVar6 = FUN_0c12bcd8(*puVar4);
        iVar10 = FUN_0c135ba8(0x12,extraout_r1,0x2cc08b48);
        if (iVar10 == -1) goto LAB_0c631836;
      }
    } while( true );
  }
LAB_0c631836:
  if (bVar1) {
    if (uVar8 != 0) goto LAB_0c631d84;
    goto LAB_0c631d18;
  }
  iVar6 = 0x201255ac;
  FUN_0c13900c(&uStack_a0);
  uRam201255ac = uStack_a0;
  uRam201255b0 = uStack_9c;
  uRam201255b4 = uStack_98;
  iRam201255b8 = iStack_94;
  uRam201255bc = uStack_90;
  uRam201255c0 = uStack_8c;
  uRam201255c4 = uStack_88;
  FUN_0c12ab30(0x2cc08a2c);
  FUN_0c12a810(0x2cc08a3c,uRam201255ac);
  FUN_0c12a810(0x2cc08a6c,uRam201255b0);
  FUN_0c12a810(0x2cc08a9c,iRam201255b8);
  piVar12 = (int *)0x2cd48414;
  FUN_0c12a810(0x2cc08acc,uRam201255bc);
  FUN_0c12a810(0x2cc08afc,uRam201255c0);
  piStack_ac = (int *)0x2cd48414;
  uVar2 = 0x2cd48494;
  iVar10 = 0;
  do {
    iStack_a8 = 0x201255ac;
    piVar12 = piVar12 + 1;
    iVar9 = *piVar12;
    if (*(int *)(iVar9 * 4 + 0x201255c8) == 0) {
      uVar8 = *(int *)(iVar9 * 4 + 0x2cd48598) + 0xfU & 0xfffffff8;
      FUN_0c12a810(0x2cc08b74,iVar10,uVar8);
      if (-1 < (int)uVar8) {
        iVar5 = iRam201255b8 * 3;
        if (iVar5 < 0) {
          iVar5 = iVar5 + 3;
        }
        if ((uint)(iVar5 >> 2) < uVar8) {
          FUN_0c12a810(0x2cc08b90,iVar10);
          goto LAB_0c6318a6;
        }
      }
      uVar14 = report_screen_on_count_power_event(*(undefined4 *)(iVar9 * 4 + 0x2cd48598));
      *(undefined4 *)(iVar9 * 4 + 0x201255c8) = uVar14;
      FUN_0c12a810(0x2cc08968,iVar10);
      iVar5 = *(int *)(iVar9 * 4 + 0x201255c8);
      if (iVar5 == 0) {
        uVar14 = FUN_0c12bc8c(2);
        FUN_0c12b9ac(uVar14,_FUN_0c631ddc,iVar10,uVar8);
        if ((int)uVar8 <= iRam201255b8) goto LAB_0c631d5c;
        uVar14 = FUN_0c12bc8c(2);
        FUN_0c12b9ac(uVar14,0x2cc089ac,iRam201255b8);
      }
      else {
        func_0x0c4c8980(iVar5,0xaa,*(undefined4 *)(iVar9 * 4 + 0x2cd48598));
      }
      FUN_0c13900c(&uStack_a0);
      uRam201255ac = uStack_a0;
      uRam201255b0 = uStack_9c;
      uRam201255b4 = uStack_98;
      iRam201255b8 = iStack_94;
      uRam201255bc = uStack_90;
      uRam201255c0 = uStack_8c;
      uRam201255c4 = uStack_88;
      FUN_0c12ab30(0x2cc08a2c);
      FUN_0c12a810(0x2cc08a3c,uRam201255ac);
      FUN_0c12a810(0x2cc08a6c,uRam201255b0);
      FUN_0c12a810(0x2cc08a9c,iRam201255b8);
      FUN_0c12a810(0x2cc08acc,uRam201255bc);
      FUN_0c12a810(0x2cc08afc,uRam201255c0);
    }
LAB_0c6318a6:
    iVar10 = iVar10 + 1;
  } while (piVar12 != (int *)0x2cd48494);
  iVar6 = 0;
  piVar13 = (int *)0x2cd48394;
  uVar2 = 0x2cd48498;
  uVar8 = 0x201255ac;
  do {
    iStack_a8 = 0x201255ac;
    piVar13 = piVar13 + 1;
    piVar12 = (int *)*piVar13;
    iVar10 = *(int *)((int)piVar12 * 4 + 0x2cd48498);
    iVar9 = *(int *)((int)piVar12 * 4 + 0x2cd48598);
    uVar3 = (iVar10 + 0xfU & 0xfffffff8) - (iVar9 + 0xfU & 0xfffffff8);
    if ((int)uVar3 < 0) {
LAB_0c6319ac:
      FUN_0c12a810(0x2cc08bf0,iVar6,*(undefined4 *)((int)piVar12 * 4 + 0x201255c8),iVar9,iVar10);
      iVar10 = power_event_report_callback
                         (*(undefined4 *)((int)piVar12 * 4 + 0x201255c8),
                          *(undefined4 *)((int)piVar12 * 4 + 0x2cd48498));
      if (iVar10 == 0) {
        FUN_0c12a810(0x2cc08c20,iVar6,0);
        uVar14 = FUN_0c12bc8c(2);
        FUN_0c12b9ac(uVar14,0x2cc08c40,iVar6,uVar3);
        if ((int)uVar3 <= iRam201255b8) {
LAB_0c631d5c:
          uVar14 = FUN_0c12bc8c(2);
          FUN_0c12b9ac(uVar14,0x2cc089d8,*(undefined4 *)(iStack_a8 + 0xc));
          FUN_0c12bd08(1);
          do {
            aod_alarm_cb(piVar12);
LAB_0c631d18:
            while( true ) {
              iVar10 = FUN_0c12c0f0();
              iVar10 = (iVar10 - (iVar10 / iVar6) * iVar6) + 1;
              piVar12 = (int *)report_screen_on_count_power_event(iVar10);
              if (piVar12 != (int *)0x0) break;
              FUN_0c124180(0x2cc08b54,0x168,0);
LAB_0c631d84:
              FUN_0c145d1c(0,auStack_7c);
              auStack_7c[0] = uVar8;
              FUN_0c145a78(0,auStack_7c);
            }
            func_0x0c4c8980(piVar12,0xfe,iVar10);
            FUN_0c135d0c(uVar2);
            for (iVar9 = 0; iVar9 < iVar10; iVar9 = iVar9 + 1) {
              if (*(char *)((int)piVar12 + iVar9) != -2) {
                FUN_0c124180(0x2cc08b54,0x16f,0);
                goto LAB_0c631d5c;
              }
            }
          } while( true );
        }
        uVar14 = FUN_0c12bc8c(2);
        FUN_0c12b9ac(uVar14,0x2cc089ac,iRam201255b8);
      }
      else {
        *(int *)((int)piVar12 * 4 + 0x201255c8) = iVar10;
        FUN_0c12a810(0x2cc08c20,iVar6,iVar10);
        func_0x0c4c8980(*(undefined4 *)((int)piVar12 * 4 + 0x201255c8),0x55,
                        *(undefined4 *)((int)piVar12 * 4 + 0x2cd48498));
      }
      FUN_0c13900c(&uStack_a0);
      uRam201255ac = uStack_a0;
      uRam201255b0 = uStack_9c;
      uRam201255b4 = uStack_98;
      iRam201255b8 = iStack_94;
      uRam201255bc = uStack_90;
      uRam201255c0 = uStack_8c;
      uRam201255c4 = uStack_88;
      FUN_0c12ab30(0x2cc08a2c);
      FUN_0c12a810(0x2cc08a3c,uRam201255ac);
      FUN_0c12a810(0x2cc08a6c,uRam201255b0);
      FUN_0c12a810(0x2cc08a9c,iRam201255b8);
      FUN_0c12a810(0x2cc08acc,uRam201255bc);
      FUN_0c12a810(0x2cc08afc,uRam201255c0);
    }
    else {
      iVar5 = iRam201255b8 * 3;
      if (iVar5 < 0) {
        iVar5 = iVar5 + 3;
      }
      if (uVar3 <= (uint)(iVar5 >> 2)) goto LAB_0c6319ac;
      FUN_0c12a810(0x2cc0892c,iVar6);
    }
    iVar6 = iVar6 + 1;
    if (piVar13 == (int *)0x2cd48414) {
      iVar10 = 0;
      piVar12 = (int *)0x2cd48314;
      do {
        piVar12 = piVar12 + 1;
        iVar9 = *piVar12;
        FUN_0c12a810(0x2cc08c68,iVar10,*(undefined4 *)(iVar9 * 4 + 0x201255c8),
                     *(undefined4 *)(iVar9 * 4 + 0x2cd48498));
        aod_alarm_cb(*(undefined4 *)(iVar9 * 4 + 0x201255c8));
        *(undefined4 *)(iVar9 * 4 + 0x201255c8) = 0;
        FUN_0c13900c(&uStack_a0);
        uRam201255ac = uStack_a0;
        uRam201255b0 = uStack_9c;
        uRam201255b4 = uStack_98;
        iRam201255b8 = iStack_94;
        uRam201255bc = uStack_90;
        uRam201255c0 = uStack_8c;
        uRam201255c4 = uStack_88;
        FUN_0c12ab30(0x2cc08a2c);
        FUN_0c12a810(_FUN_0c631dac,uRam201255ac);
        FUN_0c12a810(0x2cc08a6c,uRam201255b0);
        FUN_0c12a810(0x2cc08a9c,iRam201255b8);
        FUN_0c12a810(_FUN_0c631db8,uRam201255bc);
        iVar10 = iVar10 + 1;
        FUN_0c12a810(0x2cc08afc,uRam201255c0);
      } while (iVar10 != 0x20);
      FUN_0c631630(0x2cd48598,0x2cd482d8,0x2cd48398);
      FUN_0c631630(0x2cd48598,0x2cd482d8,0x2cd483d8);
      iVar10 = 0;
      piVar12 = (int *)0x2cd48414;
      do {
        iVar6 = 0;
        piVar12 = piVar12 + 1;
        iVar9 = *piVar12;
        FUN_0c12a810(0x2cc08c68,iVar10,*(undefined4 *)(iVar9 * 4 + 0x201255c8),
                     *(undefined4 *)(iVar9 * 4 + 0x2cd48598));
        aod_alarm_cb(*(undefined4 *)(iVar9 * 4 + 0x201255c8));
        *(undefined4 *)(iVar9 * 4 + 0x201255c8) = 0;
        FUN_0c13900c(&uStack_a0);
        uRam201255ac = uStack_a0;
        uRam201255b0 = uStack_9c;
        uRam201255b4 = uStack_98;
        iRam201255b8 = iStack_94;
        uRam201255bc = uStack_90;
        uRam201255c0 = uStack_8c;
        uRam201255c4 = uStack_88;
        FUN_0c12ab30(0x2cc08a2c);
        FUN_0c12a810(_FUN_0c631dac,uRam201255ac);
        FUN_0c12a810(0x2cc08a6c,uRam201255b0);
        FUN_0c12a810(0x2cc08a9c,iRam201255b8);
        FUN_0c12a810(_FUN_0c631db8,uRam201255bc);
        iVar10 = iVar10 + 1;
        FUN_0c12a810(0x2cc08afc,uRam201255c0);
      } while (iVar10 != 0x20);
      FUN_0c631630(0x2cd48518,0x2cd48298,0x2cd48398);
      FUN_0c631630(0x2cd48518,0x2cd48298,0x2cd483d8);
      do {
        piStack_ac = piStack_ac + 1;
        iVar10 = *piStack_ac;
        FUN_0c12a810(0x2cc08c68,iVar6,*(undefined4 *)(iVar10 * 4 + 0x201255c8),
                     *(undefined4 *)(iVar10 * 4 + 0x2cd48518));
        aod_alarm_cb(*(undefined4 *)(iVar10 * 4 + 0x201255c8));
        *(undefined4 *)(iVar10 * 4 + 0x201255c8) = 0;
        FUN_0c13900c(&uStack_a0);
        uRam201255ac = uStack_a0;
        uRam201255b0 = uStack_9c;
        uRam201255b4 = uStack_98;
        iRam201255b8 = iStack_94;
        uRam201255bc = uStack_90;
        uRam201255c0 = uStack_8c;
        uRam201255c4 = uStack_88;
        FUN_0c12ab30(0x2cc08a2c);
        FUN_0c12a810(_FUN_0c631dac,uRam201255ac);
        FUN_0c12a810(0x2cc08a6c,uRam201255b0);
        FUN_0c12a810(0x2cc08a9c,iRam201255b8);
        FUN_0c12a810(_FUN_0c631db8,uRam201255bc);
        iVar6 = iVar6 + 1;
        FUN_0c12a810(0x2cc08afc,uRam201255c0);
      } while (iVar6 != 0x20);
      FUN_0c12ab30(0x2cc08c94);
      return 0;
    }
  } while( true );
code_r0x0c631986:
  puVar4 = (undefined4 *)q0F();
  uVar2 = FUN_0c12bcd8(*puVar4);
  goto code_r0x0c6317da;
}



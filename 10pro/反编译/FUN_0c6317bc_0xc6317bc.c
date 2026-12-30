// FUN_0c6317bc @ 0xc6317bc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c6317bc(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  int *piStack_5c;
  int iStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint auStack_2c [2];
  
  uVar8 = 0;
  iVar9 = 0x400;
  uVar10 = 1;
  bVar1 = false;
code_r0x0c6317da:
  iVar2 = FUN_0c135ba8(param_1,param_2,0x2cc08b48);
  if (iVar2 != -1) {
    do {
      switch(iVar2) {
      case 100:
        goto code_r0x0c631986;
      default:
        FUN_0c12a810(0x2cc08b2c,iVar2);
        return 0xffffffea;
      case 0x6d:
        bVar1 = true;
        goto code_r0x0c6317da;
      case 0x70:
        puVar3 = (undefined4 *)q0F();
        uVar8 = FUN_0c12bcd8(*puVar3);
        goto code_r0x0c6317da;
      case 0x73:
        puVar3 = (undefined4 *)q0F();
        iVar9 = FUN_0c12bcd8(*puVar3);
        iVar2 = FUN_0c135ba8(param_1,param_2,0x2cc08b48);
        if (iVar2 == -1) goto LAB_0c631836;
      }
    } while( true );
  }
LAB_0c631836:
  if (bVar1) {
    if (uVar8 != 0) goto LAB_0c631d84;
    goto LAB_0c631d18;
  }
  iVar9 = 0x201255ac;
  FUN_0c13900c(&uStack_50);
  uRam201255ac = uStack_50;
  uRam201255b0 = uStack_4c;
  uRam201255b4 = uStack_48;
  iRam201255b8 = iStack_44;
  uRam201255bc = uStack_40;
  uRam201255c0 = uStack_3c;
  uRam201255c4 = uStack_38;
  FUN_0c12ab30(0x2cc08a2c);
  FUN_0c12a810(0x2cc08a3c,uRam201255ac);
  FUN_0c12a810(0x2cc08a6c,uRam201255b0);
  FUN_0c12a810(0x2cc08a9c,iRam201255b8);
  piVar6 = (int *)0x2cd48414;
  FUN_0c12a810(0x2cc08acc,uRam201255bc);
  FUN_0c12a810(0x2cc08afc,uRam201255c0);
  piStack_5c = (int *)0x2cd48414;
  uVar10 = 0x2cd48494;
  iVar2 = 0;
  do {
    iStack_58 = 0x201255ac;
    piVar6 = piVar6 + 1;
    iVar11 = *piVar6;
    if (*(int *)(iVar11 * 4 + 0x201255c8) == 0) {
      uVar8 = *(int *)(iVar11 * 4 + 0x2cd48598) + 0xfU & 0xfffffff8;
      FUN_0c12a810(0x2cc08b74,iVar2,uVar8);
      if (-1 < (int)uVar8) {
        iVar5 = iRam201255b8 * 3;
        if (iVar5 < 0) {
          iVar5 = iVar5 + 3;
        }
        if ((uint)(iVar5 >> 2) < uVar8) {
          FUN_0c12a810(0x2cc08b90,iVar2);
          goto LAB_0c6318a6;
        }
      }
      uVar4 = report_screen_on_count_power_event(*(undefined4 *)(iVar11 * 4 + 0x2cd48598));
      *(undefined4 *)(iVar11 * 4 + 0x201255c8) = uVar4;
      FUN_0c12a810(0x2cc08968,iVar2);
      iVar5 = *(int *)(iVar11 * 4 + 0x201255c8);
      if (iVar5 == 0) {
        uVar4 = FUN_0c12bc8c(2);
        FUN_0c12b9ac(uVar4,_FUN_0c631ddc,iVar2,uVar8);
        if ((int)uVar8 <= iRam201255b8) goto LAB_0c631d5c;
        uVar4 = FUN_0c12bc8c(2);
        FUN_0c12b9ac(uVar4,0x2cc089ac,iRam201255b8);
      }
      else {
        func_0x0c4c8980(iVar5,0xaa,*(undefined4 *)(iVar11 * 4 + 0x2cd48598));
      }
      FUN_0c13900c(&uStack_50);
      uRam201255ac = uStack_50;
      uRam201255b0 = uStack_4c;
      uRam201255b4 = uStack_48;
      iRam201255b8 = iStack_44;
      uRam201255bc = uStack_40;
      uRam201255c0 = uStack_3c;
      uRam201255c4 = uStack_38;
      FUN_0c12ab30(0x2cc08a2c);
      FUN_0c12a810(0x2cc08a3c,uRam201255ac);
      FUN_0c12a810(0x2cc08a6c,uRam201255b0);
      FUN_0c12a810(0x2cc08a9c,iRam201255b8);
      FUN_0c12a810(0x2cc08acc,uRam201255bc);
      FUN_0c12a810(0x2cc08afc,uRam201255c0);
    }
LAB_0c6318a6:
    iVar2 = iVar2 + 1;
  } while (piVar6 != (int *)0x2cd48494);
  iVar9 = 0;
  piVar12 = (int *)0x2cd48394;
  uVar10 = 0x2cd48498;
  uVar8 = 0x201255ac;
  do {
    iStack_58 = 0x201255ac;
    piVar12 = piVar12 + 1;
    piVar6 = (int *)*piVar12;
    iVar2 = *(int *)((int)piVar6 * 4 + 0x2cd48498);
    iVar11 = *(int *)((int)piVar6 * 4 + 0x2cd48598);
    uVar7 = (iVar2 + 0xfU & 0xfffffff8) - (iVar11 + 0xfU & 0xfffffff8);
    if ((int)uVar7 < 0) {
LAB_0c6319ac:
      FUN_0c12a810(0x2cc08bf0,iVar9,*(undefined4 *)((int)piVar6 * 4 + 0x201255c8),iVar11,iVar2);
      iVar2 = power_event_report_callback
                        (*(undefined4 *)((int)piVar6 * 4 + 0x201255c8),
                         *(undefined4 *)((int)piVar6 * 4 + 0x2cd48498));
      if (iVar2 == 0) {
        FUN_0c12a810(0x2cc08c20,iVar9,0);
        uVar4 = FUN_0c12bc8c(2);
        FUN_0c12b9ac(uVar4,0x2cc08c40,iVar9,uVar7);
        if ((int)uVar7 <= iRam201255b8) {
LAB_0c631d5c:
          uVar4 = FUN_0c12bc8c(2);
          FUN_0c12b9ac(uVar4,0x2cc089d8,*(undefined4 *)(iStack_58 + 0xc));
          FUN_0c12bd08(1);
          do {
            aod_alarm_cb(piVar6);
LAB_0c631d18:
            while( true ) {
              iVar2 = FUN_0c12c0f0();
              iVar2 = (iVar2 - (iVar2 / iVar9) * iVar9) + 1;
              piVar6 = (int *)report_screen_on_count_power_event(iVar2);
              if (piVar6 != (int *)0x0) break;
              FUN_0c124180(0x2cc08b54,0x168,0);
LAB_0c631d84:
              FUN_0c145d1c(0,auStack_2c);
              auStack_2c[0] = uVar8;
              FUN_0c145a78(0,auStack_2c);
            }
            func_0x0c4c8980(piVar6,0xfe,iVar2);
            FUN_0c135d0c(uVar10);
            for (iVar11 = 0; iVar11 < iVar2; iVar11 = iVar11 + 1) {
              if (*(char *)((int)piVar6 + iVar11) != -2) {
                FUN_0c124180(0x2cc08b54,0x16f,0);
                goto LAB_0c631d5c;
              }
            }
          } while( true );
        }
        uVar4 = FUN_0c12bc8c(2);
        FUN_0c12b9ac(uVar4,0x2cc089ac,iRam201255b8);
      }
      else {
        *(int *)((int)piVar6 * 4 + 0x201255c8) = iVar2;
        FUN_0c12a810(0x2cc08c20,iVar9,iVar2);
        func_0x0c4c8980(*(undefined4 *)((int)piVar6 * 4 + 0x201255c8),0x55,
                        *(undefined4 *)((int)piVar6 * 4 + 0x2cd48498));
      }
      FUN_0c13900c(&uStack_50);
      uRam201255ac = uStack_50;
      uRam201255b0 = uStack_4c;
      uRam201255b4 = uStack_48;
      iRam201255b8 = iStack_44;
      uRam201255bc = uStack_40;
      uRam201255c0 = uStack_3c;
      uRam201255c4 = uStack_38;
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
      if (uVar7 <= (uint)(iVar5 >> 2)) goto LAB_0c6319ac;
      FUN_0c12a810(0x2cc0892c,iVar9);
    }
    iVar9 = iVar9 + 1;
    if (piVar12 == (int *)0x2cd48414) {
      iVar9 = 0;
      piVar6 = (int *)0x2cd48314;
      do {
        piVar6 = piVar6 + 1;
        iVar2 = *piVar6;
        FUN_0c12a810(0x2cc08c68,iVar9,*(undefined4 *)(iVar2 * 4 + 0x201255c8),
                     *(undefined4 *)(iVar2 * 4 + 0x2cd48498));
        aod_alarm_cb(*(undefined4 *)(iVar2 * 4 + 0x201255c8));
        *(undefined4 *)(iVar2 * 4 + 0x201255c8) = 0;
        FUN_0c13900c(&uStack_50);
        uRam201255ac = uStack_50;
        uRam201255b0 = uStack_4c;
        uRam201255b4 = uStack_48;
        iRam201255b8 = iStack_44;
        uRam201255bc = uStack_40;
        uRam201255c0 = uStack_3c;
        uRam201255c4 = uStack_38;
        FUN_0c12ab30(0x2cc08a2c);
        FUN_0c12a810(_FUN_0c631dac,uRam201255ac);
        FUN_0c12a810(0x2cc08a6c,uRam201255b0);
        FUN_0c12a810(0x2cc08a9c,iRam201255b8);
        FUN_0c12a810(_FUN_0c631db8,uRam201255bc);
        iVar9 = iVar9 + 1;
        FUN_0c12a810(0x2cc08afc,uRam201255c0);
      } while (iVar9 != 0x20);
      FUN_0c631630(0x2cd48598,0x2cd482d8,0x2cd48398);
      FUN_0c631630(0x2cd48598,0x2cd482d8,0x2cd483d8);
      iVar9 = 0;
      piVar6 = (int *)0x2cd48414;
      do {
        iVar11 = 0;
        piVar6 = piVar6 + 1;
        iVar2 = *piVar6;
        FUN_0c12a810(0x2cc08c68,iVar9,*(undefined4 *)(iVar2 * 4 + 0x201255c8),
                     *(undefined4 *)(iVar2 * 4 + 0x2cd48598));
        aod_alarm_cb(*(undefined4 *)(iVar2 * 4 + 0x201255c8));
        *(undefined4 *)(iVar2 * 4 + 0x201255c8) = 0;
        FUN_0c13900c(&uStack_50);
        uRam201255ac = uStack_50;
        uRam201255b0 = uStack_4c;
        uRam201255b4 = uStack_48;
        iRam201255b8 = iStack_44;
        uRam201255bc = uStack_40;
        uRam201255c0 = uStack_3c;
        uRam201255c4 = uStack_38;
        FUN_0c12ab30(0x2cc08a2c);
        FUN_0c12a810(_FUN_0c631dac,uRam201255ac);
        FUN_0c12a810(0x2cc08a6c,uRam201255b0);
        FUN_0c12a810(0x2cc08a9c,iRam201255b8);
        FUN_0c12a810(_FUN_0c631db8,uRam201255bc);
        iVar9 = iVar9 + 1;
        FUN_0c12a810(0x2cc08afc,uRam201255c0);
      } while (iVar9 != 0x20);
      FUN_0c631630(0x2cd48518,0x2cd48298,0x2cd48398);
      FUN_0c631630(0x2cd48518,0x2cd48298,0x2cd483d8);
      do {
        piStack_5c = piStack_5c + 1;
        iVar9 = *piStack_5c;
        FUN_0c12a810(0x2cc08c68,iVar11,*(undefined4 *)(iVar9 * 4 + 0x201255c8),
                     *(undefined4 *)(iVar9 * 4 + 0x2cd48518));
        aod_alarm_cb(*(undefined4 *)(iVar9 * 4 + 0x201255c8));
        *(undefined4 *)(iVar9 * 4 + 0x201255c8) = 0;
        FUN_0c13900c(&uStack_50);
        uRam201255ac = uStack_50;
        uRam201255b0 = uStack_4c;
        uRam201255b4 = uStack_48;
        iRam201255b8 = iStack_44;
        uRam201255bc = uStack_40;
        uRam201255c0 = uStack_3c;
        uRam201255c4 = uStack_38;
        FUN_0c12ab30(0x2cc08a2c);
        FUN_0c12a810(_FUN_0c631dac,uRam201255ac);
        FUN_0c12a810(0x2cc08a6c,uRam201255b0);
        FUN_0c12a810(0x2cc08a9c,iRam201255b8);
        FUN_0c12a810(_FUN_0c631db8,uRam201255bc);
        iVar11 = iVar11 + 1;
        FUN_0c12a810(0x2cc08afc,uRam201255c0);
      } while (iVar11 != 0x20);
      FUN_0c12ab30(0x2cc08c94);
      return 0;
    }
  } while( true );
code_r0x0c631986:
  puVar3 = (undefined4 *)q0F();
  uVar10 = FUN_0c12bcd8(*puVar3);
  goto code_r0x0c6317da;
}



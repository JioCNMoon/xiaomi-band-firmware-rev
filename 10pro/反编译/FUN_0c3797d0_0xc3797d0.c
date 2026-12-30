// FUN_0c3797d0 @ 0xc3797d0  (thumb)

undefined4 FUN_0c3797d0(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined8 uVar11;
  
  uVar4 = uRam2cd45558;
  if (param_3 - 1U < 6) {
    iVar10 = *(int *)((param_3 - 1U) * 4 + 0x2cd11798);
  }
  else {
    iVar10 = 0;
  }
  iVar2 = FUN_0c110a98(uRam2cd45558,0x407,0x1b6);
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cb73268,0x2cb7325c,uVar4);
    FUN_0c130d20(3,0x2cb7327c,0x2cb7325c);
  }
  else {
    FUN_0c112640(iVar2,param_4,0x18);
    uVar11 = report_screen_on_count_power_event(iVar10);
    uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
    iVar3 = (int)uVar11;
    if (iVar3 != 0) {
      if (param_5 == -1) {
        FUN_0c130d20(7,0x2cb73348,0x2cb7325c);
        switch(param_3) {
        case 1:
          puVar9 = (undefined4 *)(param_1 + 0x50);
          break;
        case 2:
          puVar9 = (undefined4 *)(param_1 + 0x30);
          break;
        case 3:
          puVar9 = (undefined4 *)(param_1 + 0x18);
          break;
        case 4:
          puVar9 = (undefined4 *)(param_1 + 2000);
          break;
        case 5:
          puVar9 = (undefined4 *)(param_1 + 0x670);
          break;
        case 6:
          puVar9 = (undefined4 *)(param_1 + 0x930);
          break;
        default:
LAB_0c379bd6:
          FUN_0c37924c(param_1,param_3,4,iVar10);
          FUN_0c112640(iVar2,4,iVar10);
          uRam00000000 = 0;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc379bf0);
          (*pcVar1)();
        }
        FUN_0c37924c(param_1,param_3,puVar9 + 1,iVar10);
        FUN_0c112640(iVar2,puVar9 + 1,iVar10);
        *puVar9 = 0x18;
        uVar4 = extraout_r1_13;
      }
      iVar8 = 0;
      FUN_0c110524(param_2,uVar4,0x18,0,0);
      iVar5 = *(int *)(param_4 + 0x10);
      uVar4 = extraout_r1;
      if (0 < iVar5) {
        iVar6 = param_5 * iVar10 + iVar10 + 0x18;
        iVar7 = param_5 + 1;
        if (param_3 == 1) {
          do {
            while( true ) {
              uVar11 = FUN_0c11129c(param_2,iVar3,iVar10);
              uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
              if ((int)uVar11 != iVar10) goto LAB_0c379b30;
              FUN_0c112640(iVar2,iVar3,iVar10);
              if (param_5 == iVar8) break;
              iVar5 = *(int *)(param_4 + 0x10);
              iVar8 = iVar8 + 1;
              uVar4 = extraout_r1_02;
              if (iVar5 <= iVar8) goto LAB_0c37990c;
            }
            FUN_0c130d20(7,0x2cb73368,0x2cb7325c,param_5);
            FUN_0c37924c(param_1,1,param_1 + 0x54,iVar10);
            FUN_0c112640(iVar2,param_1 + 0x54,iVar10);
            *(int *)(param_1 + 0x50) = iVar6;
            iVar5 = *(int *)(param_4 + 0x10);
            uVar4 = extraout_r1_01;
            iVar8 = iVar7;
          } while (iVar7 < iVar5);
        }
        else if (param_3 == 3) {
          do {
            while( true ) {
              uVar11 = FUN_0c11129c(param_2,iVar3,iVar10);
              uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
              if (iVar10 != (int)uVar11) goto LAB_0c379b30;
              FUN_0c112640(iVar2,iVar3,iVar10);
              if (param_5 == iVar8) break;
              iVar5 = *(int *)(param_4 + 0x10);
              iVar8 = iVar8 + 1;
              uVar4 = extraout_r1_04;
              if (iVar5 <= iVar8) goto LAB_0c37990c;
            }
            FUN_0c130d20(7,0x2cb73368,0x2cb7325c,param_5);
            FUN_0c37924c(param_1,3,param_1 + 0x1c,iVar10);
            FUN_0c112640(iVar2,param_1 + 0x1c,iVar10);
            *(int *)(param_1 + 0x18) = iVar6;
            iVar5 = *(int *)(param_4 + 0x10);
            uVar4 = extraout_r1_03;
            iVar8 = iVar7;
          } while (iVar7 < iVar5);
        }
        else {
          do {
            uVar11 = FUN_0c11129c(param_2,iVar3,iVar10);
            uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
            if (iVar10 != (int)uVar11) goto LAB_0c379b30;
            FUN_0c112640(iVar2,iVar3,iVar10);
            uVar4 = extraout_r1_00;
            if (param_5 == iVar8) {
              FUN_0c130d20(7,0x2cb73368,0x2cb7325c,param_5);
              switch(param_3) {
              case 2:
                while( true ) {
                  FUN_0c37924c(param_1,2,param_1 + 0x34,iVar10);
                  FUN_0c112640(iVar2,param_1 + 0x34,iVar10);
                  iVar8 = iVar8 + 1;
                  *(int *)(param_1 + 0x30) = iVar6;
                  iVar5 = *(int *)(param_4 + 0x10);
                  uVar4 = extraout_r1_11;
                  if (iVar5 <= iVar8) goto LAB_0c37990c;
                  uVar11 = FUN_0c11129c(param_2,iVar3,iVar10);
                  uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
                  if (iVar10 != (int)uVar11) goto LAB_0c379b30;
                  FUN_0c112640(iVar2,iVar3,iVar10);
                  uVar4 = extraout_r1_12;
                  if (param_5 != iVar8) break;
                  FUN_0c130d20(7,0x2cb73368,0x2cb7325c,param_5);
                }
                break;
              default:
                goto LAB_0c379bd6;
              case 4:
                while( true ) {
                  FUN_0c37924c(param_1,4,param_1 + 0x7d4,iVar10);
                  FUN_0c112640(iVar2,param_1 + 0x7d4,iVar10);
                  iVar8 = iVar8 + 1;
                  *(int *)(param_1 + 2000) = iVar6;
                  iVar5 = *(int *)(param_4 + 0x10);
                  uVar4 = extraout_r1_09;
                  if (iVar5 <= iVar8) goto LAB_0c37990c;
                  uVar11 = FUN_0c11129c(param_2,iVar3,iVar10);
                  uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
                  if (iVar10 != (int)uVar11) goto LAB_0c379b30;
                  FUN_0c112640(iVar2,iVar3,iVar10);
                  uVar4 = extraout_r1_10;
                  if (param_5 != iVar8) break;
                  FUN_0c130d20(7,0x2cb73368,0x2cb7325c,param_5);
                }
                break;
              case 5:
                while( true ) {
                  FUN_0c37924c(param_1,5,param_1 + 0x674,iVar10);
                  FUN_0c112640(iVar2,param_1 + 0x674,iVar10);
                  iVar8 = iVar8 + 1;
                  *(int *)(param_1 + 0x670) = iVar6;
                  iVar5 = *(int *)(param_4 + 0x10);
                  uVar4 = extraout_r1_07;
                  if (iVar5 <= iVar8) goto LAB_0c37990c;
                  uVar11 = FUN_0c11129c(param_2,iVar3,iVar10);
                  uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
                  if (iVar10 != (int)uVar11) goto LAB_0c379b30;
                  FUN_0c112640(iVar2,iVar3,iVar10);
                  uVar4 = extraout_r1_08;
                  if (param_5 != iVar8) break;
                  FUN_0c130d20(7,0x2cb73368,0x2cb7325c,param_5);
                }
                break;
              case 6:
                while( true ) {
                  FUN_0c37924c(param_1,6,param_1 + 0x934,iVar10);
                  FUN_0c112640(iVar2,param_1 + 0x934,iVar10);
                  iVar8 = iVar8 + 1;
                  *(int *)(param_1 + 0x930) = iVar6;
                  iVar5 = *(int *)(param_4 + 0x10);
                  uVar4 = extraout_r1_05;
                  if (iVar5 <= iVar8) goto LAB_0c37990c;
                  uVar11 = FUN_0c11129c(param_2,iVar3,iVar10);
                  uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
                  if (iVar10 != (int)uVar11) goto LAB_0c379b30;
                  FUN_0c112640(iVar2,iVar3,iVar10);
                  uVar4 = extraout_r1_06;
                  if (param_5 != iVar8) break;
                  FUN_0c130d20(7,0x2cb73368,0x2cb7325c,param_5);
                }
              }
            }
            iVar5 = *(int *)(param_4 + 0x10);
            iVar8 = iVar8 + 1;
          } while (iVar8 < iVar5);
        }
      }
      goto LAB_0c37990c;
    }
    FUN_0c130d20(3,0x2cb73290,0x2cb7325c,iVar10);
    FUN_0c0f9e48(iVar2);
  }
  return 0xffffffff;
LAB_0c379b30:
  iVar5 = *(int *)(param_4 + 0x10);
LAB_0c37990c:
  *(int *)(param_4 + 0x10) = iVar5 + 1;
  FUN_0c110524(iVar2,uVar4,0,0,0);
  FUN_0c112640(iVar2,param_4,0x18);
  FUN_0c0f9e48(iVar2);
  aod_alarm_cb(iVar3);
  return 0;
}



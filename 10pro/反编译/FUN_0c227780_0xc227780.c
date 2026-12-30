// FUN_0c227780 @ 0xc227780  (thumb)

undefined4 FUN_0c227780(int param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  bool bVar14;
  undefined2 auStack_2c [4];
  
  if (param_1 == 0) {
    return 0;
  }
  uVar11 = param_2[1];
  iVar1 = FUN_0c130c48(0x2cb3f0c4,uVar11,4);
  if (iVar1 == 0) {
    for (puVar12 = *(undefined4 **)(param_1 + 0xc); puVar12 != (undefined4 *)0x0;
        puVar12 = (undefined4 *)puVar12[5]) {
      while( true ) {
        iVar1 = FUN_0c13065c(uVar11,*puVar12);
        if (iVar1 < 0) break;
        if (iVar1 == 0) {
          if ((*(char *)(puVar12 + 2) != '\0') && (puVar12[1] != 0)) {
            *(undefined4 *)*param_2 = puVar12[1];
            return 3;
          }
          goto LAB_0c2277ce;
        }
        puVar12 = (undefined4 *)puVar12[6];
        if (puVar12 == (undefined4 *)0x0) goto LAB_0c2277ce;
      }
    }
LAB_0c2277ce:
    uVar13 = param_2[2];
    uVar2 = param_2[3];
    puVar3 = (undefined4 *)async_complete_screen_state_change(1,0x1c);
    puVar3[1] = param_1;
    puVar3[2] = uVar2;
    *puVar3 = uVar13;
    puVar4 = (undefined4 *)async_complete_screen_state_change(1,0x24);
    puVar3[4] = puVar4;
    uVar2 = FUN_0c1306b4(uVar11);
    puVar12 = *(undefined4 **)(param_1 + 0xc);
    *puVar4 = uVar2;
    if (puVar12 == (undefined4 *)0x0) {
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      *(undefined4 **)(param_1 + 0xc) = puVar4;
      puVar4[8] = 1;
    }
    else {
      iVar1 = FUN_0c13065c(uVar2,*puVar12);
      while( true ) {
        if (iVar1 < 0) {
          puVar8 = (undefined4 *)puVar12[5];
        }
        else {
          if (iVar1 == 0) {
            iVar1 = puVar12[3];
            puVar12[3] = iVar1 + 1;
            iVar1 = power_event_report_callback(puVar12[4],(iVar1 + 1) * 4);
            puVar12[4] = iVar1;
            *(undefined4 **)(iVar1 + (puVar12[3] + 0x3fffffff) * 4) = puVar3;
            aod_alarm_cb(*(undefined4 *)puVar3[4]);
            aod_alarm_cb(puVar3[4]);
            puVar3[4] = puVar12;
            goto LAB_0c227a38;
          }
          puVar8 = (undefined4 *)puVar12[6];
        }
        if (puVar8 == (undefined4 *)0x0) break;
        iVar1 = FUN_0c13065c(uVar2,*puVar8);
        puVar12 = puVar8;
      }
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar4[7] = puVar12;
      puVar4[8] = 1;
      if (iVar1 < 0) {
        puVar12[5] = puVar4;
        puVar12 = (undefined4 *)puVar4[7];
      }
      else {
        puVar12[6] = puVar4;
        puVar12 = (undefined4 *)puVar4[7];
      }
      while ((puVar12 != (undefined4 *)0x0 && (puVar12[8] == 1))) {
        puVar9 = (undefined4 *)puVar12[7];
        puVar8 = (undefined4 *)puVar9[5];
        if (puVar8 == puVar12) {
          iVar1 = puVar9[6];
          if ((iVar1 == 0) || (*(int *)(iVar1 + 0x20) != 1)) {
            puVar8 = puVar12;
            if ((undefined4 *)puVar12[6] == puVar4) {
              iVar1 = puVar4[5];
              puVar12[6] = iVar1;
              if (iVar1 == 0) {
                puVar4[7] = puVar9;
                puVar8 = puVar9;
LAB_0c227aaa:
                puVar6 = (undefined4 *)puVar8[5];
                if (puVar6 == puVar12) {
                  puVar8[5] = puVar4;
                }
                if (puVar6 != puVar12) {
                  puVar8[6] = puVar4;
                }
              }
              else {
                *(undefined4 **)(iVar1 + 0x1c) = puVar12;
                puVar8 = (undefined4 *)puVar12[7];
                puVar4[7] = puVar8;
                if (puVar8 != (undefined4 *)0x0) goto LAB_0c227aaa;
                *(undefined4 **)(param_1 + 0xc) = puVar4;
              }
              puVar4[5] = puVar12;
              puVar12[7] = puVar4;
              puVar8 = puVar4;
              puVar4 = puVar12;
            }
            puVar8[8] = 0;
            iVar1 = puVar9[5];
            puVar9[8] = 1;
            iVar7 = *(int *)(iVar1 + 0x18);
            puVar9[5] = iVar7;
            if (iVar7 != 0) {
              *(undefined4 **)(iVar7 + 0x1c) = puVar9;
            }
            iVar7 = puVar9[7];
            *(int *)(iVar1 + 0x1c) = iVar7;
            if (iVar7 == 0) {
              *(int *)(param_1 + 0xc) = iVar1;
            }
            else {
              bVar14 = puVar9 == *(undefined4 **)(iVar7 + 0x14);
              if (bVar14) {
                *(int *)(iVar7 + 0x14) = iVar1;
              }
              if (!bVar14) {
                *(int *)(iVar7 + 0x18) = iVar1;
              }
            }
            *(undefined4 **)(iVar1 + 0x18) = puVar9;
            puVar9[7] = iVar1;
          }
          else {
            *(undefined4 *)(iVar1 + 0x20) = 0;
LAB_0c227a8c:
            puVar12[8] = 0;
            puVar9[8] = 1;
            puVar4 = puVar9;
          }
        }
        else {
          if ((puVar8 != (undefined4 *)0x0) && (puVar8[8] == 1)) {
            puVar8[8] = 0;
            goto LAB_0c227a8c;
          }
          puVar8 = puVar12;
          if ((undefined4 *)puVar12[5] == puVar4) {
            iVar1 = puVar4[6];
            puVar12[5] = iVar1;
            if (iVar1 == 0) {
              puVar4[7] = puVar9;
              puVar8 = puVar9;
LAB_0c227924:
              puVar6 = (undefined4 *)puVar8[5];
              if (puVar6 == puVar12) {
                puVar8[5] = puVar4;
              }
              if (puVar6 != puVar12) {
                puVar8[6] = puVar4;
              }
            }
            else {
              *(undefined4 **)(iVar1 + 0x1c) = puVar12;
              puVar8 = (undefined4 *)puVar12[7];
              puVar4[7] = puVar8;
              if (puVar8 != (undefined4 *)0x0) goto LAB_0c227924;
              *(undefined4 **)(param_1 + 0xc) = puVar4;
            }
            puVar4[6] = puVar12;
            puVar12[7] = puVar4;
            puVar8 = puVar4;
            puVar4 = puVar12;
          }
          puVar8[8] = 0;
          iVar1 = puVar9[6];
          puVar9[8] = 1;
          iVar7 = *(int *)(iVar1 + 0x14);
          puVar9[6] = iVar7;
          if (iVar7 != 0) {
            *(undefined4 **)(iVar7 + 0x1c) = puVar9;
          }
          iVar7 = puVar9[7];
          *(int *)(iVar1 + 0x1c) = iVar7;
          if (iVar7 == 0) {
            *(int *)(param_1 + 0xc) = iVar1;
          }
          else {
            bVar14 = puVar9 == *(undefined4 **)(iVar7 + 0x14);
            if (bVar14) {
              *(int *)(iVar7 + 0x14) = iVar1;
            }
            if (!bVar14) {
              *(int *)(iVar7 + 0x18) = iVar1;
            }
          }
          *(undefined4 **)(iVar1 + 0x14) = puVar9;
          puVar9[7] = iVar1;
        }
        puVar12 = (undefined4 *)puVar4[7];
      }
    }
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x20) = 0;
    iVar7 = puVar3[4];
    iVar1 = *(int *)(iVar7 + 0xc) + 1;
    *(int *)(iVar7 + 0xc) = iVar1;
    iVar1 = power_event_report_callback(*(undefined4 *)(iVar7 + 0x10),iVar1 * 4);
    *(int *)(iVar7 + 0x10) = iVar1;
    *(undefined4 **)(iVar1 + (*(int *)(iVar7 + 0xc) + 0x3fffffff) * 4) = puVar3;
    iVar1 = report_screen_on_count_power_event(0x100);
    if (iVar1 != 0) {
      func_0x0c4c7f10(iVar1,*(undefined4 *)(param_1 + 4));
      auStack_2c[0] = 0x2f;
      iVar5 = FUN_0c135784(iVar1,0);
      if ((iVar5 != 0) && (iVar5 = FUN_0c1306b4(iVar1), iVar5 != 0)) {
        iVar10 = FUN_0c13097c(iVar5,auStack_2c);
        if (iVar10 != 0) {
          while (iVar10 = FUN_0c13097c(0,auStack_2c), iVar10 != 0) {
            *(undefined1 *)(iVar10 + -1) = 0x2f;
            iVar10 = FUN_0c135784(iVar5,0);
            if (iVar10 != 0) {
              FUN_0c1105e8(iVar5,0x1ff);
            }
          }
          iVar10 = FUN_0c135784(iVar5,0);
          if (iVar10 != 0) {
            FUN_0c1105e8(iVar5,0x1ff);
          }
        }
        aod_alarm_cb(iVar5);
      }
      iVar5 = func_0x0c4c85b0(iVar1);
      uVar13 = uRam2cb3f0d4;
      uVar2 = uRam2cb3f0d0;
      *(undefined4 *)(iVar1 + iVar5) = uRam2cb3f0cc;
      *(undefined4 *)(iVar5 + iVar1 + 4) = uVar2;
      *(undefined4 *)(iVar5 + iVar1 + 8) = uVar13;
      FUN_0c1267b0(0x7f);
      iVar5 = FUN_0c12d31c(iVar1);
      iVar10 = puVar3[4];
      uVar2 = FUN_0c1306b4(iVar1);
      *(undefined4 *)(iVar10 + 4) = uVar2;
      aod_alarm_cb(iVar1);
      if (-1 < iVar5) {
        FUN_0c0f9e48(iVar5);
        FUN_0c226bc0(puVar3 + 3);
        FUN_0c226cc8(puVar3[3],uVar11);
        FUN_0c227128(puVar3[3],puVar3);
        iVar1 = FUN_0c226dfc(puVar3[3],1,*(undefined4 *)(puVar3[4] + 4));
        if (iVar1 == 0) {
          FUN_0c226fc4(*(undefined4 *)(param_1 + 8),puVar3[3],&UNK_0c2e752d);
          puVar12 = (undefined4 *)puVar3[4];
LAB_0c227a38:
          *param_3 = (int)puVar12;
          return 2;
        }
      }
    }
    FUN_0c130d20(3,0x2cb3f0d8,uVar11);
    FUN_0c2272ac(param_1 + 0xc,iVar7);
    aod_alarm_cb(*(undefined4 *)(puVar3[4] + 4));
    aod_alarm_cb(*(undefined4 *)puVar3[4]);
    aod_alarm_cb(puVar3[4]);
    FUN_0c226c30(puVar3[3]);
    aod_alarm_cb(puVar3);
    uVar2 = 0;
    *param_3 = 0;
  }
  else {
    uVar2 = 1;
    *(undefined4 *)*param_2 = uVar11;
  }
  return uVar2;
}



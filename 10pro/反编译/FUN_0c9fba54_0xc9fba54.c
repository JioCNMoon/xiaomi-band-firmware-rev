// FUN_0c9fba54 @ 0xc9fba54  (thumb)

undefined4
FUN_0c9fba54(int *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,int param_6
            ,int param_7,int param_8)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined8 uVar10;
  
  for (piVar6 = (int *)param_1[1]; param_1 != piVar6; piVar6 = (int *)piVar6[1]) {
    if (param_6 == piVar6[3] && param_5 == piVar6[2]) {
      return 0xffffffff;
    }
  }
  uVar10 = async_complete_screen_state_change(1,0x38);
  iVar2 = (int)((ulonglong)uVar10 >> 0x20);
  piVar6 = (int *)uVar10;
  if (piVar6 == (int *)0x0) {
    return 0xffffffff;
  }
  piVar6[2] = param_5;
  piVar6[3] = param_6;
  piVar6[0xb] = param_7;
  *(char *)(piVar6 + 4) = (char)param_2;
  piVar6[0xc] = param_8;
  switch(param_2) {
  case 0:
  case 9:
    iVar4 = *param_3;
    piVar6[5] = iVar4;
    uVar10 = async_complete_screen_state_change(iVar4,0x28);
    iVar2 = (int)((ulonglong)uVar10 >> 0x20);
    puVar8 = (undefined4 *)uVar10;
    piVar6[6] = (int)puVar8;
    if (puVar8 == (undefined4 *)0x0) goto LAB_0c9fbc6a;
    if (0 < iVar4) {
      puVar7 = (undefined4 *)param_3[1];
      uVar1 = *puVar7;
      uVar3 = puVar7[1];
      uVar5 = puVar7[2];
      puVar8[8] = 0xfffff060;
      *puVar8 = uVar1;
      puVar8[1] = uVar3;
      puVar8[2] = uVar5;
      if (iVar4 != 1) {
        iVar4 = 0x28;
        iVar2 = 0xc;
        iVar9 = 1;
        while( true ) {
          puVar7 = (undefined4 *)((int)puVar7 + iVar2);
          puVar8 = (undefined4 *)(piVar6[6] + iVar4);
          uVar1 = puVar7[1];
          uVar3 = puVar7[2];
          *puVar8 = *puVar7;
          puVar8[1] = uVar1;
          puVar8[2] = uVar3;
          iVar9 = iVar9 + 1;
          *(undefined4 *)(piVar6[6] + iVar4 + 0x20) = 0xfffff060;
          iVar2 = iVar2 + 0xc;
          iVar4 = iVar4 + 0x28;
          if (piVar6[5] <= iVar9) break;
          puVar7 = (undefined4 *)param_3[1];
        }
      }
    }
    break;
  case 1:
  case 10:
    iVar4 = *param_3;
    piVar6[5] = iVar4;
    uVar10 = async_complete_screen_state_change(iVar4,0x10);
    iVar2 = (int)((ulonglong)uVar10 >> 0x20);
    puVar8 = (undefined4 *)uVar10;
    piVar6[6] = (int)puVar8;
    if (puVar8 == (undefined4 *)0x0) goto LAB_0c9fbc6a;
    if (0 < iVar4) {
      puVar7 = (undefined4 *)param_3[1];
      uVar1 = *puVar7;
      uVar3 = puVar7[1];
      uVar5 = puVar7[2];
      puVar8[3] = 0xfffff060;
      *puVar8 = uVar1;
      puVar8[1] = uVar3;
      puVar8[2] = uVar5;
      if (iVar4 != 1) {
        iVar2 = 1;
        while( true ) {
          puVar7 = puVar7 + iVar2 * 8;
          puVar8 = (undefined4 *)(piVar6[6] + iVar2 * 0x10);
          uVar1 = puVar7[1];
          uVar3 = puVar7[2];
          *puVar8 = *puVar7;
          puVar8[1] = uVar1;
          puVar8[2] = uVar3;
          *(undefined4 *)(piVar6[6] + iVar2 * 0x10 + 0xc) = 0xfffff060;
          iVar2 = iVar2 + 1;
          if (piVar6[5] <= iVar2) break;
          puVar7 = (undefined4 *)param_3[1];
        }
      }
    }
    break;
  case 2:
  case 3:
  case 4:
  case 5:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
    iVar4 = *param_3;
    piVar6[5] = iVar4;
    uVar10 = async_complete_screen_state_change(iVar4,0x10);
    iVar2 = (int)((ulonglong)uVar10 >> 0x20);
    puVar8 = (undefined4 *)uVar10;
    piVar6[6] = (int)puVar8;
    if (puVar8 == (undefined4 *)0x0) goto LAB_0c9fbc6a;
    if (0 < iVar4) {
      puVar7 = (undefined4 *)param_3[1];
      uVar1 = *puVar7;
      uVar3 = puVar7[1];
      uVar5 = puVar7[2];
      puVar8[3] = 0xfffff060;
      *puVar8 = uVar1;
      puVar8[1] = uVar3;
      puVar8[2] = uVar5;
      if (iVar4 != 1) {
        iVar4 = 0xc;
        iVar2 = 1;
        while( true ) {
          puVar7 = (undefined4 *)((int)puVar7 + iVar4);
          puVar8 = (undefined4 *)(piVar6[6] + iVar2 * 0x10);
          uVar1 = puVar7[1];
          uVar3 = puVar7[2];
          *puVar8 = *puVar7;
          puVar8[1] = uVar1;
          puVar8[2] = uVar3;
          iVar4 = iVar4 + 0xc;
          *(undefined4 *)(piVar6[6] + iVar2 * 0x10 + 0xc) = 0xfffff060;
          iVar2 = iVar2 + 1;
          if (piVar6[5] <= iVar2) break;
          puVar7 = (undefined4 *)param_3[1];
        }
      }
    }
    break;
  case 6:
  case 0xf:
    iVar2 = param_3[1];
    iVar4 = param_3[2];
    piVar6[5] = *param_3;
    piVar6[6] = iVar2;
    piVar6[7] = iVar4;
    piVar6[8] = -4000;
    piVar6[9] = 0;
    break;
  default:
    goto LAB_0c9fbc6a;
  }
  iVar2 = report_screen_on_count_power_event(0x88);
  piVar6[0xd] = iVar2;
  if (iVar2 != 0) {
    FUN_0c223994(param_1[0xb]);
    *(int **)piVar6[0xd] = piVar6;
    FUN_0c223b84(piVar6[0xd],&UNK_0cabd285,2000,0,0,0);
    iVar2 = *param_1;
    *piVar6 = iVar2;
    piVar6[1] = (int)param_1;
    *(int **)(iVar2 + 4) = piVar6;
    *param_1 = (int)piVar6;
    return 0;
  }
LAB_0c9fbc6a:
  aod_alarm_cb(piVar6,iVar2);
  return 0xffffffff;
}



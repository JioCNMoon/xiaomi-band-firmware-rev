// FUN_0c1807a0 @ 0xc1807a0  (thumb)

int FUN_0c1807a0(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  char cStack_61;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((param_1 == (undefined4 *)0x0) || (param_1[2] == 0)) {
    return -0x16;
  }
  if (param_1[3] == 0) {
    iVar2 = async_complete_screen_state_change(1,0x405);
  }
  else {
    iVar2 = async_complete_screen_state_change(1,param_1[3] + 5);
  }
  param_1[0x4b] = iVar2;
  if (iVar2 == 0) {
    return -0xc;
  }
  param_1[7] = iVar2 + 3;
  all_proxy(*param_1,&uStack_40);
  uStack_60 = uStack_40;
  uStack_5c = uStack_3c;
  uStack_58 = uStack_38;
  uStack_54 = uStack_34;
  uStack_50 = uStack_30;
  uStack_4c = uStack_2c;
  uStack_48 = uStack_28;
  uStack_44 = uStack_24;
  lv_obj_move_foreground(&uStack_40);
  ALL_PROXY(*param_1,0,&uStack_40);
  if (0 < (int)param_1[6]) {
    iVar2 = 0;
LAB_0c180818:
    do {
      iVar3 = FUN_0c11129c(*param_1,&cStack_61,1);
      if (iVar3 < 0) {
        piVar4 = (int *)FUN_0c1245bc();
        if (*piVar4 < 1) goto LAB_0c180830;
      }
      else {
        if (iVar3 == 0) goto LAB_0c180818;
LAB_0c180830:
        if (cStack_61 == 'C') {
          if (iVar2 < (int)param_1[6]) goto LAB_0c180840;
          break;
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_1[6]);
  }
  iVar2 = -0x6e;
  goto LAB_0c1808e4;
LAB_0c1808de:
  if (iVar2 != 0xb) goto LAB_0c1808e2;
  goto LAB_0c180896;
LAB_0c180a54:
  if (iVar2 != 0xb) {
LAB_0c180a58:
    iVar2 = -iVar2;
    goto LAB_0c1808e4;
  }
  goto LAB_0c1809fc;
LAB_0c1808e2:
  iVar2 = -iVar2;
  goto LAB_0c1808e4;
LAB_0c180840:
  param_1[9] = 0;
  iVar2 = (*(code *)param_1[2])(param_1);
  if (-1 < iVar2) {
    FUN_0c12a83c(param_1[7],0x2cb2e9b8,param_1 + 10,0,param_1[0x4a]);
    *(undefined1 *)param_1[0x4b] = 1;
    *(undefined1 *)(param_1[0x4b] + 1) = 0;
    *(undefined1 *)(param_1[0x4b] + 2) = 0xff;
    param_1[8] = 0x80;
    uVar1 = FUN_0c127080(param_1[7]);
    *(char *)(param_1[7] + param_1[8]) = (char)((ushort)uVar1 >> 8);
    *(char *)(param_1[7] + param_1[8] + 1) = (char)uVar1;
LAB_0c180896:
    do {
      do {
        uVar8 = param_1[0x4b];
        uVar7 = param_1[8] + 5;
        if (uVar7 != 0) {
          uVar6 = 0;
          do {
            iVar2 = FUN_0c112640(param_1[1],uVar8,uVar7);
            uVar6 = uVar6 + iVar2;
            if (iVar2 < 0) {
              piVar4 = (int *)FUN_0c1245bc();
              iVar2 = *piVar4;
              if (0 < iVar2) goto LAB_0c1808e2;
              break;
            }
          } while (uVar6 < uVar7);
        }
        do {
          iVar2 = FUN_0c11129c(*param_1,&cStack_61,1);
          if (iVar2 < 0) {
            piVar4 = (int *)FUN_0c1245bc();
            iVar2 = *piVar4;
            if (0 < iVar2) goto LAB_0c1808de;
            break;
          }
        } while (iVar2 == 0);
      } while (cStack_61 == '\x15');
      if (cStack_61 != '\x06') goto LAB_0c180a8e;
      do {
        iVar2 = FUN_0c11129c(*param_1,&cStack_61,1);
        if (iVar2 < 0) {
          piVar4 = (int *)FUN_0c1245bc();
          iVar2 = *piVar4;
          if (0 < iVar2) goto LAB_0c1808de;
          break;
        }
      } while (iVar2 == 0);
    } while (cStack_61 == '\x15');
    if (cStack_61 != 'C') goto LAB_0c180a8e;
    uVar7 = param_1[0x4a];
    param_1[9] = 1;
    do {
      puVar5 = (undefined1 *)param_1[0x4b];
      if (uVar7 < 0x81) {
        uVar8 = 0x80;
        *puVar5 = 1;
      }
      else if (param_1[3] == 0) {
        uVar8 = 0x400;
        *puVar5 = 2;
      }
      else {
        *puVar5 = 3;
        uVar8 = param_1[3];
      }
      param_1[8] = uVar8;
      *(char *)(param_1[0x4b] + 1) = *(char *)(param_1[0x4b] + 1) + '\x01';
      *(char *)(param_1[0x4b] + 2) = *(char *)(param_1[0x4b] + 2) + -1;
      iVar2 = (*(code *)param_1[2])(param_1);
      if (iVar2 < 0) goto LAB_0c1808e4;
      uVar1 = FUN_0c127080(param_1[7],param_1[8]);
      *(char *)(param_1[7] + param_1[8]) = (char)((ushort)uVar1 >> 8);
      *(char *)(param_1[7] + param_1[8] + 1) = (char)uVar1;
LAB_0c18099a:
      do {
        uVar8 = param_1[0x4b];
        uVar7 = param_1[8] + 5;
        if (uVar7 != 0) {
          uVar6 = 0;
          do {
            iVar2 = FUN_0c112640(param_1[1],uVar8,uVar7);
            uVar6 = uVar6 + iVar2;
            if (iVar2 < 0) {
              piVar4 = (int *)FUN_0c1245bc();
              iVar2 = *piVar4;
              if (0 < iVar2) goto LAB_0c1808e2;
              break;
            }
          } while (uVar6 < uVar7);
        }
        do {
          iVar2 = FUN_0c11129c(*param_1,&cStack_61,1);
          if (iVar2 < 0) {
            piVar4 = (int *)FUN_0c1245bc();
            iVar2 = *piVar4;
            if (0 < iVar2) {
              if (iVar2 == 0xb) goto LAB_0c18099a;
              goto LAB_0c1808e2;
            }
            break;
          }
        } while (iVar2 == 0);
      } while (cStack_61 == '\x15');
      if (cStack_61 != '\x06') goto LAB_0c180a8e;
      uVar7 = param_1[0x4a];
    } while (uVar7 != 0);
LAB_0c1809fc:
    do {
      do {
        *(undefined1 *)param_1[0x4b] = 4;
        uVar8 = param_1[0x4b];
        do {
          iVar2 = FUN_0c112640(param_1[1],uVar8,1);
          if (iVar2 < 0) {
            piVar4 = (int *)FUN_0c1245bc();
            iVar2 = *piVar4;
            if (0 < iVar2) goto LAB_0c180a58;
            break;
          }
        } while (iVar2 == 0);
        do {
          iVar2 = FUN_0c11129c(*param_1,&cStack_61,1);
          if (iVar2 < 0) {
            piVar4 = (int *)FUN_0c1245bc();
            iVar2 = *piVar4;
            if (0 < iVar2) goto LAB_0c180a54;
            break;
          }
        } while (iVar2 == 0);
      } while (cStack_61 == '\x15');
      if (cStack_61 != '\x06') goto LAB_0c180a8e;
      do {
        iVar2 = FUN_0c11129c(*param_1,&cStack_61,1);
        if (iVar2 < 0) {
          piVar4 = (int *)FUN_0c1245bc();
          iVar2 = *piVar4;
          if (0 < iVar2) goto LAB_0c180a54;
          break;
        }
      } while (iVar2 == 0);
    } while (cStack_61 == '\x15');
    if (cStack_61 != 'C') goto LAB_0c180a8e;
    goto LAB_0c180840;
  }
  *(undefined1 *)param_1[0x4b] = 1;
  *(undefined1 *)(param_1[0x4b] + 1) = 0;
  *(undefined1 *)(param_1[0x4b] + 2) = 0xff;
  param_1[8] = 0x80;
  param_1[9] = 1;
  func_0x0c4c8980(param_1[7],0);
  uVar1 = FUN_0c127080(param_1[7],param_1[8]);
  *(char *)(param_1[7] + param_1[8]) = (char)((ushort)uVar1 >> 8);
  *(char *)(param_1[7] + param_1[8] + 1) = (char)uVar1;
LAB_0c180ad4:
  do {
    uVar8 = param_1[0x4b];
    uVar7 = param_1[8] + 5;
    if (uVar7 != 0) {
      uVar6 = 0;
      do {
        iVar2 = FUN_0c112640(param_1[1],uVar8,uVar7);
        uVar6 = uVar6 + iVar2;
        if (iVar2 < 0) {
          piVar4 = (int *)FUN_0c1245bc();
          iVar2 = *piVar4;
          if (0 < iVar2) goto LAB_0c1808e2;
          break;
        }
      } while (uVar6 < uVar7);
    }
    do {
      iVar2 = FUN_0c11129c(*param_1,&cStack_61,1);
      if (iVar2 < 0) {
        piVar4 = (int *)FUN_0c1245bc();
        iVar2 = *piVar4;
        if (0 < iVar2) {
          if (iVar2 != 0xb) goto LAB_0c1808e2;
          goto LAB_0c180ad4;
        }
        break;
      }
    } while (iVar2 == 0);
  } while (cStack_61 == '\x15');
  if (cStack_61 == '\x06') {
    iVar2 = 0;
    goto LAB_0c1808e4;
  }
LAB_0c180a8e:
  iVar2 = -0x16;
LAB_0c1808e4:
  ALL_PROXY(*param_1,0,&uStack_60);
  aod_alarm_cb(param_1[0x4b]);
  return iVar2;
}



// FUN_0c9c0b74 @ 0xc9c0b74  (thumb)

undefined4 FUN_0c9c0b74(int param_1,uint param_2,int param_3,int param_4,uint param_5,int param_6)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  
  if (param_3 == 0) {
    FUN_0c130d20(3,0x2ccb1764,0x2cb8991c,0x2cdbcbd0);
    return 0xffffffff;
  }
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccb177c,0x2cb8991c,0x2cdbcbd0);
    return 0xffffffff;
  }
  piVar2 = (int *)async_complete_screen_state_change(0x20,1);
  if (piVar2 == (int *)0x0) {
    FUN_0c130d20(3,0x2ccb1798,0x2cb8991c,0x2cdbcbd0);
    return 0xffffffff;
  }
  piVar2[3] = param_3;
  *(ushort *)(piVar2 + 2) = (ushort)param_2;
  piVar2[4] = param_4;
  piVar2[5] = param_5;
  piVar2[6] = param_6;
  if (param_2 >> 0xc != 1) goto LAB_0c9c0bba;
  uVar6 = (param_2 << 0x14) >> 0x1c;
  uVar5 = param_5 & 0xffff;
  if (uVar6 == 1) {
    if ((param_2 & 0xf8) != 0x20) goto LAB_0c9c0c52;
    *(undefined1 *)(param_1 + 0x20) = 1;
    if (uVar5 == 0) {
      uVar5 = 100;
      piVar2[5] = 100;
    }
    else if (uVar5 == 0) {
      uVar5 = 1000;
    }
  }
  else {
    if (uVar6 != 4) goto LAB_0c9c0bba;
LAB_0c9c0c52:
    if ((param_2 & 0xf8) != 0x18) goto LAB_0c9c0bba;
    *(undefined1 *)(param_1 + 0x20) = 1;
    if (uVar5 == 0) {
      param_5 = 1000;
      uVar5 = 1000;
    }
    else {
      uVar5 = param_5 & 0xffff;
    }
    cVar1 = *(char *)(param_1 + 0x21);
    piVar2[5] = param_5;
    if (cVar1 == '\0') {
      uVar6 = uVar5;
      if (999 < uVar5) {
        uVar6 = 0;
      }
      uVar4 = (undefined1)uVar6;
      if (999 >= uVar5) {
        uVar4 = 1;
      }
      *(undefined1 *)(param_1 + 0x21) = uVar4;
    }
  }
  if (uVar5 <= *(uint *)(param_1 + 0x1c)) {
    *(uint *)(param_1 + 0x1c) = uVar5;
  }
LAB_0c9c0bba:
  param_1 = param_1 + (param_2 >> 0xc) * 8;
  iVar7 = *(int *)(param_1 + 0x28);
  iVar9 = param_1 + 0x24;
  if (iVar7 != iVar9) {
    do {
      if ((uint)*(ushort *)(iVar7 + 0x18) == (param_2 & 0xfffffff8)) {
        *piVar2 = *(int *)(iVar7 + 8);
        piVar2[1] = iVar7 + 8;
        *(int **)(*(int *)(iVar7 + 8) + 4) = piVar2;
        *(int **)(iVar7 + 8) = piVar2;
        return 0;
      }
      iVar7 = *(int *)(iVar7 + 4);
    } while (iVar7 != iVar9);
  }
  piVar3 = (int *)report_screen_on_count_power_event(0x28);
  if (piVar3 == (int *)0x0) {
    FUN_0c130d20(3,0x2ccb17bc,0x2cb8991c,0x2cdbcbd0);
    aod_alarm_cb(piVar2);
    return 0xffffffff;
  }
  piVar3[4] = (int)(piVar3 + 4);
  piVar3[5] = (int)(piVar3 + 4);
  piVar3[1] = iVar9;
  piVar8 = piVar3 + 2;
  piVar3[2] = (int)piVar8;
  piVar3[3] = (int)piVar8;
  *(undefined1 *)((int)piVar3 + 0x26) = 1;
  iVar7 = *(int *)(param_1 + 0x24);
  *piVar3 = iVar7;
  *(ushort *)(piVar3 + 6) = (ushort)param_2 & 0xfff8;
  piVar3[8] = -0x800001;
  *(undefined1 *)(piVar3 + 9) = 0;
  *(int **)(iVar7 + 4) = piVar3;
  iVar7 = piVar3[2];
  *(int **)(param_1 + 0x24) = piVar3;
  *piVar2 = iVar7;
  piVar2[1] = (int)piVar8;
  *(int **)(iVar7 + 4) = piVar2;
  piVar3[2] = (int)piVar2;
  return 0;
}



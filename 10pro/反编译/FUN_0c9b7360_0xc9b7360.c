// FUN_0c9b7360 @ 0xc9b7360  (thumb)

undefined4 FUN_0c9b7360(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int iStack_30;
  
  piVar7 = *(int **)(param_1 + 0xa8);
  FUN_0c12a8bc(param_2 + 8,0x40,0x2cb417c4,param_1 + 0x40);
  FUN_0c12a8bc(param_2 + 0x48,0x40,0x2cb417c4,param_1);
  *(undefined1 *)(param_2 + 0x88) = param_3;
  uVar3 = *(undefined4 *)(param_1 + 0x80);
  *(undefined2 *)(param_2 + 0x90) = 0;
  *(undefined4 *)(param_2 + 0x8c) = uVar3;
  *(byte *)(param_2 + 0x92) = (byte)(((uint)*(byte *)(param_1 + 0x94) << 0x1f) >> 0x1f);
  *(byte *)(param_2 + 0x93) = (byte)(((uint)*(byte *)(param_1 + 0x94) << 0x1e) >> 0x1f);
  *(byte *)(param_2 + 0x94) = (byte)(((uint)*(byte *)(param_1 + 0x94) << 0x1d) >> 0x1f);
  *(byte *)(param_2 + 0x95) = (byte)(((uint)*(byte *)(param_1 + 0x95) << 0x1f) >> 0x1f);
  *(byte *)(param_2 + 0x97) = (byte)(((uint)*(byte *)(param_1 + 0x94) << 0x1c) >> 0x1f);
  *(byte *)(param_2 + 0x98) = (byte)(((uint)*(byte *)(param_1 + 0x95) << 0x1d) >> 0x1f);
  *(byte *)(param_2 + 0x9a) = (byte)(((uint)*(byte *)(param_1 + 0x94) << 0x1b) >> 0x1f);
  *(ushort *)(param_2 + 0xbc) = (ushort)(*(byte *)(param_1 + 0x94) >> 5);
  *(byte *)(param_2 + 0x99) = (byte)(((uint)*(byte *)(param_1 + 0x95) << 0x1b) >> 0x1f);
  *(uint *)(param_2 + 0x9c) = (uint)*(byte *)(param_1 + 0x96);
  *(uint *)(param_2 + 0xa4) = (uint)*(byte *)(param_1 + 0x9c);
  uVar4 = (uint)*(byte *)(param_1 + 0x9c);
  if (uVar4 == 0) {
    iStack_30 = 0;
LAB_0c9b7426:
    *(uint *)(param_2 + 0xac) = (uint)*(byte *)(param_1 + 0x9d);
    uVar4 = (uint)*(byte *)(param_1 + 0x9d);
    if (uVar4 != 0) {
      iStack_30 = async_complete_screen_state_change(uVar4,4);
      if (iStack_30 == 0) goto LAB_0c9b75fc;
      func_0x0ca01220(iStack_30,*(undefined4 *)(param_1 + 0xa4),uVar4 << 2);
      if (*(int *)(param_2 + 0xb0) != 0) {
        aod_alarm_cb();
      }
      *(int *)(param_2 + 0xb0) = iStack_30;
    }
    if (((piVar7 == (int *)0x0) || (piVar7[1] == 0)) || (*piVar7 < 1)) {
LAB_0c9b74f6:
      if (*(int *)(param_1 + 0x98) == 0) {
        return 0;
      }
      iVar1 = (uint)*(byte *)(param_1 + 0x96) * 0x41;
      if (*(int *)(param_2 + 0xa0) != 0) {
        aod_alarm_cb();
      }
      iVar5 = report_screen_on_count_power_event(iVar1);
      *(int *)(param_2 + 0xa0) = iVar5;
      if (iVar5 != 0) {
        func_0x0ca01220(iVar5,*(undefined4 *)(param_1 + 0x98),iVar1);
        return 0;
      }
      FUN_0c130d20(3,0x2ccae530,0x2cb8991c,0x2cdbc614);
    }
    else {
      iVar1 = async_complete_screen_state_change(*piVar7,8);
      if (iVar1 != 0) {
        iVar5 = *(int *)(param_2 + 0xb8);
        if (iVar5 != 0) {
          iVar2 = *(int *)(param_2 + 0xb4);
          if (0 < iVar2) {
            iVar9 = iVar5;
            do {
              if (*(int *)(iVar9 + 4) != 0) {
                aod_alarm_cb();
                *(undefined4 *)(iVar9 + 4) = 0;
              }
              iVar9 = iVar9 + 8;
            } while (iVar5 + iVar2 * 8 != iVar9);
          }
          aod_alarm_cb(iVar5);
        }
        *(int *)(param_2 + 0xb8) = iVar1;
        iVar5 = *piVar7;
        *(int *)(param_2 + 0xb4) = iVar5;
        if (0 < iVar5) {
          iVar2 = 0;
          piVar10 = (int *)(iVar1 + 4);
          do {
            iVar9 = piVar7[1] + iVar2 * 8;
            *(undefined1 *)(piVar10 + -1) = *(undefined1 *)(piVar7[1] + iVar2 * 8);
            iVar1 = func_0x0ca00c88(*(undefined4 *)(iVar9 + 4));
            iVar1 = async_complete_screen_state_change(iVar1 + 1);
            *piVar10 = iVar1;
            if (iVar1 == 0) {
              FUN_0c130d20(3,0x2ccae508,0x2cb8991c,0x2cdbc614);
              goto LAB_0c9b7590;
            }
            uVar8 = *(undefined4 *)(iVar9 + 4);
            iVar2 = iVar2 + 1;
            uVar3 = func_0x0ca00c88(uVar8);
            func_0x0ca01220(iVar1,uVar8,uVar3);
            piVar10 = piVar10 + 2;
          } while (iVar5 != iVar2);
        }
        goto LAB_0c9b74f6;
      }
      FUN_0c130d20(3,0x2ccae4d8,0x2cb8991c,0x2cdbc614);
    }
LAB_0c9b7590:
    iVar1 = *(int *)(param_2 + 0xb8);
    if (iVar1 == 0) goto LAB_0c9b75d8;
    iVar5 = *(int *)(param_2 + 0xb4);
    if (0 < iVar5) goto LAB_0c9b759e;
LAB_0c9b75c8:
    aod_alarm_cb();
    *(undefined4 *)(param_2 + 0xb8) = 0;
  }
  else {
    iStack_30 = async_complete_screen_state_change(uVar4,4);
    if (iStack_30 != 0) {
      func_0x0ca01220(iStack_30,*(undefined4 *)(param_1 + 0xa0),uVar4 << 2);
      if (*(int *)(param_2 + 0xa8) != 0) {
        aod_alarm_cb();
      }
      *(int *)(param_2 + 0xa8) = iStack_30;
      goto LAB_0c9b7426;
    }
LAB_0c9b75fc:
    FUN_0c130d20(3,0x2ccae4b0,0x2cb8991c,0x2cdbc614);
    iVar1 = *(int *)(param_2 + 0xb8);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    iVar5 = *(int *)(param_2 + 0xb4);
    if (iVar5 < 1) {
      aod_alarm_cb();
      *(int *)(param_2 + 0xb4) = iStack_30;
      *(int *)(param_2 + 0xb8) = iStack_30;
      return 0xffffffff;
    }
LAB_0c9b759e:
    iVar2 = 0;
    do {
      while( true ) {
        iVar9 = *(int *)(iVar1 + iVar2 * 8 + 4);
        iVar6 = iVar2 * 8;
        if (iVar9 == 0) break;
        aod_alarm_cb(iVar9);
        iVar2 = iVar2 + 1;
        *(undefined4 *)(*(int *)(param_2 + 0xb8) + iVar6 + 4) = 0;
        iVar5 = *(int *)(param_2 + 0xb4);
        iVar1 = *(int *)(param_2 + 0xb8);
        if (iVar5 <= iVar2) goto LAB_0c9b75c6;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar5);
LAB_0c9b75c6:
    if (iVar1 != 0) goto LAB_0c9b75c8;
  }
  *(undefined4 *)(param_2 + 0xb4) = 0;
LAB_0c9b75d8:
  if (iStack_30 != 0) {
    aod_alarm_cb();
  }
  return 0xffffffff;
}



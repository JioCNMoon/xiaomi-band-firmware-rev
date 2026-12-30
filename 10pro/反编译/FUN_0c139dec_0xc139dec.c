// FUN_0c139dec @ 0xc139dec  (thumb)

undefined4 FUN_0c139dec(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  short *psVar9;
  uint uVar10;
  
  piVar6 = (int *)param_2[2];
  psVar9 = (short *)*param_2;
  uVar10 = param_2[1];
  iVar7 = *piVar6;
  iVar4 = piVar6[1];
  if (param_2[3] != 1) {
    piVar8 = piVar6 + param_2[3] * 2;
    if (piVar6 == piVar8) {
      iVar4 = report_screen_on_count_power_event(0);
      if (iVar4 == 0) {
        return 0xfffffff4;
      }
      iVar7 = 0;
    }
    else {
      iVar4 = 0;
      piVar5 = piVar6;
      do {
        piVar1 = piVar5 + 1;
        piVar5 = piVar5 + 2;
        iVar4 = iVar4 + *piVar1;
      } while (piVar8 != piVar5);
      iVar4 = report_screen_on_count_power_event(iVar4);
      if (iVar4 == 0) {
        return 0xfffffff4;
      }
      iVar7 = 0;
      do {
        piVar5 = piVar6 + 2;
        if ((piVar6[1] != 0) && (*piVar6 != 0)) {
          func_0x0c4c8db0(iVar4 + iVar7);
          iVar7 = iVar7 + piVar6[1];
        }
        piVar6 = piVar5;
      } while (piVar5 != piVar8);
    }
    if (psVar9 == (short *)0x0) {
      cVar2 = *(char *)(param_1 + 1);
      if (cVar2 == '\x02') {
        if ((int)((uint)*(byte *)(*(int *)(param_1 + 4) + 0x24) << 0x19) < 0) {
          uVar3 = FUN_0c140eb0(param_1,iVar4,iVar7,0,0,0);
        }
        else {
          uVar3 = 0xffffff95;
        }
      }
      else if (cVar2 == '\x06') {
        uVar3 = 0xffffffa1;
      }
      else if (cVar2 == '\x01') {
        uVar3 = FUN_0c13e5d4(param_1,iVar4,iVar7,param_3);
      }
      else {
        uVar3 = 0xffffffa7;
      }
    }
    else if (*psVar9 == 2) {
      if ((uVar10 < 0x10) || (*(char *)(param_1 + 1) != '\x02')) {
        uVar3 = 0xfffffff7;
      }
      else {
        uVar3 = FUN_0c140eb0(param_1,iVar4,iVar7,param_3,psVar9,uVar10);
      }
    }
    else {
      uVar3 = 0xffffff9f;
    }
    aod_alarm_cb(iVar4);
    return uVar3;
  }
  if (psVar9 != (short *)0x0) {
    if (*psVar9 != 2) {
      return 0xffffff9f;
    }
    if ((0xf < uVar10) && (*(char *)(param_1 + 1) == '\x02')) {
      uVar3 = FUN_0c140eb0(param_1,iVar7,iVar4,param_3,psVar9,uVar10);
      return uVar3;
    }
    return 0xfffffff7;
  }
  cVar2 = *(char *)(param_1 + 1);
  if (cVar2 == '\x02') {
    if (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 4) + 0x24) << 0x19)) {
      return 0xffffff95;
    }
    uVar3 = FUN_0c140eb0(param_1,iVar7,iVar4,0,0,0);
    return uVar3;
  }
  if (cVar2 == '\x06') {
    return 0xffffffa1;
  }
  if (cVar2 != '\x01') {
    return 0xffffffa7;
  }
  uVar3 = FUN_0c13e5d4(param_1,iVar7,iVar4,param_3);
  return uVar3;
}



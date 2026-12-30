// FUN_0c10bd24 @ 0xc10bd24  (thumb)

int FUN_0c10bd24(int param_1,int param_2,int param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = param_3 - *(int *)(param_2 + 4);
  iVar5 = *(int *)(param_2 + 0x20);
  if (CARRY4(param_4,uVar4) < (param_4 + uVar4 < *(uint *)(param_2 + 8))) {
LAB_0c10be1a:
    FUN_0c130d20(3,0x2cb25e18,0x2ccbfcb0);
    return -0x26;
  }
  uVar3 = *(int *)(param_2 + 4) - param_3;
  if (!CARRY4(*(uint *)(param_2 + 8),uVar3)) {
    if (param_1 != 0) {
      param_1 = param_1 + 0x3e0;
    }
    iVar2 = FUN_0c136820(param_1);
    if (iVar2 < 0) {
      return iVar2;
    }
    if (iVar5 == 0) {
      FUN_0c124180(0x2cb26e4c,0x197,0);
    }
    else {
      iVar2 = FUN_0c126a80(iVar5);
      if (iVar2 < 0) {
        return iVar2;
      }
      cVar1 = *(char *)(iVar5 + 0x19);
      if (cVar1 != '\0') {
        if ((cVar1 == '\x01') && ((int)((uint)*(byte *)(iVar5 + 0x20) << 0x1f) < 0)) {
          FUN_0c126ba0(iVar5);
          FUN_0c126a00(iVar5);
          aod_alarm_cb(*(undefined4 *)(iVar5 + 0x28));
          aod_alarm_cb(iVar5);
        }
        else {
          *(char *)(iVar5 + 0x19) = cVar1 + -1;
          FUN_0c126ba0(iVar5);
        }
        return 0;
      }
    }
    FUN_0c124180(0x2cb26e4c,0x178);
    goto LAB_0c10be1a;
  }
  *(uint *)(param_2 + 8) = uVar4;
  FUN_0c126a80(iVar5);
  if (*(uint *)(iVar5 + 0x14) < uVar4) {
LAB_0c10bd9e:
    if ((0xfffffdff < uVar4) ||
       (iVar2 = power_event_report_callback(*(undefined4 *)(iVar5 + 0x28),uVar4 + 0x200), iVar2 == 0
       )) {
      iVar2 = -0xc;
      goto LAB_0c10bdb8;
    }
    *(uint *)(iVar5 + 0x24) = uVar4;
    *(int *)(iVar5 + 0x28) = iVar2;
    *(uint *)(iVar5 + 0x14) = uVar4 + 0x200;
  }
  else if (uVar4 == 0) {
    aod_alarm_cb();
    *(undefined4 *)(iVar5 + 0x28) = 0;
    *(undefined4 *)(iVar5 + 0x14) = 0;
    *(undefined4 *)(iVar5 + 0x24) = 0;
  }
  else {
    uVar3 = uVar3 + *(uint *)(iVar5 + 0x14);
    func_0x0c4c8980(*(int *)(iVar5 + 0x28) + uVar4,0,uVar3);
    if (0x400 < uVar3) goto LAB_0c10bd9e;
    *(uint *)(iVar5 + 0x24) = uVar4;
  }
  iVar2 = 0;
LAB_0c10bdb8:
  FUN_0c126ba0(iVar5);
  return iVar2;
}



// FUN_0c10b684 @ 0xc10b684  (thumb)

int FUN_0c10b684(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r5;
  uint uVar5;
  int unaff_r9;
  uint unaff_r10;
  undefined8 uVar6;
  
  uVar3 = *(uint *)(param_1 + 0x14);
  if (uVar3 != 0) {
    iVar2 = FUN_0c126a80(uVar3);
    if (iVar2 < 0) {
      return iVar2;
    }
    cVar1 = *(char *)(uVar3 + 0x19);
    if (cVar1 != '\0') {
      if ((cVar1 == '\x01') && ((int)((uint)*(byte *)(uVar3 + 0x20) << 0x1f) < 0)) {
        FUN_0c126ba0(uVar3);
        FUN_0c126a00(uVar3);
        aod_alarm_cb(*(undefined4 *)(uVar3 + 0x28));
        aod_alarm_cb(uVar3);
      }
      else {
        *(char *)(uVar3 + 0x19) = cVar1 + -1;
        FUN_0c126ba0(uVar3);
      }
      *(undefined4 *)(param_1 + 0x14) = 0;
      return 0;
    }
    FUN_0c124180(0x2cb26e4c,0x178);
    unaff_r5 = param_1;
  }
  uVar6 = FUN_0c124180(0x2cb26e4c,0x5ee);
  uVar4 = *(uint *)((int)((ulonglong)uVar6 >> 0x20) + 100);
  if (param_4 < 0) {
    FUN_0c124180(0x2cb26e4c,0x796,0);
LAB_0c10b784:
    aod_alarm_cb();
    *(uint *)(unaff_r5 + 0x28) = uVar4;
    *(uint *)(unaff_r5 + 0x14) = uVar4;
    *(uint *)(unaff_r5 + 0x24) = uVar4;
  }
  else {
    unaff_r5 = *(int *)((int)uVar6 + 0x14);
    iVar2 = FUN_0c126a80(unaff_r5);
    if (iVar2 < 0) {
      return iVar2;
    }
    unaff_r9 = 0;
    unaff_r10 = *(uint *)(unaff_r5 + 0x24);
    if (param_4 == 0 && unaff_r10 == uVar3) goto LAB_0c10b71a;
    uVar4 = uVar3;
    if (uVar3 <= *(uint *)(unaff_r5 + 0x14)) {
      if (uVar3 == 0) goto LAB_0c10b784;
      uVar5 = *(uint *)(unaff_r5 + 0x14) - uVar3;
      func_0x0c4c8980(*(int *)(unaff_r5 + 0x28) + uVar3,0,uVar5);
      if (uVar5 < 0x401) {
        *(uint *)(unaff_r5 + 0x24) = uVar3;
        goto LAB_0c10b742;
      }
    }
    if ((0xfffffdff < uVar3) ||
       (iVar2 = power_event_report_callback(*(undefined4 *)(unaff_r5 + 0x28),uVar3 + 0x200),
       iVar2 == 0)) {
      iVar2 = -0xc;
      goto LAB_0c10b71a;
    }
    *(uint *)(unaff_r5 + 0x24) = uVar3;
    *(int *)(unaff_r5 + 0x28) = iVar2;
    *(uint *)(unaff_r5 + 0x14) = uVar3 + 0x200;
  }
LAB_0c10b742:
  if ((int)((unaff_r9 - param_4) - (uint)(unaff_r10 < uVar4)) < 0 !=
      (SBORROW4(unaff_r9,param_4) != SBORROW4(unaff_r9 - param_4,(uint)(unaff_r10 < uVar4)))) {
    func_0x0c4c8980(*(int *)(unaff_r5 + 0x28) + unaff_r10,0,uVar4 - unaff_r10);
  }
  iVar2 = 0;
LAB_0c10b71a:
  FUN_0c126ba0(unaff_r5);
  return iVar2;
}



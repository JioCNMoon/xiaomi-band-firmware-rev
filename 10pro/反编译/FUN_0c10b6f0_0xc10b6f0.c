// FUN_0c10b6f0 @ 0xc10b6f0  (thumb)

int FUN_0c10b6f0(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint unaff_r4;
  int unaff_r5;
  uint uVar2;
  int unaff_r9;
  uint unaff_r10;
  
  if (param_4 < 0) {
    FUN_0c124180(0x2cb26e4c,0x796,0);
LAB_0c10b784:
    aod_alarm_cb();
    *(uint *)(unaff_r5 + 0x28) = unaff_r4;
    *(uint *)(unaff_r5 + 0x14) = unaff_r4;
    *(uint *)(unaff_r5 + 0x24) = unaff_r4;
  }
  else {
    unaff_r5 = *(int *)(param_1 + 0x14);
    iVar1 = FUN_0c126a80(unaff_r5);
    if (iVar1 < 0) {
      return iVar1;
    }
    unaff_r9 = 0;
    unaff_r10 = *(uint *)(unaff_r5 + 0x24);
    if (param_4 == 0 && unaff_r10 == param_3) goto LAB_0c10b71a;
    unaff_r4 = param_3;
    if (param_3 <= *(uint *)(unaff_r5 + 0x14)) {
      if (param_3 == 0) goto LAB_0c10b784;
      uVar2 = *(uint *)(unaff_r5 + 0x14) - param_3;
      func_0x0c4c8980(*(int *)(unaff_r5 + 0x28) + param_3,0,uVar2);
      if (uVar2 < 0x401) {
        *(uint *)(unaff_r5 + 0x24) = param_3;
        goto LAB_0c10b742;
      }
    }
    if ((0xfffffdff < param_3) ||
       (iVar1 = power_event_report_callback(*(undefined4 *)(unaff_r5 + 0x28),param_3 + 0x200),
       iVar1 == 0)) {
      iVar1 = -0xc;
      goto LAB_0c10b71a;
    }
    *(uint *)(unaff_r5 + 0x24) = param_3;
    *(int *)(unaff_r5 + 0x28) = iVar1;
    *(uint *)(unaff_r5 + 0x14) = param_3 + 0x200;
  }
LAB_0c10b742:
  if ((int)((unaff_r9 - param_4) - (uint)(unaff_r10 < unaff_r4)) < 0 !=
      (SBORROW4(unaff_r9,param_4) != SBORROW4(unaff_r9 - param_4,(uint)(unaff_r10 < unaff_r4)))) {
    func_0x0c4c8980(*(int *)(unaff_r5 + 0x28) + unaff_r10,0,unaff_r4 - unaff_r10);
  }
  iVar1 = 0;
LAB_0c10b71a:
  FUN_0c126ba0(unaff_r5);
  return iVar1;
}



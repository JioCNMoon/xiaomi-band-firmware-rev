// FUN_0c10b080 @ 0xc10b080  (thumb)

undefined4 FUN_0c10b080(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar1 = func_0x0c4c85b0(param_3);
  if ((iVar1 == 0) ||
     ((iVar4 = iVar1 + -1, *(char *)(param_3 + iVar4) == '/' && (iVar1 = iVar4, iVar4 == 0)))) {
    return 0xffffffea;
  }
  iVar1 = FUN_0c130798(param_3,iVar1);
  if (iVar1 == 0) {
LAB_0c10b0f8:
    uVar2 = 0xfffffff4;
  }
  else {
    uVar5 = (uint)*(ushort *)(param_1 + 0x20);
    iVar4 = uVar5 + 1;
    if (*(uint *)(param_1 + 0x14) < (uint)(iVar4 * 8)) {
      iVar6 = iVar4 * 8 + 0x40;
      iVar3 = power_event_report_callback(*(undefined4 *)(param_1 + 0x24),iVar6);
      if (iVar3 == 0) {
        aod_alarm_cb(iVar1);
        goto LAB_0c10b0f8;
      }
      *(int *)(param_1 + 0x14) = iVar6;
      *(short *)(param_1 + 0x20) = (short)iVar4;
      *(int *)(param_1 + 0x24) = iVar3;
    }
    else {
      *(short *)(param_1 + 0x20) = (short)iVar4;
    }
    uVar2 = 0;
    *(int *)(param_2 + 0x1c) = param_1;
    iVar4 = *(int *)(param_1 + 0x24);
    *(int *)(iVar4 + uVar5 * 8) = param_2;
    *(int *)(iVar4 + uVar5 * 8 + 4) = iVar1;
  }
  return uVar2;
}



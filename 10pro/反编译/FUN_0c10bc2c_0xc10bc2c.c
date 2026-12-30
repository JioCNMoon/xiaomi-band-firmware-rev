// FUN_0c10bc2c @ 0xc10bc2c  (thumb)

uint FUN_0c10bc2c(int *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint unaff_r4;
  int *unaff_r5;
  int iVar4;
  int unaff_r8;
  uint unaff_r9;
  uint unaff_r11;
  
  iVar4 = param_1[5];
  if (iVar4 == 0) goto LAB_0c10bcf6;
  uVar2 = FUN_0c126a80(iVar4);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  uVar2 = *(uint *)(iVar4 + 0x24);
  if (*param_1 << 0x1b < 0) {
    iVar3 = 0;
    uVar1 = uVar2;
  }
  else {
    iVar3 = param_1[3];
    uVar1 = param_1[2];
  }
  unaff_r9 = param_3 + uVar1;
  unaff_r8 = iVar3 + (uint)CARRY4(param_3,uVar1);
  unaff_r11 = param_3;
  if (-unaff_r8 < (int)(uint)(uVar2 < unaff_r9)) {
    uVar2 = *(uint *)(iVar4 + 0x14);
    if (unaff_r9 <= uVar2) {
      unaff_r4 = param_3;
      if (unaff_r9 == 0) goto LAB_0c10bd02;
      func_0x0c4c8980(*(int *)(iVar4 + 0x28) + unaff_r9,0);
      if (uVar2 - unaff_r9 < 0x401) {
        iVar3 = *(int *)(iVar4 + 0x28);
        *(uint *)(iVar4 + 0x24) = unaff_r9;
        if (iVar3 == 0) goto LAB_0c10bcea;
        goto LAB_0c10bcb2;
      }
    }
    if ((0xfffffdff < unaff_r9) ||
       (iVar3 = power_event_report_callback(*(undefined4 *)(iVar4 + 0x28)), iVar3 == 0)) {
      FUN_0c126ba0(iVar4);
      return 0xfffffff4;
    }
    *(uint *)(iVar4 + 0x24) = unaff_r9;
    *(int *)(iVar4 + 0x28) = iVar3;
    *(uint *)(iVar4 + 0x14) = unaff_r9 + 0x200;
  }
  else {
    iVar3 = *(int *)(iVar4 + 0x28);
    if (iVar3 == 0) {
      unaff_r4 = param_3 | uVar2;
      while (param_3 = unaff_r4, unaff_r4 != 0) {
LAB_0c10bcea:
        FUN_0c124180(0x2cb26e4c,0x67b,0);
        unaff_r4 = param_3;
        unaff_r5 = param_1;
LAB_0c10bcf6:
        param_1 = unaff_r5;
        FUN_0c124180(0x2cb26e4c,0x64c,iVar4);
LAB_0c10bd02:
        aod_alarm_cb();
        *(uint *)(iVar4 + 0x28) = unaff_r9;
        *(uint *)(iVar4 + 0x14) = unaff_r9;
        *(uint *)(iVar4 + 0x24) = unaff_r9;
      }
      goto LAB_0c10bc7a;
    }
  }
LAB_0c10bcb2:
  func_0x0c4c8db0(iVar3 + uVar1,param_2,param_3);
LAB_0c10bc7a:
  param_1[2] = unaff_r9;
  param_1[3] = unaff_r8;
  FUN_0c126ba0(iVar4);
  return unaff_r11;
}



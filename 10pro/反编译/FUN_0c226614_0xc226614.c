// FUN_0c226614 @ 0xc226614  (thumb)

int FUN_0c226614(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int unaff_r4;
  int unaff_r7;
  
  if (((param_2 == 0) || (param_3 == 0)) || (param_4 == 0)) {
    iVar2 = -0x16;
  }
  else {
    *(int *)(unaff_r4 + 0x8c) = param_4;
    *(int *)(unaff_r4 + 0x9c) = param_3;
    iVar1 = FUN_0c2297ac(param_3);
    if (iVar1 < 0) {
      piVar5 = (int *)FUN_0c1245bc();
      return -*piVar5;
    }
    *(uint *)(unaff_r4 + 0x5c) = *(uint *)(unaff_r4 + 0x5c) & 0xffffffef;
    iVar2 = FUN_0c21c750(param_1);
    if (iVar2 < 0) {
      FUN_0c229650(iVar1);
      return iVar2;
    }
    *(uint *)(unaff_r4 + 0x90) = (uint)*(ushort *)(param_3 + 4);
    FUN_0c2297d0(iVar1);
    uVar3 = *(uint *)(unaff_r7 + 8);
    if (uVar3 < 2) {
      uVar4 = *(uint *)(unaff_r4 + 0x90);
    }
    else {
      uVar4 = *(int *)(unaff_r4 + 0x90) * uVar3;
    }
    if (1 < uVar3) {
      *(uint *)(unaff_r4 + 0x90) = uVar4;
    }
    *(undefined4 *)(unaff_r4 + 0xa0) = 0;
    if (0x80 < uVar4) {
      iVar2 = report_screen_on_count_power_event();
      *(int *)(unaff_r4 + 0xa0) = iVar2;
      if (iVar2 == 0) {
        FUN_0c229650(iVar1);
        return -0xc;
      }
    }
    iVar2 = FUN_0c21c8b8();
    if (iVar2 < 0) {
      FUN_0c229650(iVar1);
      if (*(int *)(unaff_r4 + 0xa0) != 0) {
        aod_alarm_cb();
        *(undefined4 *)(unaff_r4 + 0xa0) = 0;
      }
    }
    else {
      *(int *)(unaff_r4 + 0x98) = iVar1;
    }
  }
  return iVar2;
}



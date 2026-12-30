// FUN_0c2265f8 @ 0xc2265f8  (thumb)

int FUN_0c2265f8(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) || (param_4 == 0)) {
    iVar2 = -0x16;
  }
  else {
    *(int *)(param_2 + 0x8c) = param_4;
    *(int *)(param_2 + 0x9c) = param_3;
    iVar1 = FUN_0c2297ac(param_3,0);
    if (iVar1 < 0) {
      piVar4 = (int *)FUN_0c1245bc();
      return -*piVar4;
    }
    *(uint *)(param_2 + 0x5c) = *(uint *)(param_2 + 0x5c) & 0xffffffef;
    iVar2 = FUN_0c21c750(param_1,param_2,iVar1);
    if (iVar2 < 0) {
      FUN_0c229650(iVar1);
      return iVar2;
    }
    *(uint *)(param_2 + 0x90) = (uint)*(ushort *)(param_3 + 4);
    FUN_0c2297d0(iVar1,&uStack_38);
    if (uStack_30 < 2) {
      uVar3 = *(uint *)(param_2 + 0x90);
    }
    else {
      uVar3 = *(int *)(param_2 + 0x90) * uStack_30;
    }
    if (1 < uStack_30) {
      *(uint *)(param_2 + 0x90) = uVar3;
    }
    *(undefined4 *)(param_2 + 0xa0) = 0;
    if (0x80 < uVar3) {
      iVar2 = report_screen_on_count_power_event();
      *(int *)(param_2 + 0xa0) = iVar2;
      if (iVar2 == 0) {
        FUN_0c229650(iVar1);
        return -0xc;
      }
    }
    iVar2 = FUN_0c21c8b8(param_2,5,&UNK_0c2e6429);
    if (iVar2 < 0) {
      FUN_0c229650(iVar1);
      if (*(int *)(param_2 + 0xa0) != 0) {
        aod_alarm_cb();
        *(undefined4 *)(param_2 + 0xa0) = 0;
      }
    }
    else {
      *(int *)(param_2 + 0x98) = iVar1;
    }
  }
  return iVar2;
}



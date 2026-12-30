// FUN_0c2257da @ 0xc2257da  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c2257da(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,
                undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  param_6 = param_4;
  iVar2 = report_screen_on_count_power_event(0x70);
  if (iVar2 == 0) {
    return -0xc;
  }
  *(undefined4 *)(iVar2 + 0x58) = param_8;
  *(int *)iVar2 = iVar2;
  *(undefined4 *)(iVar2 + 0x6c) = param_9;
  *(undefined1 *)(iVar2 + 0x40) = 6;
  *(undefined4 *)(iVar2 + 0x68) = param_11;
  iVar3 = FUN_0c1306b4(param_1);
  *(int *)(iVar2 + 0x44) = iVar3;
  if (iVar3 != 0) {
    iVar3 = report_screen_on_count_power_event(param_3 + 1);
    *(int *)(iVar2 + 0x48) = iVar3;
    if (iVar3 != 0) {
      func_0x0c4c8db0(iVar3,param_2,param_3);
      *(undefined1 *)(iVar3 + param_3) = 0;
      *(int *)(iVar2 + 0x4c) = param_3;
      iVar3 = report_screen_on_count_power_event(param_7 + 1);
      *(int *)(iVar2 + 0x50) = iVar3;
      if (iVar3 != 0) {
        func_0x0c4c8db0(iVar3,param_6,param_7);
        *(undefined1 *)(iVar3 + param_7) = 0;
        uVar1 = _FUN_0c225894;
        *(int *)(iVar2 + 0x54) = param_7;
        iVar3 = FUN_0c2212ac(param_10,iVar2,uVar1,&UNK_0c2e51e9);
        if (iVar3 == 0) {
          return 0;
        }
        goto LAB_0c22587c;
      }
    }
  }
  iVar3 = -0xc;
LAB_0c22587c:
  FUN_0c225180(iVar2);
  aod_alarm_cb(iVar2);
  return iVar3;
}



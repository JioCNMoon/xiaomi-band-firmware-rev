// FUN_0c4061b8 @ 0xc4061b8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c406384) */

int FUN_0c4061b8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint unaff_r4;
  uint uVar6;
  int unaff_r5;
  char in_NG;
  undefined4 in_cr2;
  undefined4 in_cr14;
  undefined8 uVar7;
  
  if (in_NG == '\0') {
    coprocessor_loadlong(0,in_cr2,&stack0x00000000);
    return param_1;
  }
  if (SBORROW4(unaff_r4,0xb8)) {
    coprocessor_load(7,in_cr14,unaff_r5 + -900);
    iVar1 = FUN_0c110a98(0x10,0x401);
    if (iVar1 < 0) {
      FUN_0c130d20(6,0x2cb89940,0x2cb8991c,0x2cd1a520,0x10);
    }
    else {
      uVar7 = FUN_0c110524(iVar1,2,0,0,2);
      iVar5 = (int)((ulonglong)uVar7 >> 0x20);
      uVar2 = (uint)uVar7;
      uVar7 = async_complete_screen_state_change(uVar2 + 1);
      iVar3 = (int)uVar7;
      if (iVar3 != 0) {
        uVar6 = 0;
        FUN_0c110524(iVar1,(int)((ulonglong)uVar7 >> 0x20),0,0,0);
        if ((int)(uint)(uVar2 == 0) <= iVar5) {
          do {
            iVar4 = FUN_0c11129c(iVar1,iVar3 + uVar6,uVar2 - uVar6);
            uVar6 = uVar6 + iVar4;
            if (iVar4 < 1) {
              aod_alarm_cb(iVar3);
              FUN_0c0f9e48(iVar1);
              FUN_0c130d20(6,0x2cb899b8,0x2cb8991c,0x2cd1a520,0x10);
              return 0;
            }
          } while (-iVar5 < (int)(uint)(uVar6 < uVar2));
        }
        FUN_0c0f9e48(iVar1);
        return iVar3;
      }
      FUN_0c0f9e48(iVar1);
      FUN_0c130d20(3,0x2cb89994,0x2cb8991c,0x2cd1a520);
    }
    return 0;
  }
  if (0xb8 < unaff_r4) {
    iVar1 = aod_alarm_cb(0x10);
    return iVar1;
  }
  iVar1 = report_screen_on_time_power_event(0x40,0x10,param_3,param_4,param_4);
  func_0x0c4c8980(iVar1,0,0x10);
  return iVar1;
}



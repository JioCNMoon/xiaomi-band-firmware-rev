// FUN_0c41d470 @ 0xc41d470  (thumb)

undefined4 FUN_0c41d470(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar2 = param_1;
  iVar6 = param_2;
  iVar7 = param_3;
  iVar8 = param_4;
  FUN_0c130d20(4,0x2cb916d0,0x2cb8e884,0x2cd1d150,param_1,param_2,param_3,param_4);
  if ((param_3 == 0) || (param_4 == 0)) {
    FUN_0c130d20(3,0x2cb91710,0x2cb8e884,0x2cd1d150,iVar2,iVar6,iVar7,iVar8);
  }
  else if (bRam2010e7b8 == 0) {
    FUN_0c130d20(4,0x2cb91734,0x2cb8e884,0x2cd1d150,iVar2,iVar6,iVar7,iVar8);
  }
  else {
    uVar4 = (uint)bRam2010e785;
    iVar6 = param_1;
    FUN_0c130d20(4,0x2cb91760,0x2cb8e884,0x2cd1d150,uVar4,param_1,iVar7,iVar8);
    iVar2 = iRam2010e790;
    uVar5 = uRam2010e78c;
    if (param_1 == 0) {
      uVar3 = uRam2010e788;
      if (uRam2010e788 <= uRam2010e78c) {
        uVar3 = uRam2010e788 << 1;
        iVar2 = power_event_report_callback(iRam2010e790,uRam2010e788 << 4);
        if (iVar2 == 0) {
          FUN_0c130d20(3,0x2cb917c0,0x2cb8e884,0x2cd1d150,uVar4,iVar6,iVar7,iVar8);
          return 0xffffffff;
        }
      }
    }
    else {
      bRam2010e785 = 0;
      if (iRam2010e790 != 0) {
        if (uRam2010e78c != 0) {
          uVar3 = 0;
          do {
            iVar1 = uVar3 * 8;
            uVar3 = uVar3 + 1;
            aod_alarm_cb(*(undefined4 *)(iVar2 + iVar1));
          } while (uVar3 != uVar5);
        }
        aod_alarm_cb(iVar2);
      }
      uRam2010e78c = 0;
      uRam2010e788 = 10;
      iRam2010e790 = report_screen_on_count_power_event(0x50);
      uVar5 = 0;
      uVar3 = uRam2010e788;
      iVar2 = iRam2010e790;
      if (iRam2010e790 == 0) {
        FUN_0c130d20(3,0x2cb9179c,0x2cb8e884,0x2cd1d150,uVar4,iVar6,iVar7,iVar8);
        uRam2010e788 = 0;
        return 0xffffffff;
      }
    }
    iRam2010e790 = iVar2;
    uRam2010e788 = uVar3;
    iVar2 = report_screen_on_count_power_event(param_4);
    if (iVar2 != 0) {
      func_0x0c4c8db0(iVar2,param_3,param_4);
      iVar6 = iRam2010e790;
      *(int *)(iRam2010e790 + uVar5 * 8) = iVar2;
      uRam2010e78c = uVar5 + 1;
      *(int *)(iVar6 + uVar5 * 8 + 4) = param_4;
      uVar5 = (uint)bRam2010e7b8;
      FUN_0c130d20(4,0x2cb917fc,0x2cb8e884,0x2cd1d150,param_2,uVar5);
      FUN_0c130d20(4,0x2cb91204,0x2cb8e884,0x2cd1d150,bRam2010e785);
      if (param_2 != 0) {
        bRam2010e785 = 1;
        if (bRam2010e7b8 == 2) {
          FUN_0c130d20(4,0x2cb9182c,0x2cb8e884,0x2cd1d150,uRam2010e78c,uVar5);
          uVar4 = 0;
          if (uRam2010e78c != 0) {
            do {
              reminder_data_list_add
                        (*(undefined4 *)(iRam2010e790 + uVar4 * 8),
                         *(undefined4 *)(iRam2010e790 + uVar4 * 8 + 4));
              uVar4 = uVar4 + 1;
            } while (uVar4 < uRam2010e78c);
          }
          FUN_0c130d20(4,0x2cb91258,0x2cb8e884,0x2cd1d150,uRam2010e7c0,uVar5);
          uRam2010e7c0 = 1;
        }
        else if ((bRam2010e7b8 == 1) &&
                (FUN_0c130d20(4,0x2cb9186c,0x2cb8e884,0x2cd1d150,uRam2010e78c,uVar5),
                1 < uRam2010e78c)) {
          uVar5 = 0;
          do {
            reminder_data_list_add
                      (*(undefined4 *)(iRam2010e790 + uVar5 * 8),
                       *(undefined4 *)(iRam2010e790 + uVar5 * 8 + 4));
            uVar5 = uVar5 + 1;
          } while (uVar5 < uRam2010e78c - 1);
        }
      }
      return 0;
    }
    FUN_0c130d20(3,0x2cb917e4,0x2cb8e884,0x2cd1d150,uVar4,iVar6,iVar7,iVar8);
  }
  return 0xffffffff;
}



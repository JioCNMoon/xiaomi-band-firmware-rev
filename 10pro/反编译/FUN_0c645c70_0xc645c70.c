// FUN_0c645c70 @ 0xc645c70  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c645dc0) */

void FUN_0c645c70(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r5;
  int iVar6;
  undefined4 unaff_r6;
  int unaff_r9;
  
  iVar1 = FUN_0c64abe4();
  if (iVar1 == 0) {
    return;
  }
  iVar1 = report_screen_on_count_power_event(iVar1 << 7);
  if (iVar1 == 0) {
    uVar3 = FUN_0c124180(0x2cc1280c,0x1b1,0);
    uVar4 = 0xc6460f4;
    if (param_1 < 0xd4) {
      iVar1 = FUN_0c2e8f98();
      FUN_0c130d20(6,0x2cc12888,0x2cb9da58,0x2cd4a0f8);
      iVar2 = FUN_0c64abe4();
      if (iVar2 == 0) {
        return;
      }
      unaff_r9 = report_screen_on_count_power_event(iVar2 << 7);
      if (unaff_r9 == 0) {
        FUN_0c124180(0x2cc1280c,0x1cc,0);
        if (iVar1 < 0xd4) {
          FUN_0c2239dc(uRam20126488);
          return;
        }
        func_0x0c4c8980(0xc646255);
        FUN_0c31adb0(0x2cbc7b18,iVar1,0x2cb31d9c);
        iVar1 = FUN_0c9fdf38(0xc6460f4,3,&stack0xffffffb4,0x1c);
        if (iVar1 != 0) {
          FUN_0c648a1c(0xb,&stack0x000000d0,iVar1);
          return;
        }
        return;
      }
      iVar1 = FUN_0c64ac38();
      if (iVar1 < 1) {
LAB_0c645de2:
        aod_alarm_cb(unaff_r9);
      }
      else {
        iVar5 = 0;
        iVar2 = unaff_r9 + 8;
        do {
          iVar6 = FUN_0c2e8f5c(uVar3,iVar2);
          if ((iVar6 != 0) && (*(char *)(iVar2 + 0x52) != '\0')) {
            FUN_0c2e8f98(iVar2);
            FUN_0c130d20(6,0x2cc1289c,0x2cb9da58,0x2cd4a0f8);
            uVar4 = FUN_0c64b180();
            FUN_0c2efef0(uVar4,iVar2);
          }
          iVar5 = iVar5 + 1;
          iVar2 = iVar2 + 0x80;
        } while (iVar1 != iVar5);
        aod_alarm_cb(unaff_r9);
      }
      return;
    }
    do {
      FUN_0c130d20(uVar3,uVar4);
      uVar3 = FUN_0c64b180();
      FUN_0c2efe64(uVar3,param_1);
      do {
        iVar1 = param_1;
        unaff_r5 = unaff_r5 + 1;
        param_1 = iVar1 + 0x80;
        if (unaff_r5 == 0) goto LAB_0c645de2;
        iVar2 = FUN_0c2e8f5c(unaff_r6,param_1);
      } while ((iVar2 == 0) || (*(char *)(iVar1 + 0xd2) != '\0'));
      FUN_0c2e8f98(param_1);
      uVar4 = 0x2cc1289c;
      uVar3 = 6;
    } while( true );
  }
  iVar2 = FUN_0c64ac38();
  if (0 < iVar2) {
    if (param_1 == 0) {
      iVar6 = iVar1 + 8;
      iVar5 = 0;
      do {
        while (*(char *)(iVar6 + 0x52) == '\0') {
          FUN_0c2e8f98(iVar6);
          FUN_0c130d20(6,0x2cc12848,0x2cb9da58,0x2cd4a1e0);
          iVar5 = iVar5 + 1;
          uVar3 = FUN_0c64b180();
          FUN_0c2efe64(uVar3,iVar6);
          iVar6 = iVar6 + 0x80;
          if (iVar2 == iVar5) goto LAB_0c645d06;
        }
        FUN_0c2e8f98(iVar6);
        FUN_0c130d20(6,0x2cc12868,0x2cb9da58,0x2cd4a1e0);
        iVar5 = iVar5 + 1;
        uVar3 = FUN_0c64b180();
        FUN_0c2efef0(uVar3,iVar6);
        iVar6 = iVar6 + 0x80;
      } while (iVar2 != iVar5);
    }
    else {
      iVar6 = 0;
      iVar5 = iVar1 + 8;
      do {
        if (*(char *)(iVar5 + 0x52) != '\0') {
          FUN_0c2e8f98(iVar5);
          FUN_0c130d20(6,0x2cc12868,0x2cb9da58,0x2cd4a1e0);
          uVar3 = FUN_0c64b180();
          FUN_0c2efef0(uVar3,iVar5);
        }
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 0x80;
      } while (iVar2 != iVar6);
    }
  }
LAB_0c645d06:
  aod_alarm_cb(iVar1);
  return;
}



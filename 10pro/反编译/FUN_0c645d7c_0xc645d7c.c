// FUN_0c645d7c @ 0xc645d7c  (thumb)

void FUN_0c645d7c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = FUN_0c2e8f98();
  FUN_0c130d20(6,0x2cc12888,0x2cb9da58,0x2cd4a0f8,iVar1);
  iVar2 = FUN_0c64abe4();
  if (iVar2 == 0) {
    return;
  }
  iVar2 = report_screen_on_count_power_event(iVar2 << 7);
  if (iVar2 != 0) {
    iVar1 = FUN_0c64ac38();
    if (0 < iVar1) {
      if (param_2 != 0) {
        iVar5 = 0;
        iVar6 = iVar2 + 8;
        do {
          iVar3 = FUN_0c2e8f5c(param_1,iVar6);
          if ((iVar3 != 0) && (*(char *)(iVar6 + 0x52) != '\0')) {
            uVar4 = FUN_0c2e8f98(iVar6);
            FUN_0c130d20(6,0x2cc1289c,0x2cb9da58,0x2cd4a0f8,uVar4,1);
            uVar4 = FUN_0c64b180();
            FUN_0c2efef0(uVar4,iVar6);
          }
          iVar5 = iVar5 + 1;
          iVar6 = iVar6 + 0x80;
        } while (iVar1 != iVar5);
        aod_alarm_cb(iVar2);
        return;
      }
      iVar5 = iVar2 + 8;
      iVar6 = 0;
      do {
        iVar3 = FUN_0c2e8f5c(param_1,iVar5);
        if ((iVar3 != 0) && (*(char *)(iVar5 + 0x52) == '\0')) {
          uVar4 = FUN_0c2e8f98(iVar5);
          FUN_0c130d20(6,0x2cc1289c,0x2cb9da58,0x2cd4a0f8,uVar4,0);
          uVar4 = FUN_0c64b180();
          FUN_0c2efe64(uVar4,iVar5);
        }
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 0x80;
      } while (iVar1 != iVar6);
    }
    aod_alarm_cb(iVar2);
    return;
  }
  FUN_0c124180(0x2cc1280c,0x1cc,0);
  if (iVar1 < 0xd4) {
    FUN_0c2239dc(uRam20126488);
    return;
  }
  func_0x0c4c8980(0xc646255);
  FUN_0c31adb0(0x2cbc7b18,iVar1,0x2cb31d9c);
  iVar1 = FUN_0c9fdf38(param_2,3,&stack0xffffffe4,0x1c,&stack0x00000100,0x100);
  if (iVar1 != 0) {
    FUN_0c648a1c(0xb,&stack0x00000100,iVar1);
    return;
  }
  return;
}



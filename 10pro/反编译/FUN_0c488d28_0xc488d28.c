// FUN_0c488d28 @ 0xc488d28  (thumb)

void FUN_0c488d28(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_20 [12];
  
  iVar3 = param_1[0xb];
  if (iVar3 < 0) {
    uVar2 = 0x2cba7a2c;
  }
  else {
    iVar3 = param_1[0x1c];
    FUN_0c130d20(6,0x2cba7a60,0x2cba699c,0x2cd23fe4,iVar3);
    FUN_0c221d24(param_1);
    iVar1 = report_screen_on_count_power_event(iVar3 + 1);
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + iVar3) = 0;
      FUN_0c21e1a4(auStack_20,iVar1,iVar3);
      uVar2 = uRam20111b80;
      *param_1 = iVar1;
      iVar3 = FUN_0c222f0c(uVar2,param_1,param_1[0x2f],auStack_20,1);
      if (iVar3 == 0) {
        return;
      }
      FUN_0c130d20(3,0x2cba7aa8,0x2cba699c,0x2cd23fe4);
      aod_alarm_cb(param_1);
      aod_alarm_cb(iVar1);
      FUN_0c2215a4(uRam20111b7c);
      return;
    }
    uVar2 = 0x2cba7a80;
  }
  FUN_0c130d20(3,uVar2,0x2cba699c,0x2cd23fe4,iVar3);
  aod_alarm_cb(param_1);
  FUN_0c2215a4(uRam20111b7c);
  return;
}



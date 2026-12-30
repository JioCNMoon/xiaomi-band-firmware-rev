// FUN_0c1050ac @ 0xc1050ac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c1050ac(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_0c0ffd04();
  alipay_rx_data(param_1,0x2c65c241,(int)((ulonglong)uVar5 >> 0x20));
  iVar4 = (int)uVar5 + 1;
  FUN_0c10889c(param_1,0xfff0b9d8,0x2c7598eb);
  iVar1 = FUN_0c10500c(param_1,iVar4,2);
  if (iVar1 == 0) {
    FUN_0c0ffd16(param_1,(int)uVar5);
    uVar3 = 0;
  }
  else {
    iVar1 = FUN_0c0fff38(param_1,0xffffffff,0);
    iVar2 = FUN_0c066608(iVar1,_calendar_reminder_start,3);
    if (iVar2 == 0) {
      update_bar_color(param_1,iVar1 + 3);
      FUN_0c0ffd9e(param_1,0xfffffffe,0xffffffff);
      FUN_0c0ffd16(param_1,0xfffffffe);
    }
    FUN_0c44eb2c(param_1,iVar4);
    FUN_0c0ffd16(param_1,iVar4);
    uVar3 = 1;
  }
  return uVar3;
}



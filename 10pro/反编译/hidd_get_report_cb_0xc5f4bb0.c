// hidd_get_report_cb @ 0xc5f4bb0  (thumb)

undefined4 hidd_get_report_cb(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  int aiStack_1c [2];
  
  iVar3 = report_screen_on_count_power_event(0xff);
  if (iVar3 == 0) {
    FUN_0c5ed29c(0x2cbfe858);
    FUN_0c130d20(3,0x2cbfe87c);
  }
  else {
    iVar4 = FUN_0c31adb0(0x2cbafa28,iVar3,0);
    if (-1 < iVar4) {
      aiStack_1c[0] = iVar3;
      uVar5 = FUN_0c13098c(iVar3,0x2cc2b850,aiStack_1c);
      if (uVar5 != 0) {
        bVar1 = FUN_0c12bcd8();
        uVar5 = (uint)bVar1;
      }
      iVar4 = FUN_0c13098c(aiStack_1c[0],0x2cc2b850,aiStack_1c);
      if (iVar4 != 0) {
        cVar2 = FUN_0c12bcd8();
        iVar4 = (int)cVar2 << 8;
      }
      uVar6 = (ushort)iVar4;
      iVar4 = FUN_0c13098c(aiStack_1c[0],0x2cc2b850,aiStack_1c);
      if (iVar4 != 0) {
        bVar1 = FUN_0c12bcd8();
        uVar6 = uVar6 | bVar1;
      }
      FUN_0c5ed29c(0x2cbfe8e4,uVar5,uVar6 / 10,(uint)uVar6 * -0x33333333);
      aod_alarm_cb(iVar3);
      return 1;
    }
    FUN_0c5ed29c(0x2cbfe898);
    FUN_0c130d20(3,0x2cbfe8c4);
    aod_alarm_cb(iVar3);
  }
  return 0;
}



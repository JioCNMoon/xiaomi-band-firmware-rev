// recorder_alert_reminder_show @ 0xc5f3ca0  (FUN_0c3a2658)

undefined4 recorder_alert_reminder_show(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  iVar1 = func_0x0c31afe0(0x2cb6fa00,0);
  if (iVar1 == 0) {
    func_0x0c130d20(3,0x2cbfe008,0);
  }
  uVar3 = func_0x0c67ddfc((float)(longlong)iVar1 / 1000.0);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  func_0x0c5ed29c(0x2cbfe1a0,uVar2,(int)uVar3,uVar2);
  return 1;
}



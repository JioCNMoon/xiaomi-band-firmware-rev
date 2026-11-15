/* snap_reminder_rtc_alarm_cb @ 0xc7e1282 */

undefined4 snap_reminder_rtc_alarm_cb(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 *unaff_r4;
  int unaff_r7;
  undefined8 uVar2;
  
  *(undefined4 *)(unaff_r7 + 8) = param_1;
  *(undefined4 *)(unaff_r7 + 0xc) = param_2;
  uVar2 = func_0x0c7d6d98(*unaff_r4,param_2,param_3,4);
  iVar1 = func_0x0c7d62e4();
  if (iVar1 != 0) {
    func_0x0c7d7144(*unaff_r4);
  }
  func_0x0c7d644c(*unaff_r4);
  func_0x0c7d644c(*unaff_r4);
  func_0x0c7d644c(*unaff_r4,extraout_r1,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  return 1;
}


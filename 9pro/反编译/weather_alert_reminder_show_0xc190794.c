// weather_alert_reminder_show @ 0xc190794  (thumb)

void weather_alert_reminder_show(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  *(undefined4 *)(param_1 + 0x5b4) = *(undefined4 *)(param_1 + 0x554);
  iVar1 = on_signal(param_1 + 4,param_1 + 0x5b0,8);
  if (iVar1 != 8) {
    uVar3 = *(undefined4 *)(param_1 + 0x540);
    puVar2 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(3,0x2c6731bb,0x2c670e35,uVar3,*puVar2);
  }
  *(undefined4 *)(param_1 + 0x5b0) = 0;
  return;
}



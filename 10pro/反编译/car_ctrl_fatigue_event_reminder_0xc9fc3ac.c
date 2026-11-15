// car_ctrl_fatigue_event_reminder @ 0xc9fc3ac  (FUN_0c3a2658)

undefined4
car_ctrl_fatigue_event_reminder
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c9faaac(*(undefined4 *)(param_1 + 0x44));
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(param_1 + 0x48))(param_1,iVar1,param_3,*(code **)(param_1 + 0x48),param_5);
    func_0x0c138ff8(iVar1);
  }
  return uVar2;
}



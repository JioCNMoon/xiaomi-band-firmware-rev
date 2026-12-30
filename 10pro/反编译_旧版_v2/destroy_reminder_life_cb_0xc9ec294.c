// destroy_reminder_life_cb @ 0xc9ec294  (FUN_0c3a2658)

void destroy_reminder_life_cb(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = func_0x0c6093a8();
  if (iVar1 == 1) {
    func_0x0c6099c8(param_1,param_2);
    return;
  }
  iVar1 = func_0x0c6094b0();
  if (iVar1 != 0) {
    func_0x0c609928(param_1,param_2,0);
    return;
  }
  uVar2 = func_0x0c609890(param_1,param_2,0);
  func_0x0c67e40c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  return;
}



// update_once_focus_reminder_ui @ 0xc9ebc84  (FUN_0c3a2658)

undefined4 update_once_focus_reminder_ui(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_0c9e896c();
  uVar1 = func_0x0ca00490();
  func_0x0c609f5c(param_1,uVar1);
  func_0x0c60a2a8(param_1,0xfff0b9d8);
  iVar2 = func_0x0c6093a8(param_1,0xffffffff);
  if (iVar2 != 0) {
    return 1;
  }
  iVar2 = FUN_0c9eb820(param_1,uVar1);
  *(undefined1 *)(iVar2 + 4) = 0;
  return 1;
}



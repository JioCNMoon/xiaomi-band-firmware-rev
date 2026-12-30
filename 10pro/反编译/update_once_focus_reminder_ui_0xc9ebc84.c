// update_once_focus_reminder_ui @ 0xc9ebc84  (thumb)

undefined4 update_once_focus_reminder_ui(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  EVENT_BLE_BONDED_FAIL();
  uVar1 = func_0x0ca00490();
  FUN_0c609f5c(param_1,uVar1);
  FUN_0c60a2a8(param_1,0xfff0b9d8);
  iVar2 = FUN_0c6093a8(param_1,0xffffffff);
  if (iVar2 != 0) {
    return 1;
  }
  iVar2 = AsynchDNS(param_1,uVar1);
  *(undefined1 *)(iVar2 + 4) = 0;
  return 1;
}



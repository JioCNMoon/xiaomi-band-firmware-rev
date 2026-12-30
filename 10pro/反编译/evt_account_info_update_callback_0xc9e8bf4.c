// evt_account_info_update_callback @ 0xc9e8bf4  (thumb)

undefined4 evt_account_info_update_callback(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = EVENT_BLE_BONDED_FAIL();
  iVar2 = FUN_0c6093a8(param_1,0xffffffff);
  if (iVar2 != 5) {
    FUN_0c60b8d8(param_1,0xffffffff,0x2ccb9860);
  }
  burial_point_page_view_event(param_1,0xffffffff,0x2cb62c78);
  iVar2 = FUN_0c6093a8(param_1,0xffffffff);
  if (iVar2 != 0) {
    uVar3 = FUN_0c609928(param_1,0xffffffff,0);
    FUN_0c6090bc(param_1,0xfffffffe);
    func_0x0ca005a8(uVar1,uVar3);
  }
  burial_point_page_view_event(param_1,0xffffffff,0x2cca5d90);
  iVar2 = FUN_0c6093a8(param_1,0xffffffff);
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = FUN_0c609928(param_1,0xffffffff,0);
  FUN_0c6090bc(param_1,0xfffffffe);
  func_0x0ca01018(uVar1,uVar3);
  return 0;
}



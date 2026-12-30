// evt_unbind_callback @ 0xc9e8ca4  (thumb)

undefined4 evt_unbind_callback(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = EVENT_BLE_BONDED_FAIL();
  iVar2 = FUN_0c6093a8(param_1,0xffffffff);
  if (iVar2 != 5) {
    FUN_0c60b8d8(param_1,0xffffffff,0x2ccb9860);
  }
  burial_point_page_view_event(param_1,0xffffffff,0x2cb62c78);
  uVar3 = FUN_0c609928(param_1,0xffffffff,0);
  burial_point_page_view_event(param_1,0xffffffff,0x2cca5d90);
  uVar4 = FUN_0c609928(param_1,0xffffffff,0);
  func_0x0ca01088(uVar1,uVar3,uVar4);
  return 0;
}



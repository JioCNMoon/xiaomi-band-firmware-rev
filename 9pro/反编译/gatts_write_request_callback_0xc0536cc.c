// gatts_write_request_callback @ 0xc0536cc  (thumb)

undefined4 gatts_write_request_callback(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_118 [260];
  
  if ((param_1 == 0) || (param_3 == 0)) {
    func_0x0c064b8a(0x2c5dc410,299,0);
  }
  func_0x0c4349c0(param_3,0,0x80);
  FUN_0c04b348(param_1,param_2);
  iVar1 = gatt_msg_dispatch(param_1,param_2,0x2c5dc485,auStack_118,param_3 + 0x20,param_3 + 0x28,
                            param_3 + 0x30,param_3 + 0x38,param_3 + 0x3c,param_3 + 0x40,
                            param_3 + 0x48,param_3 + 0x50,param_3 + 0x58,param_3 + 0x60,
                            param_3 + 0x68,param_3 + 0x70,param_3 + 0x78);
  if (iVar1 == 0xe) {
    uVar2 = func_0x0c434888(auStack_118);
    iVar1 = start_beacon_advertising(auStack_118,uVar2,param_3);
    if (iVar1 == 0) {
      return 1;
    }
    uVar2 = 0x2c5dc4ca;
  }
  else {
    uVar2 = 0x2c5dc4b7;
  }
  bluelet_hidd_watch_deinit(uVar2);
  return 0;
}



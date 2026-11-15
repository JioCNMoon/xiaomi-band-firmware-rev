// rfcomm_open_evt_handler @ 0xc0538f4  (thumb)

undefined4 rfcomm_open_evt_handler(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_118 [260];
  
  if ((param_1 == 0) || (param_3 == 0)) {
    func_0x0c064b8a(0x2c5dc410,0x212,0);
  }
  func_0x0c4349c0(param_3,0,0x28);
  FUN_0c04b348(param_1,param_2);
  iVar1 = gatt_msg_dispatch(param_1,param_2,0x2c5dc588,auStack_118,param_3 + 0x1c,param_3 + 0x1d,
                            param_3 + 0x20,param_3 + 0x24,param_3 + 0x25);
  if (iVar1 == 6) {
    uVar2 = func_0x0c434888(auStack_118);
    iVar1 = start_beacon_advertising(auStack_118,uVar2,param_3);
    if (iVar1 == 0) {
      return 1;
    }
    uVar2 = 0x2c5dc5b8;
  }
  else {
    uVar2 = 0x2c5dc5a5;
  }
  bluelet_hidd_watch_deinit(uVar2);
  return 0;
}



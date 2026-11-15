// bluelet_init @ 0xc053858  (thumb)

undefined4 bluelet_init(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_118 [260];
  
  if ((param_1 == 0) || (param_3 == 0)) {
    func_0x0c064b8a(0x2c5dc410,0x1eb,0);
  }
  func_0x0c4349c0(param_3,0,0x40);
  FUN_0c04b348(param_1,param_2);
  iVar1 = gatt_msg_dispatch(param_1,param_2,0x2c5dc540,param_3,param_3 + 8,param_3 + 0x10,
                            param_3 + 0x18,auStack_118,param_3 + 0x38,param_3 + 0x39);
  if (iVar1 == 7) {
    uVar2 = func_0x0c434888(auStack_118);
    iVar1 = start_beacon_advertising(auStack_118,uVar2,param_3 + 0x1c);
    if (iVar1 == 0) {
      return 1;
    }
    uVar2 = 0x2c5dc570;
  }
  else {
    uVar2 = 0x2c5dc55d;
  }
  bluelet_hidd_watch_deinit(uVar2);
  return 0;
}



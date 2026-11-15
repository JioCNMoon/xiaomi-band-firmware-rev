// btm_ble_get_resolvinglist_devices @ 0xc20b778  (thumb)

void btm_ble_get_resolvinglist_devices(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  func_0x0c06b0e8(6,0x2c695c6e,0x2c695608,0x2c696c70);
  if (param_2 == 0) {
    func_0x0c06b0e8(3,0x2c695c9a,0x2c695608,0x2c696c70);
    uVar1 = CONCAT44(uRam200ca8c0._4_4_,(undefined4)uRam200ca8c0);
  }
  else {
    FUN_0c2074dc();
    uRam200ca8c0 = func_0x0c06b470(0);
    func_0x0c1be9ee(param_2,0);
    func_0x0c1bbaba(param_2,0x10);
    uRam200ca8cc = func_0x0c1bf09c(param_2);
    func_0x0c1bafe2(uRam200ca8cc,2,0);
    func_0x0c1baf58(uRam200ca8cc,0x150,0x1e0);
    uVar2 = func_0x0c1c13a8();
    func_0x0c1c2f3a(uRam200ca8cc,uVar2,0);
    func_0x0c1c2faa(uRam200ca8cc,0);
    FUN_0c1f0074(uRam200ca8cc,0);
    func_0x0c1be9ee(uRam200ca8cc,0);
    func_0x0c1bbaba(uRam200ca8cc,0x10);
    uRam200ca838 = 1;
    uRam200ca83a = 0;
    uVar2 = FUN_0c1deba0(uRam200ca8cc);
    ingore_call_or_msg(uVar2,0x2c695cbc);
    func_0x0c1bba44(uVar2,0x4000);
    func_0x0c1bafe2(uVar2,2,0,0x6e);
    uVar2 = btm_ble_send_packet(uRam200ca8cc,uVar2,param_3);
    uVar3 = FUN_0c1debbc(uRam200ca8cc);
    func_0x0c2eee14(uVar3,0x200c90a8,0xff,0);
    func_0x0c1c303a(uVar3,0xff999999,0);
    get_connect_state(uVar3,0);
    func_0x0c1baf58(uVar3,0x130,0x27d1);
    func_0x0c1c308a(uVar3,2,0);
    uVar4 = func_0x0c0645e0(0x2c695756);
    vibrate_custom_timer_cb(uVar3,uVar4);
    func_0x0c1bc8b8(uVar3,uVar2,0xe,0,0xc);
    func_0x0c1c1158(uRam200ca8cc,&UNK_0c288119,7);
    uRam200ca818 = func_0x0c1bf09c(param_2);
    func_0x0c1baf58(uRam200ca818,0x150,0x1e0);
    func_0x0c1c309a(uRam200ca818,0,0);
    func_0x0c1c2f3a(uRam200ca818,0xff000000,0);
    func_0x0c1c2faa(uRam200ca818,0,0);
    FUN_0c1f0074(uRam200ca818,0,0);
    func_0x0c434f40(uRam200ca818,0);
    func_0x0c1bba44(uRam200ca818,0x10);
    func_0x0c1be9ee(uRam200ca818,0);
    func_0x0c1bafe2(uRam200ca818,2,0,0x1e0);
    btm_ble_get_whitelist_devices(param_1,uRam200ca818,param_3);
    uRam200ca80c = func_0x0c1bf09c(param_2);
    func_0x0c1baf58(uRam200ca80c,0x150,0x1e0);
    func_0x0c1c309a(uRam200ca80c,0,0);
    func_0x0c1c2f3a(uRam200ca80c,0xff000000,0);
    func_0x0c1c2faa(uRam200ca80c,0,0);
    FUN_0c1f0074(uRam200ca80c,0,0);
    func_0x0c434f40(uRam200ca80c,0);
    func_0x0c1bafe2(uRam200ca80c,2,0,0);
    func_0x0c1bba44(uRam200ca80c,1);
    uRam200ca9ec = func_0x0c3dbca6(0x2c67c6f0,&UNK_0c288251,0x1b0000);
    if (iRam200ca78c != 0) {
      func_0x0c1d8698();
      iRam200ca78c = 0;
    }
    iRam200ca78c = FUN_0c1da288(&UNK_0c288225,0x514,0);
    uVar1 = uRam200ca8c0;
  }
  uRam200ca8c0._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200ca8c0._0_4_ = (undefined4)uVar1;
  return;
}



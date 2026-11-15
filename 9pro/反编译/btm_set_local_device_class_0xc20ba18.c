// btm_set_local_device_class @ 0xc20ba18  (thumb)

void btm_set_local_device_class(int param_1,undefined4 param_2)

{
  func_0x0c06b0e8(6,0x2c695ce2,0x2c695608,0x2c696946);
  uRam200ca83a = 1;
  uRam200ca818 = func_0x0c1bf09c(param_2);
  func_0x0c1baf58(uRam200ca818,0x150,0x1e0);
  func_0x0c1c309a(uRam200ca818,0);
  func_0x0c1c2f3a(uRam200ca818,0xff000000,0);
  func_0x0c1c2faa(uRam200ca818,0);
  FUN_0c1f0074(uRam200ca818,0);
  func_0x0c434f40(uRam200ca818,0);
  func_0x0c1bba44(uRam200ca818,0x10);
  func_0x0c1bafe2(uRam200ca818,2,0);
  if (*(int *)(param_1 + 0x54) != 0) {
    btm_ble_get_whitelist_devices(0,uRam200ca818);
    func_0x0c066740(0x200ca8d8,0x58);
    func_0x0c4349f0(0x200ca8d8,param_1,0x58);
  }
  return;
}



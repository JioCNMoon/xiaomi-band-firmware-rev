// bts_remove_bond @ 0xc209d38  (thumb)

undefined4 bts_remove_bond(uint param_1)

{
  undefined4 uVar1;
  
  if ((param_1 & 0xffff) < 8) {
    uVar1 = bt_mgr_disable_ble();
  }
  else {
    func_0x0c06b0e8(3,0x2c69572d,0x2c695608,0x2c694d89,param_1);
    uVar1 = 0;
  }
  return uVar1;
}



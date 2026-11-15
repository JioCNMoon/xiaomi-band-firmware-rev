// bts_ble_set_address @ 0xc2088c0  (thumb)

void bts_ble_set_address(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x2c77eb99;
  }
  else {
    if (param_2 != 0) {
      return;
    }
    uVar1 = 0x2c6d12c4;
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c696d2d,uVar1);
  return;
}



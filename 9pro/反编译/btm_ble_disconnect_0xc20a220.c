// btm_ble_disconnect @ 0xc20a220  (thumb)

void btm_ble_disconnect(undefined4 param_1,int param_2)

{
  func_0x0c06b0e8(6,0x2c695833,0x2c695608,0x2c696a0c);
  if (param_2 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c696a0c,0x2c77eb99);
  }
  else {
    uRam200ca4ee = 1;
    uRam200ca345 = 0;
    iRam200ca548 = param_2;
    btm_ble_get_address();
  }
  return;
}



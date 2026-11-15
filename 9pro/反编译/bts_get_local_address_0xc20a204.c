// bts_get_local_address @ 0xc20a204  (thumb)

void bts_get_local_address(void)

{
  func_0x0c06b0e8(6,0x2c695833,0x2c695608,0x2c696a0c);
  if (&stack0x000000c0 == (undefined1 *)0x0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c696a0c,0x2c77eb99);
  }
  else {
    uRam200ca4ee = 1;
    uRam200ca345 = 0;
    puRam200ca548 = &stack0x000000c0;
    btm_ble_get_address();
  }
  return;
}



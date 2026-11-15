// brightness_set_full_power @ 0xc41cf80  (FUN_0c3a2658)

void brightness_set_full_power(void)

{
  func_0x0c130d20(4,0x2cb911e4,0x2cb8e884,0x2cd1d190,cRam2010e7b8);
  if (cRam2010e7b8 == '\x01') {
    func_0x0c9d9860(0x1e0000);
    return;
  }
  if (cRam2010e7b8 != '\x02') {
    return;
  }
  func_0x0c41cc5c();
  return;
}



// sensor_accel @ 0xc3ff814  (FUN_0c3a2658)

void sensor_accel(undefined4 param_1)

{
  if (cRam2010cc9c == '\0') {
    func_0x0c4c9398(0x2010cc6c);
    func_0x0c4c90b8(0x2010cc6c,0xff);
    func_0x0c4c7e40(0x2010cc6c,0);
    func_0x0c4c8d40(0x2010cc6c,0);
    func_0x0c4c9028(0x2010cc6c,0);
    func_0x0c4c8bd8(0x2010cc6c,0);
    cRam2010cc9c = '\x01';
  }
  func_0x0c4c7ef8(param_1,0x2010cc6c,0);
  func_0x0c4c89f0(param_1,0x2010cc6c,0);
  return;
}



// sensor_linear_accel @ 0xc3ff748  (FUN_0c3a2658)

void sensor_linear_accel(undefined4 param_1)

{
  if (cRam2010cc9e == '\0') {
    func_0x0c4c9398(0x2010cc84);
    func_0x0c4c90b8(0x2010cc84,0xff);
    func_0x0c4c7e40(0x2010cc84,0);
    func_0x0c4c9028(0x2010cc84,0);
    func_0x0c4c8bd8(0x2010cc84,0);
    cRam2010cc9e = '\x01';
  }
  func_0x0c4c9188(param_1,2,0);
  func_0x0c4c7ef8(param_1,0x2010cc84,0);
  func_0x0c4c89f0(param_1,0x2010cc84,0);
  return;
}



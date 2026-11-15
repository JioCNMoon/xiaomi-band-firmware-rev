// healthHeartRate @ 0xc3b6610  (thumb)

void healthHeartRate(int param_1,undefined4 param_2,undefined4 param_3)

{
  if ((int)((uint)*(byte *)(param_1 + 0x68) << 0x1f) < 0) {
    func_0x0c06b0e8(4,0x2c74b31f,0x2c6d86f2,0x2c74c8ec);
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = param_2;
    *(undefined4 *)(param_1 + 0x48) = param_3;
  }
  return;
}



// sit_ups @ 0xc349e18  (FUN_0c3a2658)

float sit_ups(int param_1)

{
  ushort auStack_14 [4];
  
  if (param_1 == 0) {
    func_0x0c130d20(3,0x2cb6d5e4);
  }
  else {
    func_0x0c349a7c(param_1,9,auStack_14,2);
  }
  if (*(char *)(param_1 + 0x1e0) == '\x10') {
    auStack_14[0] = (ushort)((auStack_14[0] & 0xff) << 8) | auStack_14[0] >> 8;
  }
  return (float)(longlong)(int)(short)auStack_14[0] * 0.0078125 + 25.0;
}



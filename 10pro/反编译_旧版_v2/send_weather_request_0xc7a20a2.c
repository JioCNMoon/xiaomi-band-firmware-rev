// send_weather_request @ 0xc7a20a2  (FUN_0c3a2658)

bool send_weather_request(int *param_1)

{
  int iVar1;
  undefined4 in_stack_00000000;
  undefined1 *apuStack_10 [2];
  
  if (param_1 == (int *)0x0) {
    func_0x0c7a1978(3,0x2cc885e4,0x2cc886f0,0xf8);
  }
  else {
    if (-1 < *(char *)((int)param_1 + 0x13)) {
      apuStack_10[0] = &stack0x00000004;
      iVar1 = (**(code **)(*param_1 + 0xc))(param_1,in_stack_00000000,apuStack_10);
      return iVar1 == 0;
    }
    func_0x0c7a1978(3,0x2cc8868c,0x2cc886f0,0xf8);
  }
  return false;
}



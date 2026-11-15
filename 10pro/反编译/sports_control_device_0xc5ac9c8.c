// sports_control_device @ 0xc5ac9c8  (FUN_0c3a2658)

void sports_control_device(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  func_0x0c130d20(6,0x2cbe7d10,0x2cbe6f9c,0x2cd3e80c,param_4);
  puVar1 = *(undefined4 **)(param_1 + 0x3c);
  func_0x0c5b03c8();
  if (puVar1[0xf] != 0) {
    func_0x0c98151c();
    puVar1[0xf] = 0;
  }
  check_tv_control();
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  puVar1[0xd] = 0;
  puVar1[0xe] = 0;
  if (puVar1[0x12] != 0) {
    func_0x0c4c8c08();
  }
  func_0x0c138ff8(puVar1);
  return;
}



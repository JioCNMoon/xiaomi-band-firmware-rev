// Set_External_Frame_Configuration @ 0xc393fd4  (FUN_0c3a2658)

void Set_External_Frame_Configuration(undefined4 *param_1)

{
  FUN_0c360e74(*param_1,0x2ccdb8c0,0,5);
  hh_mode_state(*param_1,param_1[0x35]);
  param_1[0x35] = 0;
  func_0x0c130d20(3,0x2cb76718,0x2cb71b50,0);
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  func_0x0c6018c4(param_1 + 1,0);
  if (-1 < (int)param_1[0x32]) {
    func_0x0c2297a0(param_1[0x32],param_1 + 0x36,uRam2cd464e0);
    return;
  }
  func_0x0c130d20(6,0x2cb76734,0x2cb766a0);
  return;
}



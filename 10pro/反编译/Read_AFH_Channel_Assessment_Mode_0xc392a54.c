// Read_AFH_Channel_Assessment_Mode @ 0xc392a54  (FUN_0c3a2658)

undefined4 *
Read_AFH_Channel_Assessment_Mode
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = 0x2cd12b88;
  param_1[0x92] = 0x2cd12850;
  param_1[0x60] = 0x2cd12954;
  param_1[0x174] = 0x2cd129e4;
  FUN_unresolved(param_1,0x2cd12b58,0x2cd129e4,0x2cd12954,param_4);
  param_1[0x174] = 0x2cd12224;
  param_1[0x18e] = 0x2cd11464;
  if (0 < (int)param_1[399]) {
    func_0x0c366f1c(param_1 + 0x18e);
  }
  g_mnfc_hashmap_id(param_1 + 0x18e);
  param_1[0x187] = 0x2cd11464;
  if (0 < (int)param_1[0x188]) {
    func_0x0c366f1c(param_1 + 0x187);
  }
  g_mnfc_hashmap_id(param_1 + 0x187);
  param_1[0x180] = 0x2cd11464;
  if (0 < (int)param_1[0x181]) {
    func_0x0c366f1c(param_1 + 0x180);
  }
  g_mnfc_hashmap_id(param_1 + 0x180);
  param_1[0x176] = 0x2cd11464;
  if (0 < (int)param_1[0x177]) {
    func_0x0c366f1c(param_1 + 0x176);
  }
  g_mnfc_hashmap_id(param_1 + 0x176);
  func_0x0c688864(param_1,0xd28);
  return param_1;
}



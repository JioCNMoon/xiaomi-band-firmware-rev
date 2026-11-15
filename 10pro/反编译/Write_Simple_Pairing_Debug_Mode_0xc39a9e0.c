// Write_Simple_Pairing_Debug_Mode @ 0xc39a9e0  (FUN_0c3a2658)

undefined4 * Write_Simple_Pairing_Debug_Mode(undefined4 *param_1)

{
  *param_1 = 0x2cd12d88;
  param_1[0x5f] = 0x2cd11464;
  if (0 < (int)param_1[0x60]) {
    func_0x0c366f1c(param_1 + 0x5f);
  }
  g_mnfc_hashmap_id(param_1 + 0x5f);
  param_1[0x58] = 0x2cd11464;
  if (0 < (int)param_1[0x59]) {
    func_0x0c366f1c(param_1 + 0x58);
  }
  g_mnfc_hashmap_id(param_1 + 0x58);
  func_0x0c688864(param_1,0x198);
  return param_1;
}



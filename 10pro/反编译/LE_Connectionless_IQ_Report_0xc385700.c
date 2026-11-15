// LE_Connectionless_IQ_Report @ 0xc385700  (FUN_0c3a2658)

undefined4 * LE_Connectionless_IQ_Report(undefined4 *param_1)

{
  *param_1 = 0x2cd12224;
  param_1[0x1a] = 0x2cd11464;
  if (0 < (int)param_1[0x1b]) {
    func_0x0c366f1c(param_1 + 0x1a);
  }
  g_mnfc_hashmap_id(param_1 + 0x1a);
  param_1[0x13] = 0x2cd11464;
  if (0 < (int)param_1[0x14]) {
    func_0x0c366f1c(param_1 + 0x13);
  }
  g_mnfc_hashmap_id(param_1 + 0x13);
  param_1[0xc] = 0x2cd11464;
  if (0 < (int)param_1[0xd]) {
    func_0x0c366f1c(param_1 + 0xc);
  }
  g_mnfc_hashmap_id(param_1 + 0xc);
  param_1[2] = 0x2cd11464;
  if (0 < (int)param_1[3]) {
    func_0x0c366f1c(param_1 + 2);
  }
  g_mnfc_hashmap_id(param_1 + 2);
  func_0x0c688864(param_1,0x760);
  return param_1;
}



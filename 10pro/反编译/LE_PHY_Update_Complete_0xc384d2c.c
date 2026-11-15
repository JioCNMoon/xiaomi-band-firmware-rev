// LE_PHY_Update_Complete @ 0xc384d2c  (FUN_0c3a2658)

undefined4 * LE_PHY_Update_Complete(undefined4 *param_1)

{
  *param_1 = 0x2cd11b5c;
  param_1[0x24] = 0x2cd12224;
  param_1[0x3e] = 0x2cd11464;
  if (0 < (int)param_1[0x3f]) {
    func_0x0c366f1c(param_1 + 0x3e);
  }
  g_mnfc_hashmap_id(param_1 + 0x3e);
  param_1[0x37] = 0x2cd11464;
  if (0 < (int)param_1[0x38]) {
    func_0x0c366f1c(param_1 + 0x37);
  }
  g_mnfc_hashmap_id(param_1 + 0x37);
  param_1[0x30] = 0x2cd11464;
  if (0 < (int)param_1[0x31]) {
    func_0x0c366f1c(param_1 + 0x30);
  }
  g_mnfc_hashmap_id(param_1 + 0x30);
  param_1[0x26] = 0x2cd11464;
  if (0 < (int)param_1[0x27]) {
    func_0x0c366f1c(param_1 + 0x26);
  }
  g_mnfc_hashmap_id(param_1 + 0x26);
  func_0x0c688864(param_1,0x7e8);
  return param_1;
}



// LE_BIGInfo_Advertising_Report @ 0xc38648c  (FUN_0c3a2658)

undefined4 * LE_BIGInfo_Advertising_Report(undefined4 *param_1)

{
  *param_1 = 0x2cd11d40;
  param_1[0x32] = 0x2cd12224;
  param_1[0x4c] = 0x2cd11464;
  if (0 < (int)param_1[0x4d]) {
    func_0x0c366f1c(param_1 + 0x4c);
  }
  g_mnfc_hashmap_id(param_1 + 0x4c);
  param_1[0x45] = 0x2cd11464;
  if (0 < (int)param_1[0x46]) {
    func_0x0c366f1c(param_1 + 0x45);
  }
  g_mnfc_hashmap_id(param_1 + 0x45);
  param_1[0x3e] = 0x2cd11464;
  if (0 < (int)param_1[0x3f]) {
    func_0x0c366f1c(param_1 + 0x3e);
  }
  g_mnfc_hashmap_id(param_1 + 0x3e);
  param_1[0x34] = 0x2cd11464;
  if (0 < (int)param_1[0x35]) {
    func_0x0c366f1c(param_1 + 0x34);
  }
  g_mnfc_hashmap_id(param_1 + 0x34);
  return param_1;
}



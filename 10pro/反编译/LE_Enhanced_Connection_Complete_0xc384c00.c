// LE_Enhanced_Connection_Complete @ 0xc384c00  (thumb)

undefined4 * LE_Enhanced_Connection_Complete(undefined4 *param_1)

{
  *param_1 = 0x2cd11b5c;
  param_1[0x24] = 0x2cd12224;
  param_1[0x3e] = 0x2cd11464;
  if (0 < (int)param_1[0x3f]) {
    FUN_0c366f1c(param_1 + 0x3e);
  }
  g_mnfc_hashmap_id(param_1 + 0x3e);
  param_1[0x37] = 0x2cd11464;
  if (0 < (int)param_1[0x38]) {
    FUN_0c366f1c(param_1 + 0x37);
  }
  g_mnfc_hashmap_id(param_1 + 0x37);
  param_1[0x30] = 0x2cd11464;
  if (0 < (int)param_1[0x31]) {
    FUN_0c366f1c(param_1 + 0x30);
  }
  g_mnfc_hashmap_id(param_1 + 0x30);
  param_1[0x26] = 0x2cd11464;
  if (0 < (int)param_1[0x27]) {
    FUN_0c366f1c(param_1 + 0x26);
  }
  g_mnfc_hashmap_id(param_1 + 0x26);
  return param_1;
}



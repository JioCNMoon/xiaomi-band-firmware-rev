// Inquiry_Complete @ 0xc3865b8  (thumb)

undefined4 * Inquiry_Complete(undefined4 *param_1)

{
  *param_1 = 0x2cd11d40;
  param_1[0x32] = 0x2cd12224;
  param_1[0x4c] = 0x2cd11464;
  if (0 < (int)param_1[0x4d]) {
    FUN_0c366f1c(param_1 + 0x4c);
  }
  g_mnfc_hashmap_id(param_1 + 0x4c);
  param_1[0x45] = 0x2cd11464;
  if (0 < (int)param_1[0x46]) {
    FUN_0c366f1c(param_1 + 0x45);
  }
  g_mnfc_hashmap_id(param_1 + 0x45);
  param_1[0x3e] = 0x2cd11464;
  if (0 < (int)param_1[0x3f]) {
    FUN_0c366f1c(param_1 + 0x3e);
  }
  g_mnfc_hashmap_id(param_1 + 0x3e);
  param_1[0x34] = 0x2cd11464;
  if (0 < (int)param_1[0x35]) {
    FUN_0c366f1c(param_1 + 0x34);
  }
  g_mnfc_hashmap_id(param_1 + 0x34);
  FUN_0c688864(param_1,0x820);
  return param_1;
}



// Accept_Connection_Request @ 0xc38cddc  (thumb)

undefined4 * Accept_Connection_Request(undefined4 *param_1)

{
  *param_1 = 0x2cd12108;
  param_1[0x62] = 0x2cd12224;
  param_1[0x7c] = 0x2cd11464;
  if (0 < (int)param_1[0x7d]) {
    FUN_0c366f1c(param_1 + 0x7c);
  }
  g_mnfc_hashmap_id(param_1 + 0x7c);
  param_1[0x75] = 0x2cd11464;
  if (0 < (int)param_1[0x76]) {
    FUN_0c366f1c(param_1 + 0x75);
  }
  g_mnfc_hashmap_id(param_1 + 0x75);
  param_1[0x6e] = 0x2cd11464;
  if (0 < (int)param_1[0x6f]) {
    FUN_0c366f1c(param_1 + 0x6e);
  }
  g_mnfc_hashmap_id(param_1 + 0x6e);
  param_1[100] = 0x2cd11464;
  if (0 < (int)param_1[0x65]) {
    FUN_0c366f1c(param_1 + 100);
  }
  g_mnfc_hashmap_id(param_1 + 100);
  FUN_0c688864(param_1,0x8e0);
  return param_1;
}



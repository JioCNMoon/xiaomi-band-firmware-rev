// Write_Synchronous_Flow_Control_Enable @ 0xc39143c  (FUN_0c3a2658)

undefined4 * Write_Synchronous_Flow_Control_Enable(undefined4 *param_1)

{
  *param_1 = 0x2cd1273c;
  param_1[0x60] = 0x2cd127d0;
  if (0 < (int)param_1[0x5c]) {
    func_0x0c229650();
    param_1[0x5c] = 0xffffffff;
  }
  param_1[0x60] = 0x2cd12224;
  param_1[0x7a] = 0x2cd11464;
  if (0 < (int)param_1[0x7b]) {
    func_0x0c366f1c(param_1 + 0x7a);
  }
  g_mnfc_hashmap_id(param_1 + 0x7a);
  param_1[0x73] = 0x2cd11464;
  if (0 < (int)param_1[0x74]) {
    func_0x0c366f1c(param_1 + 0x73);
  }
  g_mnfc_hashmap_id(param_1 + 0x73);
  param_1[0x6c] = 0x2cd11464;
  if (0 < (int)param_1[0x6d]) {
    func_0x0c366f1c(param_1 + 0x6c);
  }
  g_mnfc_hashmap_id(param_1 + 0x6c);
  param_1[0x62] = 0x2cd11464;
  if (0 < (int)param_1[99]) {
    func_0x0c366f1c(param_1 + 0x62);
  }
  g_mnfc_hashmap_id(param_1 + 0x62);
  return param_1;
}



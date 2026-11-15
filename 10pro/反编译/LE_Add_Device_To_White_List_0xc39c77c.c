// LE_Add_Device_To_White_List @ 0xc39c77c  (FUN_0c3a2658)

undefined4 * LE_Add_Device_To_White_List(undefined4 *param_1)

{
  *param_1 = 0x2cd12dc0;
  param_1[7] = 0x2cd11464;
  if (0 < (int)param_1[8]) {
    func_0x0c366f1c(param_1 + 7);
  }
  g_mnfc_hashmap_id(param_1 + 7);
  return param_1;
}



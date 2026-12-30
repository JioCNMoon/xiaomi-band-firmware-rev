// LE_Set_Host_Channel_Classification @ 0xc39c7ac  (thumb)

undefined4 * LE_Set_Host_Channel_Classification(undefined4 *param_1)

{
  *param_1 = 0x2cd12dc0;
  param_1[7] = 0x2cd11464;
  if (0 < (int)param_1[8]) {
    FUN_0c366f1c(param_1 + 7);
  }
  g_mnfc_hashmap_id(param_1 + 7);
  FUN_0c688864(param_1,200);
  return param_1;
}



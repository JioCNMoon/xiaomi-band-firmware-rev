// Role_Change @ 0xc388ac0  (thumb)

undefined4 * Role_Change(undefined4 *param_1)

{
  *param_1 = 0x2cd11e44;
  param_1[0xd4] = 0x2cd12224;
  param_1[0xee] = 0x2cd11464;
  if (0 < (int)param_1[0xef]) {
    FUN_0c366f1c(param_1 + 0xee);
  }
  g_mnfc_hashmap_id(param_1 + 0xee);
  param_1[0xe7] = 0x2cd11464;
  if (0 < (int)param_1[0xe8]) {
    FUN_0c366f1c(param_1 + 0xe7);
  }
  g_mnfc_hashmap_id(param_1 + 0xe7);
  param_1[0xe0] = 0x2cd11464;
  if (0 < (int)param_1[0xe1]) {
    FUN_0c366f1c(param_1 + 0xe0);
  }
  g_mnfc_hashmap_id(param_1 + 0xe0);
  param_1[0xd6] = 0x2cd11464;
  if (0 < (int)param_1[0xd7]) {
    FUN_0c366f1c(param_1 + 0xd6);
  }
  g_mnfc_hashmap_id(param_1 + 0xd6);
  FUN_0c688864(param_1,0xaa8);
  return param_1;
}



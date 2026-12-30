// FUN_0c392be4 @ 0xc392be4  (thumb)

undefined4 * FUN_0c392be4(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x92;
  *puVar1 = 0x2cd12b88;
  *param_1 = 0x2cd12850;
  param_1[-0x32] = 0x2cd12954;
  param_1[0xe2] = 0x2cd129e4;
  Read_Number_Of_Supported_IAC(puVar1,0x2cd12b58);
  param_1[0xe2] = 0x2cd12224;
  param_1[0xfc] = 0x2cd11464;
  if (0 < (int)param_1[0xfd]) {
    FUN_0c366f1c(param_1 + 0xfc);
  }
  g_mnfc_hashmap_id(param_1 + 0xfc);
  param_1[0xf5] = 0x2cd11464;
  if (0 < (int)param_1[0xf6]) {
    FUN_0c366f1c(param_1 + 0xf5);
  }
  g_mnfc_hashmap_id(param_1 + 0xf5);
  param_1[0xee] = 0x2cd11464;
  if (0 < (int)param_1[0xef]) {
    FUN_0c366f1c(param_1 + 0xee);
  }
  g_mnfc_hashmap_id(param_1 + 0xee);
  param_1[0xe4] = 0x2cd11464;
  if (0 < (int)param_1[0xe5]) {
    FUN_0c366f1c(param_1 + 0xe4);
  }
  g_mnfc_hashmap_id(param_1 + 0xe4);
  FUN_0c688864(puVar1,0xd28);
  return puVar1;
}



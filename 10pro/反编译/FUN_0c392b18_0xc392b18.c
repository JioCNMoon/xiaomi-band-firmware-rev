// FUN_0c392b18 @ 0xc392b18  (thumb)

undefined4 * FUN_0c392b18(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x60;
  *puVar1 = 0x2cd12b88;
  param_1[0x32] = 0x2cd12850;
  *param_1 = 0x2cd12954;
  param_1[0x114] = 0x2cd129e4;
  Read_Number_Of_Supported_IAC(puVar1,0x2cd12b58);
  param_1[0x114] = 0x2cd12224;
  param_1[0x12e] = 0x2cd11464;
  if (0 < (int)param_1[0x12f]) {
    FUN_0c366f1c(param_1 + 0x12e);
  }
  g_mnfc_hashmap_id(param_1 + 0x12e);
  param_1[0x127] = 0x2cd11464;
  if (0 < (int)param_1[0x128]) {
    FUN_0c366f1c(param_1 + 0x127);
  }
  g_mnfc_hashmap_id(param_1 + 0x127);
  param_1[0x120] = 0x2cd11464;
  if (0 < (int)param_1[0x121]) {
    FUN_0c366f1c(param_1 + 0x120);
  }
  g_mnfc_hashmap_id(param_1 + 0x120);
  param_1[0x116] = 0x2cd11464;
  if (0 < (int)param_1[0x117]) {
    FUN_0c366f1c(param_1 + 0x116);
  }
  g_mnfc_hashmap_id(param_1 + 0x116);
  FUN_0c688864(puVar1,0xd28);
  return puVar1;
}



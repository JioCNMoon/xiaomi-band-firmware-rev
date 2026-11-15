// update_reminder_ui @ 0xc12b75e  (thumb)

undefined4
update_reminder_ui(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  param_1[2] = param_2;
  param_1[3] = param_3;
  param_1[4] = 0x3c6ef372;
  param_1[5] = 0xa54ff53a;
  *param_1 = param_4;
  param_1[1] = param_4;
  param_1[6] = 0x510e527f;
  param_1[7] = 0x9b05688c;
  param_1[0x1a] = param_4;
  param_1[8] = 0x1f83d9ab;
  param_1[9] = 0x5be0cd19;
  return param_4;
}



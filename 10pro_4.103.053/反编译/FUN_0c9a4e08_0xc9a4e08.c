// FUN_0c9a4e08 @ 0xc9a4e08  (thumb)

void FUN_0c9a4e08(byte *param_1,byte *param_2)

{
  *param_2 = *param_1 & 0x7f | param_1[1] << 7;
  param_2[1] = param_1[2];
  param_2[2] = param_1[3];
  param_2[3] = param_1[5] & 0x7f | param_1[6] << 7;
  param_2[4] = param_1[7];
  param_2[5] = param_1[8];
  param_2[6] = param_1[10] & 0x7f | param_1[0xb] << 7;
  param_2[7] = param_1[0xc];
  param_2[8] = param_1[0xd];
  param_2[9] = (param_1[0x14] & 1) << 1 | param_1[0x12] & 1;
  param_2[10] = param_1[0x15];
  return;
}



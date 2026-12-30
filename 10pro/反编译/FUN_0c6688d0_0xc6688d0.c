// FUN_0c6688d0 @ 0xc6688d0  (thumb)

void FUN_0c6688d0(byte *param_1,byte *param_2)

{
  byte bVar1;
  
  *param_1 = *param_2 & 0x7f;
  param_1[1] = (byte)((int)(uint)*param_2 >> 7);
  bVar1 = param_2[1];
  param_1[2] = bVar1;
  param_1[4] = bVar1;
  param_1[3] = param_2[2];
  param_1[5] = param_2[3] & 0x7f;
  param_1[6] = (byte)((int)(uint)param_2[3] >> 7);
  bVar1 = param_2[4];
  param_1[7] = bVar1;
  param_1[9] = bVar1;
  param_1[8] = param_2[5];
  param_1[10] = param_2[6] & 0x7f;
  param_1[0xb] = (byte)((int)(uint)param_2[6] >> 7);
  bVar1 = param_2[7];
  param_1[0xc] = bVar1;
  param_1[0xe] = bVar1;
  param_1[0xd] = param_2[8];
  param_1[0x12] = param_2[9] & 1;
  param_1[0x14] = (byte)(((uint)param_2[9] << 0x1e) >> 0x1f);
  param_1[0x15] = param_2[10];
  return;
}



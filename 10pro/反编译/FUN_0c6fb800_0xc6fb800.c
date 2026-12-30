// FUN_0c6fb800 @ 0xc6fb800  (thumb)

void FUN_0c6fb800(undefined4 param_1,undefined1 *param_2,undefined1 param_3,undefined4 param_4)

{
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  
  *param_2 = param_3;
  param_2[1] = (char)((uint)param_4 >> 0x10);
  param_2[3] = (char)param_4;
  param_2[4] = (char)((uint)unaff_r4 >> 0x18);
  param_2[5] = (char)((uint)unaff_r4 >> 0x10);
  param_2[6] = (char)((uint)unaff_r4 >> 8);
  param_2[8] = (char)((uint)unaff_r6 >> 0x18);
  param_2[9] = (char)((uint)unaff_r6 >> 0x10);
  param_2[10] = (char)((uint)unaff_r6 >> 8);
  param_2[0xc] = (char)((uint)param_1 >> 0x18);
  param_2[0xd] = (char)((uint)param_1 >> 0x10);
  param_2[2] = (char)((uint)param_4 >> 8);
  param_2[7] = (char)unaff_r4;
  param_2[0xb] = (char)unaff_r6;
  param_2[0xe] = (char)((uint)param_1 >> 8);
  param_2[0xf] = (char)param_1;
  return;
}



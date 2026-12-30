// FUN_0c392b30 @ 0xc392b30  (thumb)

void FUN_0c392b30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_r4;
  undefined4 unaff_r6;
  
  unaff_r4[0x32] = unaff_r6;
  *unaff_r4 = param_4;
  unaff_r4[0x114] = param_3;
  Read_Number_Of_Supported_IAC();
  unaff_r4[0x114] = 0x2cd12224;
  unaff_r4[0x12e] = 0x2cd11464;
  if (0 < (int)unaff_r4[0x12f]) {
    FUN_0c366f1c(unaff_r4 + 0x12e);
  }
  g_mnfc_hashmap_id(unaff_r4 + 0x12e);
  unaff_r4[0x127] = 0x2cd11464;
  if (0 < (int)unaff_r4[0x128]) {
    FUN_0c366f1c(unaff_r4 + 0x127);
  }
  g_mnfc_hashmap_id(unaff_r4 + 0x127);
  unaff_r4[0x120] = 0x2cd11464;
  if (0 < (int)unaff_r4[0x121]) {
    FUN_0c366f1c(unaff_r4 + 0x120);
  }
  g_mnfc_hashmap_id(unaff_r4 + 0x120);
  unaff_r4[0x116] = 0x2cd11464;
  if (0 < (int)unaff_r4[0x117]) {
    FUN_0c366f1c(unaff_r4 + 0x116);
  }
  g_mnfc_hashmap_id(unaff_r4 + 0x116);
  FUN_0c688864();
  return;
}



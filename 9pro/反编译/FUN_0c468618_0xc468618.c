// FUN_0c468618 @ 0xc468618  (thumb)

void FUN_0c468618(undefined4 param_1,int param_2,ushort param_3,int param_4)

{
  int unaff_r4;
  int unaff_r5;
  char in_NG;
  char in_OV;
  
  if (in_NG != in_OV) {
    param_3 = param_3 ^ 0x8000;
  }
  *(short *)(unaff_r4 + 0x12) = (short)param_2 + 1;
  *(ushort *)(unaff_r5 + param_2 * 10 + 8) = param_3 + (short)((param_4 >> 0x10) << 8);
  return;
}



/* TrackMemory @ 0xc7a16cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TrackMemory(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined4 *unaff_r4;
  uint unaff_r5;
  undefined4 in_r12;
  byte in_CY;
  
  if (param_4 < unaff_r5 || unaff_r5 - param_4 < (uint)in_CY) {
    param_2 = _DAT_0c7a16e8 + param_2;
    *unaff_r4 = param_1;
    unaff_r4[1] = param_2;
    return;
  }
  *unaff_r4 = in_r12;
  unaff_r4[1] = 0xfffffff4;
  return;
}


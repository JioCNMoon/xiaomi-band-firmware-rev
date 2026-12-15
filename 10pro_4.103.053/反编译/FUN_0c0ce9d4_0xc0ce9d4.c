// FUN_0c0ce9d4 @ 0xc0ce9d4  (thumb)

void FUN_0c0ce9d4(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_r3;
  float *pfVar1;
  int unaff_r4;
  float fVar2;
  undefined4 extraout_s2;
  undefined4 in_s15;
  
  *in_r3 = in_s15;
  FUN_0c0c953c(param_2);
  pfVar1 = (float *)(unaff_r4 + 0xdac);
  fVar2 = (float)FUN_0c0c9588();
  *pfVar1 = *pfVar1 + fVar2;
  FUN_0c0c953c(extraout_s2,unaff_r4 + 0xd88);
  fVar2 = (float)FUN_0c0c9588();
  *(float *)(unaff_r4 + 0xdb0) = *(float *)(unaff_r4 + 0xdb0) + fVar2;
  return;
}



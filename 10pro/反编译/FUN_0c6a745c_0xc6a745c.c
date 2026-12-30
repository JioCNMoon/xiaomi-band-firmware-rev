// FUN_0c6a745c @ 0xc6a745c  (thumb)

void FUN_0c6a745c(int param_1,int param_2,undefined4 param_3,float *param_4)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  float fVar1;
  
  fVar1 = *(float *)(unaff_r5 + unaff_r4 * 4 + -4);
  *param_4 = fVar1 + ((float)(longlong)(param_1 - unaff_r6) /
                     (float)(longlong)(*(char *)(param_2 + unaff_r4) - unaff_r6)) *
                     (*(float *)(unaff_r5 + unaff_r4 * 4) - fVar1);
  return;
}



// FUN_0c6cde5e @ 0xc6cde5e  (thumb)

void FUN_0c6cde5e(float param_1)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  float fVar1;
  float in_s6;
  float extraout_s6;
  float in_s7;
  float extraout_s7;
  int in_stack_00000000;
  
  *(float *)(unaff_r7 + 4) = param_1;
  *(float *)(unaff_r7 + 4) = *(float *)(in_stack_00000000 + 4) + in_s7 + param_1 * in_s6;
  if (unaff_r6 != 2) {
    fVar1 = (float)FUN_0c6cdb0c(unaff_r4 + unaff_r5);
    *(float *)(unaff_r7 + 8) = fVar1;
    *(float *)(unaff_r7 + 8) = *(float *)(in_stack_00000000 + 8) + extraout_s7 + fVar1 * extraout_s6
    ;
  }
  return;
}



// FUN_0c6ce056 @ 0xc6ce056  (thumb)

void FUN_0c6ce056(int param_1)

{
  int unaff_r5;
  int unaff_r7;
  char in_ZR;
  float fVar1;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s7;
  float extraout_s7_00;
  int in_stack_00000000;
  int in_stack_00000004;
  
  if (in_ZR == '\0') {
    fVar1 = (float)FUN_0c6cdbd8(param_1 + unaff_r7);
    *(float *)(in_stack_00000004 + 4) = fVar1;
    *(float *)(in_stack_00000004 + 4) =
         *(float *)(in_stack_00000000 + 4) + extraout_s7 + fVar1 * extraout_s6;
    if (unaff_r5 != 2) {
      fVar1 = (float)FUN_0c6cdbd8(param_1 + unaff_r7 + unaff_r7);
      *(float *)(in_stack_00000004 + 8) = fVar1;
      *(float *)(in_stack_00000004 + 8) =
           *(float *)(in_stack_00000000 + 8) + extraout_s7_00 + fVar1 * extraout_s6_00;
    }
  }
  return;
}



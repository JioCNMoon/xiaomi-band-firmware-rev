// FUN_0c6ce004 @ 0xc6ce004  (thumb)

void FUN_0c6ce004(void)

{
  float *pfVar1;
  float *pfVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  char in_ZR;
  float fVar4;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float extraout_s6_04;
  float extraout_s6_05;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  float extraout_s7_04;
  float extraout_s7_05;
  int in_stack_00000000;
  int in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  int in_stack_00000010;
  uint in_stack_00000014;
  
  while (in_ZR == '\0') {
    fVar4 = (float)FUN_0c6cdbd8(unaff_r8);
    *(float *)(unaff_r4 + -0x10) = fVar4;
    *(float *)(unaff_r4 + -0x10) = *(float *)(unaff_r5 + -0x10) + extraout_s7 + fVar4 * extraout_s6;
    fVar4 = (float)FUN_0c6cdbd8(unaff_r8 + unaff_r10);
    *(float *)(unaff_r4 + -0xc) = fVar4;
    *(float *)(unaff_r4 + -0xc) =
         *(float *)(unaff_r5 + -0xc) + extraout_s7_00 + fVar4 * extraout_s6_00;
    fVar4 = (float)FUN_0c6cdbd8(unaff_r7);
    *(float *)(unaff_r4 + -8) = fVar4;
    *(float *)(unaff_r4 + -8) = *(float *)(unaff_r5 + -8) + extraout_s7_01 + fVar4 * extraout_s6_01;
    fVar4 = (float)FUN_0c6cdbd8(unaff_r10 + unaff_r7);
    *(float *)(unaff_r4 + -4) = fVar4;
    pfVar1 = (float *)(unaff_r5 + -4);
    unaff_r5 = unaff_r5 + 0x10;
    in_ZR = unaff_r5 == in_stack_00000000;
    unaff_r8 = unaff_r8 + unaff_r9;
    unaff_r7 = unaff_r7 + unaff_r9;
    *(float *)(unaff_r4 + -4) = *pfVar1 + extraout_s7_02 + fVar4 * extraout_s6_02;
    unaff_r4 = unaff_r4 + 0x10;
  }
  pfVar2 = (float *)(in_stack_00000010 + in_stack_00000008 * 0x10);
  pfVar1 = (float *)(in_stack_00000004 + in_stack_00000008 * 0x10);
  in_stack_00000014 = in_stack_00000014 & 3;
  if (in_stack_00000014 != 0) {
    fVar4 = (float)FUN_0c6cdbd8();
    *pfVar1 = fVar4;
    *pfVar1 = *pfVar2 + extraout_s7_03 + extraout_s6_03 * fVar4;
    iVar3 = in_stack_0000000c + in_stack_00000008 * unaff_r10 * 4 + unaff_r6 * 2;
    if (in_stack_00000014 != 1) {
      fVar4 = (float)FUN_0c6cdbd8(iVar3);
      pfVar1[1] = fVar4;
      pfVar1[1] = pfVar2[1] + extraout_s7_04 + fVar4 * extraout_s6_04;
      if (in_stack_00000014 != 2) {
        fVar4 = (float)FUN_0c6cdbd8(iVar3 + unaff_r6 * 2);
        pfVar1[2] = fVar4;
        pfVar1[2] = pfVar2[2] + extraout_s7_05 + fVar4 * extraout_s6_05;
      }
    }
  }
  return;
}



// FUN_0c69f7c8 @ 0xc69f7c8  (thumb)

void FUN_0c69f7c8(float param_1)

{
  int unaff_r4;
  float fVar1;
  undefined4 uVar2;
  float in_s5;
  float in_s6;
  float in_s7;
  float in_s12;
  float fVar3;
  undefined8 unaff_d8;
  float fVar4;
  float fVar5;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d12;
  undefined4 unaff_s26;
  float in_stack_00000008;
  float in_stack_0000000c;
  float in_stack_00000010;
  
  fVar4 = (float)((ulonglong)unaff_d8 >> 0x20) + in_s12 * (float)((ulonglong)unaff_d9 >> 0x20);
  fVar1 = (float)FUN_0c36f0d8(param_1 + in_s7 * in_s7 + fVar4 * fVar4);
  in_s5 = in_s5 / fVar1;
  in_s6 = in_s6 / fVar1;
  in_s7 = in_s7 / fVar1;
  fVar4 = fVar4 / fVar1;
  fVar5 = (float)unaff_d9 + -in_s6 * in_s6;
  fVar3 = (in_s6 * in_s7 + -in_s5 * fVar4) * in_stack_0000000c +
          ((float)unaff_d9 + -in_s7 * in_s7 + -fVar4 * fVar4) * in_stack_00000008 +
          (in_s6 * fVar4 + in_s5 * in_s7) * in_stack_00000010;
  fVar1 = (fVar5 + -fVar4 * fVar4) * in_stack_0000000c +
          (in_s6 * in_s7 + in_s5 * fVar4) * in_stack_00000008 +
          (in_s7 * fVar4 + -in_s5 * in_s6) * in_stack_00000010;
  uVar2 = FUN_0c36f0d8(fVar1 * fVar1 + fVar3 * fVar3);
  *(float *)(unaff_r4 + 0x30) = in_s5;
  *(float *)(unaff_r4 + 0x34) = in_s6;
  *(float *)(unaff_r4 + 0x38) = in_s7;
  *(float *)(unaff_r4 + 0x3c) = fVar4;
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar2;
  *(float *)(unaff_r4 + 0x20) =
       (in_s7 * fVar4 + in_s5 * in_s6) * in_stack_0000000c +
       (in_s6 * fVar4 + -in_s5 * in_s7) * in_stack_00000008 +
       (fVar5 + -in_s7 * in_s7) * in_stack_00000010;
  *(int *)(unaff_r4 + 0x24) = (int)((ulonglong)unaff_d10 >> 0x20);
  *(int *)(unaff_r4 + 0x28) = (int)((ulonglong)unaff_d12 >> 0x20);
  *(undefined4 *)(unaff_r4 + 0x2c) = unaff_s26;
  return;
}



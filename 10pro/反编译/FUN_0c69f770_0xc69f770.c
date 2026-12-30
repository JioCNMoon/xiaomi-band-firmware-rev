// FUN_0c69f770 @ 0xc69f770  (thumb)

void FUN_0c69f770(undefined4 param_1,float param_2,float param_3,float param_4,float param_5)

{
  int unaff_r4;
  undefined4 uVar1;
  float in_s8;
  float in_s9;
  float in_s10;
  float in_s11;
  float in_s12;
  float in_s13;
  float in_s14;
  float fVar2;
  float fVar3;
  undefined8 unaff_d8;
  float fVar4;
  float fVar5;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined4 unaff_s26;
  float in_stack_00000008;
  float in_stack_0000000c;
  float in_stack_00000010;
  float in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_00000034;
  
  fVar2 = (float)unaff_d11;
  fVar3 = *(float *)(unaff_r4 + 0x14);
  in_stack_00000034 =
       in_stack_00000034 +
       in_s12 * (in_s8 + param_4 * fVar2 + -param_3 * (float)unaff_d12 + -fVar3 * in_s10);
  in_stack_0000002c = in_stack_0000002c + in_s12 * (param_2 + -fVar3 * in_s13);
  in_stack_00000030 =
       in_stack_00000030 +
       in_s12 * (in_s11 + param_4 * (float)unaff_d12 + param_3 * fVar2 + -fVar3 * in_s9);
  fVar4 = (float)((ulonglong)unaff_d8 >> 0x20) +
          in_s12 * ((float)((ulonglong)unaff_d9 >> 0x20) +
                    param_4 * (float)((ulonglong)unaff_d11 >> 0x20) + -param_5 * fVar2 +
                   -fVar3 * in_s14);
  fVar3 = (float)FUN_0c36f0d8(in_stack_00000034 * in_stack_00000034 +
                              in_stack_0000002c * in_stack_0000002c +
                              in_stack_00000030 * in_stack_00000030 + fVar4 * fVar4);
  in_stack_0000002c = in_stack_0000002c / fVar3;
  in_stack_00000034 = in_stack_00000034 / fVar3;
  in_stack_00000030 = in_stack_00000030 / fVar3;
  fVar4 = fVar4 / fVar3;
  fVar5 = (float)unaff_d9 + -in_stack_00000034 * in_stack_00000034;
  fVar2 = (in_stack_00000034 * in_stack_00000030 + -in_stack_0000002c * fVar4) * in_stack_0000000c +
          ((float)unaff_d9 + -in_stack_00000030 * in_stack_00000030 + -fVar4 * fVar4) *
          in_stack_00000008 +
          (in_stack_00000034 * fVar4 + in_stack_0000002c * in_stack_00000030) * in_stack_00000010;
  fVar3 = (fVar5 + -fVar4 * fVar4) * in_stack_0000000c +
          (in_stack_00000034 * in_stack_00000030 + in_stack_0000002c * fVar4) * in_stack_00000008 +
          (in_stack_00000030 * fVar4 + -in_stack_0000002c * in_stack_00000034) * in_stack_00000010;
  uVar1 = FUN_0c36f0d8(fVar3 * fVar3 + fVar2 * fVar2);
  *(float *)(unaff_r4 + 0x30) = in_stack_0000002c;
  *(float *)(unaff_r4 + 0x34) = in_stack_00000034;
  *(float *)(unaff_r4 + 0x38) = in_stack_00000030;
  *(float *)(unaff_r4 + 0x3c) = fVar4;
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar1;
  *(float *)(unaff_r4 + 0x20) =
       (in_stack_00000030 * fVar4 + in_stack_0000002c * in_stack_00000034) * in_stack_0000000c +
       (in_stack_00000034 * fVar4 + -in_stack_0000002c * in_stack_00000030) * in_stack_00000008 +
       (fVar5 + -in_stack_00000030 * in_stack_00000030) * in_stack_00000010;
  *(int *)(unaff_r4 + 0x24) = (int)((ulonglong)unaff_d10 >> 0x20);
  *(int *)(unaff_r4 + 0x28) = (int)((ulonglong)unaff_d12 >> 0x20);
  *(undefined4 *)(unaff_r4 + 0x2c) = unaff_s26;
  return;
}



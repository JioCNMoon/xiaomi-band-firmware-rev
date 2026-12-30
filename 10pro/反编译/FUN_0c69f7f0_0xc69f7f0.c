// FUN_0c69f7f0 @ 0xc69f7f0  (thumb)

void FUN_0c69f7f0(float param_1)

{
  int unaff_r4;
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  undefined8 unaff_d8;
  float unaff_s18;
  float fVar4;
  float fVar5;
  undefined8 unaff_d10;
  float fVar6;
  undefined8 unaff_d11;
  float fVar7;
  undefined8 unaff_d12;
  undefined4 unaff_s26;
  float in_stack_00000008;
  float in_stack_0000000c;
  float in_stack_00000010;
  
  fVar5 = (float)unaff_d10;
  fVar6 = (float)unaff_d11;
  param_1 = (float)((ulonglong)unaff_d8 >> 0x20) / param_1;
  fVar7 = (float)((ulonglong)unaff_d11 >> 0x20);
  fVar4 = unaff_s18 + -fVar6 * fVar6;
  fVar3 = (fVar6 * fVar5 + -fVar7 * param_1) * in_stack_0000000c +
          (unaff_s18 + -fVar5 * fVar5 + -param_1 * param_1) * in_stack_00000008 +
          (fVar6 * param_1 + fVar7 * fVar5) * in_stack_00000010;
  fVar1 = (fVar4 + -param_1 * param_1) * in_stack_0000000c +
          (fVar6 * fVar5 + fVar7 * param_1) * in_stack_00000008 +
          (fVar5 * param_1 + -fVar7 * fVar6) * in_stack_00000010;
  uVar2 = FUN_0c36f0d8(fVar1 * fVar1 + fVar3 * fVar3);
  *(float *)(unaff_r4 + 0x30) = fVar7;
  *(float *)(unaff_r4 + 0x34) = fVar6;
  *(float *)(unaff_r4 + 0x38) = fVar5;
  *(float *)(unaff_r4 + 0x3c) = param_1;
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar2;
  *(float *)(unaff_r4 + 0x20) =
       (fVar5 * param_1 + fVar7 * fVar6) * in_stack_0000000c +
       (fVar6 * param_1 + -fVar7 * fVar5) * in_stack_00000008 +
       (fVar4 + -fVar5 * fVar5) * in_stack_00000010;
  *(int *)(unaff_r4 + 0x24) = (int)((ulonglong)unaff_d10 >> 0x20);
  *(int *)(unaff_r4 + 0x28) = (int)((ulonglong)unaff_d12 >> 0x20);
  *(undefined4 *)(unaff_r4 + 0x2c) = unaff_s26;
  return;
}



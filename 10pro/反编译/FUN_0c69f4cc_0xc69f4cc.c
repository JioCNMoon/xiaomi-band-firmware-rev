// FUN_0c69f4cc @ 0xc69f4cc  (thumb)

void FUN_0c69f4cc(undefined4 param_1,float param_2)

{
  int unaff_r4;
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  float in_s5;
  float fVar6;
  float in_s6;
  float in_s7;
  float in_s8;
  float in_s9;
  float in_s10;
  float in_s11;
  float in_s12;
  float fVar7;
  float in_s14;
  float fVar8;
  undefined8 unaff_d8;
  float fVar9;
  float fVar10;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  float fVar11;
  undefined8 unaff_d11;
  float fVar12;
  float fVar13;
  undefined8 unaff_d12;
  float fVar14;
  float fVar15;
  undefined8 unaff_d13;
  float fVar16;
  float fVar17;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  float in_stack_00000008;
  float in_stack_0000000c;
  float fStack00000010;
  float in_stack_00000014;
  float in_stack_00000018;
  float in_stack_0000001c;
  float in_stack_00000020;
  float in_stack_00000024;
  float in_stack_00000028;
  float fStack00000030;
  float fStack00000034;
  float fStack00000038;
  float fStack0000003c;
  float fStack00000040;
  float fStack00000044;
  float fStack00000048;
  float fStack0000004c;
  float fStack00000050;
  float in_stack_00000054;
  float in_stack_00000058;
  float in_stack_0000005c;
  
  fStack00000010 = in_s14;
  fStack00000030 = in_s6;
  fStack00000034 = in_s7;
  fStack00000038 = in_s8;
  fStack0000003c = param_2;
  fStack00000040 = in_s10;
  fStack00000044 = in_s9;
  fStack00000048 = in_s11;
  fStack0000004c = in_s12;
  fStack00000050 = in_s5;
  fVar1 = (float)FUN_0c36f0d8();
  fVar17 = (float)((ulonglong)unaff_d13 >> 0x20);
  fVar8 = (float)unaff_d14;
  fVar7 = (float)unaff_d13;
  fVar2 = (float)FUN_0c36f0d8(fVar17 * fVar17 + fVar8 * fVar8 + fVar7 * fVar7);
  fVar6 = fStack00000050;
  fVar5 = fStack00000030;
  fVar10 = (float)unaff_d9;
  fVar9 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar13 = (float)((ulonglong)unaff_d10 >> 0x20);
  fVar12 = (float)unaff_d10;
  fVar3 = ((fStack00000034 * fVar9 + fStack00000050 * fStack00000030) * fVar13 +
          (-(fVar9 * fStack00000050) + fStack00000030 * fStack00000034) * fVar12) - fVar17 / fVar2;
  fVar15 = ((in_stack_0000001c + -fStack00000050 * fStack00000034) * fVar13 +
           (fVar10 + -fStack00000034 * fStack00000034 + -fVar9 * fVar9) * fVar12) - fVar8 / fVar2;
  fVar17 = -fStack00000030;
  fVar11 = (float)unaff_d8;
  fVar7 = ((fVar10 + -fStack00000030 * fStack00000030 + -fStack00000034 * fStack00000034) * fVar13 +
          (in_stack_0000001c + fStack00000050 * fStack00000034) * fVar12) - fVar7 / fVar2;
  fVar2 = -fStack00000034;
  fVar14 = (float)((ulonglong)unaff_d12 >> 0x20);
  fStack00000030 = fStack00000034;
  fVar16 = (-(fStack0000004c * fStack00000034) + fVar9 * fVar11) -
           (float)((ulonglong)unaff_d15 >> 0x20) / fVar1;
  fStack00000034 = fVar5;
  fVar8 = (fVar9 * fVar14 + fVar5 * fStack0000004c) - (float)unaff_d15 / fVar1;
  fVar5 = -(fVar16 * fVar14) + fVar11 * fVar8 + -fStack00000038 * fVar15 +
          -fVar3 * (fStack00000040 - fStack0000003c) + fStack00000044 * fVar7;
  fVar17 = (fVar17 * fVar11 + 1.0 + fVar2 * fVar14) - (float)((ulonglong)unaff_d14 >> 0x20) / fVar1;
  fVar2 = fStack0000004c * fVar8 + fStack00000048 * fVar16 + -fVar17 * (fVar11 + fVar11) +
          in_stack_00000018 * fVar15 + fVar3 * (fStack00000044 + fStack00000050 * fVar13) +
          fVar7 * (fStack00000040 + -fStack0000003c * 2.0);
  fVar1 = -((fVar14 + fVar14) * fVar17) + fStack00000048 * fVar8 + -fStack0000004c * fVar16 +
          -fVar15 * (fStack00000044 + fStack00000044 + fStack00000050 * fVar13) +
          fVar3 * (in_stack_00000014 + in_stack_00000018) +
          fVar7 * (-(fStack00000038 + fStack00000038) + fStack00000050 * fVar12);
  fVar7 = fVar14 * fVar8 + fVar11 * fVar16 + -fVar15 * (-fStack0000003c + fStack00000040 * 2.0) +
          -fVar3 * (-fStack00000038 + fStack00000050 * fVar12) + in_stack_00000014 * fVar7;
  fVar17 = (float)FUN_0c36f0d8(fVar2 * fVar2 + fVar5 * fVar5 + fVar1 * fVar1 + fVar7 * fVar7);
  fVar7 = fVar7 / fVar17;
  fVar1 = fVar1 / fVar17;
  fVar5 = fVar5 / fVar17;
  fVar2 = fVar2 / fVar17;
  fVar3 = *(float *)(unaff_r4 + 0x10);
  fVar17 = *(float *)(unaff_r4 + 0x18);
  in_stack_00000024 =
       in_stack_00000024 +
       fVar17 * fVar3 * (fVar11 * fVar7 + fStack0000004c * fVar1 + -fVar14 * fVar5 +
                        -fStack00000048 * fVar2);
  in_stack_00000020 =
       in_stack_00000020 +
       fVar3 * (-(fVar5 * fVar11) + fStack0000004c * fVar2 + -fVar14 * fVar7 +
               fStack00000048 * fVar1) * fVar17;
  in_stack_00000028 =
       in_stack_00000028 +
       fVar17 * fVar3 * (-(fVar1 * fVar11) + fStack0000004c * fVar7 + fVar14 * fVar2 +
                        -fStack00000048 * fVar5);
  fVar13 = (float)unaff_d12 - in_stack_00000024;
  fVar11 = (float)unaff_d11 - in_stack_00000020;
  fVar12 = (float)((ulonglong)unaff_d11 >> 0x20) - in_stack_00000028;
  fVar8 = (float)((ulonglong)unaff_d9 >> 0x20);
  fVar17 = *(float *)(unaff_r4 + 0x14);
  fVar2 = fStack00000034 +
          fVar3 * (in_stack_00000058 * fVar12 + in_stack_0000005c * fVar11 +
                   -in_stack_00000054 * fVar13 + -fVar17 * fVar2);
  fVar6 = fVar6 + fVar3 * (-(fVar13 * in_stack_00000058) + -fVar8 * fVar11 +
                           -in_stack_00000054 * fVar12 + -fVar17 * fVar5);
  fVar5 = fStack00000030 +
          fVar3 * (-(fVar12 * fVar8) + in_stack_0000005c * fVar13 + in_stack_00000054 * fVar11 +
                  -fVar17 * fVar1);
  fVar9 = fVar9 + fVar3 * (fVar8 * fVar13 + in_stack_0000005c * fVar12 + -in_stack_00000058 * fVar11
                          + -fVar17 * fVar7);
  fVar17 = (float)FUN_0c36f0d8(fVar2 * fVar2 + fVar6 * fVar6 + fVar5 * fVar5 + fVar9 * fVar9);
  fVar6 = fVar6 / fVar17;
  fVar2 = fVar2 / fVar17;
  fVar5 = fVar5 / fVar17;
  fVar9 = fVar9 / fVar17;
  fVar3 = fVar10 + -fVar2 * fVar2;
  fVar1 = (fVar2 * fVar5 + -fVar6 * fVar9) * in_stack_0000000c +
          (fVar10 + -fVar5 * fVar5 + -fVar9 * fVar9) * in_stack_00000008 +
          (fVar2 * fVar9 + fVar6 * fVar5) * fStack00000010;
  fVar17 = (fVar3 + -fVar9 * fVar9) * in_stack_0000000c +
           (fVar2 * fVar5 + fVar6 * fVar9) * in_stack_00000008 +
           (fVar5 * fVar9 + -fVar6 * fVar2) * fStack00000010;
  uVar4 = FUN_0c36f0d8(fVar17 * fVar17 + fVar1 * fVar1);
  *(float *)(unaff_r4 + 0x30) = fVar6;
  *(float *)(unaff_r4 + 0x34) = fVar2;
  *(float *)(unaff_r4 + 0x38) = fVar5;
  *(float *)(unaff_r4 + 0x3c) = fVar9;
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar4;
  *(float *)(unaff_r4 + 0x20) =
       (fVar5 * fVar9 + fVar6 * fVar2) * in_stack_0000000c +
       (fVar2 * fVar9 + -fVar6 * fVar5) * in_stack_00000008 +
       (fVar3 + -fVar5 * fVar5) * fStack00000010;
  *(float *)(unaff_r4 + 0x24) = in_stack_00000020;
  *(float *)(unaff_r4 + 0x28) = in_stack_00000024;
  *(float *)(unaff_r4 + 0x2c) = in_stack_00000028;
  return;
}



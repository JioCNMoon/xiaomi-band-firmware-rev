// FUN_0c684038 @ 0xc684038  (thumb)

int FUN_0c684038(float param_1,float *param_2,undefined4 param_3,uint param_4,uint param_5)

{
  int iVar1;
  uint unaff_r4;
  float *unaff_r5;
  uint unaff_r6;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float in_stack_0000000c;
  float in_stack_00000010;
  float in_stack_00000014;
  
  if (unaff_r4 <= param_4) {
    if (0 < (int)param_5) {
      param_1 = param_1 - 1.5707855;
      if ((param_5 & 0x7ffffff0) == 0x3fc90fd0) {
        fVar5 = (param_1 - 1.0804273e-05) - 6.0771e-11;
        fVar7 = ((param_1 - 1.0804273e-05) - fVar5) - 6.0771e-11;
      }
      else {
        fVar5 = param_1 - 1.0804334e-05;
        fVar7 = (param_1 - fVar5) - 1.0804334e-05;
      }
      *unaff_r5 = fVar5;
      unaff_r5[1] = fVar7;
      return 1;
    }
    param_1 = param_1 + 1.5707855;
    if ((param_5 & 0x7ffffff0) == 0x3fc90fd0) {
      fVar5 = param_1 + 1.0804273e-05 + 6.0771e-11;
      fVar7 = ((param_1 + 1.0804273e-05) - fVar5) + 6.0771e-11;
    }
    else {
      fVar5 = param_1 + 1.0804334e-05;
      fVar7 = (param_1 - fVar5) + 1.0804334e-05;
    }
    *unaff_r5 = fVar5;
    unaff_r5[1] = fVar7;
    return -1;
  }
  if (0x43490f80 < unaff_r4) {
    if (0x7f7fffff < unaff_r4) {
      param_2[1] = param_1 - param_1;
      *param_2 = param_1 - param_1;
      return 0;
    }
    fVar5 = (float)(unaff_r4 + (((int)unaff_r4 >> 0x17) + -0x86) * -0x800000);
    in_stack_0000000c = (float)(longlong)(int)fVar5;
    fVar5 = (fVar5 - in_stack_0000000c) * 256.0;
    in_stack_00000010 = (float)(longlong)(int)fVar5;
    in_stack_00000014 = (fVar5 - in_stack_00000010) * 256.0;
    iVar1 = FUN_0c687858(&stack0x0000000c);
    if (-1 < (int)unaff_r6) {
      return iVar1;
    }
    *unaff_r5 = -*unaff_r5;
    unaff_r5[1] = -unaff_r5[1];
    return -iVar1;
  }
  fVar5 = (float)FUN_0c68481c();
  iVar1 = (int)(fVar5 * 0.6366198 + 0.5);
  fVar4 = (float)(longlong)iVar1;
  fVar5 = fVar5 + -fVar4 * 1.5707855;
  fVar7 = fVar4 * 1.0804334e-05;
  fVar3 = -fVar4;
  if ((0x1f < iVar1) || ((unaff_r6 & 0x7fffff00) == *(uint *)((iVar1 + -1) * 4 + 0x2cd53058))) {
    fVar6 = fVar5 - fVar7;
    fVar2 = fVar5;
    if ((int)((unaff_r4 >> 0x17) - ((uint)((int)fVar6 << 1) >> 0x18)) < 9) goto LAB_0c684182;
    fVar2 = fVar5 + fVar3 * 1.0804273e-05;
    fVar7 = -((fVar5 - fVar2) + fVar3 * 1.0804273e-05) + fVar4 * 6.0771e-11;
    fVar6 = fVar2 - fVar7;
    if ((int)(((int)unaff_r4 >> 0x17) - ((uint)((int)fVar6 << 1) >> 0x18)) < 0x1a)
    goto LAB_0c684182;
    fVar5 = fVar2 + fVar3 * 6.0770944e-11;
    fVar7 = -((fVar2 - fVar5) + fVar3 * 6.0770944e-11) + fVar4 * 6.123234e-17;
  }
  fVar6 = fVar5 - fVar7;
  fVar2 = fVar5;
LAB_0c684182:
  *unaff_r5 = fVar6;
  fVar7 = (fVar2 - fVar6) - fVar7;
  unaff_r5[1] = fVar7;
  if ((int)unaff_r6 < 0) {
    iVar1 = -iVar1;
    *unaff_r5 = -fVar6;
    unaff_r5[1] = -fVar7;
  }
  return iVar1;
}



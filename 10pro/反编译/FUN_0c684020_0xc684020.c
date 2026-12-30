// FUN_0c684020 @ 0xc684020  (thumb)

int FUN_0c684020(float param_1,float *param_2)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fVar3 = ABS(param_1);
  if ((uint)fVar3 < 0x3f490fd9) {
    *param_2 = param_1;
    param_2[1] = 0.0;
    return 0;
  }
  if ((uint)fVar3 < 0x4016cbe4) {
    if ((int)param_1 < 1) {
      fVar3 = param_1 + 1.5707855;
      if (((uint)param_1 & 0x7ffffff0) == 0x3fc90fd0) {
        fVar7 = fVar3 + 1.0804273e-05 + 6.0771e-11;
        fVar3 = ((fVar3 + 1.0804273e-05) - fVar7) + 6.0771e-11;
      }
      else {
        fVar7 = fVar3 + 1.0804334e-05;
        fVar3 = (fVar3 - fVar7) + 1.0804334e-05;
      }
      *param_2 = fVar7;
      param_2[1] = fVar3;
      return -1;
    }
    fVar3 = param_1 - 1.5707855;
    if (((uint)param_1 & 0x7ffffff0) == 0x3fc90fd0) {
      fVar7 = (fVar3 - 1.0804273e-05) - 6.0771e-11;
      fVar3 = ((fVar3 - 1.0804273e-05) - fVar7) - 6.0771e-11;
    }
    else {
      fVar7 = fVar3 - 1.0804334e-05;
      fVar3 = (fVar3 - fVar7) - 1.0804334e-05;
    }
    *param_2 = fVar7;
    param_2[1] = fVar3;
    return 1;
  }
  if (0x43490f80 < (uint)fVar3) {
    if (0x7f7fffff < (uint)fVar3) {
      param_2[1] = param_1 - param_1;
      *param_2 = param_1 - param_1;
      return 0;
    }
    iVar1 = ((int)fVar3 >> 0x17) + -0x86;
    fVar3 = (float)((int)fVar3 + iVar1 * -0x800000);
    fStack_1c = (float)(longlong)(int)fVar3;
    fVar3 = (fVar3 - fStack_1c) * 256.0;
    fStack_18 = (float)(longlong)(int)fVar3;
    fStack_14 = (fVar3 - fStack_18) * 256.0;
    if (fStack_14 == 0.0) {
      if (fStack_18 == 0.0) {
        uVar2 = 1;
      }
      else {
        uVar2 = 2;
      }
    }
    else {
      uVar2 = 3;
    }
    iVar1 = FUN_0c687858(&fStack_1c,param_2,iVar1,uVar2,2,0x2cd530d8);
    if ((int)param_1 < 0) {
      *param_2 = -*param_2;
      param_2[1] = -param_2[1];
      return -iVar1;
    }
    return iVar1;
  }
  fVar7 = (float)FUN_0c68481c();
  iVar1 = (int)(fVar7 * 0.6366198 + 0.5);
  fVar6 = (float)(longlong)iVar1;
  fVar7 = fVar7 + -fVar6 * 1.5707855;
  fVar9 = fVar6 * 1.0804334e-05;
  fVar5 = -fVar6;
  if ((0x1f < iVar1) || (((uint)param_1 & 0x7fffff00) == *(uint *)((iVar1 + -1) * 4 + 0x2cd53058)))
  {
    fVar8 = fVar7 - fVar9;
    fVar4 = fVar7;
    if ((int)(((uint)fVar3 >> 0x17) - ((uint)((int)fVar8 << 1) >> 0x18)) < 9) goto LAB_0c684182;
    fVar4 = fVar7 + fVar5 * 1.0804273e-05;
    fVar9 = -((fVar7 - fVar4) + fVar5 * 1.0804273e-05) + fVar6 * 6.0771e-11;
    fVar8 = fVar4 - fVar9;
    if ((int)(((int)fVar3 >> 0x17) - ((uint)((int)fVar8 << 1) >> 0x18)) < 0x1a) goto LAB_0c684182;
    fVar7 = fVar4 + fVar5 * 6.0770944e-11;
    fVar9 = -((fVar4 - fVar7) + fVar5 * 6.0770944e-11) + fVar6 * 6.123234e-17;
  }
  fVar8 = fVar7 - fVar9;
  fVar4 = fVar7;
LAB_0c684182:
  *param_2 = fVar8;
  fVar9 = (fVar4 - fVar8) - fVar9;
  param_2[1] = fVar9;
  if ((int)param_1 < 0) {
    *param_2 = -fVar8;
    param_2[1] = -fVar9;
    return -iVar1;
  }
  return iVar1;
}



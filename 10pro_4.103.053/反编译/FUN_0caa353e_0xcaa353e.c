// FUN_0caa353e @ 0xcaa353e  (thumb)

int FUN_0caa353e(float param_1,float *param_2,undefined4 param_3,uint param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  uVar3 = param_5 & 0x7fffffff;
  if (uVar3 <= param_4) {
    *param_2 = param_1;
    param_2[1] = 0.0;
    return 0;
  }
  if (uVar3 < 0x4016cbe4) {
    if ((int)param_5 < 1) {
      param_1 = param_1 + 1.5707855;
      if ((param_5 & 0x7ffffff0) == 0x3fc90fd0) {
        fVar7 = param_1 + 1.0804273e-05 + 6.0771e-11;
        fVar9 = ((param_1 + 1.0804273e-05) - fVar7) + 6.0771e-11;
      }
      else {
        fVar7 = param_1 + 1.0804334e-05;
        fVar9 = (param_1 - fVar7) + 1.0804334e-05;
      }
      *param_2 = fVar7;
      param_2[1] = fVar9;
      return -1;
    }
    param_1 = param_1 - 1.5707855;
    if ((param_5 & 0x7ffffff0) == 0x3fc90fd0) {
      fVar7 = (param_1 - 1.0804273e-05) - 6.0771e-11;
      fVar9 = ((param_1 - 1.0804273e-05) - fVar7) - 6.0771e-11;
    }
    else {
      fVar7 = param_1 - 1.0804334e-05;
      fVar9 = (param_1 - fVar7) - 1.0804334e-05;
    }
    *param_2 = fVar7;
    param_2[1] = fVar9;
    return 1;
  }
  if (0x43490f80 < uVar3) {
    if (0x7f7fffff < uVar3) {
      param_2[1] = param_1 - param_1;
      *param_2 = param_1 - param_1;
      return 0;
    }
    iVar1 = ((int)uVar3 >> 0x17) + -0x86;
    fVar7 = (float)(uVar3 + iVar1 * -0x800000);
    fStack_1c = (float)(longlong)(int)fVar7;
    fVar7 = (fVar7 - fStack_1c) * 256.0;
    fStack_18 = (float)(longlong)(int)fVar7;
    fStack_14 = (fVar7 - fStack_18) * 256.0;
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
    iVar1 = FUN_0caa6d70(&fStack_1c,param_2,iVar1,uVar2,2,0x2ce38d68);
    if ((int)param_5 < 0) {
      *param_2 = -*param_2;
      param_2[1] = -param_2[1];
      return -iVar1;
    }
    return iVar1;
  }
  fVar7 = (float)FUN_0caa3d34();
  iVar1 = (int)(fVar7 * 0.6366198 + 0.5);
  fVar6 = (float)(longlong)iVar1;
  fVar7 = fVar7 + -fVar6 * 1.5707855;
  fVar9 = fVar6 * 1.0804334e-05;
  fVar5 = -fVar6;
  if ((0x1f < iVar1) || ((param_5 & 0x7fffff00) == *(uint *)((iVar1 + -1) * 4 + 0x2ce38ce8))) {
    fVar8 = fVar7 - fVar9;
    fVar4 = fVar7;
    if ((int)((uVar3 >> 0x17) - ((uint)((int)fVar8 << 1) >> 0x18)) < 9) goto LAB_0caa369a;
    fVar4 = fVar7 + fVar5 * 1.0804273e-05;
    fVar9 = -((fVar7 - fVar4) + fVar5 * 1.0804273e-05) + fVar6 * 6.0771e-11;
    fVar8 = fVar4 - fVar9;
    if ((int)(((int)uVar3 >> 0x17) - ((uint)((int)fVar8 << 1) >> 0x18)) < 0x1a) goto LAB_0caa369a;
    fVar7 = fVar4 + fVar5 * 6.0770944e-11;
    fVar9 = -((fVar4 - fVar7) + fVar5 * 6.0770944e-11) + fVar6 * 6.123234e-17;
  }
  fVar8 = fVar7 - fVar9;
  fVar4 = fVar7;
LAB_0caa369a:
  *param_2 = fVar8;
  fVar9 = (fVar4 - fVar8) - fVar9;
  param_2[1] = fVar9;
  if ((int)param_5 < 0) {
    *param_2 = -fVar8;
    param_2[1] = -fVar9;
    return -iVar1;
  }
  return iVar1;
}



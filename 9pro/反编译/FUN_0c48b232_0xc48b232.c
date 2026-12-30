// FUN_0c48b232 @ 0xc48b232  (thumb)

/* WARNING: Control flow encountered bad instruction data */

float FUN_0c48b232(float param_1,undefined2 param_2,uint *param_3,uint param_4)

{
  undefined1 uVar1;
  uint uVar2;
  uint unaff_r4;
  float fVar3;
  int unaff_r5;
  int iVar4;
  uint unaff_r6;
  int unaff_r7;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint in_stack_00000154;
  
  *(undefined2 *)(unaff_r5 + 0x10) = param_2;
  uVar2 = (uint)param_3 >> 0x1a;
  *param_3 = uVar2;
  param_3[1] = param_4;
  param_3[2] = unaff_r4;
  param_3[3] = unaff_r6;
  iVar4 = *(int *)(unaff_r7 + -0xf9);
  if (!SBORROW4(unaff_r7 + -0xa4,0xc9)) {
    uVar1 = (undefined1)iVar4;
    *(undefined1 *)(param_4 + iVar4) = uVar1;
    *(undefined1 *)(param_4 + iVar4) = uVar1;
    *(undefined1 *)(param_4 + iVar4) = uVar1;
    if (unaff_r6 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar2 = (uint)*(ushort *)((int)param_3 + 0x26);
    param_4 = (int)param_3 + 0x12;
    unaff_r4 = in_stack_00000154;
  }
  *(char *)((int)param_3 + uVar2 + 0x10) = (char)unaff_r4 + 'o';
  fVar3 = ABS(param_1);
  if (fVar3 == 1.0) {
    return param_1 * -4.371139e-08 + param_1 * 1.5707964;
  }
  if ((uint)fVar3 < 0x3f800001) {
    if ((uint)fVar3 < 0x3f000000) {
      if (0x31ffffff < (uint)fVar3) {
        fVar3 = param_1 * param_1;
        return param_1 + param_1 * (((((((fVar3 * 3.479331e-05 + 0.000791535) * fVar3 + -0.040055536
                                        ) * fVar3 + 0.20121253) * fVar3 + -0.32556581) * fVar3 +
                                     0.16666667) * fVar3) /
                                   ((((fVar3 * 0.077038154 + -0.688284) * fVar3 + 2.0209458) * fVar3
                                    + -2.403395) * fVar3 + 1.0));
      }
      fVar5 = param_1 + 1e+30;
      if (fVar5 != 1.0 && fVar5 < 1.0 == NAN(fVar5)) {
        return param_1;
      }
    }
    fVar5 = (float)FUN_0c48c2d4(uVar2,0xfb,param_4 - 0x27);
    fVar7 = (1.0 - fVar5) * 0.5;
    fVar6 = (((fVar7 * 0.077038154 + -0.688284) * fVar7 + 2.0209458) * fVar7 + -2.403395) * fVar7 +
            1.0;
    fVar5 = (float)FUN_0c48cbac(fVar7);
    fVar8 = (((((fVar7 * 3.479331e-05 + 0.000791535) * fVar7 + -0.040055536) * fVar7 + 0.20121253) *
              fVar7 + -0.32556581) * fVar7 + 0.16666667) * fVar7;
    if ((uint)fVar3 < 0x3f79999a) {
      fVar3 = (float)((uint)fVar5 & 0xfffff000);
      fVar3 = 0.7853982 -
              ((-(-((fVar7 + -fVar3 * fVar3) / (fVar5 + fVar3)) * 2.0 + -4.371139e-08) +
               (fVar5 + fVar5) * (fVar8 / fVar6)) - (-fVar3 * 2.0 + 0.7853982));
    }
    else {
      fVar3 = 1.5707964 - ((fVar5 + fVar5 * (fVar8 / fVar6)) * 2.0 + 4.371139e-08);
    }
    if ((int)param_1 < 1) {
      return -fVar3;
    }
  }
  else {
    fVar3 = (param_1 - param_1) / (param_1 - param_1);
  }
  return fVar3;
}



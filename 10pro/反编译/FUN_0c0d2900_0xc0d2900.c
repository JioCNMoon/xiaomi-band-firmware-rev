// FUN_0c0d2900 @ 0xc0d2900  (thumb)

float FUN_0c0d2900(float param_1,float param_2,undefined4 param_3,float param_4,undefined4 param_5,
                  undefined4 param_6)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  char in_stack_00000020;
  undefined4 *in_stack_00000024;
  float afStack_c [3];
  
  afStack_c[0] = param_4;
  afStack_c[1] = (float)param_5;
  afStack_c[2] = (float)param_6;
  iVar2 = (int)in_stack_00000020;
  iVar1 = iVar2;
  if (iVar2 == 4) {
    iVar1 = 0;
  }
  fVar9 = afStack_c[iVar1 + 1] - afStack_c[iVar2];
  fVar3 = -param_1 + (afStack_c[iVar2] + afStack_c[iVar1 + 1]) * 0.5;
  fVar10 = *(float *)(&stack0x0000000c + iVar1 * 4) - *(float *)(&stack0x00000008 + iVar2 * 4);
  fVar7 = -param_2 +
          (*(float *)(&stack0x00000008 + iVar2 * 4) + *(float *)(&stack0x0000000c + iVar1 * 4)) *
          0.5;
  fVar4 = (float)FUN_0c36f0d8(fVar10 * fVar10 + fVar9 * fVar9);
  fVar5 = (float)FUN_0c36f0d8(fVar7 * fVar7 + fVar3 * fVar3);
  uVar6 = FUN_0c36f174(fVar5 + -*(float *)(iRam200ec278 + 0x20) * 0.5);
  *in_stack_00000024 = uVar6;
  if (((int)((uint)(fVar4 < 1.0) << 0x1f) < 0) || ((int)((uint)(fVar5 < 1.0) << 0x1f) < 0)) {
    fVar3 = 0.0;
  }
  else {
    fVar8 = 0.99999;
    fVar3 = (fVar9 * fVar3 + fVar10 * fVar7) / (fVar4 * fVar5);
    fVar4 = *(float *)(iRam200ec278 + 0x20);
    if ((fVar3 == 0.99999 || fVar3 < 0.99999 != NAN(fVar3)) &&
       (fVar8 = fVar3, (int)((uint)(fVar3 < -0.99999) << 0x1f) < 0)) {
      fVar8 = -0.99999;
    }
    fVar3 = (float)bchlib_setup(fVar8);
    fVar3 = fVar4 * 0.5 * fVar3;
  }
  return fVar3;
}



// FUN_0cae9c08 @ 0xcae9c08  (thumb)

float FUN_0cae9c08(float param_1,float param_2,undefined4 param_3,float param_4,undefined4 param_5,
                  undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  char in_stack_00000020;
  undefined4 *in_stack_00000024;
  float afStack_c [3];
  
  puVar1 = in_stack_00000024;
  afStack_c[0] = param_4;
  afStack_c[1] = (float)param_5;
  afStack_c[2] = (float)param_6;
  iVar3 = (int)in_stack_00000020;
  if (in_stack_00000024 != (undefined4 *)0x0) {
    iVar2 = iVar3;
    if (iVar3 == 4) {
      iVar2 = 0;
    }
    fVar11 = *(float *)(&stack0x0000000c + iVar2 * 4) - *(float *)(&stack0x00000008 + iVar3 * 4);
    fVar8 = afStack_c[iVar2 + 1] - afStack_c[iVar3];
    fVar10 = -param_1 + (afStack_c[iVar3] + afStack_c[iVar2 + 1]) * 0.5;
    fVar9 = -param_2 +
            (*(float *)(&stack0x00000008 + iVar3 * 4) + *(float *)(&stack0x0000000c + iVar2 * 4)) *
            0.5;
    fVar4 = (float)FUN_0c5614a8(fVar11 * fVar11 + fVar8 * fVar8);
    fVar5 = (float)FUN_0c5614a8(fVar9 * fVar9 + fVar10 * fVar10);
    uVar6 = FUN_0c56156c(fVar5 + -*(float *)(iRam2013f26c + 0x20) * 0.5);
    *puVar1 = uVar6;
    if ((-1 < (int)((uint)(fVar4 < 1.0) << 0x1f)) && (-1 < (int)((uint)(fVar5 < 1.0) << 0x1f))) {
      fVar7 = 0.99999;
      fVar4 = (fVar8 * fVar10 + fVar11 * fVar9) / (fVar4 * fVar5);
      fVar5 = *(float *)(iRam2013f26c + 0x20);
      if ((fVar4 == 0.99999 || fVar4 < 0.99999 != NAN(fVar4)) &&
         (fVar7 = fVar4, (int)((uint)(fVar4 < -0.99999) << 0x1f) < 0)) {
        fVar7 = -0.99999;
      }
      fVar4 = (float)FUN_0c56159c(fVar7);
      return fVar5 * 0.5 * fVar4;
    }
  }
  return 0.0;
}



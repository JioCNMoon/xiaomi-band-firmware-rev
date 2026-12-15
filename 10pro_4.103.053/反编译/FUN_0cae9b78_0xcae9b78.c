// FUN_0cae9b78 @ 0xcae9b78  (thumb)

float FUN_0cae9b78(float param_1,float param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  char in_stack_00000020;
  undefined4 *in_stack_00000024;
  float afStack_10 [2];
  float *pfStack_8;
  
  puVar1 = in_stack_00000024;
  afStack_10[1] = (float)param_4;
  afStack_10[0] = (float)param_3;
  pfStack_8 = (float *)param_5;
  iVar3 = (int)in_stack_00000020;
  if (in_stack_00000024 == (undefined4 *)0x0) {
    return 0.0;
  }
  iVar2 = iVar3;
  if (iVar3 == 4) {
    iVar2 = 0;
  }
  fVar9 = afStack_10[iVar3 + 1];
  fVar7 = *(float *)(&stack0x00000008 + iVar3 * 4);
  pfVar4 = afStack_10 + iVar2;
  fVar8 = fVar7 + *(float *)(&stack0x0000000c + iVar2 * 4);
  fVar6 = -param_2 + fVar8 * 0.5;
  uVar5 = FUN_0c5614a8(fVar6 * fVar6 + (param_1 - param_1) * (param_1 - param_1));
  fVar6 = -fVar7 + fVar8 * 0.5;
  *puVar1 = uVar5;
  fVar6 = fVar6 * fVar6 + (param_1 - fVar9) * (param_1 - fVar9);
  if (-1 < (int)((uint)(fVar6 < 0.0) << 0x1f)) {
    return SQRT(fVar6);
  }
  pfStack_8 = pfVar4;
  fVar7 = (float)FUN_0caa4680();
  if ((!NAN(fVar6)) && ((int)((uint)(fVar6 < 0.0) << 0x1f) < 0)) {
    puVar1 = (undefined4 *)FUN_0ca40254();
    *puVar1 = 0x21;
    return -NAN;
  }
  return fVar7;
}



// FUN_0c0d2902 @ 0xc0d2902  (FUN_0c3a2658)

float FUN_0c0d2902(float param_1,float param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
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
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  char in_stack_00000030;
  undefined4 *in_stack_00000034;
  
  uStack00000004 = param_4;
  uStack00000008 = param_5;
  uStack0000000c = param_6;
  iVar2 = (int)in_stack_00000030;
  iVar1 = iVar2;
  if (iVar2 == 4) {
    iVar1 = 0;
  }
  fVar9 = *(float *)((int)&stack0x00000008 + iVar1 * 4) -
          *(float *)((int)&stack0x00000004 + iVar2 * 4);
  fVar3 = -param_1 +
          (*(float *)((int)&stack0x00000004 + iVar2 * 4) +
          *(float *)((int)&stack0x00000008 + iVar1 * 4)) * 0.5;
  fVar10 = *(float *)(&stack0x0000001c + iVar1 * 4) - *(float *)(&stack0x00000018 + iVar2 * 4);
  fVar7 = -param_2 +
          (*(float *)(&stack0x00000018 + iVar2 * 4) + *(float *)(&stack0x0000001c + iVar1 * 4)) *
          0.5;
  uStack00000000 = param_3;
  fVar4 = (float)func_0x0c36f0d8(fVar10 * fVar10 + fVar9 * fVar9);
  fVar5 = (float)func_0x0c36f0d8(fVar7 * fVar7 + fVar3 * fVar3);
  uVar6 = func_0x0c36f174(fVar5 + -*(float *)(iRam200ec278 + 0x20) * 0.5);
  *in_stack_00000034 = uVar6;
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
    fVar3 = (float)func_0x0c36f19c(fVar8);
    fVar3 = fVar4 * 0.5 * fVar3;
  }
  return fVar3;
}



// FUN_0cae9c0a @ 0xcae9c0a  (thumb)

float FUN_0cae9c0a(float param_1,float param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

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
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  char in_stack_00000030;
  undefined4 *in_stack_00000034;
  
  puVar1 = in_stack_00000034;
  uStack00000004 = param_4;
  uStack00000008 = param_5;
  uStack0000000c = param_6;
  iVar3 = (int)in_stack_00000030;
  if (in_stack_00000034 != (undefined4 *)0x0) {
    iVar2 = iVar3;
    if (iVar3 == 4) {
      iVar2 = 0;
    }
    fVar11 = *(float *)(&stack0x0000001c + iVar2 * 4) - *(float *)(&stack0x00000018 + iVar3 * 4);
    fVar8 = *(float *)((int)&stack0x00000008 + iVar2 * 4) -
            *(float *)((int)&stack0x00000004 + iVar3 * 4);
    fVar10 = -param_1 +
             (*(float *)((int)&stack0x00000004 + iVar3 * 4) +
             *(float *)((int)&stack0x00000008 + iVar2 * 4)) * 0.5;
    fVar9 = -param_2 +
            (*(float *)(&stack0x00000018 + iVar3 * 4) + *(float *)(&stack0x0000001c + iVar2 * 4)) *
            0.5;
    uStack00000000 = param_3;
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



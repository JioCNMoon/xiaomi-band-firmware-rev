// FUN_0c0d2886 @ 0xc0d2886  (thumb)

float FUN_0c0d2886(float param_1,float param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack0000000c;
  char in_stack_00000030;
  undefined4 *in_stack_00000034;
  
  puVar1 = in_stack_00000034;
  uStack00000004 = param_4;
  uStack0000000c = param_6;
  iVar3 = (int)in_stack_00000030;
  iVar2 = iVar3;
  if (iVar3 == 4) {
    iVar2 = 0;
  }
  fVar8 = *(float *)((int)&stack0x00000004 + iVar3 * 4);
  fVar6 = *(float *)(&stack0x00000018 + iVar3 * 4);
  fVar7 = fVar6 + *(float *)(&stack0x0000001c + iVar2 * 4);
  fVar5 = -param_2 + fVar7 * 0.5;
  uStack00000000 = param_3;
  uVar4 = FUN_0c36f0d8(fVar5 * fVar5 + (param_1 - param_1) * (param_1 - param_1));
  fVar5 = -fVar6 + fVar7 * 0.5;
  *puVar1 = uVar4;
  fVar5 = fVar5 * fVar5 + (param_1 - fVar8) * (param_1 - fVar8);
  if (-1 < (int)((uint)(fVar5 < 0.0) << 0x1f)) {
    return SQRT(fVar5);
  }
  fVar5 = (float)_fusion_pb_dispatch();
  return fVar5;
}



// implemented @ 0xc0d2884  (thumb)

float implemented(float param_1,float param_2,undefined4 param_3,float param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  char in_stack_00000020;
  undefined4 *in_stack_00000024;
  float fStack_c;
  
  puVar1 = in_stack_00000024;
  fStack_c = param_4;
  iVar3 = (int)in_stack_00000020;
  iVar2 = iVar3;
  if (iVar3 == 4) {
    iVar2 = 0;
  }
  fVar8 = (&fStack_c)[iVar3];
  fVar6 = *(float *)(&stack0x00000008 + iVar3 * 4);
  fVar7 = fVar6 + *(float *)(&stack0x0000000c + iVar2 * 4);
  fVar5 = -param_2 + fVar7 * 0.5;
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



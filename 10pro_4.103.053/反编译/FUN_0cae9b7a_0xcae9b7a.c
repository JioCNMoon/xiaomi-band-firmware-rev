// FUN_0cae9b7a @ 0xcae9b7a  (thumb)

float FUN_0cae9b7a(float param_1,float param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uStack00000000;
  undefined1 *puStack00000008;
  char in_stack_00000030;
  undefined4 *in_stack_00000034;
  
  puVar1 = in_stack_00000034;
  uStack00000000 = CONCAT44(param_4,param_3);
  puStack00000008 = (undefined1 *)param_5;
  iVar3 = (int)in_stack_00000030;
  if (in_stack_00000034 == (undefined4 *)0x0) {
    return 0.0;
  }
  iVar2 = iVar3;
  if (iVar3 == 4) {
    iVar2 = 0;
  }
  fVar9 = *(float *)((undefined1 *)((int)register0x00000054 + 4) + iVar3 * 4);
  fVar7 = *(float *)(&stack0x00000018 + iVar3 * 4);
  puVar4 = (undefined1 *)((int)&stack0x00000000 + iVar2 * 4);
  fVar8 = fVar7 + *(float *)(&stack0x0000001c + iVar2 * 4);
  fVar6 = -param_2 + fVar8 * 0.5;
  uVar5 = FUN_0c5614a8(fVar6 * fVar6 + (param_1 - param_1) * (param_1 - param_1));
  fVar6 = -fVar7 + fVar8 * 0.5;
  *puVar1 = uVar5;
  fVar6 = fVar6 * fVar6 + (param_1 - fVar9) * (param_1 - fVar9);
  if (-1 < (int)((uint)(fVar6 < 0.0) << 0x1f)) {
    return SQRT(fVar6);
  }
  puStack00000008 = puVar4;
  fVar7 = (float)FUN_0caa4680();
  if ((!NAN(fVar6)) && ((int)((uint)(fVar6 < 0.0) << 0x1f) < 0)) {
    puVar1 = (undefined4 *)FUN_0ca40254();
    *puVar1 = 0x21;
    return -NAN;
  }
  return fVar7;
}



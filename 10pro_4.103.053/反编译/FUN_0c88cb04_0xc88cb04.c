// FUN_0c88cb04 @ 0xc88cb04  (thumb)

void FUN_0c88cb04(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  float fVar8;
  undefined4 uVar9;
  int aiStack_90 [3];
  undefined4 uStack_84;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_28;
  uint uStack_1c;
  
  iVar2 = func_0x0c595b18(param_1 + 0x50);
  if (iVar2 < 1) {
    return;
  }
  fVar5 = *(float *)(param_1 + 0x84);
  fVar6 = fVar5 / (float)(longlong)(int)*(short *)(param_1 + 0x6a);
  uVar4 = iVar2 - 1;
  if ((int)((uint)(fVar6 < 0.0) << 0x1f) < 0) {
    fVar6 = 0.0;
  }
  fVar8 = (float)(longlong)(int)uVar4;
  if (-1 < (int)((uint)((float)(longlong)(int)uVar4 < fVar6) << 0x1f)) {
    fVar8 = fVar6;
  }
  uVar7 = (uint)fVar8;
  fVar8 = fVar8 - (float)(longlong)(int)uVar7;
  if ((int)(uVar7 + 1) < iVar2) {
    iVar1 = (uint)(fVar5 < *(float *)(param_1 + 0x70)) << 0x1f;
    iVar3 = *(int *)(param_1 + 0x80);
    uVar4 = uVar7 + 1;
    uStack_1c = uVar7;
  }
  else {
    iVar1 = (uint)(fVar5 < *(float *)(param_1 + 0x70)) << 0x1f;
    iVar3 = *(int *)(param_1 + 0x80);
    uStack_1c = uVar4;
    if ((int)uVar7 < iVar2) {
      uStack_1c = uVar7;
    }
  }
  if (iVar1 < 0) {
    fVar8 = 1.0 - fVar8;
    uVar7 = uVar4;
    if ((-1 < (int)((uint)(fVar8 < 0.02) << 0x1f)) &&
       (uVar7 = uStack_1c, fVar8 == 0.98 || fVar8 < 0.98 != NAN(fVar8))) {
      FUN_0c885d70();
      uVar9 = FPToFixed(fVar8,0x20,0x20,0xf,0,3);
      uStack_28 = 1;
      FUN_0c886508(*(undefined4 *)(param_1 + 0x80),uVar9,uStack_1c);
      return;
    }
  }
  else {
    uVar7 = uStack_1c;
    if ((-1 < (int)((uint)(fVar8 < 0.02) << 0x1f)) &&
       (uVar7 = uVar4, fVar8 == 0.98 || fVar8 < 0.98 != NAN(fVar8))) {
      uVar9 = FPToFixed(fVar8,0x20,0x20,0xf,0,3);
      uStack_28 = 1;
      FUN_0c886508(iVar3,uVar9,uVar4);
      return;
    }
  }
  uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
  if (*(int *)(iVar3 + 0x5c) <= (int)uVar7) {
    uVar7 = *(int *)(iVar3 + 0x5c) - 1;
  }
  *(uint *)(iVar3 + 0x60) = uVar7;
  *(undefined1 *)(iVar3 + 0x90) = 1;
  *(undefined4 *)(iVar3 + 100) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x74) = 0;
  func_0x0c5966b0(iVar3,0xc880c45);
  if (((*(byte *)(iVar3 + 0x90) & 0xfd) == 1) && (*(char *)(iVar3 + 0x78) != '\0')) {
    func_0x0c595d30(aiStack_90);
    uStack_64 = 0xcf000000;
    uStack_68 = 0;
    uStack_5c = *(undefined4 *)(iVar3 + 0x7c);
    uStack_84 = 0xc880abd;
    iStack_58 = -*(int *)(iVar3 + 0x84);
    uStack_60 = 0x47000000;
    aiStack_90[1] = 0xc880c45;
    aiStack_90[0] = iVar3;
    func_0x0c597680(aiStack_90);
  }
  (*(code *)0x1c02b969)(iVar3);
  return;
}



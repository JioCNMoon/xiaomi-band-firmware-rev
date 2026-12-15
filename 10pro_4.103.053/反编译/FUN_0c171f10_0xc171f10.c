// FUN_0c171f10 @ 0xc171f10  (thumb)

void FUN_0c171f10(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  uVar2 = *(uint *)(param_1 + 0x34);
  fVar7 = *(float *)(param_1 + 0x28);
  fVar5 = *(float *)(param_1 + 0x30);
  if ((int)uVar2 < 0) {
    fVar6 = fVar7 - fVar5;
    if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
      fVar6 = -fVar6;
    }
    uVar4 = uVar2 & 0x3ff;
    uVar1 = ((uVar2 << 2) >> 0x16) * 10;
    uVar3 = ((uVar2 << 0xc) >> 0x16) * 10;
    if (uVar4 == 0) {
      uVar4 = 1;
    }
    uVar2 = ((uint)(0.0 < fVar6 * 100.0) * (int)(fVar6 * 100.0)) / uVar4;
    if (uVar1 <= uVar2) {
      uVar2 = uVar1;
    }
    if (uVar2 < uVar3) {
      uVar2 = uVar3;
    }
  }
  uVar1 = *(uint *)(param_1 + 0x40);
  *(uint *)(param_1 + 0x34) = uVar2;
  if ((int)uVar1 < 0) {
    fVar6 = fVar7 - fVar5;
    if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
      fVar6 = -fVar6;
    }
    uVar4 = uVar1 & 0x3ff;
    uVar2 = ((uVar1 << 2) >> 0x16) * 10;
    uVar3 = ((uVar1 << 0xc) >> 0x16) * 10;
    if (uVar4 == 0) {
      uVar4 = 1;
    }
    uVar1 = ((uint)(0.0 < fVar6 * 100.0) * (int)(fVar6 * 100.0)) / uVar4;
    if (uVar2 <= uVar1) {
      uVar1 = uVar2;
    }
    if (uVar1 < uVar3) {
      uVar1 = uVar3;
    }
  }
  uVar2 = *(uint *)(param_1 + 0x3c);
  *(uint *)(param_1 + 0x40) = uVar1;
  if ((int)uVar2 < 0) {
    fVar6 = fVar7 - fVar5;
    if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
      fVar6 = -fVar6;
    }
    uVar4 = uVar2 & 0x3ff;
    uVar1 = ((uVar2 << 2) >> 0x16) * 10;
    uVar3 = ((uVar2 << 0xc) >> 0x16) * 10;
    if (uVar4 == 0) {
      uVar4 = 1;
    }
    uVar2 = ((uint)(0.0 < fVar6 * 100.0) * (int)(fVar6 * 100.0)) / uVar4;
    if (uVar1 <= uVar2) {
      uVar2 = uVar1;
    }
    if (uVar2 < uVar3) {
      uVar2 = uVar3;
    }
  }
  uVar1 = *(uint *)(param_1 + 0x44);
  *(uint *)(param_1 + 0x3c) = uVar2;
  if ((int)uVar1 < 0) {
    fVar7 = fVar7 - fVar5;
    if (fVar7 == 0.0 || fVar7 < 0.0 != NAN(fVar7)) {
      fVar7 = -fVar7;
    }
    uVar4 = uVar1 & 0x3ff;
    uVar2 = ((uVar1 << 2) >> 0x16) * 10;
    uVar3 = ((uVar1 << 0xc) >> 0x16) * 10;
    if (uVar4 == 0) {
      uVar4 = 1;
    }
    uVar1 = ((uint)(0.0 < fVar7 * 100.0) * (int)(fVar7 * 100.0)) / uVar4;
    if (uVar2 <= uVar1) {
      uVar1 = uVar2;
    }
    if (uVar1 < uVar3) {
      uVar1 = uVar3;
    }
  }
  *(uint *)(param_1 + 0x44) = uVar1;
  return;
}



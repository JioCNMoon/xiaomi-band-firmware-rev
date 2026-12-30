// FUN_0c416fe4 @ 0xc416fe4  (thumb)

void FUN_0c416fe4(undefined2 *param_1,int param_2,int param_3,int param_4,char param_5)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  
  fVar10 = *(float *)(param_1 + 0x48);
  if ((((*(float *)(param_1 + 0x46) <= fVar10) &&
       ((int)((uint)(*(float *)(param_1 + 0x4a) < fVar10) << 0x1f) < 0)) &&
      (*(float *)(param_1 + 0x44) <= fVar10)) &&
     ((((int)((uint)(*(float *)(param_1 + 0x4c) < fVar10) << 0x1f) < 0 &&
       (*(float *)(param_1 + 0x42) <= fVar10)) &&
      ((int)((uint)(*(float *)(param_1 + 0x4e) < fVar10) << 0x1f) < 0)))) {
    if (param_5 == '\0') {
      fVar8 = 0.0;
      iVar5 = param_2 + 0x6c;
      do {
        fVar9 = *(float *)(param_2 + 8);
        if (fVar9 == 0.0 || fVar9 < 0.0 != NAN(fVar9)) {
          fVar9 = -fVar9;
        }
        param_2 = param_2 + 0xc;
        bVar1 = fVar9 < fVar8 == (NAN(fVar9) || NAN(fVar8));
        fVar8 = (float)((uint)(fVar9 != fVar8 && bVar1) * (int)fVar9 +
                       (uint)(fVar9 == fVar8 || !bVar1) * (int)fVar8);
      } while (param_2 != iVar5);
      if ((int)((uint)(fVar8 < 9.0) << 0x1f) < 0) {
        return;
      }
    }
    if ((int)((uint)((float)(longlong)param_4 < fVar10) << 0x1f) < 0) {
      uVar7 = 2;
    }
    else {
      if (-1 < (int)((uint)((float)(longlong)param_3 < fVar10) << 0x1f)) {
        return;
      }
      uVar7 = 1;
    }
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x52) = *(undefined4 *)(param_1 + 0x5a);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x5c);
    *(undefined4 *)(param_1 + 0x56) = *(undefined4 *)(param_1 + 0x5e);
    param_1[0x59] = uVar7;
    fVar8 = (float)FUN_0c4868f8(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 6));
    uVar11 = FUN_0c486ad4(fVar8 - 120.0);
    uVar2 = (uint)((ulonglong)uVar11 >> 0x20);
    uVar6 = *(uint *)(param_1 + 0x5c) + 0x9c4;
    uVar3 = *(int *)(param_1 + 0x5e) + (uint)(0xfffff63b < *(uint *)(param_1 + 0x5c));
    bVar1 = (uint)(uVar6 <= (uint)uVar11) <= uVar2 - uVar3;
    if (uVar2 <= uVar3 && bVar1) {
      uVar6 = 2;
    }
    uVar4 = (undefined1)uVar6;
    if (uVar2 > uVar3 || !bVar1) {
      uVar4 = 1;
    }
    *(undefined1 *)(param_1 + 0x58) = uVar4;
    *(int *)(param_1 + 0x5a) = (int)fVar10;
    *(undefined8 *)(param_1 + 0x5c) = uVar11;
    *param_1 = 1;
  }
  return;
}



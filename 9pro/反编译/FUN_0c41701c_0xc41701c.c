// FUN_0c41701c @ 0xc41701c  (thumb)

void FUN_0c41701c(int param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  undefined2 *unaff_r4;
  undefined2 uVar7;
  float fVar8;
  float in_s13;
  float fVar9;
  int in_s14;
  int in_s15;
  float unaff_s16;
  undefined8 uVar10;
  
  if ((((in_s13 <= unaff_s16) && ((int)((uint)(*(float *)(param_1 + 0x98) < unaff_s16) << 0x1f) < 0)
       ) && (*(float *)(param_1 + 0x84) <= unaff_s16)) &&
     ((int)((uint)(*(float *)(param_1 + 0x9c) < unaff_s16) << 0x1f) < 0)) {
    if (param_4 == 0) {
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
    if ((int)((uint)((float)(longlong)in_s14 < unaff_s16) << 0x1f) < 0) {
      uVar7 = 2;
    }
    else {
      if (-1 < (int)((uint)((float)(longlong)in_s15 < unaff_s16) << 0x1f)) {
        return;
      }
      uVar7 = 1;
    }
    *(undefined4 *)(unaff_r4 + 0x50) = *(undefined4 *)(unaff_r4 + 0x58);
    *(undefined4 *)(unaff_r4 + 0x52) = *(undefined4 *)(unaff_r4 + 0x5a);
    *(undefined4 *)(unaff_r4 + 0x54) = *(undefined4 *)(unaff_r4 + 0x5c);
    *(undefined4 *)(unaff_r4 + 0x56) = *(undefined4 *)(unaff_r4 + 0x5e);
    unaff_r4[0x59] = uVar7;
    fVar8 = (float)FUN_0c4868f8(*(undefined4 *)(unaff_r4 + 4),*(undefined4 *)(unaff_r4 + 6));
    uVar10 = FUN_0c486ad4(fVar8 - 120.0);
    uVar2 = (uint)((ulonglong)uVar10 >> 0x20);
    uVar6 = *(uint *)(unaff_r4 + 0x5c) + 0x9c4;
    uVar3 = *(int *)(unaff_r4 + 0x5e) + (uint)(0xfffff63b < *(uint *)(unaff_r4 + 0x5c));
    bVar1 = (uint)(uVar6 <= (uint)uVar10) <= uVar2 - uVar3;
    if (uVar2 <= uVar3 && bVar1) {
      uVar6 = 2;
    }
    uVar4 = (undefined1)uVar6;
    if (uVar2 > uVar3 || !bVar1) {
      uVar4 = 1;
    }
    *(undefined1 *)(unaff_r4 + 0x58) = uVar4;
    *(int *)(unaff_r4 + 0x5a) = (int)unaff_s16;
    *(undefined8 *)(unaff_r4 + 0x5c) = uVar10;
    *unaff_r4 = 1;
  }
  return;
}



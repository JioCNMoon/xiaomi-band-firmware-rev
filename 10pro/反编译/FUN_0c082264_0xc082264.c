// FUN_0c082264 @ 0xc082264  (thumb)

void FUN_0c082264(int param_1,undefined4 *param_2)

{
  bool bVar1;
  float *pfVar2;
  undefined4 uVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  iVar5 = *(int *)(param_1 + 0x18);
  if (iVar5 != 0) {
    pfVar2 = (float *)FUN_0c0a8464(param_1 + 0x14,0);
    fVar6 = *pfVar2;
    fVar8 = pfVar2[1];
    fVar9 = fVar8;
    if (iVar5 != 1) {
      pfVar4 = pfVar2 + iVar5 * 2 + -2;
      do {
        fVar7 = pfVar2[3];
        bVar1 = fVar8 < fVar7 == (NAN(fVar8) || NAN(fVar7));
        fVar8 = (float)((uint)(fVar8 != fVar7 && bVar1) * (int)fVar7 +
                       (uint)(fVar8 == fVar7 || !bVar1) * (int)fVar8);
        if ((int)((uint)(fVar6 < pfVar2[2]) << 0x1f) < 0) {
          fVar6 = pfVar2[2];
        }
        pfVar2 = pfVar2 + 2;
        if ((int)((uint)(fVar9 < fVar7) << 0x1f) < 0) {
          fVar9 = fVar7;
        }
      } while (pfVar4 != pfVar2);
    }
    uVar3 = func_0x0c0c7aa0();
    *param_2 = uVar3;
    uVar3 = func_0x0c0c7aa0(fVar8);
    param_2[1] = uVar3;
    uVar3 = func_0x0c0c7aa0(fVar6);
    param_2[2] = uVar3;
    uVar3 = func_0x0c0c7aa0(fVar9);
    param_2[3] = uVar3;
    return;
  }
  FUN_0c0ada24(param_2,0,0x10);
  return;
}



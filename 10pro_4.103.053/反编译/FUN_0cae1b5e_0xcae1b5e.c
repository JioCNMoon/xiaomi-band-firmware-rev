// FUN_0cae1b5e @ 0xcae1b5e  (thumb)

undefined4 FUN_0cae1b5e(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int *unaff_r4;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  iVar2 = *unaff_r4;
  iVar3 = unaff_r4[1];
  if (iVar2 == 0) {
    FUN_0caed17c(2,0xffffffff,0x767,unaff_r4[2],unaff_r4[2]);
    return 0xffffffff;
  }
  uVar5 = (uint)*(ushort *)(iVar2 + 0xc0);
  if (uVar5 == 0) {
    *(undefined4 *)(iVar2 + 0xd8) = param_1;
  }
  else {
    if (uVar5 == 1) {
      uVar6 = *(undefined4 *)(iVar2 + 0x80);
    }
    else {
      fVar11 = (float)(longlong)param_3;
      iVar4 = (uint)(fVar11 < *(float *)(iVar2 + 0x60)) << 0x1f;
      if (iVar4 < 0) {
        iVar3 = *(int *)(iVar2 + 0x80);
      }
      if (iVar4 < 0) {
        *(int *)(iVar2 + 0xd8) = iVar3;
      }
      fVar9 = *(float *)(iVar2 + uVar5 * 4 + 0x5c);
      if (iVar4 < 0) {
        iVar3 = 0;
      }
      if (-1 < iVar4) {
        iVar3 = -1;
      }
      if (fVar11 == fVar9 || fVar11 < fVar9 != (NAN(fVar11) || NAN(fVar9))) {
        if (iVar3 == 0) {
          return 0;
        }
        iVar3 = 0;
        do {
          iVar4 = iVar2 + iVar3 * 4;
          fVar9 = *(float *)(iVar4 + 0x60);
          if ((fVar11 < fVar9 == (NAN(fVar11) || NAN(fVar9))) &&
             ((int)((uint)(fVar11 < *(float *)(iVar4 + 100)) << 0x1f) < 0)) {
            fVar8 = *(float *)(iVar4 + 0x80);
            fVar7 = (*(float *)(iVar4 + 0x84) - fVar8) / (*(float *)(iVar4 + 100) - fVar9);
            bVar1 = fVar8 < 200.0 == NAN(fVar8);
            fVar10 = (float)((uint)(fVar8 != 200.0 && bVar1) * 0x3c23d70a +
                            (uint)(fVar8 == 200.0 || !bVar1) * 0x3ca3d70a);
            if (-1 < (int)((uint)(fVar10 < fVar7) << 0x1f)) {
              fVar10 = -fVar10;
              bVar1 = fVar10 < fVar7 == (NAN(fVar10) || NAN(fVar7));
              fVar10 = (float)((uint)(fVar10 != fVar7 && bVar1) * (int)fVar10 +
                              (uint)(fVar10 == fVar7 || !bVar1) * (int)fVar7);
            }
            *(float *)(iVar2 + 0xd8) = fVar8 + (fVar11 - fVar9) * fVar10;
          }
          iVar3 = (int)(short)((short)iVar3 + 1);
        } while (iVar3 < (int)(uVar5 - 1));
        return 0;
      }
      uVar6 = *(undefined4 *)(iVar2 + (short)(uVar5 - 1) * 4 + 0x80);
    }
    *(undefined4 *)(iVar2 + 0xd8) = uVar6;
  }
  return 0;
}



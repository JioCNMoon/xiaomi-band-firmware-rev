// FUN_0cae1b68 @ 0xcae1b68  (thumb)

undefined4
FUN_0cae1b68(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int in_s15;
  float fVar10;
  
  if (param_2 == 0) {
    FUN_0caed17c(2,0xffffffff,0x767,param_5,param_5);
    return 0xffffffff;
  }
  uVar3 = (uint)*(ushort *)(param_2 + 0xc0);
  if (uVar3 == 0) {
    *(undefined4 *)(param_2 + 0xd8) = param_1;
  }
  else {
    if (uVar3 == 1) {
      uVar4 = *(undefined4 *)(param_2 + 0x80);
    }
    else {
      fVar10 = (float)(longlong)in_s15;
      iVar5 = (uint)(fVar10 < *(float *)(param_2 + 0x60)) << 0x1f;
      if (iVar5 < 0) {
        param_4 = *(int *)(param_2 + 0x80);
      }
      if (iVar5 < 0) {
        *(int *)(param_2 + 0xd8) = param_4;
      }
      fVar8 = *(float *)(param_2 + uVar3 * 4 + 0x5c);
      if (iVar5 < 0) {
        param_4 = 0;
      }
      if (-1 < iVar5) {
        param_4 = -1;
      }
      if (fVar10 == fVar8 || fVar10 < fVar8 != (NAN(fVar10) || NAN(fVar8))) {
        if (param_4 == 0) {
          return 0;
        }
        iVar5 = 0;
        do {
          iVar2 = param_2 + iVar5 * 4;
          fVar8 = *(float *)(iVar2 + 0x60);
          if ((fVar10 < fVar8 == (NAN(fVar10) || NAN(fVar8))) &&
             ((int)((uint)(fVar10 < *(float *)(iVar2 + 100)) << 0x1f) < 0)) {
            fVar7 = *(float *)(iVar2 + 0x80);
            fVar6 = (*(float *)(iVar2 + 0x84) - fVar7) / (*(float *)(iVar2 + 100) - fVar8);
            bVar1 = fVar7 < 200.0 == NAN(fVar7);
            fVar9 = (float)((uint)(fVar7 != 200.0 && bVar1) * 0x3c23d70a +
                           (uint)(fVar7 == 200.0 || !bVar1) * 0x3ca3d70a);
            if (-1 < (int)((uint)(fVar9 < fVar6) << 0x1f)) {
              fVar9 = -fVar9;
              bVar1 = fVar9 < fVar6 == (NAN(fVar9) || NAN(fVar6));
              fVar9 = (float)((uint)(fVar9 != fVar6 && bVar1) * (int)fVar9 +
                             (uint)(fVar9 == fVar6 || !bVar1) * (int)fVar6);
            }
            *(float *)(param_2 + 0xd8) = fVar7 + (fVar10 - fVar8) * fVar9;
          }
          iVar5 = (int)(short)((short)iVar5 + 1);
        } while (iVar5 < (int)(uVar3 - 1));
        return 0;
      }
      uVar4 = *(undefined4 *)(param_2 + (short)(uVar3 - 1) * 4 + 0x80);
    }
    *(undefined4 *)(param_2 + 0xd8) = uVar4;
  }
  return 0;
}



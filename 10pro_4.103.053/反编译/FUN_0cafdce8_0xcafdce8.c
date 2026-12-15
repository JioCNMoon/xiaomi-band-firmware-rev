// FUN_0cafdce8 @ 0xcafdce8  (thumb)

uint FUN_0cafdce8(float param_1,float param_2,uint param_3,uint param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float afStack_48 [3];
  int iStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  if (param_3 != 0) {
    fVar7 = *(float *)(param_3 + 4);
    afStack_48[2] = (float)*(ushort *)(param_3 + 2) / 60.0;
    bVar1 = fVar7 < 360.0 == NAN(fVar7);
    if (*(uint *)(param_3 + 8) == 0) {
      fStack_38 = 0.0;
      fStack_34 = fStack_38;
      fStack_2c = fStack_38;
      fStack_30 = fStack_38;
    }
    else {
      fVar9 = (float)*(uint *)(param_3 + 8);
      fStack_38 = -(float)param_4 * 0.7 + 208.0;
      if (fStack_38 <= 100.0) {
        fStack_38 = 190.0;
      }
      fStack_38 = (*(float *)(param_3 + 0xc) / fVar9) / fStack_38;
      fStack_34 = (float)*(uint *)(param_3 + 0x10) / fVar9;
      fStack_2c = (float)*(uint *)(param_3 + 0x14) / fVar9;
      fStack_30 = *(float *)(param_3 + 0x18) / 60.0;
    }
    afStack_48[0] = param_1;
    afStack_48[1] = param_2;
    iStack_3c = (uint)(fVar7 != 360.0 && bVar1) * 0x43b40000 +
                (uint)(fVar7 == 360.0 || !bVar1) * (int)fVar7;
    fVar7 = 4.8675876;
    iVar5 = 0;
    do {
      uVar6 = 0;
      iVar3 = iVar5 * 0x3f;
      do {
        uVar4 = (uint)*(char *)(iVar3 + 0x2ce6d294 + uVar6);
        if (uVar4 == 0xfffffffe) {
          fVar9 = *(float *)((uVar6 + iVar3) * 4 + 0x2ce66160);
          break;
        }
        fVar9 = 0.0;
        if (7 < uVar4) break;
        fVar8 = *(float *)((iVar3 + uVar6) * 4 + 0x2ce6a54c);
        if (fVar8 < afStack_48[uVar4] == (NAN(fVar8) || NAN(afStack_48[uVar4]))) {
          cVar2 = *(char *)(iVar3 + 0x2ce699fa + uVar6);
        }
        else {
          cVar2 = *(char *)(iVar3 + 0x2ce68ea8 + uVar6);
        }
        uVar6 = (uint)cVar2;
      } while (uVar6 < 0x3f);
      iVar5 = iVar5 + 1;
      fVar7 = fVar7 + fVar9 * 0.15326378;
    } while (iVar5 != 0x2e);
    fVar7 = fVar7 * fVar7;
    bVar1 = fVar7 < 96.0 == NAN(fVar7);
    fVar7 = (float)((uint)(fVar7 != 96.0 && bVar1) * 0x42c00000 +
                   (uint)(fVar7 == 96.0 || !bVar1) * (int)fVar7);
    param_1 = param_1 + param_2;
    if ((int)((uint)(fVar7 < afStack_48[2]) << 0x1f) < 0) {
      fVar7 = afStack_48[2];
    }
    if ((int)((uint)(param_1 < 1.0) << 0x1f) < 0) {
      fVar9 = 0.0;
    }
    else if ((int)((uint)(param_1 < 2.0) << 0x1f) < 0) {
      fVar9 = 7.0;
    }
    else if ((int)((uint)(param_1 < 3.0) << 0x1f) < 0) {
      fVar9 = 22.0;
    }
    else if ((int)((uint)(param_1 < 4.0) << 0x1f) < 0) {
      fVar9 = 40.0;
    }
    else {
      fVar9 = 65.0;
      if (-1 < (int)((uint)(param_1 < 5.0) << 0x1f)) {
        fVar9 = 96.0;
      }
    }
    fVar9 = fVar9 + afStack_48[2];
    bVar1 = fVar7 < fVar9 == (NAN(fVar7) || NAN(fVar9));
    fVar7 = (float)FPRoundInt((uint)(fVar7 != fVar9 && bVar1) * (int)fVar9 +
                              (uint)(fVar7 == fVar9 || !bVar1) * (int)fVar7,0x20,4,0);
    param_3 = (uint)(0.0 < fVar7) * (int)fVar7 & 0xff;
    if (0x5f < param_3) {
      param_3 = 0x60;
    }
  }
  return param_3;
}



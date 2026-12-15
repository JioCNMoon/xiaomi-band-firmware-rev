// FUN_0c89d7f8 @ 0xc89d7f8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_0c89d7f8(int param_1)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  if ((*(float *)(param_1 + 0x4c) == 0.0) && (*(float *)(param_1 + 0x50) == 0.0)) {
    FUN_0c38ee18(0x3f733333,0x3eb33333,0,0x3f000000);
  }
  iVar2 = *(int *)(param_1 + 0x38);
  if ((iVar2 < *(int *)(param_1 + 0x5c)) ||
     (fVar7 = (float)(longlong)(iVar2 - *(int *)(param_1 + 0x5c)) / 1000.0,
     (int)((uint)(fVar7 < 0.0) << 0x1f) < 0)) {
    fVar7 = 0.0;
  }
  fVar8 = *(float *)(param_1 + 0x2c);
  fVar5 = fVar8 + 2.1474836e+09;
  if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
    fVar5 = -fVar5;
  }
  fVar9 = *(float *)(param_1 + 0x30);
  fVar10 = *(float *)(param_1 + 0x58);
  *(int *)(param_1 + 0x5c) = iVar2;
  if ((int)((uint)(fVar5 < 256.0) << 0x1f) < 0) {
    fVar8 = *(float *)(param_1 + 0x28);
    fVar5 = fVar9 - fVar8;
    bVar1 = (byte)(((uint)(fVar5 == 0.0) << 0x1e) >> 0x18);
    cVar3 = -((char)((byte)(((uint)(fVar5 < 0.0) << 0x1f) >> 0x18) | bVar1) >> 7);
    if ((bool)(bVar1 >> 6) || (bool)cVar3 != NAN(fVar5)) {
      if (cVar3 == '\0') goto LAB_0c38ef5e;
      fVar5 = -fVar5;
    }
    if ((fVar10 != 0.0 && fVar10 < 0.0 == NAN(fVar10)) &&
       (fVar6 = *(float *)(param_1 + 0x50), fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6))) {
      fVar4 = *(float *)(param_1 + 0x4c);
      if ((int)((uint)(fVar4 < 0.0) << 0x1f) < 0) {
        FUN_0ca9f204();
      }
      else {
        fVar6 = fVar4 + -(fVar6 * 0.5) * fVar6 * 0.5;
        if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
          if ((fVar5 * SQRT(fVar4)) / (SQRT(fVar6) * fVar10) <= 0.0) {
            FUN_0ca9f0e8();
          }
          goto LAB_0c38ef5e;
        }
      }
      if (fVar5 / fVar10 <= 0.0) {
        FUN_0ca9f0e8(0);
      }
    }
  }
LAB_0c38ef5e:
  fVar5 = *(float *)(param_1 + 0x60);
  if (fVar5 <= 0.0) {
    if (fVar7 < _FUN_0c38f10c != (NAN(fVar7) || NAN(_FUN_0c38f10c))) goto LAB_0c38f070;
    *(float *)(param_1 + 0x60) = fVar7;
    if (fVar7 != 0.2 && fVar7 < 0.2 == NAN(fVar7)) goto LAB_0c38efbc;
  }
  else {
    fVar6 = fVar7 - fVar5;
    if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
      fVar6 = -fVar6;
    }
    fVar6 = 1.0 - fVar6 / fVar5;
    if ((int)((uint)(fVar6 < 0.2) << 0x1f) < 0) {
      fVar4 = 0.8;
      fVar6 = 0.2;
    }
    else if (fVar6 == _FUN_0c38f104 || fVar6 < _FUN_0c38f104 != (NAN(fVar6) || NAN(_FUN_0c38f104)))
    {
      fVar4 = 1.0 - fVar6;
    }
    else {
      fVar4 = 0.100000024;
      fVar6 = _FUN_0c38f104;
    }
    *(float *)(param_1 + 0x60) = fVar5 * fVar4 + fVar7 * fVar6;
    if (fVar7 == 0.2 || fVar7 < 0.2 != NAN(fVar7)) {
LAB_0c38f070:
      if (fVar7 == 0.0 || fVar7 < 0.0 != NAN(fVar7)) {
        if (fVar10 < 0.0 != NAN(fVar10)) {
          return fVar8;
        }
        goto LAB_0c38f084;
      }
    }
    else {
LAB_0c38efbc:
      fVar7 = 0.2;
    }
  }
  fVar5 = *(float *)(param_1 + 0x54);
  do {
    while( true ) {
      fVar6 = fVar9 - fVar8;
      fVar4 = -(fVar5 * *(float *)(param_1 + 0x50));
      if (fVar7 == 0.00025 || fVar7 < 0.00025 != NAN(fVar7)) break;
      fVar6 = fVar5 + (fVar4 + *(float *)(param_1 + 0x4c) * fVar6) * 0.00025;
      fVar7 = fVar7 - 0.00025;
      fVar8 = fVar8 + (fVar6 + fVar5) * 0.5 * 0.00025;
      fVar5 = fVar6;
    }
    fVar6 = fVar5 + fVar7 * (fVar4 + *(float *)(param_1 + 0x4c) * fVar6);
    fVar8 = fVar8 + fVar7 * (fVar6 + fVar5) * 0.5;
    fVar7 = fVar7 - fVar7;
    fVar5 = fVar6;
  } while (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7));
  *(float *)(param_1 + 0x54) = fVar6;
  if (fVar10 < 0.0 != NAN(fVar10)) {
    return fVar8;
  }
LAB_0c38f084:
  if ((int)((uint)(*(float *)(param_1 + 0x4c) < 0.0) << 0x1f) < 0) {
    FUN_0ca9f204();
  }
  return fVar8;
}



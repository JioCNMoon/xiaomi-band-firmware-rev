// gatt_notify_cb @ 0xc89014d  (thumb)

float gatt_notify_cb(int param_1)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  char cVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  iVar3 = *(int *)(param_1 + 0x38);
  if (iVar3 < *(int *)(param_1 + 0x5c)) {
LAB_0c38eeaa:
    fVar10 = fRam0c38f0ec;
  }
  else {
    fVar7 = (float)VectorSignedToFloat(iVar3 - *(int *)(param_1 + 0x5c),(byte)(in_fpscr >> 0x16) & 3
                                      );
    fVar10 = fVar7 / fRam0c38f0e8;
    if (fVar7 / fRam0c38f0e8 < 0.0) goto LAB_0c38eeaa;
  }
  fVar7 = *(float *)(param_1 + 0x2c);
  fVar8 = fVar7 + fRam0c38f0f0;
  if (fVar8 <= 0.0) {
    fVar8 = -fVar8;
  }
  bVar1 = fVar8 < fRam0c38f0f4;
  fVar8 = *(float *)(param_1 + 0x30);
  fVar11 = *(float *)(param_1 + 0x58);
  *(int *)(param_1 + 0x5c) = iVar3;
  if (bVar1) {
    fVar7 = *(float *)(param_1 + 0x28);
    fVar12 = fVar8 - fVar7;
    bVar2 = (byte)(((uint)(fVar12 == 0.0) << 0x1e) >> 0x18);
    cVar4 = -((char)((byte)(((uint)(fVar12 < 0.0) << 0x1f) >> 0x18) | bVar2) >> 7);
    if ((bool)(bVar2 >> 6) || (bool)cVar4 != NAN(fVar12)) {
      if (cVar4 == '\0') goto LAB_0c38ef5e;
      fVar12 = -fVar12;
    }
    if ((0.0 < fVar11) && (0.0 < *(float *)(param_1 + 0x50))) {
      fVar5 = *(float *)(param_1 + 0x4c);
      fVar9 = *(float *)(param_1 + 0x50) * 0.5;
      if (fVar5 < 0.0) {
        func_0x0ca9f204();
      }
      else {
        fVar9 = fVar5 + -fVar9 * fVar9;
        if (0.0 < fVar9) {
          if ((fVar12 * SQRT(fVar5)) / (SQRT(fVar9) * fVar11) <= 0.0) {
            func_0x0ca9f0e8();
          }
          goto LAB_0c38ef5e;
        }
      }
      if (fVar12 / fVar11 <= 0.0) {
        func_0x0ca9f0e8(fRam0c38f0ec);
      }
    }
  }
LAB_0c38ef5e:
  fVar12 = fRam0c38f0f8;
  fVar5 = *(float *)(param_1 + 0x60);
  if (fVar5 <= 0.0) {
    if (fVar10 < fRam0c38f10c) goto LAB_0c38f070;
    *(float *)(param_1 + 0x60) = fVar10;
    if (fVar12 < fVar10) goto LAB_0c38efbc;
  }
  else {
    fVar9 = fVar10 - fVar5;
    if (fVar9 <= 0.0) {
      fVar9 = -fVar9;
    }
    fVar9 = 1.0 - fVar9 / fVar5;
    if (fRam0c38f0f8 <= fVar9) {
      if (fVar9 <= fRam0c38f104) {
        fVar6 = 1.0 - fVar9;
      }
      else {
        fVar6 = fRam0c38f108;
        fVar9 = fRam0c38f104;
      }
    }
    else {
      fVar6 = fRam0c38f0fc;
      fVar9 = fRam0c38f0f8;
    }
    *(float *)(param_1 + 0x60) = fVar5 * fVar6 + fVar10 * fVar9;
    if (fVar12 < fVar10) {
LAB_0c38efbc:
      fVar10 = fRam0c38f0f8;
    }
    else {
LAB_0c38f070:
      if (fVar10 <= 0.0) goto joined_r0x0c38f082;
    }
  }
  fVar12 = *(float *)(param_1 + 0x54);
  while( true ) {
    while( true ) {
      fVar5 = fVar8 - fVar7;
      fVar9 = -(fVar12 * *(float *)(param_1 + 0x50));
      if (fVar10 <= fRam0c38f100) break;
      fVar5 = fVar12 + (fVar9 + *(float *)(param_1 + 0x4c) * fVar5) * fRam0c38f100;
      fVar10 = fVar10 - fRam0c38f100;
      fVar7 = fVar7 + (fVar5 + fVar12) * 0.5 * fRam0c38f100;
      fVar12 = fVar5;
    }
    fVar5 = fVar12 + fVar10 * (fVar9 + *(float *)(param_1 + 0x4c) * fVar5);
    fVar7 = fVar7 + fVar10 * (fVar5 + fVar12) * 0.5;
    fVar10 = fVar10 - fVar10;
    if (fVar10 <= 0.0) break;
    fVar12 = fVar5;
  }
  *(float *)(param_1 + 0x54) = fVar5;
joined_r0x0c38f082:
  if ((0.0 <= fVar11) && (*(float *)(param_1 + 0x4c) < 0.0)) {
    func_0x0ca9f204();
  }
  return fVar7;
}



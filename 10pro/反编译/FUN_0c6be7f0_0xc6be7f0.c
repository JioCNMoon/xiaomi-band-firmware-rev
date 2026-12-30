// FUN_0c6be7f0 @ 0xc6be7f0  (thumb)

uint FUN_0c6be7f0(int param_1,int param_2)

{
  bool bVar1;
  float fVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  float fVar10;
  float fVar11;
  ulonglong in_d0;
  undefined8 uVar12;
  float extraout_s13;
  float fVar13;
  float fVar14;
  ulonglong uVar15;
  
  uVar15 = in_d0 & 0xffffffff;
  fVar2 = (float)(in_d0 >> 0x20);
  uVar4 = FUN_0c6be5a0();
  uVar8 = (param_1 + 0x1dU) / 0x3c & 0xff;
  fVar14 = (float)in_d0;
  uVar5 = uVar4;
  fVar11 = fVar14;
  if ((uVar8 != 0) && (uVar4 < 0x60)) {
    fVar10 = (float)FUN_0c6be518(uVar8);
    if ((fVar14 * 0.77 <= fVar2) && (fVar2 != 0.5 && fVar2 < 0.5 == NAN(fVar2))) {
      fVar11 = (float)FUN_0c6be518(uVar4);
      fVar10 = extraout_s13;
    }
    uVar7 = (param_2 + 0x1eU) / 0x3c & 0xff;
    if (uVar8 < 0xb) {
      if (10 < uVar4) {
        if (uVar7 < 2) {
          fVar14 = 0.1;
          goto LAB_0c6be906;
        }
        fVar11 = fVar11 * 0.86 + fVar10 * 0.37;
        goto LAB_0c6be91c;
      }
      if (uVar4 < uVar8) {
        uVar4 = uVar8;
      }
      uVar5 = uVar4 & 0xff;
    }
    else {
      uVar5 = uVar8;
      if (9 < uVar4) {
        bVar3 = (byte)(((uint)(fVar11 == fVar10) << 0x1e) >> 0x18);
        cVar9 = -((char)((byte)(((uint)(fVar11 < fVar10) << 0x1f) >> 0x18) | bVar3) >> 7);
        fVar13 = fVar10;
        if ((bool)(bVar3 >> 6) || (bool)cVar9 != (NAN(fVar11) || NAN(fVar10))) {
          uVar15 = CONCAT44(fVar10,fVar14);
          if (cVar9 != '\0') {
            fVar13 = fVar11;
          }
        }
        else {
          uVar15 = CONCAT44(fVar11,fVar14);
        }
        fVar14 = (float)(uVar15 >> 0x20);
        if (uVar7 < 0xd) {
          if (((fVar11 <= 2.3) && (fVar10 <= 2.3)) && (uVar7 < 2)) {
            fVar14 = (fVar10 * 0.7) / fVar11;
            goto LAB_0c6be906;
          }
          if (fVar13 < 2.0 == NAN(fVar13)) {
            uVar6 = FUN_0c67ddfc(fVar13 * 10.0);
            uVar12 = FUN_0c685550(uVar6);
            uVar5 = FUN_0c67e45c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
            fVar14 = (float)*(byte *)((uVar5 & 0xff) + 0x2cd60ebc) / 10.0 + fVar14;
            fVar11 = fVar11 + 0.3;
            bVar1 = fVar14 < fVar11 == (NAN(fVar14) || NAN(fVar11));
            fVar11 = (float)((uint)(fVar14 != fVar11 && bVar1) * (int)fVar14 +
                            (uint)(fVar14 == fVar11 || !bVar1) * (int)fVar11);
          }
        }
        else if ((fVar13 < 4.0 == NAN(fVar13)) ||
                ((fVar13 < 3.0 == NAN(fVar13) && (fVar14 < 4.8 == NAN(fVar14))))) {
          fVar11 = 5.0;
        }
        else {
          fVar11 = 0.5987;
          fVar14 = fVar13 * 0.0443 + fVar14 * 0.8569;
LAB_0c6be906:
          fVar11 = fVar11 + fVar14;
        }
LAB_0c6be91c:
        fVar14 = (float)uVar15;
        uVar5 = FUN_0c6be5a0(fVar11);
      }
    }
  }
  if (uVar5 < uVar8) {
    uVar5 = uVar8;
  }
  uVar5 = uVar5 & 0xff;
  if (uVar8 < 0x47) {
    if (uVar8 < 0x43) {
      if ((0x32 < uVar8 - 0xb) || (uVar5 != 0x48)) goto LAB_0c6be892;
      if (fVar11 == 5.5 || fVar11 < 5.5 != NAN(fVar11)) {
        return 0x48;
      }
      if (fVar2 < 3.0 != NAN(fVar2)) {
        return 0x48;
      }
      uVar6 = FUN_0c67ddfc(-(fVar2 * 89.643) + fVar2 * 16.429 * fVar2 + 193.0);
      uVar12 = FUN_0c685550(uVar6);
      bVar3 = FUN_0c67e45c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
      uVar5 = (uint)bVar3;
      if (0x5f < uVar5) {
        uVar5 = 0x60;
      }
    }
    else {
      if ((fVar2 != 2.0 && fVar2 < 2.0 == NAN(fVar2)) &&
         ((fVar14 != 3.0 && fVar14 < 3.0 == NAN(fVar14) ||
          (fVar2 != 2.5 && fVar2 < 2.5 == NAN(fVar2))))) goto LAB_0c6bea00;
LAB_0c6be892:
      if (0x60 < uVar5) goto LAB_0c6bea00;
    }
    if (uVar5 == 0xf) {
      uVar5 = 0xe;
    }
  }
  else {
    if (fVar2 == 2.0 || fVar2 < 2.0 != NAN(fVar2)) {
      if (uVar5 < uVar8) {
        uVar5 = uVar8;
      }
      goto LAB_0c6be892;
    }
LAB_0c6bea00:
    uVar5 = 0x60;
  }
  return uVar5;
}



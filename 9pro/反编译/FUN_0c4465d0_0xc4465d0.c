//  @ 0xc4465d0  (thumb)

undefined4 FUN_0c4465d0(void)

{
  bool bVar1;
  bool bVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int unaff_r4;
  uint uVar10;
  char in_NG;
  char cVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  float in_s14;
  float fVar15;
  uint uVar16;
  undefined4 in_s15;
  undefined8 unaff_d8;
  float fVar17;
  float fVar18;
  undefined8 unaff_d9;
  float unaff_s20;
  float fVar19;
  undefined8 unaff_d11;
  uint in_stack_00000004;
  
  if (in_NG != '\0') {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),in_s15);
  }
  *(float *)(unaff_r4 + 0x28) = in_s14 + (float)unaff_d8 * unaff_s20;
  fVar15 = *(float *)(unaff_r4 + 0x28);
  fVar12 = (float)unaff_d11;
  if (fVar15 == fVar12 || fVar15 < fVar12 != (NAN(fVar15) || NAN(fVar12))) {
    if ((int)((uint)(fVar15 < 0.0) << 0x1f) < 0) {
      *(int *)(unaff_r4 + 0x28) = (int)((ulonglong)unaff_d9 >> 0x20);
    }
  }
  else {
    *(float *)(unaff_r4 + 0x28) = fVar12;
  }
  fVar12 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar15 = *(float *)(unaff_r4 + 0x28) * fVar12;
  uVar16 = (uint)(0.0 < fVar15) * (int)fVar15;
  fVar19 = (float)((ulonglong)unaff_d11 >> 0x20);
  if (fVar15 - (float)uVar16 < fVar19 == (NAN(fVar15 - (float)uVar16) || NAN(fVar19))) {
    uVar16 = uVar16 + 1;
  }
  fVar15 = *(float *)(unaff_r4 + 0x24);
  fVar19 = *(float *)(unaff_r4 + 0x28);
  *(float *)(unaff_r4 + 0xa4) = (float)uVar16 / fVar12;
  uVar16 = func_0x0c402ab0(fVar15);
  uVar9 = (*(ushort *)(unaff_r4 + 0x98) + 0x1d) / 0x3c;
  uVar10 = uVar9 & 0xff;
  uVar3 = *(ushort *)(unaff_r4 + 0x96);
  if (uVar10 != 0) {
    fVar12 = (float)func_0x0c402a28(uVar10);
    if (((fVar19 < fVar15 * 0.77 == (NAN(fVar19) || NAN(fVar15 * 0.77))) &&
        (fVar15 != 0.5 && fVar15 < 0.5 == NAN(fVar15))) &&
       (fVar19 != 0.5 && fVar19 < 0.5 == NAN(fVar19))) {
      fVar13 = (float)func_0x0c402a28(uVar16);
    }
    else {
      fVar13 = fVar15;
      if (((int)((uint)(fVar15 < 0.5) << 0x1f) < 0) &&
         (fVar19 != 0.5 && fVar19 < 0.5 == NAN(fVar19))) {
        fVar19 = 0.0;
      }
    }
    uVar8 = (uVar3 + 0x1e) / 0x3c & 0xff;
    bVar5 = (byte)uVar9;
    if (uVar10 < 0xb) {
      if (uVar16 < 0xb) {
        bVar4 = (byte)uVar16;
        if (uVar16 < uVar10) {
          bVar4 = bVar5;
        }
        uVar16 = (uint)bVar4;
      }
      else {
        if (uVar8 < 2) {
          fVar13 = fVar13 + 0.1;
        }
        else {
          fVar13 = fVar13 * 0.86 + fVar12 * 0.37;
        }
        uVar16 = func_0x0c402ab0(fVar13);
      }
LAB_0c4456ac:
      if ((((uVar10 - 0xb < 0x33) && (uVar16 == 0x48)) &&
          (fVar13 != 5.5 && fVar13 < 5.5 == NAN(fVar13))) && (fVar19 < 3.0 == NAN(fVar19))) {
        uVar7 = func_0x0c486028(-(fVar19 * 89.643) + fVar19 * 16.429 * fVar19 + 193.0);
        uVar14 = func_0x0c48d444(uVar7);
        bVar5 = func_0x0c486688((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
        uVar16 = (uint)bVar5;
        if (0x5f < uVar16) {
          uVar16 = 0x60;
        }
      }
    }
    else {
      bVar2 = 9 < uVar16;
      uVar16 = uVar10;
      if (bVar2) {
        bVar4 = (byte)(((uint)(fVar12 == fVar13) << 0x1e) >> 0x18);
        cVar11 = -((char)((byte)(((uint)(fVar12 < fVar13) << 0x1f) >> 0x18) | bVar4) >> 7);
        fVar18 = fVar12;
        if (cVar11 != '\0') {
          fVar18 = fVar13;
        }
        bVar2 = !(bool)(bVar4 >> 6);
        bVar1 = (bool)cVar11 == (NAN(fVar12) || NAN(fVar13));
        fVar17 = (float)((uint)(bVar2 && bVar1) * (int)fVar13 +
                        (uint)(!bVar2 || !bVar1) * (int)fVar12);
        if (uVar8 < 0xd) {
          if (((2.3 < fVar13) || (2.3 < fVar12)) || (1 < uVar8)) {
            if (fVar17 < 2.0 == NAN(fVar17)) {
              uVar7 = func_0x0c486028(fVar17 * 10.0);
              uVar14 = func_0x0c48d444(uVar7);
              uVar16 = func_0x0c486688((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
              fVar13 = fVar13 + (float)unaff_d9;
              fVar18 = (float)*(byte *)((uVar16 & 0xff) + 0x2c7733a8) / 10.0 + fVar18;
              bVar2 = fVar18 < fVar13 == (NAN(fVar18) || NAN(fVar13));
              fVar13 = (float)((uint)(fVar18 != fVar13 && bVar2) * (int)fVar18 +
                              (uint)(fVar18 == fVar13 || !bVar2) * (int)fVar13);
            }
          }
          else {
            fVar13 = fVar13 + (fVar12 * 0.7) / fVar13;
          }
        }
        else if ((fVar17 < 4.0 == NAN(fVar17)) ||
                ((fVar17 < 3.0 == NAN(fVar17) && (fVar18 < 4.8 == NAN(fVar18))))) {
          fVar13 = 5.0;
        }
        else {
          fVar13 = fVar17 * 0.0443 + fVar18 * 0.8569 + 0.5987;
        }
        uVar16 = func_0x0c402ab0(fVar13);
      }
      if (uVar10 < 0x47) {
        if (uVar10 < 0x43) goto LAB_0c4456ac;
        if ((fVar19 != 2.0 && fVar19 < 2.0 == NAN(fVar19)) &&
           (fVar15 != 3.0 && fVar15 < 3.0 == NAN(fVar15))) goto LAB_0c44684c;
      }
      else {
        if (fVar19 != 2.0 && fVar19 < 2.0 == NAN(fVar19)) {
LAB_0c44684c:
          uVar6 = 0x60;
          goto LAB_0c446742;
        }
        if (uVar10 < uVar16) {
          bVar5 = (byte)uVar16;
        }
        uVar16 = (uint)bVar5;
      }
    }
  }
  uVar6 = (undefined1)uVar16;
  if (0x5f < uVar16) {
    uVar6 = 0x60;
  }
LAB_0c446742:
  uVar7 = 0xfffe;
  *(undefined1 *)(unaff_r4 + 0xa8) = uVar6;
  if (0xfffe < in_stack_00000004) {
    uVar7 = 0x1f;
  }
  if (0xfffe < in_stack_00000004) {
    *(undefined4 *)(unaff_r4 + 0x10) = uVar7;
  }
  return 0;
}



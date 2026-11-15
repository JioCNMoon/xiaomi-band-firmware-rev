//  @ 0xc4464f2  (thumb)

undefined4 FUN_0c4464f2(void)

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
  uint unaff_r5;
  int unaff_r6;
  uint uVar10;
  uint unaff_r9;
  char in_NG;
  char cVar11;
  bool in_ZR;
  char in_OV;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  float in_s14;
  uint uVar17;
  float unaff_s16;
  float fVar18;
  float fVar19;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  float unaff_s22;
  float unaff_s24;
  uint in_stack_00000004;
  uint in_stack_00000008;
  
  if ((!in_ZR && in_NG == in_OV) && (0xb9 < unaff_r5)) {
    *(undefined1 *)(unaff_r4 + 0x50) = 0x3c;
  }
  *(char *)(unaff_r6 + unaff_r4 + 0x7c) = (char)unaff_r5;
  if (unaff_r5 < in_stack_00000008) {
    uVar17 = 0;
  }
  else {
    fVar15 = ((float)(longlong)(int)(unaff_r5 - 0x46) * 100.0) / unaff_s22;
    uVar17 = (uint)(0.0 < fVar15) * (int)fVar15;
    if (fVar15 - (float)uVar17 < 0.5 == NAN(fVar15 - (float)uVar17)) {
      uVar17 = uVar17 + 1;
    }
    uVar17 = uVar17 & 0xff;
    *(int *)(unaff_r4 + 0x54) = *(int *)(unaff_r4 + 0x54) + 1;
  }
  cVar11 = *(char *)(unaff_r4 + 0x50);
  fVar15 = (float)((ulonglong)unaff_d10 >> 0x20);
  if (((('\0' < cVar11) || ('\0' < *(char *)(unaff_r4 + 0x51))) &&
      (in_s14 != 0.65 && in_s14 < 0.65 == NAN(in_s14))) && (0x87 < unaff_r5)) {
    fVar13 = (float)func_0x0c402784(uVar17,*(undefined4 *)(unaff_r4 + 0x54),1);
    fVar13 = fVar13 + *(float *)(unaff_r4 + 0x58);
    if ('\0' < cVar11) {
      *(char *)(unaff_r4 + 0x50) = cVar11 + -1;
    }
    if ('\0' < *(char *)(unaff_r4 + 0x51)) {
      *(char *)(unaff_r4 + 0x51) = *(char *)(unaff_r4 + 0x51) + -1;
    }
    *(float *)(unaff_r4 + 0x58) = fVar13;
    if (fVar13 == 0.0 || fVar13 < 0.0 != NAN(fVar13)) {
      fVar15 = 0.0;
    }
    else {
      fVar16 = *(float *)(unaff_r4 + 0x28);
      if (unaff_r9 < 0x1e) {
        fVar15 = fVar15 * 0.016770553 + -3.8867114 + fVar13 * 0.026851157 +
                 (float)(longlong)(int)unaff_r9 * 0.10798451;
      }
      else {
        if (unaff_r9 < 0x28) {
          fVar12 = 0.016770553;
          fVar19 = 0.026851157;
        }
        else {
          fVar12 = 0.015245956;
          fVar19 = 0.023348833;
        }
        fVar15 = fVar15 * fVar12 + -3.8867114 + fVar13 * fVar19 +
                 (float)(longlong)(int)unaff_r9 * 0.09389958;
      }
      if (fVar15 == 5.0 || fVar15 < 5.0 != NAN(fVar15)) {
        if ((int)((uint)(fVar15 < 0.0) << 0x1f) < 0) {
          fVar15 = 0.0;
        }
      }
      else {
        fVar15 = 5.0;
      }
      bVar1 = fVar16 < fVar15 == (NAN(fVar16) || NAN(fVar15));
      fVar15 = (float)((uint)(fVar16 != fVar15 && bVar1) * (int)fVar16 +
                      (uint)(fVar16 == fVar15 || !bVar1) * (int)fVar15) * 10.0 + 0.5;
      fVar15 = (float)(longlong)(int)((uint)(0.0 < fVar15) * (int)fVar15 & 0xff) / 10.0;
    }
    fVar13 = *(float *)(unaff_r4 + 0x60);
    bVar1 = fVar13 < fVar15 == (NAN(fVar13) || NAN(fVar15));
    *(uint *)(unaff_r4 + 0x60) =
         (uint)(fVar13 != fVar15 && bVar1) * (int)fVar13 +
         (uint)(fVar13 == fVar15 || !bVar1) * (int)fVar15;
  }
  fVar15 = *(float *)(unaff_r4 + 0x60);
  *(float *)(unaff_r4 + 0x28) = unaff_s16;
  if (((1.0 < fVar15) || (unaff_s16 < 4.0 != NAN(unaff_s16))) ||
     (-1 < (int)((uint)(unaff_s24 < unaff_s16) << 0x1f))) {
    if (((fVar15 != 2.0 && fVar15 < 2.0 == NAN(fVar15)) &&
        (unaff_s16 != 3.0 && unaff_s16 < 3.0 == NAN(unaff_s16))) &&
       (ABS(unaff_s16 - fVar15) < 1.0 == NAN(ABS(unaff_s16 - fVar15)))) {
      bVar1 = fVar15 < unaff_s16 == (NAN(fVar15) || NAN(unaff_s16));
      fVar13 = unaff_s16;
      if ((int)((uint)(fVar15 < unaff_s16) << 0x1f) < 0) {
        fVar13 = fVar15;
      }
      fVar15 = (float)((uint)(fVar15 != unaff_s16 && bVar1) * (int)fVar15 +
                      (uint)(fVar15 == unaff_s16 || !bVar1) * (int)unaff_s16) * 0.78 +
               fVar13 * (float)unaff_d10;
      goto LAB_0c446348;
    }
  }
  else {
    fVar15 = unaff_s16 * 0.7;
LAB_0c446348:
    *(float *)(unaff_r4 + 0x28) = fVar15;
  }
  fVar15 = *(float *)(unaff_r4 + 0x28);
  if (fVar15 == 5.0 || fVar15 < 5.0 != NAN(fVar15)) {
    if ((int)((uint)(fVar15 < 0.0) << 0x1f) < 0) {
      *(int *)(unaff_r4 + 0x28) = (int)((ulonglong)unaff_d9 >> 0x20);
    }
  }
  else {
    *(undefined4 *)(unaff_r4 + 0x28) = 0x40a00000;
  }
  fVar15 = *(float *)(unaff_r4 + 0x28) * 10.0;
  uVar17 = (uint)(0.0 < fVar15) * (int)fVar15;
  if (fVar15 - (float)uVar17 < 0.5 == NAN(fVar15 - (float)uVar17)) {
    uVar17 = uVar17 + 1;
  }
  fVar15 = *(float *)(unaff_r4 + 0x24);
  fVar13 = *(float *)(unaff_r4 + 0x28);
  *(float *)(unaff_r4 + 0xa4) = (float)uVar17 / 10.0;
  uVar17 = func_0x0c402ab0(fVar15);
  uVar9 = (*(ushort *)(unaff_r4 + 0x98) + 0x1d) / 0x3c;
  uVar10 = uVar9 & 0xff;
  uVar3 = *(ushort *)(unaff_r4 + 0x96);
  if (uVar10 != 0) {
    fVar16 = (float)func_0x0c402a28(uVar10);
    if (((fVar13 < fVar15 * 0.77 == (NAN(fVar13) || NAN(fVar15 * 0.77))) &&
        (fVar15 != 0.5 && fVar15 < 0.5 == NAN(fVar15))) &&
       (fVar13 != 0.5 && fVar13 < 0.5 == NAN(fVar13))) {
      fVar12 = (float)func_0x0c402a28(uVar17);
    }
    else {
      fVar12 = fVar15;
      if (((int)((uint)(fVar15 < 0.5) << 0x1f) < 0) &&
         (fVar13 != 0.5 && fVar13 < 0.5 == NAN(fVar13))) {
        fVar13 = 0.0;
      }
    }
    uVar8 = (uVar3 + 0x1e) / 0x3c & 0xff;
    bVar5 = (byte)uVar9;
    if (uVar10 < 0xb) {
      if (uVar17 < 0xb) {
        bVar4 = (byte)uVar17;
        if (uVar17 < uVar10) {
          bVar4 = bVar5;
        }
        uVar17 = (uint)bVar4;
      }
      else {
        if (uVar8 < 2) {
          fVar12 = fVar12 + 0.1;
        }
        else {
          fVar12 = fVar12 * 0.86 + fVar16 * 0.37;
        }
        uVar17 = func_0x0c402ab0(fVar12);
      }
LAB_0c4456ac:
      if ((((uVar10 - 0xb < 0x33) && (uVar17 == 0x48)) &&
          (fVar12 != 5.5 && fVar12 < 5.5 == NAN(fVar12))) && (fVar13 < 3.0 == NAN(fVar13))) {
        uVar7 = func_0x0c486028(-(fVar13 * 89.643) + fVar13 * 16.429 * fVar13 + 193.0);
        uVar14 = func_0x0c48d444(uVar7);
        bVar5 = func_0x0c486688((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
        uVar17 = (uint)bVar5;
        if (0x5f < uVar17) {
          uVar17 = 0x60;
        }
      }
    }
    else {
      bVar1 = 9 < uVar17;
      uVar17 = uVar10;
      if (bVar1) {
        bVar4 = (byte)(((uint)(fVar16 == fVar12) << 0x1e) >> 0x18);
        cVar11 = -((char)((byte)(((uint)(fVar16 < fVar12) << 0x1f) >> 0x18) | bVar4) >> 7);
        fVar19 = fVar16;
        if (cVar11 != '\0') {
          fVar19 = fVar12;
        }
        bVar1 = !(bool)(bVar4 >> 6);
        bVar2 = (bool)cVar11 == (NAN(fVar16) || NAN(fVar12));
        fVar18 = (float)((uint)(bVar1 && bVar2) * (int)fVar12 +
                        (uint)(!bVar1 || !bVar2) * (int)fVar16);
        if (uVar8 < 0xd) {
          if (((2.3 < fVar12) || (2.3 < fVar16)) || (1 < uVar8)) {
            if (fVar18 < 2.0 == NAN(fVar18)) {
              uVar7 = func_0x0c486028(fVar18 * 10.0);
              uVar14 = func_0x0c48d444(uVar7);
              uVar17 = func_0x0c486688((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
              fVar12 = fVar12 + (float)unaff_d9;
              fVar19 = (float)*(byte *)((uVar17 & 0xff) + 0x2c7733a8) / 10.0 + fVar19;
              bVar1 = fVar19 < fVar12 == (NAN(fVar19) || NAN(fVar12));
              fVar12 = (float)((uint)(fVar19 != fVar12 && bVar1) * (int)fVar19 +
                              (uint)(fVar19 == fVar12 || !bVar1) * (int)fVar12);
            }
          }
          else {
            fVar12 = fVar12 + (fVar16 * 0.7) / fVar12;
          }
        }
        else if ((fVar18 < 4.0 == NAN(fVar18)) ||
                ((fVar18 < 3.0 == NAN(fVar18) && (fVar19 < 4.8 == NAN(fVar19))))) {
          fVar12 = 5.0;
        }
        else {
          fVar12 = fVar18 * 0.0443 + fVar19 * 0.8569 + 0.5987;
        }
        uVar17 = func_0x0c402ab0(fVar12);
      }
      if (uVar10 < 0x47) {
        if (uVar10 < 0x43) goto LAB_0c4456ac;
        if ((fVar13 != 2.0 && fVar13 < 2.0 == NAN(fVar13)) &&
           (fVar15 != 3.0 && fVar15 < 3.0 == NAN(fVar15))) goto LAB_0c44684c;
      }
      else {
        if (fVar13 != 2.0 && fVar13 < 2.0 == NAN(fVar13)) {
LAB_0c44684c:
          uVar6 = 0x60;
          goto LAB_0c446742;
        }
        if (uVar10 < uVar17) {
          bVar5 = (byte)uVar17;
        }
        uVar17 = (uint)bVar5;
      }
    }
  }
  uVar6 = (undefined1)uVar17;
  if (0x5f < uVar17) {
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



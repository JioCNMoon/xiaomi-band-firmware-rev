//  @ 0xc446504  (thumb)

undefined4
FUN_0c446504(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            uint param_6,uint param_7)

{
  bool bVar1;
  bool bVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uVar9;
  uint uVar10;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  uint uVar11;
  uint unaff_r9;
  char cVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  float in_s14;
  float unaff_s16;
  float fVar18;
  float fVar19;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  float unaff_s22;
  float unaff_s24;
  
  if (unaff_r5 < 0xb4) {
    if (unaff_r5 < 0xa5) {
      if (unaff_r5 < 0x9b) {
        uVar10 = 0xf;
      }
      else {
        uVar10 = 0xc;
      }
    }
    else {
      uVar10 = 10;
    }
  }
  else {
    uVar10 = 6;
  }
  if (unaff_s24 < 4.0 == NAN(unaff_s24)) {
    uVar10 = uVar10 - 3 & 0xff;
  }
  if ((int)(uVar10 + unaff_r5) < param_2) {
    uVar9 = 0;
FUN_0c4464fe:
    *(undefined1 *)(unaff_r4 + 0x50) = uVar9;
  }
  else {
    param_3 = unaff_r5 - param_3;
    if (param_3 < (int)uVar10) {
      uVar7 = uVar10;
      if (4 < uVar10) {
        uVar7 = 5;
      }
      if (((((int)uVar7 <= param_3) && (in_s14 != 0.95 && in_s14 < 0.95 == NAN(in_s14))) &&
          (0xb9 < unaff_r5)) && (((int)(uVar10 + 4) < param_3 || (4 < param_3)))) {
LAB_0c4464e0:
        *(undefined1 *)(unaff_r4 + 0x50) = 0x1e;
        if ((in_s14 != 0.95 && in_s14 < 0.95 == NAN(in_s14)) && (0xb9 < unaff_r5)) {
          uVar9 = 0x3c;
          goto FUN_0c4464fe;
        }
      }
    }
    else {
      if ((int)(uVar10 + 4) < param_3) goto LAB_0c4464e0;
      *(char *)(unaff_r4 + 0x50) = (((char)param_3 - (char)uVar10) + '\x01') * '\x05';
    }
  }
  *(char *)(unaff_r6 + unaff_r4 + 0x7c) = (char)unaff_r5;
  if (unaff_r5 < param_7) {
    uVar10 = 0;
  }
  else {
    fVar16 = ((float)(longlong)(int)(unaff_r5 - 0x46) * 100.0) / unaff_s22;
    uVar10 = (uint)(0.0 < fVar16) * (int)fVar16;
    if (fVar16 - (float)uVar10 < 0.5 == NAN(fVar16 - (float)uVar10)) {
      uVar10 = uVar10 + 1;
    }
    uVar10 = uVar10 & 0xff;
    *(int *)(unaff_r4 + 0x54) = *(int *)(unaff_r4 + 0x54) + 1;
  }
  cVar12 = *(char *)(unaff_r4 + 0x50);
  fVar16 = (float)((ulonglong)unaff_d10 >> 0x20);
  if ((('\0' < cVar12) || ('\0' < *(char *)(unaff_r4 + 0x51))) &&
     ((in_s14 != 0.65 && in_s14 < 0.65 == NAN(in_s14) && (0x87 < unaff_r5)))) {
    fVar14 = (float)func_0x0c402784(uVar10,*(undefined4 *)(unaff_r4 + 0x54),1);
    fVar14 = fVar14 + *(float *)(unaff_r4 + 0x58);
    if ('\0' < cVar12) {
      *(char *)(unaff_r4 + 0x50) = cVar12 + -1;
    }
    if ('\0' < *(char *)(unaff_r4 + 0x51)) {
      *(char *)(unaff_r4 + 0x51) = *(char *)(unaff_r4 + 0x51) + -1;
    }
    *(float *)(unaff_r4 + 0x58) = fVar14;
    if (fVar14 == 0.0 || fVar14 < 0.0 != NAN(fVar14)) {
      fVar16 = 0.0;
    }
    else {
      fVar17 = *(float *)(unaff_r4 + 0x28);
      if (unaff_r9 < 0x1e) {
        fVar16 = fVar16 * 0.016770553 + -3.8867114 + fVar14 * 0.026851157 +
                 (float)(longlong)(int)unaff_r9 * 0.10798451;
      }
      else {
        if (unaff_r9 < 0x28) {
          fVar13 = 0.016770553;
          fVar19 = 0.026851157;
        }
        else {
          fVar13 = 0.015245956;
          fVar19 = 0.023348833;
        }
        fVar16 = fVar16 * fVar13 + -3.8867114 + fVar14 * fVar19 +
                 (float)(longlong)(int)unaff_r9 * 0.09389958;
      }
      if (fVar16 == 5.0 || fVar16 < 5.0 != NAN(fVar16)) {
        if ((int)((uint)(fVar16 < 0.0) << 0x1f) < 0) {
          fVar16 = 0.0;
        }
      }
      else {
        fVar16 = 5.0;
      }
      bVar1 = fVar17 < fVar16 == (NAN(fVar17) || NAN(fVar16));
      fVar16 = (float)((uint)(fVar17 != fVar16 && bVar1) * (int)fVar17 +
                      (uint)(fVar17 == fVar16 || !bVar1) * (int)fVar16) * 10.0 + 0.5;
      fVar16 = (float)(longlong)(int)((uint)(0.0 < fVar16) * (int)fVar16 & 0xff) / 10.0;
    }
    fVar14 = *(float *)(unaff_r4 + 0x60);
    bVar1 = fVar14 < fVar16 == (NAN(fVar14) || NAN(fVar16));
    *(uint *)(unaff_r4 + 0x60) =
         (uint)(fVar14 != fVar16 && bVar1) * (int)fVar14 +
         (uint)(fVar14 == fVar16 || !bVar1) * (int)fVar16;
  }
  fVar16 = *(float *)(unaff_r4 + 0x60);
  *(float *)(unaff_r4 + 0x28) = unaff_s16;
  if (((1.0 < fVar16) || (unaff_s16 < 4.0 != NAN(unaff_s16))) ||
     (-1 < (int)((uint)(unaff_s24 < unaff_s16) << 0x1f))) {
    if (((fVar16 != 2.0 && fVar16 < 2.0 == NAN(fVar16)) &&
        (unaff_s16 != 3.0 && unaff_s16 < 3.0 == NAN(unaff_s16))) &&
       (ABS(unaff_s16 - fVar16) < 1.0 == NAN(ABS(unaff_s16 - fVar16)))) {
      bVar1 = fVar16 < unaff_s16 == (NAN(fVar16) || NAN(unaff_s16));
      fVar14 = unaff_s16;
      if ((int)((uint)(fVar16 < unaff_s16) << 0x1f) < 0) {
        fVar14 = fVar16;
      }
      fVar16 = (float)((uint)(fVar16 != unaff_s16 && bVar1) * (int)fVar16 +
                      (uint)(fVar16 == unaff_s16 || !bVar1) * (int)unaff_s16) * 0.78 +
               fVar14 * (float)unaff_d10;
      goto LAB_0c446348;
    }
  }
  else {
    fVar16 = unaff_s16 * 0.7;
LAB_0c446348:
    *(float *)(unaff_r4 + 0x28) = fVar16;
  }
  fVar16 = *(float *)(unaff_r4 + 0x28);
  if (fVar16 == 5.0 || fVar16 < 5.0 != NAN(fVar16)) {
    if ((int)((uint)(fVar16 < 0.0) << 0x1f) < 0) {
      *(int *)(unaff_r4 + 0x28) = (int)((ulonglong)unaff_d9 >> 0x20);
    }
  }
  else {
    *(undefined4 *)(unaff_r4 + 0x28) = 0x40a00000;
  }
  fVar16 = *(float *)(unaff_r4 + 0x28) * 10.0;
  uVar10 = (uint)(0.0 < fVar16) * (int)fVar16;
  if (fVar16 - (float)uVar10 < 0.5 == NAN(fVar16 - (float)uVar10)) {
    uVar10 = uVar10 + 1;
  }
  fVar16 = *(float *)(unaff_r4 + 0x24);
  fVar14 = *(float *)(unaff_r4 + 0x28);
  *(float *)(unaff_r4 + 0xa4) = (float)uVar10 / 10.0;
  uVar10 = func_0x0c402ab0(fVar16);
  uVar7 = (*(ushort *)(unaff_r4 + 0x98) + 0x1d) / 0x3c;
  uVar11 = uVar7 & 0xff;
  uVar3 = *(ushort *)(unaff_r4 + 0x96);
  if (uVar11 != 0) {
    fVar17 = (float)func_0x0c402a28(uVar11);
    if (((fVar14 < fVar16 * 0.77 == (NAN(fVar14) || NAN(fVar16 * 0.77))) &&
        (fVar16 != 0.5 && fVar16 < 0.5 == NAN(fVar16))) &&
       (fVar14 != 0.5 && fVar14 < 0.5 == NAN(fVar14))) {
      fVar13 = (float)func_0x0c402a28(uVar10);
    }
    else {
      fVar13 = fVar16;
      if (((int)((uint)(fVar16 < 0.5) << 0x1f) < 0) &&
         (fVar14 != 0.5 && fVar14 < 0.5 == NAN(fVar14))) {
        fVar14 = 0.0;
      }
    }
    uVar8 = (uVar3 + 0x1e) / 0x3c & 0xff;
    bVar5 = (byte)uVar7;
    if (uVar11 < 0xb) {
      if (uVar10 < 0xb) {
        bVar4 = (byte)uVar10;
        if (uVar10 < uVar11) {
          bVar4 = bVar5;
        }
        uVar10 = (uint)bVar4;
      }
      else {
        if (uVar8 < 2) {
          fVar13 = fVar13 + 0.1;
        }
        else {
          fVar13 = fVar13 * 0.86 + fVar17 * 0.37;
        }
        uVar10 = func_0x0c402ab0(fVar13);
      }
LAB_0c4456ac:
      if ((((uVar11 - 0xb < 0x33) && (uVar10 == 0x48)) &&
          (fVar13 != 5.5 && fVar13 < 5.5 == NAN(fVar13))) && (fVar14 < 3.0 == NAN(fVar14))) {
        uVar6 = func_0x0c486028(-(fVar14 * 89.643) + fVar14 * 16.429 * fVar14 + 193.0);
        uVar15 = func_0x0c48d444(uVar6);
        bVar5 = func_0x0c486688((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
        uVar10 = (uint)bVar5;
        if (0x5f < uVar10) {
          uVar10 = 0x60;
        }
      }
    }
    else {
      bVar1 = 9 < uVar10;
      uVar10 = uVar11;
      if (bVar1) {
        bVar4 = (byte)(((uint)(fVar17 == fVar13) << 0x1e) >> 0x18);
        cVar12 = -((char)((byte)(((uint)(fVar17 < fVar13) << 0x1f) >> 0x18) | bVar4) >> 7);
        fVar19 = fVar17;
        if (cVar12 != '\0') {
          fVar19 = fVar13;
        }
        bVar1 = !(bool)(bVar4 >> 6);
        bVar2 = (bool)cVar12 == (NAN(fVar17) || NAN(fVar13));
        fVar18 = (float)((uint)(bVar1 && bVar2) * (int)fVar13 +
                        (uint)(!bVar1 || !bVar2) * (int)fVar17);
        if (uVar8 < 0xd) {
          if (((2.3 < fVar13) || (2.3 < fVar17)) || (1 < uVar8)) {
            if (fVar18 < 2.0 == NAN(fVar18)) {
              uVar6 = func_0x0c486028(fVar18 * 10.0);
              uVar15 = func_0x0c48d444(uVar6);
              uVar10 = func_0x0c486688((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
              fVar13 = fVar13 + (float)unaff_d9;
              fVar19 = (float)*(byte *)((uVar10 & 0xff) + 0x2c7733a8) / 10.0 + fVar19;
              bVar1 = fVar19 < fVar13 == (NAN(fVar19) || NAN(fVar13));
              fVar13 = (float)((uint)(fVar19 != fVar13 && bVar1) * (int)fVar19 +
                              (uint)(fVar19 == fVar13 || !bVar1) * (int)fVar13);
            }
          }
          else {
            fVar13 = fVar13 + (fVar17 * 0.7) / fVar13;
          }
        }
        else if ((fVar18 < 4.0 == NAN(fVar18)) ||
                ((fVar18 < 3.0 == NAN(fVar18) && (fVar19 < 4.8 == NAN(fVar19))))) {
          fVar13 = 5.0;
        }
        else {
          fVar13 = fVar18 * 0.0443 + fVar19 * 0.8569 + 0.5987;
        }
        uVar10 = func_0x0c402ab0(fVar13);
      }
      if (uVar11 < 0x47) {
        if (uVar11 < 0x43) goto LAB_0c4456ac;
        if ((fVar14 != 2.0 && fVar14 < 2.0 == NAN(fVar14)) &&
           (fVar16 != 3.0 && fVar16 < 3.0 == NAN(fVar16))) goto LAB_0c44684c;
      }
      else {
        if (fVar14 != 2.0 && fVar14 < 2.0 == NAN(fVar14)) {
LAB_0c44684c:
          uVar9 = 0x60;
          goto LAB_0c446742;
        }
        if (uVar11 < uVar10) {
          bVar5 = (byte)uVar10;
        }
        uVar10 = (uint)bVar5;
      }
    }
  }
  uVar9 = (undefined1)uVar10;
  if (0x5f < uVar10) {
    uVar9 = 0x60;
  }
LAB_0c446742:
  uVar6 = 0xfffe;
  *(undefined1 *)(unaff_r4 + 0xa8) = uVar9;
  if (0xfffe < param_6) {
    uVar6 = 0x1f;
  }
  if (0xfffe < param_6) {
    *(undefined4 *)(unaff_r4 + 0x10) = uVar6;
  }
  return 0;
}



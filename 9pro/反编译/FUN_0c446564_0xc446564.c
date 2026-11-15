//  @ 0xc446564  (thumb)

undefined4 FUN_0c446564(float param_1)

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
  char cVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  float in_s13;
  float in_s14;
  float fVar15;
  uint uVar16;
  float fVar17;
  float in_s15;
  undefined8 unaff_d8;
  float fVar18;
  float fVar19;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  float unaff_s24;
  uint uStack00000000;
  uint in_stack_00000004;
  
  fVar17 = in_s15 + (float)((ulonglong)unaff_d10 >> 0x20) * 0.015245956 + param_1 * 0.023348833 +
           in_s14;
  fVar12 = (float)unaff_d11;
  if (fVar17 == fVar12 || fVar17 < fVar12 != (NAN(fVar17) || NAN(fVar12))) {
    if ((int)((uint)(fVar17 < 0.0) << 0x1f) < 0) {
      fVar17 = 0.0;
    }
  }
  else {
    fVar17 = 5.0;
  }
  fVar19 = (float)((ulonglong)unaff_d11 >> 0x20);
  bVar1 = in_s13 < fVar17 == (NAN(in_s13) || NAN(fVar17));
  fVar13 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar17 = fVar19 + (float)((uint)(in_s13 != fVar17 && bVar1) * (int)in_s13 +
                           (uint)(in_s13 == fVar17 || !bVar1) * (int)fVar17) * fVar13;
  uStack00000000 = (uint)(0.0 < fVar17) * (int)fVar17;
  fVar15 = (float)(longlong)(int)(uStack00000000 & 0xff) / fVar13;
  fVar17 = *(float *)(unaff_r4 + 0x60);
  bVar1 = fVar17 < fVar15 == (NAN(fVar17) || NAN(fVar15));
  *(uint *)(unaff_r4 + 0x60) =
       (uint)(fVar17 != fVar15 && bVar1) * (int)fVar17 +
       (uint)(fVar17 == fVar15 || !bVar1) * (int)fVar15;
  fVar17 = *(float *)(unaff_r4 + 0x60);
  fVar15 = (float)unaff_d8;
  *(float *)(unaff_r4 + 0x28) = fVar15;
  if (((1.0 < fVar17) || (fVar15 < 4.0 != NAN(fVar15))) ||
     (-1 < (int)((uint)(unaff_s24 < fVar15) << 0x1f))) {
    if (((fVar17 != 2.0 && fVar17 < 2.0 == NAN(fVar17)) &&
        (fVar15 != 3.0 && fVar15 < 3.0 == NAN(fVar15))) &&
       (ABS(fVar15 - fVar17) < 1.0 == NAN(ABS(fVar15 - fVar17)))) {
      bVar1 = fVar17 < fVar15 == (NAN(fVar17) || NAN(fVar15));
      if ((int)((uint)(fVar17 < fVar15) << 0x1f) < 0) {
        unaff_d8 = CONCAT44(fVar13,fVar17);
      }
      fVar15 = (float)((uint)(fVar17 != fVar15 && bVar1) * (int)fVar17 +
                      (uint)(fVar17 == fVar15 || !bVar1) * (int)fVar15) * 0.78 +
               (float)unaff_d8 * (float)unaff_d10;
      goto LAB_0c446348;
    }
  }
  else {
    fVar15 = fVar15 * 0.7;
LAB_0c446348:
    *(float *)(unaff_r4 + 0x28) = fVar15;
  }
  fVar17 = *(float *)(unaff_r4 + 0x28);
  if (fVar17 == fVar12 || fVar17 < fVar12 != (NAN(fVar17) || NAN(fVar12))) {
    if ((int)((uint)(fVar17 < 0.0) << 0x1f) < 0) {
      *(int *)(unaff_r4 + 0x28) = (int)((ulonglong)unaff_d9 >> 0x20);
    }
  }
  else {
    *(float *)(unaff_r4 + 0x28) = fVar12;
  }
  fVar12 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar17 = *(float *)(unaff_r4 + 0x28) * fVar12;
  uVar16 = (uint)(0.0 < fVar17) * (int)fVar17;
  if (fVar17 - (float)uVar16 < fVar19 == (NAN(fVar17 - (float)uVar16) || NAN(fVar19))) {
    uVar16 = uVar16 + 1;
  }
  fVar17 = *(float *)(unaff_r4 + 0x24);
  fVar15 = *(float *)(unaff_r4 + 0x28);
  *(float *)(unaff_r4 + 0xa4) = (float)uVar16 / fVar12;
  uVar16 = func_0x0c402ab0(fVar17);
  uVar9 = (*(ushort *)(unaff_r4 + 0x98) + 0x1d) / 0x3c;
  uVar10 = uVar9 & 0xff;
  uVar3 = *(ushort *)(unaff_r4 + 0x96);
  if (uVar10 != 0) {
    fVar12 = (float)func_0x0c402a28(uVar10);
    if (((fVar15 < fVar17 * 0.77 == (NAN(fVar15) || NAN(fVar17 * 0.77))) &&
        (fVar17 != 0.5 && fVar17 < 0.5 == NAN(fVar17))) &&
       (fVar15 != 0.5 && fVar15 < 0.5 == NAN(fVar15))) {
      fVar13 = (float)func_0x0c402a28(uVar16);
    }
    else {
      fVar13 = fVar17;
      if (((int)((uint)(fVar17 < 0.5) << 0x1f) < 0) &&
         (fVar15 != 0.5 && fVar15 < 0.5 == NAN(fVar15))) {
        fVar15 = 0.0;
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
          (fVar13 != 5.5 && fVar13 < 5.5 == NAN(fVar13))) && (fVar15 < 3.0 == NAN(fVar15))) {
        uVar7 = func_0x0c486028(-(fVar15 * 89.643) + fVar15 * 16.429 * fVar15 + 193.0);
        uVar14 = func_0x0c48d444(uVar7);
        bVar5 = func_0x0c486688((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
        uVar16 = (uint)bVar5;
        if (0x5f < uVar16) {
          uVar16 = 0x60;
        }
      }
    }
    else {
      bVar1 = 9 < uVar16;
      uVar16 = uVar10;
      if (bVar1) {
        bVar4 = (byte)(((uint)(fVar12 == fVar13) << 0x1e) >> 0x18);
        cVar11 = -((char)((byte)(((uint)(fVar12 < fVar13) << 0x1f) >> 0x18) | bVar4) >> 7);
        fVar19 = fVar12;
        if (cVar11 != '\0') {
          fVar19 = fVar13;
        }
        bVar1 = !(bool)(bVar4 >> 6);
        bVar2 = (bool)cVar11 == (NAN(fVar12) || NAN(fVar13));
        fVar18 = (float)((uint)(bVar1 && bVar2) * (int)fVar13 +
                        (uint)(!bVar1 || !bVar2) * (int)fVar12);
        if (uVar8 < 0xd) {
          if (((2.3 < fVar13) || (2.3 < fVar12)) || (1 < uVar8)) {
            if (fVar18 < 2.0 == NAN(fVar18)) {
              uVar7 = func_0x0c486028(fVar18 * 10.0);
              uVar14 = func_0x0c48d444(uVar7);
              uVar16 = func_0x0c486688((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
              fVar13 = fVar13 + (float)unaff_d9;
              fVar19 = (float)*(byte *)((uVar16 & 0xff) + 0x2c7733a8) / 10.0 + fVar19;
              bVar1 = fVar19 < fVar13 == (NAN(fVar19) || NAN(fVar13));
              fVar13 = (float)((uint)(fVar19 != fVar13 && bVar1) * (int)fVar19 +
                              (uint)(fVar19 == fVar13 || !bVar1) * (int)fVar13);
            }
          }
          else {
            fVar13 = fVar13 + (fVar12 * 0.7) / fVar13;
          }
        }
        else if ((fVar18 < 4.0 == NAN(fVar18)) ||
                ((fVar18 < 3.0 == NAN(fVar18) && (fVar19 < 4.8 == NAN(fVar19))))) {
          fVar13 = 5.0;
        }
        else {
          fVar13 = fVar18 * 0.0443 + fVar19 * 0.8569 + 0.5987;
        }
        uVar16 = func_0x0c402ab0(fVar13);
      }
      if (uVar10 < 0x47) {
        if (uVar10 < 0x43) goto LAB_0c4456ac;
        if ((fVar15 != 2.0 && fVar15 < 2.0 == NAN(fVar15)) &&
           (fVar17 != 3.0 && fVar17 < 3.0 == NAN(fVar17))) goto LAB_0c44684c;
      }
      else {
        if (fVar15 != 2.0 && fVar15 < 2.0 == NAN(fVar15)) {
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



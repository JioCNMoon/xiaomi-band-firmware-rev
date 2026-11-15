//  @ 0xc446600  (thumb)

undefined4 FUN_0c446600(void)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int unaff_r4;
  int unaff_r5;
  uint uVar8;
  uint unaff_r6;
  uint unaff_r7;
  char in_NG;
  char cVar9;
  bool in_ZR;
  char in_OV;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 unaff_d9;
  float unaff_s20;
  float unaff_s22;
  uint in_stack_00000004;
  
  if (!in_ZR && in_NG == in_OV) {
    unaff_s22 = 0.0;
  }
  uVar7 = (unaff_r5 + 0x1eU) / 0x3c & 0xff;
  fVar14 = (float)((ulonglong)unaff_d9 >> 0x20);
  bVar4 = (byte)unaff_r7;
  fVar11 = unaff_s20;
  if (unaff_r7 < 0xb) {
    if (unaff_r6 < 0xb) {
      bVar3 = (byte)unaff_r6;
      if (unaff_r6 < unaff_r7) {
        bVar3 = bVar4;
      }
      uVar8 = (uint)bVar3;
    }
    else {
      if (uVar7 < 2) {
        fVar11 = unaff_s20 + 0.1;
      }
      else {
        fVar11 = unaff_s20 * 0.86 + fVar14 * 0.37;
      }
      uVar8 = func_0x0c402ab0(fVar11);
    }
LAB_0c4456ac:
    if ((((unaff_r7 - 0xb < 0x33) && (uVar8 == 0x48)) &&
        (fVar11 != 5.5 && fVar11 < 5.5 == NAN(fVar11))) && (unaff_s22 < 3.0 == NAN(unaff_s22))) {
      uVar6 = func_0x0c486028(-(unaff_s22 * 89.643) + unaff_s22 * 16.429 * unaff_s22 + 193.0);
      uVar10 = func_0x0c48d444(uVar6);
      bVar4 = func_0x0c486688((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
      uVar8 = (uint)bVar4;
      if (0x5f < uVar8) {
        uVar8 = 0x60;
      }
    }
  }
  else {
    uVar8 = unaff_r7;
    if (9 < unaff_r6) {
      bVar3 = (byte)(((uint)(fVar14 == unaff_s20) << 0x1e) >> 0x18);
      cVar9 = -((char)((byte)(((uint)(fVar14 < unaff_s20) << 0x1f) >> 0x18) | bVar3) >> 7);
      fVar13 = fVar14;
      if (cVar9 != '\0') {
        fVar13 = unaff_s20;
      }
      bVar1 = !(bool)(bVar3 >> 6);
      bVar2 = (bool)cVar9 == (NAN(fVar14) || NAN(unaff_s20));
      fVar12 = (float)((uint)(bVar1 && bVar2) * (int)unaff_s20 +
                      (uint)(!bVar1 || !bVar2) * (int)fVar14);
      if (uVar7 < 0xd) {
        if (((2.3 < unaff_s20) || (2.3 < fVar14)) || (1 < uVar7)) {
          if (fVar12 < 2.0 == NAN(fVar12)) {
            uVar6 = func_0x0c486028(fVar12 * 10.0);
            uVar10 = func_0x0c48d444(uVar6);
            uVar7 = func_0x0c486688((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
            fVar11 = unaff_s20 + (float)unaff_d9;
            fVar13 = (float)*(byte *)((uVar7 & 0xff) + 0x2c7733a8) / 10.0 + fVar13;
            bVar1 = fVar13 < fVar11 == (NAN(fVar13) || NAN(fVar11));
            fVar11 = (float)((uint)(fVar13 != fVar11 && bVar1) * (int)fVar13 +
                            (uint)(fVar13 == fVar11 || !bVar1) * (int)fVar11);
          }
        }
        else {
          fVar11 = unaff_s20 + (fVar14 * 0.7) / unaff_s20;
        }
      }
      else if ((fVar12 < 4.0 == NAN(fVar12)) ||
              ((fVar12 < 3.0 == NAN(fVar12) && (fVar13 < 4.8 == NAN(fVar13))))) {
        fVar11 = 5.0;
      }
      else {
        fVar11 = fVar12 * 0.0443 + fVar13 * 0.8569 + 0.5987;
      }
      uVar8 = func_0x0c402ab0(fVar11);
    }
    if (unaff_r7 < 0x47) {
      if (unaff_r7 < 0x43) goto LAB_0c4456ac;
      if ((unaff_s22 != 2.0 && unaff_s22 < 2.0 == NAN(unaff_s22)) &&
         (unaff_s20 != 3.0 && unaff_s20 < 3.0 == NAN(unaff_s20))) goto LAB_0c44684c;
    }
    else {
      if (unaff_s22 != 2.0 && unaff_s22 < 2.0 == NAN(unaff_s22)) {
LAB_0c44684c:
        uVar5 = 0x60;
        goto LAB_0c446742;
      }
      if (unaff_r7 < uVar8) {
        bVar4 = (byte)uVar8;
      }
      uVar8 = (uint)bVar4;
    }
  }
  uVar5 = (undefined1)uVar8;
  if (0x5f < uVar8) {
    uVar5 = 0x60;
  }
LAB_0c446742:
  uVar6 = 0xfffe;
  *(undefined1 *)(unaff_r4 + 0xa8) = uVar5;
  if (0xfffe < in_stack_00000004) {
    uVar6 = 0x1f;
  }
  if (0xfffe < in_stack_00000004) {
    *(undefined4 *)(unaff_r4 + 0x10) = uVar6;
  }
  return 0;
}



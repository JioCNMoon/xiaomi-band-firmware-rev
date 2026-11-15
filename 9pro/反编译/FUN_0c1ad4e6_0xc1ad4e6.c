//  @ 0xc1ad4e6  (thumb)

void FUN_0c1ad4e6(float param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  float *pfVar7;
  int iVar8;
  int *piVar9;
  uint *puVar10;
  ushort *puVar11;
  char cVar12;
  undefined4 in_r3;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  float *pfVar16;
  undefined4 *puVar17;
  undefined1 unaff_r4;
  uint uVar18;
  uint uVar19;
  ushort *unaff_r6;
  int unaff_r7;
  short *unaff_r8;
  uint uVar20;
  undefined4 uVar21;
  uint uVar22;
  uint *puVar23;
  int unaff_r11;
  byte bVar25;
  byte bVar26;
  bool bVar27;
  undefined4 in_fpscr;
  float extraout_s13;
  float extraout_s13_00;
  float extraout_s13_01;
  float extraout_s13_02;
  float extraout_s13_03;
  float extraout_s14;
  float extraout_s14_00;
  undefined8 uVar28;
  undefined4 uVar29;
  float fVar30;
  float fVar31;
  undefined8 unaff_d8;
  float unaff_s18;
  float fVar32;
  float fVar33;
  float fVar34;
  float unaff_s20;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  uint *puVar24;
  
  bVar26 = (byte)((uint)in_fpscr >> 0x18);
  bVar25 = bVar26 >> 7;
  bVar26 = bVar26 >> 4 & 1;
  if (bVar25 == bVar26) {
    in_r3 = 0x3c23d70a;
  }
  *(float *)(unaff_r8 + 0x16) = unaff_s20;
  if (bVar25 == bVar26) {
    *(undefined4 *)(unaff_r8 + 0x14) = in_r3;
  }
  uVar13 = *(undefined4 *)(unaff_r7 + 0x28);
  *(undefined1 *)(unaff_r8 + 0x1c) = unaff_r4;
  *(undefined4 *)(unaff_r8 + 4) = uVar13;
  *(undefined4 *)(unaff_r8 + 6) = *(undefined4 *)(unaff_r7 + 0x1c);
  if (unaff_s20 == param_1) {
    *(float *)(unaff_r8 + 8) = param_1;
    func_0x0c3f4368(*(undefined4 *)(unaff_r8 + 0x74));
  }
  else {
    fVar34 = (float)unaff_d8;
    uVar22 = (uint)(0.0 < unaff_s20 * fVar34) * (int)(unaff_s20 * fVar34) & 0xffff;
    uVar28 = func_0x0c486028(*(float *)(unaff_r8 + 0x88) / 100.0);
    if (unaff_s20 == 3.0 || unaff_s20 < 3.0 != NAN(unaff_s20)) {
      uVar13 = func_0x0c486028();
    }
    else {
      uVar13 = 0;
    }
    uVar38 = func_0x0c489214(uVar13);
    uVar28 = func_0x0c4860d8((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar38,
                             (int)((ulonglong)uVar38 >> 0x20));
    if ((char)unaff_r8[0x8e] == '\0') {
      uVar13 = 0;
      uVar21 = 0x3fd416f0;
    }
    else {
      uVar13 = 0x80000000;
      uVar21 = 0x3fd30a3d;
    }
    func_0x0c4860d8((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),uVar13,uVar21);
    fVar32 = (float)func_0x0c4866c8();
    fVar33 = *(float *)(unaff_r8 + 0x16);
    uVar13 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    fVar30 = fRam200a1afc;
    fVar31 = fRam200a1b10;
    if (uVar22 < 0x5b) {
LAB_0c1ad5aa:
      unaff_d8 = CONCAT44(uVar13,fVar32 + fVar30);
    }
    else if (uVar22 - 0x5b < 0x14) {
      fVar30 = fVar33 * fVar34 - 120.0;
      fVar34 = fVar33 * fVar34 - 95.0;
      if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
        fVar30 = -fVar30;
      }
      if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
        fVar34 = -fVar34;
      }
      fVar30 = fVar30 / (fVar30 + fVar34);
      fVar35 = 1.0 - fVar30;
      fVar31 = fVar35 * fRam200a1b14 + fVar30 * fRam200a1b10;
      fVar32 = fVar32 + fVar30 * fRam200a1afc;
      fVar34 = fRam200a1b00;
LAB_0c1ad6b4:
      unaff_d8 = CONCAT44(uVar13,fVar32 + fVar35 * fVar34);
    }
    else {
      fVar30 = fRam200a1b00;
      fVar31 = fRam200a1b14;
      if (uVar22 - 0x6f < 0x14) goto LAB_0c1ad5aa;
      if (uVar22 - 0x83 < 0x14) {
        fVar30 = fVar33 * fVar34 - 155.0;
        fVar34 = fVar33 * fVar34 - 120.0;
        if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
          fVar30 = -fVar30;
        }
        if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
          fVar34 = -fVar34;
        }
        fVar30 = fVar30 / (fVar30 + fVar34);
        fVar35 = 1.0 - fVar30;
        fVar31 = fVar35 * fRam200a1b18 + fVar30 * fRam200a1b14;
        fVar32 = fVar32 + fVar30 * fRam200a1b00;
        fVar34 = fRam200a1b04;
        goto LAB_0c1ad6b4;
      }
      fVar30 = fRam200a1b04;
      fVar31 = fRam200a1b18;
      if (uVar22 - 0x97 < 10) goto LAB_0c1ad5aa;
      if (uVar22 - 0xa1 < 0x14) {
        fVar30 = fVar33 * fVar34 - 185.0;
        fVar34 = fVar33 * fVar34 - 155.0;
        if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
          fVar30 = -fVar30;
        }
        if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
          fVar34 = -fVar34;
        }
        fVar30 = fVar30 / (fVar30 + fVar34);
        fVar35 = 1.0 - fVar30;
        fVar31 = fVar35 * fRam200a1b1c + fVar30 * fRam200a1b18;
        fVar32 = fVar32 + fVar30 * fRam200a1b04;
        fVar34 = fRam200a1b08;
        goto LAB_0c1ad6b4;
      }
      fVar30 = fRam200a1b08;
      fVar31 = fRam200a1b1c;
      if (uVar22 - 0xb5 < 10) goto LAB_0c1ad5aa;
      if (uVar22 - 0xbf < 0x14) {
        fVar30 = fVar33 * fVar34 - 210.0;
        fVar34 = fVar33 * fVar34 - 185.0;
        if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
          fVar30 = -fVar30;
        }
        if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
          fVar34 = -fVar34;
        }
        fVar30 = fVar30 / (fVar30 + fVar34);
        unaff_d8 = CONCAT44(uVar13,fVar32 + fVar30 * fRam200a1b08 + (1.0 - fVar30) * fRam200a1b0c);
        fVar31 = (1.0 - fVar30) * fRam200a1b20 + fVar30 * fRam200a1b1c;
      }
      else {
        unaff_d8 = CONCAT44(uVar13,fVar32 + fRam200a1b0c);
        fVar31 = fRam200a1b20;
      }
    }
    uVar28 = func_0x0c485d6c(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24),0,
                             0x3ff00000);
    func_0x0c48632c(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14),(int)uVar28,
                    (int)((ulonglong)uVar28 >> 0x20));
    fVar34 = (float)func_0x0c4866c8();
    fVar34 = (1.0 - fVar34) * *(float *)(unaff_r8 + 0x18) + fVar34 * (float)unaff_d8;
    *(float *)(unaff_r8 + 0x18) = fVar34;
    if ((*unaff_r8 == 3) && (unaff_s18 != 0.0 && unaff_s18 < 0.0 == NAN(unaff_s18))) {
      *(float *)(unaff_r8 + 0x18) = fVar34 * 0.8 + unaff_s18 * 0.2;
    }
    fVar34 = *(float *)(unaff_r8 + 0x18);
    func_0x0c3f4368(fVar33 * fVar34,*(undefined4 *)(unaff_r8 + 0x74));
    *(float *)(unaff_r8 + 0xc) = *(float *)(unaff_r8 + 0x16) * fVar31 * *(float *)(unaff_r8 + 0x16);
    *(float *)(unaff_r8 + 8) = fVar33 * fVar34;
    *(float *)(unaff_r8 + 0x12) = *(float *)(unaff_r8 + 0x14) + fVar31;
  }
  fVar34 = (float)((ulonglong)unaff_d8 >> 0x20);
  *(undefined8 *)(unaff_r7 + 0x20) = *(undefined8 *)(unaff_r6 + 0x20);
  uVar28 = *(undefined8 *)(unaff_r7 + 0x60);
  *(undefined8 *)(unaff_r7 + 0x10) = uVar28;
  uVar28 = func_0x0c485d68(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24),
                           (int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
  iVar14 = (int)((ulonglong)uVar28 >> 0x20);
  iVar2 = func_0x0c4865f8((int)uVar28,iVar14,0,0);
  if (iVar2 == 0) {
    iVar14 = iVar14 + -0x80000000;
  }
  uVar13 = *(undefined4 *)(unaff_r6 + 0x1c);
  uVar21 = *(undefined4 *)(unaff_r6 + 0x1e);
  *(undefined8 *)(unaff_r7 + 8) = *(undefined8 *)(unaff_r7 + 0x58);
  func_0x0c4866c8((int)uVar28,iVar14);
  uVar28 = func_0x0c486028();
  iVar2 = func_0x0c4865bc((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0x9abcaf48,0x3e7ad7f2);
  if ((iVar2 == 0) ||
     (iVar2 = func_0x0c4865a8(uVar13,uVar21,*(undefined4 *)(unaff_r7 + 8),
                              *(undefined4 *)(unaff_r7 + 0xc)), iVar2 != 0)) {
    func_0x0c486028(*(undefined4 *)(unaff_r6 + 0x34));
    func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x68));
    func_0x0c486028(*(undefined4 *)(unaff_r6 + 0x26));
    func_0x0c18b3e0(2,0x2c6786fb,0x2c679c24,0);
  }
  func_0x0c18788a(unaff_r7 + 0x90,unaff_r6 + 0x18,0x48);
  if (*(int *)(unaff_r6 + 0xf0) != 0 || *(int *)(unaff_r6 + 0xf2) != 0) {
    *(undefined4 *)(unaff_r7 + 0x98) = *(undefined4 *)(unaff_r7 + 0x58);
    *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 0x5c);
    *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x60);
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 100);
  }
  iVar2 = *(int *)(unaff_r6 + 0x114);
  fVar30 = extraout_s13;
  if (iVar2 != 0) {
    uVar18 = *(uint *)(iVar2 + 0xa0);
    uVar22 = *(uint *)(iVar2 + 0xa4);
    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x90);
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x94);
    if (((uVar18 == 0 && uVar22 == 0) ||
        (uVar22 <= *(uint *)(unaff_r7 + 0x10) &&
         (uint)(*(uint *)(unaff_r7 + 0x20) <= uVar18) <= uVar22 - *(uint *)(unaff_r7 + 0x10))) &&
       (*(int *)(unaff_r7 + 0x20) != 0 || *(int *)(unaff_r7 + 0x10) != 0)) {
      uVar13 = (undefined4)*(undefined8 *)(unaff_r7 + 0x98);
      uVar29 = (undefined4)((ulonglong)*(undefined8 *)(unaff_r7 + 0x98) >> 0x20);
      uVar28 = *(undefined8 *)(iVar2 + 0xa8);
      *(undefined8 *)(unaff_r7 + 8) = uVar28;
      uVar28 = func_0x0c485d68(uVar13,uVar29,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
      uVar6 = (undefined4)((ulonglong)uVar28 >> 0x20);
      uVar21 = (undefined4)uVar28;
      iVar14 = func_0x0c4865f8(uVar21,uVar6,0,0);
      if (iVar14 == 0) {
        iVar14 = func_0x0c4865f8(uVar21,uVar6,0x9abcaf48,0xbe7ad7f2);
      }
      else {
        iVar14 = func_0x0c4865bc(uVar21,uVar6,0x9abcaf48,0x3e7ad7f2);
      }
      if (iVar14 != 0) {
        iVar14 = 1;
      }
      if (iVar14 != 0) {
        uVar28 = func_0x0c485d68(*(undefined4 *)(unaff_r7 + 0xa0),*(undefined4 *)(unaff_r7 + 0xa4),
                                 *(undefined4 *)(iVar2 + 0xb0),*(undefined4 *)(iVar2 + 0xb4));
        uVar6 = (undefined4)((ulonglong)uVar28 >> 0x20);
        uVar21 = (undefined4)uVar28;
        iVar14 = func_0x0c4865f8(uVar21,uVar6,0,0);
        if (iVar14 == 0) {
          iVar14 = func_0x0c4865f8(uVar21,uVar6,0x9abcaf48,0xbe7ad7f2);
        }
        else {
          iVar14 = func_0x0c4865bc(uVar21,uVar6,0x9abcaf48,0x3e7ad7f2);
        }
        if (iVar14 != 0) {
          iVar14 = 1;
        }
        if (iVar14 != 0) {
          fVar30 = *(float *)(unaff_r7 + 0xac) - *(float *)(iVar2 + 0xbc);
          if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
            fVar30 = -fVar30;
          }
          uVar28 = func_0x0c486028(fVar30);
          iVar14 = func_0x0c4865bc((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0x9abcaf48,
                                   0x3e7ad7f2);
          fVar30 = extraout_s13_00;
          if (iVar14 != 0) goto LAB_0c1adc36;
        }
      }
      if (((uVar18 != 0 || uVar22 != 0) &&
          (uVar22 = uVar22 + (0xffffec77 < uVar18),
          *(uint *)(unaff_r7 + 0x10) <= uVar22 &&
          (uint)(uVar18 + 5000 <= *(uint *)(unaff_r7 + 0x20)) <= *(uint *)(unaff_r7 + 0x10) - uVar22
          )) && ((fVar30 = *(float *)(unaff_r7 + 0xac), fVar30 != 0.0 && fVar30 < 0.0 == NAN(fVar30)
                 && ((int)((uint)(fVar30 < 40.0) << 0x1f) < 0)))) {
        uVar28 = func_0x0c401d18(uVar13,uVar29,*(undefined4 *)(unaff_r7 + 0xa0),
                                 *(undefined4 *)(unaff_r7 + 0xa4));
        uVar22 = *(uint *)(unaff_r7 + 0x90);
        iVar14 = *(int *)(unaff_r7 + 0x94);
        uVar28 = func_0x0c4860d8((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0,0x408f4000);
        uVar38 = func_0x0c48606c(uVar22 - *(uint *)(iVar2 + 0xa0),
                                 (iVar14 - *(int *)(iVar2 + 0xa4)) -
                                 (uint)(uVar22 < *(uint *)(iVar2 + 0xa0)));
        func_0x0c48632c((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar38,
                        (int)((ulonglong)uVar38 >> 0x20));
        fVar30 = (float)func_0x0c4866c8();
        fVar31 = *(float *)(unaff_r7 + 0xac);
        fVar32 = *(float *)(iVar2 + 0xbc);
        uVar28 = func_0x0c486028(fVar31 * fVar31 + fVar32 * fVar32);
        uVar38 = func_0x0c486028(fVar32);
        uVar38 = func_0x0c4860d8((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),0xcccccccd,0x3ffccccc)
        ;
        uVar39 = func_0x0c486028(fVar31);
        uVar38 = func_0x0c4860d8((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),(int)uVar39,
                                 (int)((ulonglong)uVar39 >> 0x20));
        func_0x0c485d68((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar38,
                        (int)((ulonglong)uVar38 >> 0x20));
        fVar31 = (float)func_0x0c4866c8();
        *(uint *)(unaff_r7 + 0x20) = (uint)*(byte *)(unaff_r7 + 0xc3);
        if ((*(byte *)(unaff_r7 + 0xc3) != 0) || (*(char *)(iVar2 + 0xd3) != '\0')) {
          fVar31 = fVar31 * 75.0;
        }
        unaff_d8 = CONCAT44(fVar34,fVar31);
        fVar33 = (*(float *)(unaff_r7 + 0xb4) + *(float *)(iVar2 + 0xc4)) * 0.5;
        fVar32 = fVar30 - fVar33;
        if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
          fVar32 = -fVar32;
        }
        uVar28 = func_0x0c486028(fVar32);
        uVar38 = func_0x0c486028(fVar33);
        uVar38 = func_0x0c485d6c((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),0x47ae147b,0x3f847ae1)
        ;
        uVar28 = func_0x0c48632c((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar38,
                                 (int)((ulonglong)uVar38 >> 0x20));
        iVar3 = func_0x0c4865e4((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0xc0000000,0x3fe4cccc);
        if (iVar3 == 0) {
          fVar32 = fVar32 / (fVar33 + 0.01);
          if ((fVar32 < 0.35 == NAN(fVar32)) ||
             (((int)((uint)(*(float *)(iVar2 + 0xd8) < 28.0) << 0x1f) < 0 &&
              ((int)((uint)(*(float *)(unaff_r7 + 200) < 28.0) << 0x1f) < 0)))) {
            fVar32 = 10.0;
            goto LAB_0c1adb78;
          }
        }
        else {
          fVar32 = 30.0;
LAB_0c1adb78:
          unaff_d8 = CONCAT44(fVar34,fVar31 + fVar32);
        }
        if ((((*(int *)(unaff_r7 + 0x20) != 0) || (*(char *)(iVar2 + 0xd3) != '\0')) ||
            ((10 < *(ushort *)(iVar2 + 0xd4) &&
             (((*(float *)(iVar2 + 0xd8) < 25.0 == NAN(*(float *)(iVar2 + 0xd8)) &&
               (10 < *(ushort *)(unaff_r7 + 0xc4))) &&
              (*(float *)(unaff_r7 + 200) < 25.0 == NAN(*(float *)(unaff_r7 + 200)))))))) &&
           (((fVar34 = (float)unaff_d8, fVar34 <= 200.0 && (fVar30 <= 10.0)) ||
            ((fVar30 != 0.0 && fVar30 < 0.0 == NAN(fVar30) && (fVar30 * fVar34 <= 80.0)))))) {
          uVar20 = (uint)*(byte *)(iVar2 + 0x39);
          *(uint *)(iVar2 + (uVar20 + 8) * 8) = uVar22;
          *(int *)(iVar2 + (uVar20 + 8) * 8 + 4) = iVar14;
          uVar15 = (uVar20 + 5) % 6;
          iVar8 = uVar15 + 8;
          iVar3 = *(int *)(iVar2 + iVar8 * 8 + 4);
          uVar18 = *(uint *)(iVar2 + iVar8 * 8);
          uVar13 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
          if (uVar18 == 0 && iVar3 == 0) {
LAB_0c1ae0bc:
            if ((int)((uint)(fVar34 < 8.5) << 0x1f) < 0) {
              unaff_d8 = CONCAT44(uVar13,0x41080000);
            }
          }
          else {
            iVar8 = iVar2 + uVar15 * 4;
            fVar31 = *(float *)(iVar8 + 0x70);
            if ((fVar31 == 1.0 || fVar31 < 1.0 != NAN(fVar31)) ||
               (-1 < (int)((uint)(fVar31 < 6.0) << 0x1f))) goto LAB_0c1ae0bc;
            fVar33 = *(float *)(iVar8 + 0x88);
            fVar32 = (float)func_0x0c4868f8(uVar22 - uVar18,
                                            (iVar14 - iVar3) - (uint)(uVar22 < uVar18));
            fVar32 = (fVar32 * 1.5) / 1000.0 + fVar33;
            fVar32 = fVar32 / (fVar32 + fVar34);
            fVar30 = fVar32 * fVar30 + fVar31 * (1.0 - fVar32);
            fVar34 = fVar33 * 0.2 + fVar34 * 0.8;
            unaff_d8 = CONCAT44(uVar13,fVar34);
            if ((int)((uint)(fVar34 < 8.5) << 0x1f) < 0) {
              unaff_d8 = CONCAT44(uVar13,0x41080000);
            }
          }
          iVar14 = iVar2 + uVar20 * 4;
          *(float *)(iVar14 + 0x70) = fVar30;
          *(int *)(iVar14 + 0x88) = (int)unaff_d8;
          *(char *)(iVar2 + 0x39) = (char)(uVar20 + 1) + (char)((uVar20 + 1) / 6) * -6;
        }
      }
      fVar34 = (float)((ulonglong)unaff_d8 >> 0x20);
      uVar18 = *(uint *)(iVar2 + 8);
      uVar22 = *(uint *)(iVar2 + 0xc);
      if (uVar18 == 0 && uVar22 == 0) {
        fVar30 = 0.0;
        iVar14 = *(byte *)(iVar2 + 0x39) + 8;
        if (*(int *)(iVar2 + iVar14 * 8) == 0 && *(int *)(iVar2 + iVar14 * 8 + 4) == 0) {
          *(undefined4 *)(iVar2 + 0x10) = 0;
        }
        else {
          bVar26 = 0;
          pfVar7 = (float *)(iVar2 + 0x70);
          piVar9 = (int *)(iVar2 + 0x38);
          do {
            piVar1 = piVar9 + 2;
            if (*piVar1 != 0 || piVar9[3] != 0) {
              bVar26 = bVar26 + 1;
              fVar30 = fVar30 + *pfVar7;
            }
            pfVar7 = pfVar7 + 1;
            piVar9 = piVar1;
          } while ((int *)(iVar2 + 0x68) != piVar1);
          *(float *)(iVar2 + 0x10) = fVar30 / (float)bVar26;
        }
      }
      else {
        fVar30 = *(float *)(iVar2 + 0x2c);
        if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
          func_0x0c400248(iVar2);
        }
        else {
          uVar20 = (int)(((uint)*(byte *)(iVar2 + 0x39) - (uint)*(byte *)(iVar2 + 0x38)) + 5) % 6 &
                   0xff;
          iVar14 = uVar20 + 8;
          uVar15 = *(uint *)(iVar2 + iVar14 * 8);
          uVar19 = *(uint *)(iVar2 + iVar14 * 8 + 4);
          if (uVar22 < uVar19 || uVar19 - uVar22 < (uint)(uVar18 <= uVar15)) {
            uVar22 = (uVar19 - uVar22) - (uint)(uVar15 < uVar18);
            bVar27 = 1999 < uVar15 - uVar18;
            iVar14 = uVar22 - !bVar27;
            if (uVar22 == 0 && bVar27 <= uVar22) goto LAB_0c1ae138;
          }
          else {
            uVar22 = (uVar22 - uVar19) - (uint)(uVar18 < uVar15);
            bVar27 = 1999 < uVar18 - uVar15;
            iVar14 = uVar22 - !bVar27;
            if ((uVar22 == 0 && bVar27 <= uVar22) && (uVar15 != 0 || uVar19 != 0)) {
LAB_0c1ae138:
              iVar3 = iVar2 + uVar20 * 4;
              fVar31 = fVar30 * *(float *)(iVar2 + 0x24);
              fVar31 = fVar31 / (*(float *)(iVar3 + 0x88) + fVar30 * fVar31);
              fVar32 = *(float *)(iVar2 + 0x14) +
                       fVar31 * (*(float *)(iVar3 + 0x70) - *(float *)(iVar2 + 0x10));
              *(float *)(iVar2 + 0x24) = *(float *)(iVar2 + 0x24) * (-fVar30 * fVar31 + 1.0);
              fVar30 = *(float *)(iVar2 + 0x28) - 0.001;
              if ((int)((uint)(fVar30 < 0.001) << 0x1f) < 0) {
                fVar30 = 0.001;
              }
              *(float *)(iVar2 + 0x28) = fVar30;
              *(float *)(iVar2 + 0x14) = fVar32;
              *(float *)(iVar2 + 0x30) = *(float *)(iVar2 + 0x30) + fVar32;
              func_0x0c400248(iVar2,iVar14);
              *(undefined4 *)(iVar2 + 0x14) = 0;
            }
          }
        }
      }
      func_0x0c4349f0(iVar2 + 0xa0,unaff_r7 + 0x90,0x48);
      fVar30 = extraout_s13_02;
    }
  }
LAB_0c1adc36:
  iVar2 = *(int *)(unaff_r6 + 0x114);
  if (iVar2 == 0) {
    uVar13 = 1;
    goto LAB_0c1ad294;
  }
  *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(iVar2 + 8);
  *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(iVar2 + 0xc);
  if (*(int *)(unaff_r7 + 0x20) == 0 && *(int *)(unaff_r7 + 0x10) == 0) {
    uVar13 = 9;
    goto LAB_0c1ad294;
  }
  fVar34 = *(float *)(iVar2 + 0x10);
  if ((int)((uint)(fVar34 < 0.0) << 0x1f) < 0) {
    fVar31 = 0.0;
  }
  else {
    fVar31 = 8.0;
    if (((int)((uint)(fVar34 < 8.0) << 0x1f) < 0) &&
       (fVar31 = fVar34, (int)((uint)(fVar34 < 0.3) << 0x1f) < 0)) {
      fVar31 = 0.0;
    }
  }
  if (((*(int *)(iVar2 + 0xf0) != 0 || *(int *)(iVar2 + 0xf4) != 0) &&
      (fVar34 = *(float *)(iVar2 + 0xfc), fVar34 != 0.0 && fVar34 < 0.0 == NAN(fVar34))) &&
     (fVar31 != 0.0 && fVar31 < 0.0 == NAN(fVar31))) {
    uVar28 = func_0x0c486028(fVar31);
    uVar13 = (undefined4)((ulonglong)uVar28 >> 0x20);
    uVar38 = func_0x0c486028(fVar34);
    uVar21 = (undefined4)((ulonglong)uVar38 >> 0x20);
    uVar39 = func_0x0c485d6c((int)uVar38,uVar21,0x33333333,0x3fe33333);
    iVar14 = func_0x0c4865f8((int)uVar28,uVar13,(int)uVar39,(int)((ulonglong)uVar39 >> 0x20));
    if (iVar14 == 0) {
      uVar38 = func_0x0c485d68((int)uVar38,uVar21,0x33333333,0x3fe33333);
      uVar22 = func_0x0c4865bc((int)uVar28,uVar13,(int)uVar38,(int)((ulonglong)uVar38 >> 0x20));
      fVar30 = extraout_s13_03;
      if ((uVar22 != 0) &&
         (uVar22 = (uint)(char)(*(char *)(iVar2 + 0x108) + -1),
         (int)(uVar22 + 1) < 0 == SCARRY4(uVar22,1))) {
        uVar22 = 0xffffffff;
      }
    }
    else {
      uVar22 = (uint)(char)(*(char *)(iVar2 + 0x108) + '\x01');
      fVar30 = extraout_s13_01;
      if ((int)uVar22 < 1) {
        uVar22 = 1;
      }
    }
    *(char *)(iVar2 + 0x108) = (char)uVar22;
    if (((uVar22 ^ (int)uVar22 >> 0x1f) - ((int)uVar22 >> 0x1f) & 0xff) < 3) {
      fVar31 = (float)((uint)(uVar22 == 0) * (int)fVar31 + (uint)(uVar22 != 0) * (int)fVar34);
    }
    else {
      *(undefined1 *)(iVar2 + 0x108) = 0;
    }
  }
  if (*(float *)(iVar2 + 0x2c) == 0.0) {
    fVar32 = 0.0;
  }
  else {
    fVar34 = *(float *)(iVar2 + 0x30);
    fVar32 = 0.35;
    if ((-1 < (int)((uint)(fVar34 < 0.35) << 0x1f)) &&
       (fVar32 = fVar34, -1 < (int)((uint)(fVar34 < 2.0) << 0x1f))) {
      fVar32 = 2.0;
    }
  }
  fVar34 = *(float *)(iVar2 + 0x2c) * 60.0;
  *(float *)(iVar2 + 0xfc) = fVar31;
  *(float *)(iVar2 + 0xf8) = fVar34;
  *(float *)(iVar2 + 0x100) = fVar32;
  *(undefined4 *)(unaff_r7 + 0x38) = 0xbf800000;
  *(undefined4 *)(iVar2 + 0xf0) = *(undefined4 *)(unaff_r7 + 0x20);
  *(undefined4 *)(iVar2 + 0xf4) = *(undefined4 *)(unaff_r7 + 0x10);
  if ((*unaff_r6 < 0x10) && (-1 < (-0x8037 >> (*unaff_r6 & 0xff)) << 0x1f)) {
    fVar30 = *(float *)(unaff_r6 + 0x104);
    fVar33 = *(float *)(unaff_r6 + 0x118);
    fVar35 = fVar34 + -*(float *)(unaff_r6 + 0x100) * 60.0;
    if (fVar30 == fVar33 || fVar30 < fVar33 != (NAN(fVar30) || NAN(fVar33))) {
      fVar30 = 0.0;
    }
    else {
      uVar22 = *(uint *)(unaff_r6 + 0x11c);
      uVar18 = *(uint *)(unaff_r6 + 0x11e);
      if ((*(uint *)(unaff_r7 + 0x30) < uVar18 ||
           uVar18 - *(uint *)(unaff_r7 + 0x30) < (uint)(*(uint *)(unaff_r7 + 0x34) <= uVar22)) ||
         (uVar22 == 0 && uVar18 == 0)) {
        fVar4 = 1.0;
      }
      else {
        fVar4 = (float)func_0x0c4868f8(*(uint *)(unaff_r7 + 0x34) - uVar22,
                                       (*(int *)(unaff_r7 + 0x30) - uVar18) -
                                       (uint)(*(uint *)(unaff_r7 + 0x34) < uVar22));
        fVar4 = fVar4 / 1000.0;
      }
      fVar4 = (fVar30 - fVar33) / fVar4;
      puVar10 = *(uint **)(unaff_r6 + 0x120);
      bVar27 = fVar4 < 4.5 == NAN(fVar4);
      fVar30 = (float)((uint)(fVar4 != 4.5 && bVar27) * 0x40900000 +
                      (uint)(fVar4 == 4.5 || !bVar27) * (int)fVar4);
      if (puVar10 != (uint *)0x0) {
        pfVar7 = (float *)(puVar10 + 1);
        uVar22 = *puVar10;
        if (uVar22 == 0) {
          do {
            *pfVar7 = fVar30;
            pfVar7 = pfVar7 + 1;
          } while ((float *)(puVar10 + 0x3e) != pfVar7);
        }
        else {
          do {
            pfVar16 = pfVar7 + 1;
            *pfVar7 = pfVar7[1];
            pfVar7 = pfVar16;
          } while ((float *)(puVar10 + 0x3d) != pfVar16);
          puVar10[0x3d] = (uint)fVar30;
        }
        uVar28 = 0;
        uVar22 = uVar22 + 1;
        *puVar10 = uVar22;
        puVar23 = puVar10 + 1;
        do {
          puVar24 = puVar23 + 1;
          uVar38 = func_0x0c486028(*puVar23);
          uVar38 = func_0x0c4860d8((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),0x4fbcda38,
                                   0x3f90c971);
          uVar28 = func_0x0c485d6c((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar38,
                                   (int)((ulonglong)uVar38 >> 0x20));
          puVar23 = puVar24;
        } while (puVar10 + 0x3e != puVar24);
        if (0x1d < uVar22) {
          fVar30 = (float)func_0x0c4866c8();
        }
      }
    }
    uVar15 = *(uint *)(unaff_r7 + 0x34);
    *(undefined4 *)(unaff_r6 + 0x118) = *(undefined4 *)(unaff_r6 + 0x104);
    fVar33 = (fVar34 / 60.0) * fVar32;
    *(undefined4 *)(unaff_r6 + 0x11c) = *(undefined4 *)(unaff_r7 + 0x34);
    fVar4 = *(float *)(unaff_r6 + 0x100) * *(float *)(unaff_r6 + 0x102);
    *(undefined4 *)(unaff_r6 + 0x11e) = *(undefined4 *)(unaff_r7 + 0x30);
    uVar18 = *(uint *)(unaff_r6 + 0x18);
    iVar2 = *(int *)(unaff_r6 + 0x1a);
    uVar22 = iVar2 + (uint)(0xffffec77 < uVar18);
    if (*(uint *)(unaff_r7 + 0x30) < uVar22 ||
        uVar22 - *(uint *)(unaff_r7 + 0x30) < (uint)(uVar15 <= uVar18 + 5000)) {
      uVar13 = *(undefined4 *)(unaff_r6 + 0x122);
      *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r6 + 0x2a);
      func_0x0c401e38(uVar13,unaff_r7 + 0x38);
    }
    else if (((uVar18 != 0 || iVar2 != 0) &&
             (uVar22 = iVar2 + (uint)(0xffffb1df < uVar18),
             uVar22 < *(uint *)(unaff_r7 + 0x30) ||
             *(uint *)(unaff_r7 + 0x30) - uVar22 <
             (uint)(uVar18 + 20000 <= *(uint *)(unaff_r7 + 0x34)))) &&
            (*(int *)(unaff_r6 + 0x122) != 0)) {
      func_0x0c4349c0(*(int *)(unaff_r6 + 0x122),0,0x58);
    }
    fVar36 = *(float *)(unaff_r7 + 0x38);
    uVar28 = func_0x0c486028(fVar36);
    uVar21 = (undefined4)((ulonglong)uVar28 >> 0x20);
    uVar13 = (undefined4)uVar28;
    fVar37 = *(float *)(unaff_r6 + 0x108);
    if (((ushort)(*unaff_r6 - 1) < 2) || ((int)((uint)(fVar36 < 0.0) << 0x1f) < 0)) {
      iVar2 = func_0x0c4865f8(uVar13,uVar21,0x9999999a,0x40059999);
      uVar38 = uVar28;
      if (iVar2 != 0) {
LAB_0c1ae372:
        uVar28 = func_0x0c4860d8((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),0xcccccccd,0x3feccccc)
        ;
        uVar38 = func_0x0c486028(fVar31);
        uVar13 = 0x9999999a;
        uVar21 = 0x3fb99999;
        goto LAB_0c1ae388;
      }
      uVar38 = func_0x0c486028(fVar30);
      uVar29 = (undefined4)((ulonglong)uVar38 >> 0x20);
      uVar6 = (undefined4)uVar38;
      iVar2 = func_0x0c4865e4(uVar6,uVar29,0x9999999a);
      if ((iVar2 != 0) && (iVar2 = func_0x0c4865e4(uVar13,uVar21,0x9999999a), iVar2 != 0)) {
        if (((int)((uint)(fVar36 < fVar30) << 0x1f) < 0) &&
           ((int)((uint)(fVar33 < fVar36) << 0x1f) < 0)) {
          uVar28 = func_0x0c4860d8(uVar6,uVar29,0xcccccccd,0x3feccccc);
          uVar13 = func_0x0c4860d8(uVar13,uVar21,0x9999999a,0x3fb99999);
        }
        else {
          uVar39 = func_0x0c486028(fVar33);
          uVar13 = func_0x0c4860d8((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),0x9999999a,
                                   0x3fb99999);
          if (fVar30 == 3.5 || fVar30 < 3.5 != NAN(fVar30)) {
            uVar28 = uVar38;
          }
          uVar28 = func_0x0c4860d8((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0xcccccccd,
                                   0x3feccccc);
        }
        goto LAB_0c1ae44c;
      }
      if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
        fVar5 = fVar31;
        if (fVar30 != 0.0 && fVar30 < 0.0 == NAN(fVar30)) {
          if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) goto LAB_0c1ae372;
          uVar28 = func_0x0c4860d8(uVar6,uVar29,0x66666666,0x3fee6666);
          uVar38 = func_0x0c486028(fVar33);
          uVar13 = 0x9999999a;
          uVar21 = 0x3fa99999;
LAB_0c1ae584:
          uVar13 = func_0x0c4860d8((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),uVar13,uVar21);
          goto LAB_0c1ae53a;
        }
        goto LAB_0c1ae5c8;
      }
      if ((fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) ||
         (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33))) {
        fVar5 = (float)((uint)(fVar31 == 0.0) * (int)fVar36 + (uint)(fVar31 != 0.0) * (int)fVar31);
        goto LAB_0c1ae5c8;
      }
      fVar30 = fVar36 - fVar30;
      if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
        if (fVar30 != -1.0 && fVar30 < -1.0 == NAN(fVar30)) goto LAB_0c1ae504;
LAB_0c1ae568:
        uVar28 = func_0x0c4860d8(uVar13,uVar21,0,0x3fe00000);
        uVar38 = func_0x0c486028(fVar33);
        uVar13 = 0;
        uVar21 = 0x3fe00000;
        goto LAB_0c1ae584;
      }
      if (-1 < (int)((uint)(fVar30 < 1.0) << 0x1f)) goto LAB_0c1ae568;
LAB_0c1ae504:
      fVar30 = fVar33 + 1.0;
      if (fVar36 == fVar30 || fVar36 < fVar30 != (NAN(fVar36) || NAN(fVar30))) goto LAB_0c1ae568;
      uVar28 = func_0x0c4860d8(uVar6,uVar29,0,0x3fe00000);
      uVar13 = func_0x0c4860d8(uVar13,uVar21,0,0x3fe00000);
LAB_0c1ae53a:
      func_0x0c485d6c((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),uVar13);
      fVar5 = (float)func_0x0c4866c8();
LAB_0c1ae546:
      if (fVar4 == 0.0) {
        bVar27 = fVar31 < 0.0 == NAN(fVar31);
        fVar5 = (float)((uint)(fVar31 != 0.0 && bVar27) * (int)fVar31 +
                       (uint)(fVar31 == 0.0 || !bVar27) * (int)fVar5);
      }
    }
    else {
      uVar28 = func_0x0c486028(fVar30 * 0.4);
      uVar38 = func_0x0c4860d8(uVar13,uVar21,0x33333333,0x3fe33333);
      uVar28 = func_0x0c485d6c((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar38,
                               (int)((ulonglong)uVar38 >> 0x20));
      uVar28 = func_0x0c4860d8((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0x9999999a,0x3fd99999);
      uVar38 = func_0x0c486028(fVar33);
      uVar13 = 0x33333333;
      uVar21 = 0x3fe33333;
LAB_0c1ae388:
      uVar13 = func_0x0c4860d8((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),uVar13,uVar21);
LAB_0c1ae44c:
      func_0x0c485d6c((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),uVar13);
      fVar5 = (float)func_0x0c4866c8();
LAB_0c1ae5c8:
      if (fVar33 != 0.0 && fVar33 < 0.0 == NAN(fVar33)) goto LAB_0c1ae546;
    }
    if (fVar34 != 0.0 && fVar34 < 0.0 == NAN(fVar34)) {
      if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
        bVar27 = fVar35 <= -20.0;
      }
      else if (fVar35 < 20.0 == NAN(fVar35)) {
        bVar27 = true;
      }
      else {
        bVar27 = false;
      }
      fVar5 = (float)((uint)!bVar27 * (int)fVar5 + (uint)bVar27 * (int)fVar31);
      if (((((fVar37 != 0.0 && fVar37 < 0.0 == NAN(fVar37)) &&
            (fVar33 != 0.0 && fVar33 < 0.0 == NAN(fVar33))) &&
           (fVar4 != 0.0 && fVar4 < 0.0 == NAN(fVar4))) && ((fVar5 <= 0.0 && (fVar31 == 0.0)))) &&
         (fVar36 <= 0.0)) {
        fVar5 = fVar37;
      }
    }
    *(float *)(unaff_r7 + 0x80) = fVar5;
    if ((((int)((uint)(fVar36 < 0.0) << 0x1f) < 0) && (fVar31 != 0.0 && fVar31 < 0.0 == NAN(fVar31))
        ) && ((fVar31 + 0.5 <= fVar37 && (fVar31 == fVar5)))) {
      *(float *)(unaff_r7 + 0x80) = fVar37;
    }
    fVar31 = *(float *)(unaff_r6 + 0x126);
    fVar30 = *(float *)(unaff_r6 + 0x128);
    iVar2 = *(int *)(unaff_r6 + 0x12e);
    *(undefined4 *)(unaff_r6 + 0x128) = *(undefined4 *)(unaff_r6 + 0x12a);
    *(float *)(unaff_r6 + 0x124) = fVar31;
    *(float *)(unaff_r6 + 0x126) = fVar30;
    *(undefined4 *)(unaff_r6 + 0x12a) = *(undefined4 *)(unaff_r6 + 300);
    uVar13 = *(undefined4 *)(unaff_r7 + 0x80);
    *(uint *)(unaff_r6 + 0x12e) = iVar2 + 1U;
    uVar22 = iVar2 + 1U & 0xffff;
    *(undefined4 *)(unaff_r6 + 300) = uVar13;
    if (1 < uVar22) {
      if (uVar22 == 2) {
        fVar31 = (fVar31 + fVar30) * 0.5;
        fVar30 = 0.5;
      }
      else {
        if (4 < uVar22) {
          uVar22 = 5;
        }
        func_0x0c4349c0(unaff_r7 + 0x3c,0,0x14);
        puVar11 = unaff_r6 + 0x124;
        puVar17 = (undefined4 *)(unaff_r7 + 0x3c);
        do {
          *puVar17 = *(undefined4 *)puVar11;
          iVar2 = *(int *)(unaff_r7 + 0x2c) + 1;
          *(int *)(unaff_r7 + 0x2c) = iVar2;
          puVar11 = puVar11 + 2;
          puVar17 = puVar17 + 1;
        } while (iVar2 < (int)uVar22);
        func_0x0c400958(unaff_r7 + 0x3c,uVar22);
        fVar31 = *(float *)(unaff_r7 + ((int)uVar22 >> 1) * 4 + 0x3c);
        fVar30 = extraout_s14_00;
      }
    }
    if ((fVar34 == 0.0) || (fVar33 == 0.0)) {
      *(undefined4 *)(unaff_r7 + 0x80) = 0;
    }
    else {
      *(float *)(unaff_r7 + 0x80) = fVar31;
    }
    puVar10 = *(uint **)(unaff_r6 + 0x13a);
    fVar31 = *(float *)(unaff_r7 + 0x80);
    uVar22 = *puVar10 + 1;
    puVar10[*puVar10 % 3 + 1] = (uint)fVar31;
    *puVar10 = uVar22;
    if (uVar22 == 0) {
      fVar31 = 0.0;
    }
    else if (2 < uVar22) {
      *(uint *)(unaff_r7 + 0x3c) = puVar10[1];
      *(uint *)(unaff_r7 + 0x40) = puVar10[2];
      *(uint *)(unaff_r7 + 0x44) = puVar10[3];
      func_0x0c400958(unaff_r7 + 0x3c);
      fVar31 = *(float *)(unaff_r7 + 0x40);
      fVar30 = extraout_s14;
    }
    fVar4 = 0.01;
    iVar2 = (uint)(fVar31 < 0.01) << 0x1f;
    if (-1 < iVar2) {
      fVar30 = 1.0;
    }
    if (iVar2 < 0) {
      fVar4 = 0.0;
    }
    if (-1 < iVar2) {
      fVar4 = fVar30 / fVar31;
    }
    *(float *)(unaff_r7 + 0x80) = fVar31;
    *(float *)(unaff_r7 + 0x6c) = fVar4;
    fVar30 = 0.0001;
    if ((int)((uint)(*(float *)(unaff_r6 + 0x160) < 0.0) << 0x1f) < 0) {
      *(float *)(unaff_r6 + 0x160) = fVar34;
    }
    fVar4 = *(float *)(unaff_r6 + 0x100) * 60.0;
    if (fVar33 == 0.0001 || fVar33 < 0.0001 != NAN(fVar33)) {
LAB_0c1aed00:
      fVar33 = 0.0;
      fVar30 = fVar33;
    }
    else {
      if (fVar34 != 0.0001 && fVar34 < 0.0001 == NAN(fVar34)) {
        fVar30 = 6000.0;
      }
      if (fVar34 != 0.0001 && fVar34 < 0.0001 == NAN(fVar34)) {
        fVar33 = (fVar31 * fVar30) / fVar34;
      }
      else {
        fVar33 = 0.0;
      }
      if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
        if (((int)((uint)(fVar33 < 0.0) << 0x1f) < 0) ||
           (fVar33 != 60000.0 && fVar33 < 60000.0 == NAN(fVar33))) goto LAB_0c1aed00;
      }
      else {
        fVar30 = (fVar31 * 6000.0) / fVar4;
        if ((int)((uint)(fVar33 < 0.0) << 0x1f) < 0) {
          fVar33 = 0.0;
        }
        else {
          fVar33 = (float)((uint)(fVar33 == 60000.0 || fVar33 < 60000.0 != NAN(fVar33)) *
                          (int)fVar33);
        }
        if (-1 < (int)((uint)(fVar30 < 0.0) << 0x1f)) {
          fVar30 = (float)((uint)(fVar30 == 60000.0 || fVar30 < 60000.0 != NAN(fVar30)) *
                          (int)fVar30);
          goto LAB_0c1ae7e2;
        }
      }
      fVar30 = 0.0;
    }
LAB_0c1ae7e2:
    iVar2 = 0;
    if (fVar35 == 5.0 || fVar35 < 5.0 != NAN(fVar35)) {
      iVar14 = (uint)(fVar35 < -5.0) << 0x1f;
      if (iVar14 < 0) {
        unaff_r6[0x15e] = 0;
        unaff_r6[0x15f] = 0;
      }
      if (iVar14 < 0) {
        *(float *)(unaff_r6 + 0x160) = fVar4;
        iVar2 = -1;
      }
    }
    else {
      unaff_r6[0x15c] = 0;
      unaff_r6[0x15d] = 0;
      *(float *)(unaff_r6 + 0x160) = fVar4;
      iVar2 = 1;
    }
    *(undefined4 *)(unaff_r6 + 0x130) = *(undefined4 *)(unaff_r6 + 0x132);
    *(undefined4 *)(unaff_r6 + 0x132) = *(undefined4 *)(unaff_r6 + 0x134);
    *(undefined4 *)(unaff_r6 + 0x134) = *(undefined4 *)(unaff_r6 + 0x136);
    *(undefined4 *)(unaff_r6 + 0x136) = *(undefined4 *)(unaff_r6 + 0x138);
    if ((iVar2 == 1) || (*(int *)(unaff_r6 + 0x15c) < 0x10)) {
      fVar32 = fVar32 * 100.0;
      bVar27 = fVar32 < fVar30 == (NAN(fVar32) || NAN(fVar30));
      fVar30 = (float)((uint)(fVar32 != fVar30 && bVar27) * (int)fVar32 +
                      (uint)(fVar32 == fVar30 || !bVar27) * (int)fVar30);
      if ((int)((uint)(fVar30 < fVar33) << 0x1f) < 0) {
        fVar30 = fVar33;
      }
      *(float *)(unaff_r6 + 0x138) = fVar30;
      *(int *)(unaff_r6 + 0x15c) = *(int *)(unaff_r6 + 0x15c) + 1;
    }
    else {
      iVar2 = iVar2 + 1;
      if ((iVar2 == 0) || (iVar2 = *(int *)(unaff_r6 + 0x15e), iVar2 < 0x15)) {
        fVar32 = *(float *)(unaff_r6 + 0x160);
        if (fVar32 != 0.0 && fVar32 < 0.0 == NAN(fVar32)) {
          fVar30 = (fVar31 * 6000.0) / fVar32;
        }
        bVar27 = fVar30 < fVar33 == (NAN(fVar30) || NAN(fVar33));
        *(uint *)(unaff_r6 + 0x138) =
             (uint)(fVar30 != fVar33 && bVar27) * (int)fVar33 +
             (uint)(fVar30 == fVar33 || !bVar27) * (int)fVar30;
        fVar31 = *(float *)(unaff_r6 + 0x108) - fVar31;
        if (fVar31 != 0.5 && fVar31 < 0.5 == NAN(fVar31)) {
          iVar2 = 0x14;
        }
        if (fVar31 != 0.5 && fVar31 < 0.5 == NAN(fVar31)) {
          *(int *)(unaff_r6 + 0x15e) = iVar2;
        }
        *(int *)(unaff_r6 + 0x15e) = *(int *)(unaff_r6 + 0x15e) + 1;
      }
      else {
        *(float *)(unaff_r6 + 0x138) = fVar33;
      }
    }
    fVar30 = 0.0;
    fVar31 = 10000.0;
    fVar32 = -10000.0;
    uVar22 = 0;
    pfVar7 = (float *)(unaff_r6 + 0x130);
    do {
      fVar35 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      if (fVar35 != 0.001 && fVar35 < 0.001 == NAN(fVar35)) {
        bVar27 = fVar35 < fVar32 == (NAN(fVar35) || NAN(fVar32));
        fVar32 = (float)((uint)(fVar35 != fVar32 && bVar27) * (int)fVar35 +
                        (uint)(fVar35 == fVar32 || !bVar27) * (int)fVar32);
        fVar30 = fVar30 + fVar35;
        if ((int)((uint)(fVar35 < fVar31) << 0x1f) < 0) {
          fVar31 = fVar35;
        }
        uVar22 = uVar22 + 1 & 0xff;
      }
    } while ((float *)(unaff_r6 + 0x13a) != pfVar7);
    if (uVar22 < 3) {
      if (uVar22 != 0) {
        if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) goto LAB_0c1aea98;
        fVar32 = 0.5;
        goto LAB_0c1ae8da;
      }
    }
    else if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
LAB_0c1aea98:
      uVar22 = 0;
    }
    else {
      fVar30 = (fVar30 - fVar32) - fVar31;
      fVar32 = fVar30 / ((float)uVar22 - 2.0);
      fVar31 = 0.5;
LAB_0c1ae8da:
      uVar22 = (uint)(0.0 < fVar31 + fVar32) * (int)(fVar31 + fVar32) & 0xffff;
    }
    fVar32 = (float)uVar22 / 100.0;
  }
  else {
    *(float *)(unaff_r7 + 0x80) = fVar31;
  }
  fVar31 = 0.01;
  iVar2 = (uint)(*(float *)(unaff_r7 + 0x80) < 0.01) << 0x1f;
  if (-1 < iVar2) {
    fVar30 = 1.0;
  }
  if (iVar2 < 0) {
    fVar31 = 0.0;
  }
  if (-1 < iVar2) {
    fVar31 = fVar30 / *(float *)(unaff_r7 + 0x80);
  }
  *(float *)(unaff_r7 + 0x6c) = fVar31;
  *(float *)(unaff_r7 + 0x74) = fVar32;
  *(float *)(unaff_r7 + 0x70) = fVar34 / 60.0;
  uVar13 = 0;
LAB_0c1ad294:
  func_0x0c486028(*(undefined4 *)(unaff_r6 + 0x34));
  func_0x0c486028(fVar34);
  func_0x0c486028(*(undefined4 *)(unaff_r6 + 0x26));
  func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x74));
  func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x78));
  func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x80));
  func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x70));
  func_0x0c18b3e0(2,0x2c6786fb,0x2c679c4a,uVar13);
  func_0x0c18788a(unaff_r6 + 0xf0,unaff_r7 + 0x50,0x40);
  if ((*(uint *)(unaff_r7 + 0x18) < *(int *)(unaff_r11 + 0x254) + 10U) ||
     (*(char *)(unaff_r11 + 0x270) != '\0')) {
    on_notification_hr_destroy();
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x6c) = 0;
    *(undefined4 *)(unaff_r7 + 0x80) = 0;
    *(undefined4 *)(unaff_r7 + 0x70) = 0;
    on_notification_hr_destroy();
    *(undefined1 *)(unaff_r11 + 0x270) = 1;
  }
  uVar22 = *(int *)(unaff_r11 + 0x23c) + 1;
  if (uVar22 < 10) {
    *(uint *)(unaff_r11 + 0x23c) = uVar22;
  }
  else {
    *(undefined4 *)(unaff_r11 + 0x23c) = 0;
    func_0x0c486028(*(undefined4 *)(unaff_r11 + 0x238));
    func_0x0c486028(*(undefined4 *)(unaff_r11 + 0x234));
    func_0x0c486028(*(undefined4 *)(unaff_r11 + 0x224));
    func_0x0c486028(*(undefined4 *)(unaff_r11 + 0x228));
    func_0x0c486028(*(undefined4 *)(unaff_r11 + 0x218));
    func_0x0c486028(*(undefined4 *)(unaff_r11 + 0x284));
    func_0x0c06b0e8(6,0x2c679c89,0x2c676d30,*(undefined4 *)(unaff_r11 + 0x290));
  }
  if (iRam200a1ab4 == 0) {
    if (*(int *)(unaff_r11 + 0x10) != 0) {
      uVar22 = *(int *)(unaff_r11 + 600) + 1;
      if (uVar22 < 900) {
        *(uint *)(unaff_r11 + 600) = uVar22;
      }
      if (uVar22 >= 900) {
        *(undefined4 *)(unaff_r11 + 600) = 0;
        *(undefined1 *)(unaff_r11 + 0x26f) = 0;
      }
    }
  }
  else if (iRam200a1ab4 == 2) {
    return;
  }
  if (*(int *)(unaff_r11 + 0x20) != 0) {
    func_0x0c4349c0(unaff_r7 + 0x90,0,0x48);
    uVar28 = func_0x0c18c804();
    *(undefined8 *)(unaff_r7 + 0x90) = uVar28;
    uVar22 = func_0x0c18b546();
    if (*(char **)(unaff_r11 + 0x20) == (char *)0x0) {
      cVar12 = '\x02';
    }
    else {
      cVar12 = **(char **)(unaff_r11 + 0x20);
    }
    if (uVar22 == (uVar22 / 10) * 10) {
      func_0x0c06b0e8(6,0x2c679cd5,0x2c676d30,cVar12);
    }
    if (cVar12 == '\0') {
      if (iRam200a1ab4 != 0) {
        return;
      }
      if (uVar22 - *(int *)(unaff_r11 + 0x2c4) < 0x14) {
        return;
      }
      if (*(char *)(unaff_r11 + 0x2ce) != '\0') {
        if (uVar22 - *(int *)(unaff_r11 + 700) < 0xb) {
          return;
        }
        if (uVar22 - *(int *)(unaff_r11 + 0x2c0) < 0xb) {
          return;
        }
      }
      uVar13 = func_0x0c18b546();
      uVar21 = *(undefined4 *)(unaff_r11 + 0x1e8);
      *(undefined4 *)(unaff_r11 + 0x2c0) = uVar13;
      *(undefined1 *)(unaff_r7 + 0x98) = 2;
      func_0x0c187aaa(0x2c674c98,uVar21,unaff_r7 + 0x90);
      uVar13 = 0x2c679d03;
    }
    else {
      if (cVar12 != '\x01') {
        return;
      }
      if (iRam200a1ab4 != 1) {
        return;
      }
      if (*(char *)(unaff_r11 + 0x2cd) != '\0') {
        return;
      }
      uVar13 = *(undefined4 *)(unaff_r11 + 0x1e8);
      *(undefined1 *)(unaff_r7 + 0x98) = 3;
      func_0x0c187aaa(0x2c674c98,uVar13,unaff_r7 + 0x90);
      uVar13 = 0x2c679d18;
    }
    func_0x0c06b0e8(6,uVar13,0x2c676d30);
  }
  return;
}



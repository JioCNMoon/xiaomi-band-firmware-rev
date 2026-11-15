//  @ 0xc1ad498  (thumb)

void FUN_0c1ad498(void)

{
  int *piVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  float *pfVar9;
  int iVar10;
  int *piVar11;
  uint *puVar12;
  ushort *puVar13;
  char cVar14;
  byte bVar15;
  int in_r3;
  int iVar16;
  uint uVar17;
  float *pfVar18;
  undefined4 *puVar19;
  uint uVar20;
  uint uVar21;
  ushort *unaff_r6;
  int unaff_r7;
  short *unaff_r8;
  uint uVar22;
  undefined4 uVar23;
  uint uVar24;
  uint *puVar25;
  int unaff_r11;
  char in_NG;
  bool in_ZR;
  char in_OV;
  bool bVar27;
  undefined8 uVar28;
  float extraout_s13;
  float extraout_s13_00;
  float extraout_s13_01;
  float extraout_s13_02;
  float extraout_s13_03;
  float extraout_s14;
  float extraout_s14_00;
  undefined4 uVar29;
  float fVar30;
  undefined8 unaff_d8;
  float fVar31;
  undefined8 unaff_d9;
  float fVar32;
  float fVar33;
  float fVar34;
  float unaff_s20;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  uint *puVar26;
  
  fVar32 = (float)((ulonglong)unaff_d9 >> 0x20);
  if (in_ZR || in_NG != in_OV) {
    fVar32 = -fVar32;
  }
  uVar2 = *(undefined1 *)(in_r3 + 0x8e4);
  uVar3 = func_0x0c486028((fVar32 - 0.583) * 10.0);
  fVar31 = *(float *)(unaff_r6 + 0x48);
  uVar28 = func_0x0c489108(uVar3);
  *(undefined8 *)(unaff_r7 + 0x10) = uVar28;
  uVar28 = func_0x0c489108(uVar3);
  *(undefined8 *)(unaff_r7 + 0x20) = uVar28;
  if (fVar32 < 0.583 == NAN(fVar32)) {
    in_r3 = 0x3c23d70a;
  }
  *(float *)(unaff_r8 + 0x16) = unaff_s20;
  if (fVar32 < 0.583 == NAN(fVar32)) {
    *(int *)(unaff_r8 + 0x14) = in_r3;
  }
  uVar3 = *(undefined4 *)(unaff_r7 + 0x28);
  *(undefined1 *)(unaff_r8 + 0x1c) = uVar2;
  *(undefined4 *)(unaff_r8 + 4) = uVar3;
  *(undefined4 *)(unaff_r8 + 6) = *(undefined4 *)(unaff_r7 + 0x1c);
  if (unaff_s20 == 0.0) {
    unaff_r8[8] = 0;
    unaff_r8[9] = 0;
    func_0x0c3f4368(*(undefined4 *)(unaff_r8 + 0x74));
  }
  else {
    fVar32 = (float)unaff_d8;
    uVar24 = (uint)(0.0 < unaff_s20 * fVar32) * (int)(unaff_s20 * fVar32) & 0xffff;
    uVar28 = func_0x0c486028(*(float *)(unaff_r8 + 0x88) / 100.0);
    if (unaff_s20 == 3.0 || unaff_s20 < 3.0 != NAN(unaff_s20)) {
      uVar3 = func_0x0c486028();
    }
    else {
      uVar3 = 0;
    }
    uVar38 = func_0x0c489214(uVar3);
    uVar28 = func_0x0c4860d8((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar38,
                             (int)((ulonglong)uVar38 >> 0x20));
    if ((char)unaff_r8[0x8e] == '\0') {
      uVar3 = 0;
      uVar23 = 0x3fd416f0;
    }
    else {
      uVar3 = 0x80000000;
      uVar23 = 0x3fd30a3d;
    }
    func_0x0c4860d8((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),uVar3,uVar23);
    fVar34 = (float)func_0x0c4866c8();
    fVar35 = *(float *)(unaff_r8 + 0x16);
    uVar3 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    fVar30 = fRam200a1afc;
    fVar33 = fRam200a1b10;
    if (uVar24 < 0x5b) {
LAB_0c1ad5aa:
      unaff_d8 = CONCAT44(uVar3,fVar34 + fVar30);
    }
    else if (uVar24 - 0x5b < 0x14) {
      fVar30 = fVar35 * fVar32 - 120.0;
      fVar32 = fVar35 * fVar32 - 95.0;
      if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
        fVar30 = -fVar30;
      }
      if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
        fVar32 = -fVar32;
      }
      fVar30 = fVar30 / (fVar30 + fVar32);
      fVar6 = 1.0 - fVar30;
      fVar33 = fVar6 * fRam200a1b14 + fVar30 * fRam200a1b10;
      fVar34 = fVar34 + fVar30 * fRam200a1afc;
      fVar32 = fRam200a1b00;
LAB_0c1ad6b4:
      unaff_d8 = CONCAT44(uVar3,fVar34 + fVar6 * fVar32);
    }
    else {
      fVar30 = fRam200a1b00;
      fVar33 = fRam200a1b14;
      if (uVar24 - 0x6f < 0x14) goto LAB_0c1ad5aa;
      if (uVar24 - 0x83 < 0x14) {
        fVar30 = fVar35 * fVar32 - 155.0;
        fVar32 = fVar35 * fVar32 - 120.0;
        if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
          fVar30 = -fVar30;
        }
        if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
          fVar32 = -fVar32;
        }
        fVar30 = fVar30 / (fVar30 + fVar32);
        fVar6 = 1.0 - fVar30;
        fVar33 = fVar6 * fRam200a1b18 + fVar30 * fRam200a1b14;
        fVar34 = fVar34 + fVar30 * fRam200a1b00;
        fVar32 = fRam200a1b04;
        goto LAB_0c1ad6b4;
      }
      fVar30 = fRam200a1b04;
      fVar33 = fRam200a1b18;
      if (uVar24 - 0x97 < 10) goto LAB_0c1ad5aa;
      if (uVar24 - 0xa1 < 0x14) {
        fVar30 = fVar35 * fVar32 - 185.0;
        fVar32 = fVar35 * fVar32 - 155.0;
        if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
          fVar30 = -fVar30;
        }
        if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
          fVar32 = -fVar32;
        }
        fVar30 = fVar30 / (fVar30 + fVar32);
        fVar6 = 1.0 - fVar30;
        fVar33 = fVar6 * fRam200a1b1c + fVar30 * fRam200a1b18;
        fVar34 = fVar34 + fVar30 * fRam200a1b04;
        fVar32 = fRam200a1b08;
        goto LAB_0c1ad6b4;
      }
      fVar30 = fRam200a1b08;
      fVar33 = fRam200a1b1c;
      if (uVar24 - 0xb5 < 10) goto LAB_0c1ad5aa;
      if (uVar24 - 0xbf < 0x14) {
        fVar30 = fVar35 * fVar32 - 210.0;
        fVar32 = fVar35 * fVar32 - 185.0;
        if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
          fVar30 = -fVar30;
        }
        if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
          fVar32 = -fVar32;
        }
        fVar30 = fVar30 / (fVar30 + fVar32);
        unaff_d8 = CONCAT44(uVar3,fVar34 + fVar30 * fRam200a1b08 + (1.0 - fVar30) * fRam200a1b0c);
        fVar33 = (1.0 - fVar30) * fRam200a1b20 + fVar30 * fRam200a1b1c;
      }
      else {
        unaff_d8 = CONCAT44(uVar3,fVar34 + fRam200a1b0c);
        fVar33 = fRam200a1b20;
      }
    }
    uVar28 = func_0x0c485d6c(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24),0,
                             0x3ff00000);
    func_0x0c48632c(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14),(int)uVar28,
                    (int)((ulonglong)uVar28 >> 0x20));
    fVar32 = (float)func_0x0c4866c8();
    fVar32 = (1.0 - fVar32) * *(float *)(unaff_r8 + 0x18) + fVar32 * (float)unaff_d8;
    *(float *)(unaff_r8 + 0x18) = fVar32;
    if ((*unaff_r8 == 3) && (fVar31 != 0.0 && fVar31 < 0.0 == NAN(fVar31))) {
      *(float *)(unaff_r8 + 0x18) = fVar32 * 0.8 + fVar31 * 0.2;
    }
    fVar32 = *(float *)(unaff_r8 + 0x18);
    func_0x0c3f4368(fVar35 * fVar32,*(undefined4 *)(unaff_r8 + 0x74));
    *(float *)(unaff_r8 + 0xc) = *(float *)(unaff_r8 + 0x16) * fVar33 * *(float *)(unaff_r8 + 0x16);
    *(float *)(unaff_r8 + 8) = fVar35 * fVar32;
    *(float *)(unaff_r8 + 0x12) = *(float *)(unaff_r8 + 0x14) + fVar33;
  }
  fVar32 = (float)((ulonglong)unaff_d8 >> 0x20);
  *(undefined8 *)(unaff_r7 + 0x20) = *(undefined8 *)(unaff_r6 + 0x20);
  uVar28 = *(undefined8 *)(unaff_r7 + 0x60);
  *(undefined8 *)(unaff_r7 + 0x10) = uVar28;
  uVar28 = func_0x0c485d68(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24),
                           (int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
  iVar16 = (int)((ulonglong)uVar28 >> 0x20);
  iVar4 = func_0x0c4865f8((int)uVar28,iVar16,0,0);
  if (iVar4 == 0) {
    iVar16 = iVar16 + -0x80000000;
  }
  uVar3 = *(undefined4 *)(unaff_r6 + 0x1c);
  uVar23 = *(undefined4 *)(unaff_r6 + 0x1e);
  *(undefined8 *)(unaff_r7 + 8) = *(undefined8 *)(unaff_r7 + 0x58);
  func_0x0c4866c8((int)uVar28,iVar16);
  uVar28 = func_0x0c486028();
  iVar4 = func_0x0c4865bc((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0x9abcaf48,0x3e7ad7f2);
  if ((iVar4 == 0) ||
     (iVar4 = func_0x0c4865a8(uVar3,uVar23,*(undefined4 *)(unaff_r7 + 8),
                              *(undefined4 *)(unaff_r7 + 0xc)), iVar4 != 0)) {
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
  iVar4 = *(int *)(unaff_r6 + 0x114);
  fVar31 = extraout_s13;
  if (iVar4 != 0) {
    uVar20 = *(uint *)(iVar4 + 0xa0);
    uVar24 = *(uint *)(iVar4 + 0xa4);
    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x90);
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x94);
    if (((uVar20 == 0 && uVar24 == 0) ||
        (uVar24 <= *(uint *)(unaff_r7 + 0x10) &&
         (uint)(*(uint *)(unaff_r7 + 0x20) <= uVar20) <= uVar24 - *(uint *)(unaff_r7 + 0x10))) &&
       (*(int *)(unaff_r7 + 0x20) != 0 || *(int *)(unaff_r7 + 0x10) != 0)) {
      uVar3 = (undefined4)*(undefined8 *)(unaff_r7 + 0x98);
      uVar29 = (undefined4)((ulonglong)*(undefined8 *)(unaff_r7 + 0x98) >> 0x20);
      uVar28 = *(undefined8 *)(iVar4 + 0xa8);
      *(undefined8 *)(unaff_r7 + 8) = uVar28;
      uVar28 = func_0x0c485d68(uVar3,uVar29,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
      uVar8 = (undefined4)((ulonglong)uVar28 >> 0x20);
      uVar23 = (undefined4)uVar28;
      iVar16 = func_0x0c4865f8(uVar23,uVar8,0,0);
      if (iVar16 == 0) {
        iVar16 = func_0x0c4865f8(uVar23,uVar8,0x9abcaf48,0xbe7ad7f2);
      }
      else {
        iVar16 = func_0x0c4865bc(uVar23,uVar8,0x9abcaf48,0x3e7ad7f2);
      }
      if (iVar16 != 0) {
        iVar16 = 1;
      }
      if (iVar16 != 0) {
        uVar28 = func_0x0c485d68(*(undefined4 *)(unaff_r7 + 0xa0),*(undefined4 *)(unaff_r7 + 0xa4),
                                 *(undefined4 *)(iVar4 + 0xb0),*(undefined4 *)(iVar4 + 0xb4));
        uVar8 = (undefined4)((ulonglong)uVar28 >> 0x20);
        uVar23 = (undefined4)uVar28;
        iVar16 = func_0x0c4865f8(uVar23,uVar8,0,0);
        if (iVar16 == 0) {
          iVar16 = func_0x0c4865f8(uVar23,uVar8,0x9abcaf48,0xbe7ad7f2);
        }
        else {
          iVar16 = func_0x0c4865bc(uVar23,uVar8,0x9abcaf48,0x3e7ad7f2);
        }
        if (iVar16 != 0) {
          iVar16 = 1;
        }
        if (iVar16 != 0) {
          fVar31 = *(float *)(unaff_r7 + 0xac) - *(float *)(iVar4 + 0xbc);
          if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
            fVar31 = -fVar31;
          }
          uVar28 = func_0x0c486028(fVar31);
          iVar16 = func_0x0c4865bc((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0x9abcaf48,
                                   0x3e7ad7f2);
          fVar31 = extraout_s13_00;
          if (iVar16 != 0) goto LAB_0c1adc36;
        }
      }
      if (((uVar20 != 0 || uVar24 != 0) &&
          (uVar24 = uVar24 + (0xffffec77 < uVar20),
          *(uint *)(unaff_r7 + 0x10) <= uVar24 &&
          (uint)(uVar20 + 5000 <= *(uint *)(unaff_r7 + 0x20)) <= *(uint *)(unaff_r7 + 0x10) - uVar24
          )) && ((fVar31 = *(float *)(unaff_r7 + 0xac), fVar31 != 0.0 && fVar31 < 0.0 == NAN(fVar31)
                 && ((int)((uint)(fVar31 < 40.0) << 0x1f) < 0)))) {
        uVar28 = func_0x0c401d18(uVar3,uVar29,*(undefined4 *)(unaff_r7 + 0xa0),
                                 *(undefined4 *)(unaff_r7 + 0xa4));
        uVar24 = *(uint *)(unaff_r7 + 0x90);
        iVar16 = *(int *)(unaff_r7 + 0x94);
        uVar28 = func_0x0c4860d8((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0,0x408f4000);
        uVar38 = func_0x0c48606c(uVar24 - *(uint *)(iVar4 + 0xa0),
                                 (iVar16 - *(int *)(iVar4 + 0xa4)) -
                                 (uint)(uVar24 < *(uint *)(iVar4 + 0xa0)));
        func_0x0c48632c((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar38,
                        (int)((ulonglong)uVar38 >> 0x20));
        fVar31 = (float)func_0x0c4866c8();
        fVar30 = *(float *)(unaff_r7 + 0xac);
        fVar33 = *(float *)(iVar4 + 0xbc);
        uVar28 = func_0x0c486028(fVar30 * fVar30 + fVar33 * fVar33);
        uVar38 = func_0x0c486028(fVar33);
        uVar38 = func_0x0c4860d8((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),0xcccccccd,0x3ffccccc)
        ;
        uVar39 = func_0x0c486028(fVar30);
        uVar38 = func_0x0c4860d8((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),(int)uVar39,
                                 (int)((ulonglong)uVar39 >> 0x20));
        func_0x0c485d68((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar38,
                        (int)((ulonglong)uVar38 >> 0x20));
        fVar30 = (float)func_0x0c4866c8();
        *(uint *)(unaff_r7 + 0x20) = (uint)*(byte *)(unaff_r7 + 0xc3);
        if ((*(byte *)(unaff_r7 + 0xc3) != 0) || (*(char *)(iVar4 + 0xd3) != '\0')) {
          fVar30 = fVar30 * 75.0;
        }
        unaff_d8 = CONCAT44(fVar32,fVar30);
        fVar34 = (*(float *)(unaff_r7 + 0xb4) + *(float *)(iVar4 + 0xc4)) * 0.5;
        fVar33 = fVar31 - fVar34;
        if (fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) {
          fVar33 = -fVar33;
        }
        uVar28 = func_0x0c486028(fVar33);
        uVar38 = func_0x0c486028(fVar34);
        uVar38 = func_0x0c485d6c((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),0x47ae147b,0x3f847ae1)
        ;
        uVar28 = func_0x0c48632c((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar38,
                                 (int)((ulonglong)uVar38 >> 0x20));
        iVar5 = func_0x0c4865e4((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0xc0000000,0x3fe4cccc);
        if (iVar5 == 0) {
          fVar33 = fVar33 / (fVar34 + 0.01);
          if ((fVar33 < 0.35 == NAN(fVar33)) ||
             (((int)((uint)(*(float *)(iVar4 + 0xd8) < 28.0) << 0x1f) < 0 &&
              ((int)((uint)(*(float *)(unaff_r7 + 200) < 28.0) << 0x1f) < 0)))) {
            fVar33 = 10.0;
            goto LAB_0c1adb78;
          }
        }
        else {
          fVar33 = 30.0;
LAB_0c1adb78:
          unaff_d8 = CONCAT44(fVar32,fVar30 + fVar33);
        }
        if ((((*(int *)(unaff_r7 + 0x20) != 0) || (*(char *)(iVar4 + 0xd3) != '\0')) ||
            ((10 < *(ushort *)(iVar4 + 0xd4) &&
             (((*(float *)(iVar4 + 0xd8) < 25.0 == NAN(*(float *)(iVar4 + 0xd8)) &&
               (10 < *(ushort *)(unaff_r7 + 0xc4))) &&
              (*(float *)(unaff_r7 + 200) < 25.0 == NAN(*(float *)(unaff_r7 + 200)))))))) &&
           (((fVar32 = (float)unaff_d8, fVar32 <= 200.0 && (fVar31 <= 10.0)) ||
            ((fVar31 != 0.0 && fVar31 < 0.0 == NAN(fVar31) && (fVar31 * fVar32 <= 80.0)))))) {
          uVar22 = (uint)*(byte *)(iVar4 + 0x39);
          *(uint *)(iVar4 + (uVar22 + 8) * 8) = uVar24;
          *(int *)(iVar4 + (uVar22 + 8) * 8 + 4) = iVar16;
          uVar17 = (uVar22 + 5) % 6;
          iVar10 = uVar17 + 8;
          iVar5 = *(int *)(iVar4 + iVar10 * 8 + 4);
          uVar20 = *(uint *)(iVar4 + iVar10 * 8);
          uVar3 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
          if (uVar20 == 0 && iVar5 == 0) {
LAB_0c1ae0bc:
            if ((int)((uint)(fVar32 < 8.5) << 0x1f) < 0) {
              unaff_d8 = CONCAT44(uVar3,0x41080000);
            }
          }
          else {
            iVar10 = iVar4 + uVar17 * 4;
            fVar30 = *(float *)(iVar10 + 0x70);
            if ((fVar30 == 1.0 || fVar30 < 1.0 != NAN(fVar30)) ||
               (-1 < (int)((uint)(fVar30 < 6.0) << 0x1f))) goto LAB_0c1ae0bc;
            fVar34 = *(float *)(iVar10 + 0x88);
            fVar33 = (float)func_0x0c4868f8(uVar24 - uVar20,
                                            (iVar16 - iVar5) - (uint)(uVar24 < uVar20));
            fVar33 = (fVar33 * 1.5) / 1000.0 + fVar34;
            fVar33 = fVar33 / (fVar33 + fVar32);
            fVar31 = fVar33 * fVar31 + fVar30 * (1.0 - fVar33);
            fVar32 = fVar34 * 0.2 + fVar32 * 0.8;
            unaff_d8 = CONCAT44(uVar3,fVar32);
            if ((int)((uint)(fVar32 < 8.5) << 0x1f) < 0) {
              unaff_d8 = CONCAT44(uVar3,0x41080000);
            }
          }
          iVar16 = iVar4 + uVar22 * 4;
          *(float *)(iVar16 + 0x70) = fVar31;
          *(int *)(iVar16 + 0x88) = (int)unaff_d8;
          *(char *)(iVar4 + 0x39) = (char)(uVar22 + 1) + (char)((uVar22 + 1) / 6) * -6;
        }
      }
      fVar32 = (float)((ulonglong)unaff_d8 >> 0x20);
      uVar20 = *(uint *)(iVar4 + 8);
      uVar24 = *(uint *)(iVar4 + 0xc);
      if (uVar20 == 0 && uVar24 == 0) {
        fVar31 = 0.0;
        iVar16 = *(byte *)(iVar4 + 0x39) + 8;
        if (*(int *)(iVar4 + iVar16 * 8) == 0 && *(int *)(iVar4 + iVar16 * 8 + 4) == 0) {
          *(undefined4 *)(iVar4 + 0x10) = 0;
        }
        else {
          bVar15 = 0;
          pfVar9 = (float *)(iVar4 + 0x70);
          piVar11 = (int *)(iVar4 + 0x38);
          do {
            piVar1 = piVar11 + 2;
            if (*piVar1 != 0 || piVar11[3] != 0) {
              bVar15 = bVar15 + 1;
              fVar31 = fVar31 + *pfVar9;
            }
            pfVar9 = pfVar9 + 1;
            piVar11 = piVar1;
          } while ((int *)(iVar4 + 0x68) != piVar1);
          *(float *)(iVar4 + 0x10) = fVar31 / (float)bVar15;
        }
      }
      else {
        fVar31 = *(float *)(iVar4 + 0x2c);
        if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
          func_0x0c400248(iVar4);
        }
        else {
          uVar22 = (int)(((uint)*(byte *)(iVar4 + 0x39) - (uint)*(byte *)(iVar4 + 0x38)) + 5) % 6 &
                   0xff;
          iVar16 = uVar22 + 8;
          uVar17 = *(uint *)(iVar4 + iVar16 * 8);
          uVar21 = *(uint *)(iVar4 + iVar16 * 8 + 4);
          if (uVar24 < uVar21 || uVar21 - uVar24 < (uint)(uVar20 <= uVar17)) {
            uVar24 = (uVar21 - uVar24) - (uint)(uVar17 < uVar20);
            bVar27 = 1999 < uVar17 - uVar20;
            iVar16 = uVar24 - !bVar27;
            if (uVar24 == 0 && bVar27 <= uVar24) goto LAB_0c1ae138;
          }
          else {
            uVar24 = (uVar24 - uVar21) - (uint)(uVar20 < uVar17);
            bVar27 = 1999 < uVar20 - uVar17;
            iVar16 = uVar24 - !bVar27;
            if ((uVar24 == 0 && bVar27 <= uVar24) && (uVar17 != 0 || uVar21 != 0)) {
LAB_0c1ae138:
              iVar5 = iVar4 + uVar22 * 4;
              fVar30 = fVar31 * *(float *)(iVar4 + 0x24);
              fVar30 = fVar30 / (*(float *)(iVar5 + 0x88) + fVar31 * fVar30);
              fVar33 = *(float *)(iVar4 + 0x14) +
                       fVar30 * (*(float *)(iVar5 + 0x70) - *(float *)(iVar4 + 0x10));
              *(float *)(iVar4 + 0x24) = *(float *)(iVar4 + 0x24) * (-fVar31 * fVar30 + 1.0);
              fVar31 = *(float *)(iVar4 + 0x28) - 0.001;
              if ((int)((uint)(fVar31 < 0.001) << 0x1f) < 0) {
                fVar31 = 0.001;
              }
              *(float *)(iVar4 + 0x28) = fVar31;
              *(float *)(iVar4 + 0x14) = fVar33;
              *(float *)(iVar4 + 0x30) = *(float *)(iVar4 + 0x30) + fVar33;
              func_0x0c400248(iVar4,iVar16);
              *(undefined4 *)(iVar4 + 0x14) = 0;
            }
          }
        }
      }
      func_0x0c4349f0(iVar4 + 0xa0,unaff_r7 + 0x90,0x48);
      fVar31 = extraout_s13_02;
    }
  }
LAB_0c1adc36:
  iVar4 = *(int *)(unaff_r6 + 0x114);
  if (iVar4 == 0) {
    uVar3 = 1;
    goto LAB_0c1ad294;
  }
  *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(iVar4 + 8);
  *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(iVar4 + 0xc);
  if (*(int *)(unaff_r7 + 0x20) == 0 && *(int *)(unaff_r7 + 0x10) == 0) {
    uVar3 = 9;
    goto LAB_0c1ad294;
  }
  fVar32 = *(float *)(iVar4 + 0x10);
  if ((int)((uint)(fVar32 < 0.0) << 0x1f) < 0) {
    fVar30 = 0.0;
  }
  else {
    fVar30 = 8.0;
    if (((int)((uint)(fVar32 < 8.0) << 0x1f) < 0) &&
       (fVar30 = fVar32, (int)((uint)(fVar32 < 0.3) << 0x1f) < 0)) {
      fVar30 = 0.0;
    }
  }
  if (((*(int *)(iVar4 + 0xf0) != 0 || *(int *)(iVar4 + 0xf4) != 0) &&
      (fVar32 = *(float *)(iVar4 + 0xfc), fVar32 != 0.0 && fVar32 < 0.0 == NAN(fVar32))) &&
     (fVar30 != 0.0 && fVar30 < 0.0 == NAN(fVar30))) {
    uVar28 = func_0x0c486028(fVar30);
    uVar3 = (undefined4)((ulonglong)uVar28 >> 0x20);
    uVar38 = func_0x0c486028(fVar32);
    uVar23 = (undefined4)((ulonglong)uVar38 >> 0x20);
    uVar39 = func_0x0c485d6c((int)uVar38,uVar23,0x33333333,0x3fe33333);
    iVar16 = func_0x0c4865f8((int)uVar28,uVar3,(int)uVar39,(int)((ulonglong)uVar39 >> 0x20));
    if (iVar16 == 0) {
      uVar38 = func_0x0c485d68((int)uVar38,uVar23,0x33333333,0x3fe33333);
      uVar24 = func_0x0c4865bc((int)uVar28,uVar3,(int)uVar38,(int)((ulonglong)uVar38 >> 0x20));
      fVar31 = extraout_s13_03;
      if ((uVar24 != 0) &&
         (uVar24 = (uint)(char)(*(char *)(iVar4 + 0x108) + -1),
         (int)(uVar24 + 1) < 0 == SCARRY4(uVar24,1))) {
        uVar24 = 0xffffffff;
      }
    }
    else {
      uVar24 = (uint)(char)(*(char *)(iVar4 + 0x108) + '\x01');
      fVar31 = extraout_s13_01;
      if ((int)uVar24 < 1) {
        uVar24 = 1;
      }
    }
    *(char *)(iVar4 + 0x108) = (char)uVar24;
    if (((uVar24 ^ (int)uVar24 >> 0x1f) - ((int)uVar24 >> 0x1f) & 0xff) < 3) {
      fVar30 = (float)((uint)(uVar24 == 0) * (int)fVar30 + (uint)(uVar24 != 0) * (int)fVar32);
    }
    else {
      *(undefined1 *)(iVar4 + 0x108) = 0;
    }
  }
  if (*(float *)(iVar4 + 0x2c) == 0.0) {
    fVar33 = 0.0;
  }
  else {
    fVar32 = *(float *)(iVar4 + 0x30);
    fVar33 = 0.35;
    if ((-1 < (int)((uint)(fVar32 < 0.35) << 0x1f)) &&
       (fVar33 = fVar32, -1 < (int)((uint)(fVar32 < 2.0) << 0x1f))) {
      fVar33 = 2.0;
    }
  }
  fVar32 = *(float *)(iVar4 + 0x2c) * 60.0;
  *(float *)(iVar4 + 0xfc) = fVar30;
  *(float *)(iVar4 + 0xf8) = fVar32;
  *(float *)(iVar4 + 0x100) = fVar33;
  *(undefined4 *)(unaff_r7 + 0x38) = 0xbf800000;
  *(undefined4 *)(iVar4 + 0xf0) = *(undefined4 *)(unaff_r7 + 0x20);
  *(undefined4 *)(iVar4 + 0xf4) = *(undefined4 *)(unaff_r7 + 0x10);
  if ((*unaff_r6 < 0x10) && (-1 < (-0x8037 >> (*unaff_r6 & 0xff)) << 0x1f)) {
    fVar31 = *(float *)(unaff_r6 + 0x104);
    fVar34 = *(float *)(unaff_r6 + 0x118);
    fVar35 = fVar32 + -*(float *)(unaff_r6 + 0x100) * 60.0;
    if (fVar31 == fVar34 || fVar31 < fVar34 != (NAN(fVar31) || NAN(fVar34))) {
      fVar31 = 0.0;
    }
    else {
      uVar24 = *(uint *)(unaff_r6 + 0x11c);
      uVar20 = *(uint *)(unaff_r6 + 0x11e);
      if ((*(uint *)(unaff_r7 + 0x30) < uVar20 ||
           uVar20 - *(uint *)(unaff_r7 + 0x30) < (uint)(*(uint *)(unaff_r7 + 0x34) <= uVar24)) ||
         (uVar24 == 0 && uVar20 == 0)) {
        fVar6 = 1.0;
      }
      else {
        fVar6 = (float)func_0x0c4868f8(*(uint *)(unaff_r7 + 0x34) - uVar24,
                                       (*(int *)(unaff_r7 + 0x30) - uVar20) -
                                       (uint)(*(uint *)(unaff_r7 + 0x34) < uVar24));
        fVar6 = fVar6 / 1000.0;
      }
      fVar6 = (fVar31 - fVar34) / fVar6;
      puVar12 = *(uint **)(unaff_r6 + 0x120);
      bVar27 = fVar6 < 4.5 == NAN(fVar6);
      fVar31 = (float)((uint)(fVar6 != 4.5 && bVar27) * 0x40900000 +
                      (uint)(fVar6 == 4.5 || !bVar27) * (int)fVar6);
      if (puVar12 != (uint *)0x0) {
        pfVar9 = (float *)(puVar12 + 1);
        uVar24 = *puVar12;
        if (uVar24 == 0) {
          do {
            *pfVar9 = fVar31;
            pfVar9 = pfVar9 + 1;
          } while ((float *)(puVar12 + 0x3e) != pfVar9);
        }
        else {
          do {
            pfVar18 = pfVar9 + 1;
            *pfVar9 = pfVar9[1];
            pfVar9 = pfVar18;
          } while ((float *)(puVar12 + 0x3d) != pfVar18);
          puVar12[0x3d] = (uint)fVar31;
        }
        uVar28 = 0;
        uVar24 = uVar24 + 1;
        *puVar12 = uVar24;
        puVar25 = puVar12 + 1;
        do {
          puVar26 = puVar25 + 1;
          uVar38 = func_0x0c486028(*puVar25);
          uVar38 = func_0x0c4860d8((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),0x4fbcda38,
                                   0x3f90c971);
          uVar28 = func_0x0c485d6c((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar38,
                                   (int)((ulonglong)uVar38 >> 0x20));
          puVar25 = puVar26;
        } while (puVar12 + 0x3e != puVar26);
        if (0x1d < uVar24) {
          fVar31 = (float)func_0x0c4866c8();
        }
      }
    }
    uVar17 = *(uint *)(unaff_r7 + 0x34);
    *(undefined4 *)(unaff_r6 + 0x118) = *(undefined4 *)(unaff_r6 + 0x104);
    fVar34 = (fVar32 / 60.0) * fVar33;
    *(undefined4 *)(unaff_r6 + 0x11c) = *(undefined4 *)(unaff_r7 + 0x34);
    fVar6 = *(float *)(unaff_r6 + 0x100) * *(float *)(unaff_r6 + 0x102);
    *(undefined4 *)(unaff_r6 + 0x11e) = *(undefined4 *)(unaff_r7 + 0x30);
    uVar20 = *(uint *)(unaff_r6 + 0x18);
    iVar4 = *(int *)(unaff_r6 + 0x1a);
    uVar24 = iVar4 + (uint)(0xffffec77 < uVar20);
    if (*(uint *)(unaff_r7 + 0x30) < uVar24 ||
        uVar24 - *(uint *)(unaff_r7 + 0x30) < (uint)(uVar17 <= uVar20 + 5000)) {
      uVar3 = *(undefined4 *)(unaff_r6 + 0x122);
      *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r6 + 0x2a);
      func_0x0c401e38(uVar3,unaff_r7 + 0x38);
    }
    else if (((uVar20 != 0 || iVar4 != 0) &&
             (uVar24 = iVar4 + (uint)(0xffffb1df < uVar20),
             uVar24 < *(uint *)(unaff_r7 + 0x30) ||
             *(uint *)(unaff_r7 + 0x30) - uVar24 <
             (uint)(uVar20 + 20000 <= *(uint *)(unaff_r7 + 0x34)))) &&
            (*(int *)(unaff_r6 + 0x122) != 0)) {
      func_0x0c4349c0(*(int *)(unaff_r6 + 0x122),0,0x58);
    }
    fVar36 = *(float *)(unaff_r7 + 0x38);
    uVar28 = func_0x0c486028(fVar36);
    uVar23 = (undefined4)((ulonglong)uVar28 >> 0x20);
    uVar3 = (undefined4)uVar28;
    fVar37 = *(float *)(unaff_r6 + 0x108);
    if (((ushort)(*unaff_r6 - 1) < 2) || ((int)((uint)(fVar36 < 0.0) << 0x1f) < 0)) {
      iVar4 = func_0x0c4865f8(uVar3,uVar23,0x9999999a,0x40059999);
      uVar38 = uVar28;
      if (iVar4 != 0) {
LAB_0c1ae372:
        uVar28 = func_0x0c4860d8((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),0xcccccccd,0x3feccccc)
        ;
        uVar38 = func_0x0c486028(fVar30);
        uVar3 = 0x9999999a;
        uVar23 = 0x3fb99999;
        goto LAB_0c1ae388;
      }
      uVar38 = func_0x0c486028(fVar31);
      uVar29 = (undefined4)((ulonglong)uVar38 >> 0x20);
      uVar8 = (undefined4)uVar38;
      iVar4 = func_0x0c4865e4(uVar8,uVar29,0x9999999a);
      if ((iVar4 != 0) && (iVar4 = func_0x0c4865e4(uVar3,uVar23,0x9999999a), iVar4 != 0)) {
        if (((int)((uint)(fVar36 < fVar31) << 0x1f) < 0) &&
           ((int)((uint)(fVar34 < fVar36) << 0x1f) < 0)) {
          uVar28 = func_0x0c4860d8(uVar8,uVar29,0xcccccccd,0x3feccccc);
          uVar3 = func_0x0c4860d8(uVar3,uVar23,0x9999999a,0x3fb99999);
        }
        else {
          uVar39 = func_0x0c486028(fVar34);
          uVar3 = func_0x0c4860d8((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),0x9999999a,0x3fb99999
                                 );
          if (fVar31 == 3.5 || fVar31 < 3.5 != NAN(fVar31)) {
            uVar28 = uVar38;
          }
          uVar28 = func_0x0c4860d8((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0xcccccccd,
                                   0x3feccccc);
        }
        goto LAB_0c1ae44c;
      }
      if (fVar36 == 0.0 || fVar36 < 0.0 != NAN(fVar36)) {
        fVar7 = fVar30;
        if (fVar31 != 0.0 && fVar31 < 0.0 == NAN(fVar31)) {
          if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) goto LAB_0c1ae372;
          uVar28 = func_0x0c4860d8(uVar8,uVar29,0x66666666,0x3fee6666);
          uVar38 = func_0x0c486028(fVar34);
          uVar3 = 0x9999999a;
          uVar23 = 0x3fa99999;
LAB_0c1ae584:
          uVar3 = func_0x0c4860d8((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),uVar3,uVar23);
          goto LAB_0c1ae53a;
        }
        goto LAB_0c1ae5c8;
      }
      if ((fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) ||
         (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34))) {
        fVar7 = (float)((uint)(fVar30 == 0.0) * (int)fVar36 + (uint)(fVar30 != 0.0) * (int)fVar30);
        goto LAB_0c1ae5c8;
      }
      fVar31 = fVar36 - fVar31;
      if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
        if (fVar31 != -1.0 && fVar31 < -1.0 == NAN(fVar31)) goto LAB_0c1ae504;
LAB_0c1ae568:
        uVar28 = func_0x0c4860d8(uVar3,uVar23,0,0x3fe00000);
        uVar38 = func_0x0c486028(fVar34);
        uVar3 = 0;
        uVar23 = 0x3fe00000;
        goto LAB_0c1ae584;
      }
      if (-1 < (int)((uint)(fVar31 < 1.0) << 0x1f)) goto LAB_0c1ae568;
LAB_0c1ae504:
      fVar31 = fVar34 + 1.0;
      if (fVar36 == fVar31 || fVar36 < fVar31 != (NAN(fVar36) || NAN(fVar31))) goto LAB_0c1ae568;
      uVar28 = func_0x0c4860d8(uVar8,uVar29,0,0x3fe00000);
      uVar3 = func_0x0c4860d8(uVar3,uVar23,0,0x3fe00000);
LAB_0c1ae53a:
      func_0x0c485d6c((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),uVar3);
      fVar7 = (float)func_0x0c4866c8();
LAB_0c1ae546:
      if (fVar6 == 0.0) {
        bVar27 = fVar30 < 0.0 == NAN(fVar30);
        fVar7 = (float)((uint)(fVar30 != 0.0 && bVar27) * (int)fVar30 +
                       (uint)(fVar30 == 0.0 || !bVar27) * (int)fVar7);
      }
    }
    else {
      uVar28 = func_0x0c486028(fVar31 * 0.4);
      uVar38 = func_0x0c4860d8(uVar3,uVar23,0x33333333,0x3fe33333);
      uVar28 = func_0x0c485d6c((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar38,
                               (int)((ulonglong)uVar38 >> 0x20));
      uVar28 = func_0x0c4860d8((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0x9999999a,0x3fd99999);
      uVar38 = func_0x0c486028(fVar34);
      uVar3 = 0x33333333;
      uVar23 = 0x3fe33333;
LAB_0c1ae388:
      uVar3 = func_0x0c4860d8((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),uVar3,uVar23);
LAB_0c1ae44c:
      func_0x0c485d6c((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),uVar3);
      fVar7 = (float)func_0x0c4866c8();
LAB_0c1ae5c8:
      if (fVar34 != 0.0 && fVar34 < 0.0 == NAN(fVar34)) goto LAB_0c1ae546;
    }
    if (fVar32 != 0.0 && fVar32 < 0.0 == NAN(fVar32)) {
      if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
        bVar27 = fVar35 <= -20.0;
      }
      else if (fVar35 < 20.0 == NAN(fVar35)) {
        bVar27 = true;
      }
      else {
        bVar27 = false;
      }
      fVar7 = (float)((uint)!bVar27 * (int)fVar7 + (uint)bVar27 * (int)fVar30);
      if (((((fVar37 != 0.0 && fVar37 < 0.0 == NAN(fVar37)) &&
            (fVar34 != 0.0 && fVar34 < 0.0 == NAN(fVar34))) &&
           (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6))) && ((fVar7 <= 0.0 && (fVar30 == 0.0)))) &&
         (fVar36 <= 0.0)) {
        fVar7 = fVar37;
      }
    }
    *(float *)(unaff_r7 + 0x80) = fVar7;
    if ((((int)((uint)(fVar36 < 0.0) << 0x1f) < 0) && (fVar30 != 0.0 && fVar30 < 0.0 == NAN(fVar30))
        ) && ((fVar30 + 0.5 <= fVar37 && (fVar30 == fVar7)))) {
      *(float *)(unaff_r7 + 0x80) = fVar37;
    }
    fVar30 = *(float *)(unaff_r6 + 0x126);
    fVar31 = *(float *)(unaff_r6 + 0x128);
    iVar4 = *(int *)(unaff_r6 + 0x12e);
    *(undefined4 *)(unaff_r6 + 0x128) = *(undefined4 *)(unaff_r6 + 0x12a);
    *(float *)(unaff_r6 + 0x124) = fVar30;
    *(float *)(unaff_r6 + 0x126) = fVar31;
    *(undefined4 *)(unaff_r6 + 0x12a) = *(undefined4 *)(unaff_r6 + 300);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x80);
    *(uint *)(unaff_r6 + 0x12e) = iVar4 + 1U;
    uVar24 = iVar4 + 1U & 0xffff;
    *(undefined4 *)(unaff_r6 + 300) = uVar3;
    if (1 < uVar24) {
      if (uVar24 == 2) {
        fVar30 = (fVar30 + fVar31) * 0.5;
        fVar31 = 0.5;
      }
      else {
        if (4 < uVar24) {
          uVar24 = 5;
        }
        func_0x0c4349c0(unaff_r7 + 0x3c,0,0x14);
        puVar13 = unaff_r6 + 0x124;
        puVar19 = (undefined4 *)(unaff_r7 + 0x3c);
        do {
          *puVar19 = *(undefined4 *)puVar13;
          iVar4 = *(int *)(unaff_r7 + 0x2c) + 1;
          *(int *)(unaff_r7 + 0x2c) = iVar4;
          puVar13 = puVar13 + 2;
          puVar19 = puVar19 + 1;
        } while (iVar4 < (int)uVar24);
        func_0x0c400958(unaff_r7 + 0x3c,uVar24);
        fVar30 = *(float *)(unaff_r7 + ((int)uVar24 >> 1) * 4 + 0x3c);
        fVar31 = extraout_s14_00;
      }
    }
    if ((fVar32 == 0.0) || (fVar34 == 0.0)) {
      *(undefined4 *)(unaff_r7 + 0x80) = 0;
    }
    else {
      *(float *)(unaff_r7 + 0x80) = fVar30;
    }
    puVar12 = *(uint **)(unaff_r6 + 0x13a);
    fVar30 = *(float *)(unaff_r7 + 0x80);
    uVar24 = *puVar12 + 1;
    puVar12[*puVar12 % 3 + 1] = (uint)fVar30;
    *puVar12 = uVar24;
    if (uVar24 == 0) {
      fVar30 = 0.0;
    }
    else if (2 < uVar24) {
      *(uint *)(unaff_r7 + 0x3c) = puVar12[1];
      *(uint *)(unaff_r7 + 0x40) = puVar12[2];
      *(uint *)(unaff_r7 + 0x44) = puVar12[3];
      func_0x0c400958(unaff_r7 + 0x3c);
      fVar30 = *(float *)(unaff_r7 + 0x40);
      fVar31 = extraout_s14;
    }
    fVar6 = 0.01;
    iVar4 = (uint)(fVar30 < 0.01) << 0x1f;
    if (-1 < iVar4) {
      fVar31 = 1.0;
    }
    if (iVar4 < 0) {
      fVar6 = 0.0;
    }
    if (-1 < iVar4) {
      fVar6 = fVar31 / fVar30;
    }
    *(float *)(unaff_r7 + 0x80) = fVar30;
    *(float *)(unaff_r7 + 0x6c) = fVar6;
    fVar31 = 0.0001;
    if ((int)((uint)(*(float *)(unaff_r6 + 0x160) < 0.0) << 0x1f) < 0) {
      *(float *)(unaff_r6 + 0x160) = fVar32;
    }
    fVar6 = *(float *)(unaff_r6 + 0x100) * 60.0;
    if (fVar34 == 0.0001 || fVar34 < 0.0001 != NAN(fVar34)) {
LAB_0c1aed00:
      fVar34 = 0.0;
      fVar31 = fVar34;
    }
    else {
      if (fVar32 != 0.0001 && fVar32 < 0.0001 == NAN(fVar32)) {
        fVar31 = 6000.0;
      }
      if (fVar32 != 0.0001 && fVar32 < 0.0001 == NAN(fVar32)) {
        fVar34 = (fVar30 * fVar31) / fVar32;
      }
      else {
        fVar34 = 0.0;
      }
      if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
        if (((int)((uint)(fVar34 < 0.0) << 0x1f) < 0) ||
           (fVar34 != 60000.0 && fVar34 < 60000.0 == NAN(fVar34))) goto LAB_0c1aed00;
      }
      else {
        fVar31 = (fVar30 * 6000.0) / fVar6;
        if ((int)((uint)(fVar34 < 0.0) << 0x1f) < 0) {
          fVar34 = 0.0;
        }
        else {
          fVar34 = (float)((uint)(fVar34 == 60000.0 || fVar34 < 60000.0 != NAN(fVar34)) *
                          (int)fVar34);
        }
        if (-1 < (int)((uint)(fVar31 < 0.0) << 0x1f)) {
          fVar31 = (float)((uint)(fVar31 == 60000.0 || fVar31 < 60000.0 != NAN(fVar31)) *
                          (int)fVar31);
          goto LAB_0c1ae7e2;
        }
      }
      fVar31 = 0.0;
    }
LAB_0c1ae7e2:
    iVar4 = 0;
    if (fVar35 == 5.0 || fVar35 < 5.0 != NAN(fVar35)) {
      iVar16 = (uint)(fVar35 < -5.0) << 0x1f;
      if (iVar16 < 0) {
        unaff_r6[0x15e] = 0;
        unaff_r6[0x15f] = 0;
      }
      if (iVar16 < 0) {
        *(float *)(unaff_r6 + 0x160) = fVar6;
        iVar4 = -1;
      }
    }
    else {
      unaff_r6[0x15c] = 0;
      unaff_r6[0x15d] = 0;
      *(float *)(unaff_r6 + 0x160) = fVar6;
      iVar4 = 1;
    }
    *(undefined4 *)(unaff_r6 + 0x130) = *(undefined4 *)(unaff_r6 + 0x132);
    *(undefined4 *)(unaff_r6 + 0x132) = *(undefined4 *)(unaff_r6 + 0x134);
    *(undefined4 *)(unaff_r6 + 0x134) = *(undefined4 *)(unaff_r6 + 0x136);
    *(undefined4 *)(unaff_r6 + 0x136) = *(undefined4 *)(unaff_r6 + 0x138);
    if ((iVar4 == 1) || (*(int *)(unaff_r6 + 0x15c) < 0x10)) {
      fVar33 = fVar33 * 100.0;
      bVar27 = fVar33 < fVar31 == (NAN(fVar33) || NAN(fVar31));
      fVar31 = (float)((uint)(fVar33 != fVar31 && bVar27) * (int)fVar33 +
                      (uint)(fVar33 == fVar31 || !bVar27) * (int)fVar31);
      if ((int)((uint)(fVar31 < fVar34) << 0x1f) < 0) {
        fVar31 = fVar34;
      }
      *(float *)(unaff_r6 + 0x138) = fVar31;
      *(int *)(unaff_r6 + 0x15c) = *(int *)(unaff_r6 + 0x15c) + 1;
    }
    else {
      iVar4 = iVar4 + 1;
      if ((iVar4 == 0) || (iVar4 = *(int *)(unaff_r6 + 0x15e), iVar4 < 0x15)) {
        fVar33 = *(float *)(unaff_r6 + 0x160);
        if (fVar33 != 0.0 && fVar33 < 0.0 == NAN(fVar33)) {
          fVar31 = (fVar30 * 6000.0) / fVar33;
        }
        bVar27 = fVar31 < fVar34 == (NAN(fVar31) || NAN(fVar34));
        *(uint *)(unaff_r6 + 0x138) =
             (uint)(fVar31 != fVar34 && bVar27) * (int)fVar34 +
             (uint)(fVar31 == fVar34 || !bVar27) * (int)fVar31;
        fVar30 = *(float *)(unaff_r6 + 0x108) - fVar30;
        if (fVar30 != 0.5 && fVar30 < 0.5 == NAN(fVar30)) {
          iVar4 = 0x14;
        }
        if (fVar30 != 0.5 && fVar30 < 0.5 == NAN(fVar30)) {
          *(int *)(unaff_r6 + 0x15e) = iVar4;
        }
        *(int *)(unaff_r6 + 0x15e) = *(int *)(unaff_r6 + 0x15e) + 1;
      }
      else {
        *(float *)(unaff_r6 + 0x138) = fVar34;
      }
    }
    fVar31 = 0.0;
    fVar30 = 10000.0;
    fVar33 = -10000.0;
    uVar24 = 0;
    pfVar9 = (float *)(unaff_r6 + 0x130);
    do {
      fVar35 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      if (fVar35 != 0.001 && fVar35 < 0.001 == NAN(fVar35)) {
        bVar27 = fVar35 < fVar33 == (NAN(fVar35) || NAN(fVar33));
        fVar33 = (float)((uint)(fVar35 != fVar33 && bVar27) * (int)fVar35 +
                        (uint)(fVar35 == fVar33 || !bVar27) * (int)fVar33);
        fVar31 = fVar31 + fVar35;
        if ((int)((uint)(fVar35 < fVar30) << 0x1f) < 0) {
          fVar30 = fVar35;
        }
        uVar24 = uVar24 + 1 & 0xff;
      }
    } while ((float *)(unaff_r6 + 0x13a) != pfVar9);
    if (uVar24 < 3) {
      if (uVar24 != 0) {
        if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) goto LAB_0c1aea98;
        fVar33 = 0.5;
        goto LAB_0c1ae8da;
      }
    }
    else if (fVar34 == 0.0 || fVar34 < 0.0 != NAN(fVar34)) {
LAB_0c1aea98:
      uVar24 = 0;
    }
    else {
      fVar31 = (fVar31 - fVar33) - fVar30;
      fVar33 = fVar31 / ((float)uVar24 - 2.0);
      fVar30 = 0.5;
LAB_0c1ae8da:
      uVar24 = (uint)(0.0 < fVar30 + fVar33) * (int)(fVar30 + fVar33) & 0xffff;
    }
    fVar33 = (float)uVar24 / 100.0;
  }
  else {
    *(float *)(unaff_r7 + 0x80) = fVar30;
  }
  fVar30 = 0.01;
  iVar4 = (uint)(*(float *)(unaff_r7 + 0x80) < 0.01) << 0x1f;
  if (-1 < iVar4) {
    fVar31 = 1.0;
  }
  if (iVar4 < 0) {
    fVar30 = 0.0;
  }
  if (-1 < iVar4) {
    fVar30 = fVar31 / *(float *)(unaff_r7 + 0x80);
  }
  *(float *)(unaff_r7 + 0x6c) = fVar30;
  *(float *)(unaff_r7 + 0x74) = fVar33;
  *(float *)(unaff_r7 + 0x70) = fVar32 / 60.0;
  uVar3 = 0;
LAB_0c1ad294:
  func_0x0c486028(*(undefined4 *)(unaff_r6 + 0x34));
  func_0x0c486028(fVar32);
  func_0x0c486028(*(undefined4 *)(unaff_r6 + 0x26));
  func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x74));
  func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x78));
  func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x80));
  func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x70));
  func_0x0c18b3e0(2,0x2c6786fb,0x2c679c4a,uVar3);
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
  uVar24 = *(int *)(unaff_r11 + 0x23c) + 1;
  if (uVar24 < 10) {
    *(uint *)(unaff_r11 + 0x23c) = uVar24;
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
      uVar24 = *(int *)(unaff_r11 + 600) + 1;
      if (uVar24 < 900) {
        *(uint *)(unaff_r11 + 600) = uVar24;
      }
      if (uVar24 >= 900) {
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
    uVar24 = func_0x0c18b546();
    if (*(char **)(unaff_r11 + 0x20) == (char *)0x0) {
      cVar14 = '\x02';
    }
    else {
      cVar14 = **(char **)(unaff_r11 + 0x20);
    }
    if (uVar24 == (uVar24 / 10) * 10) {
      func_0x0c06b0e8(6,0x2c679cd5,0x2c676d30,cVar14);
    }
    if (cVar14 == '\0') {
      if (iRam200a1ab4 != 0) {
        return;
      }
      if (uVar24 - *(int *)(unaff_r11 + 0x2c4) < 0x14) {
        return;
      }
      if (*(char *)(unaff_r11 + 0x2ce) != '\0') {
        if (uVar24 - *(int *)(unaff_r11 + 700) < 0xb) {
          return;
        }
        if (uVar24 - *(int *)(unaff_r11 + 0x2c0) < 0xb) {
          return;
        }
      }
      uVar3 = func_0x0c18b546();
      uVar23 = *(undefined4 *)(unaff_r11 + 0x1e8);
      *(undefined4 *)(unaff_r11 + 0x2c0) = uVar3;
      *(undefined1 *)(unaff_r7 + 0x98) = 2;
      func_0x0c187aaa(0x2c674c98,uVar23,unaff_r7 + 0x90);
      uVar3 = 0x2c679d03;
    }
    else {
      if (cVar14 != '\x01') {
        return;
      }
      if (iRam200a1ab4 != 1) {
        return;
      }
      if (*(char *)(unaff_r11 + 0x2cd) != '\0') {
        return;
      }
      uVar3 = *(undefined4 *)(unaff_r11 + 0x1e8);
      *(undefined1 *)(unaff_r7 + 0x98) = 3;
      func_0x0c187aaa(0x2c674c98,uVar3,unaff_r7 + 0x90);
      uVar3 = 0x2c679d18;
    }
    func_0x0c06b0e8(6,uVar3,0x2c676d30);
  }
  return;
}



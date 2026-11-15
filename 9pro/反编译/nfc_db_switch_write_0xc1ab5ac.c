// nfc_db_switch_write @ 0xc1ab5ac  (thumb)

void nfc_db_switch_write(void)

{
  undefined4 uVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  byte bVar7;
  short *psVar8;
  int iVar9;
  byte *pbVar10;
  char *unaff_r4;
  float *unaff_r5;
  char *pcVar11;
  float *unaff_r6;
  float *pfVar12;
  int unaff_r7;
  char *pcVar13;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  char in_ZR;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float unaff_s20;
  undefined8 uVar21;
  undefined8 uVar22;
  
code_r0x0c1ab5ac:
  pfVar12 = unaff_r6 + 5;
  if (in_ZR != '\0') goto LAB_0c1ab2ae;
  fVar16 = *pfVar12;
  fVar18 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar17 = **(float **)(unaff_r7 + 0x1c);
  unaff_d8 = CONCAT44(fVar18,fVar17);
  *(float **)(unaff_r7 + 0x1c) = *(float **)(unaff_r7 + 0x1c) + 1;
  uVar21 = func_0x0c486028(fVar16);
  iVar9 = func_0x0c4865bc((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0xeb1c432d,0x3f1a36e2);
  if (iVar9 != 0) {
    *pfVar12 = fVar17;
    unaff_r6[9] = fVar17;
    unaff_r6[8] = fVar17;
  }
  fVar16 = (fVar17 - *pfVar12) + (float)*(undefined8 *)(unaff_r6 + 6);
  fVar19 = (float)((ulonglong)*(undefined8 *)(unaff_r6 + 6) >> 0x20) - (fVar17 - *pfVar12);
  iVar9 = (uint)(fVar16 < 0.0) << 0x1f;
  iVar4 = (uint)(fVar19 < 0.0) << 0x1f;
  unaff_r6[6] = fVar16;
  if (iVar9 < 0) {
    unaff_r6[8] = fVar17;
  }
  if (iVar9 < 0) {
    unaff_r6[6] = unaff_s20;
  }
  unaff_r6[7] = fVar19;
  if (iVar4 < 0) {
    unaff_r6[7] = unaff_s20;
  }
  fVar16 = unaff_r6[7];
  if (iVar4 < 0) {
    unaff_r6[9] = fVar17;
  }
  if (((fVar16 != fVar18 && fVar16 < fVar18 == (NAN(fVar16) || NAN(fVar18))) &&
      (fVar19 = unaff_r6[9] * (float)unaff_d9, fVar16 < fVar19 == (NAN(fVar16) || NAN(fVar19)))) ||
     ((fVar16 = unaff_r6[6], fVar16 != fVar18 && fVar16 < fVar18 == (NAN(fVar16) || NAN(fVar18)) &&
      (fVar19 = unaff_r6[8] * (float)((ulonglong)unaff_d9 >> 0x20),
      fVar16 < fVar19 == (NAN(fVar16) || NAN(fVar19)))))) {
    if (unaff_r8 != 0) {
LAB_0c1ab28c:
      do {
        *unaff_r5 = fVar17;
        unaff_r5[4] = fVar17;
        unaff_r5[3] = fVar17;
        unaff_r5[1] = 0.0;
        unaff_r5[2] = 0.0;
        unaff_r5 = unaff_r5 + 5;
      } while ((float *)(unaff_r4 + 0x818) != unaff_r5);
      func_0x0c4665ee();
LAB_0c1ab2ae:
      fVar17 = *(float *)(unaff_r7 + 0x54);
      fVar19 = *(float *)(unaff_r7 + 0x58);
      fVar16 = -*(float *)(unaff_r7 + 0x50);
      fVar18 = -fVar17;
      fVar20 = -fVar19;
      *(float *)(unaff_r7 + 0xf8) = fVar16;
      *(float *)(unaff_r7 + 0xfc) = fVar18;
      *(float *)(unaff_r7 + 0x100) = fVar20;
      if (*(int *)(unaff_r7 + 8) == 0) {
        *(float *)(unaff_r4 + 0x17c) = *(float *)(unaff_r7 + 0x50);
        *(float *)(unaff_r4 + 0x1b8) = fVar16;
        *(float *)(unaff_r4 + 400) = fVar17;
        *(float *)(unaff_r4 + 0x1cc) = fVar18;
        *(float *)(unaff_r4 + 0x1a4) = fVar19;
        *(float *)(unaff_r4 + 0x1e0) = fVar20;
      }
      *(char **)(unaff_r7 + 0x20) = unaff_r4 + 300;
      func_0x0c467660();
      func_0x0c467660();
      fVar16 = (float)func_0x0c401ed8((float)(longlong)
                                             (*(int *)(unaff_r7 + 0x10) * *(int *)(unaff_r7 + 0x10)
                                             + *(int *)(unaff_r7 + 0x14) * *(int *)(unaff_r7 + 0x14)
                                               + *(int *)(unaff_r7 + 0x18) *
                                                 *(int *)(unaff_r7 + 0x18)));
      if (*(int *)(unaff_r4 + 0x10) == 0) {
        **(float **)(unaff_r4 + 0x884) = fVar16 / **(float **)(unaff_r4 + 0x880);
      }
      fVar17 = 30000.0;
      if ((fVar16 == 30000.0 || fVar16 < 30000.0 != NAN(fVar16)) &&
         (fVar17 = fVar16, (int)((uint)(fVar16 < -30000.0) << 0x1f) < 0)) {
        fVar17 = -30000.0;
      }
      psVar8 = (short *)(unaff_r4 + 0x8ba);
      do {
        psVar2 = psVar8 + -1;
        *psVar8 = *psVar2;
        psVar8 = psVar2;
      } while ((short *)(unaff_r4 + 0x8a8) != psVar2);
      psVar2 = (short *)(unaff_r4 + 0x8a6);
      *(short *)(unaff_r4 + 0x8a8) = (short)(int)(fVar17 + 0.5);
      psVar8 = psVar2;
      do {
        psVar8 = psVar8 + 1;
        if (0x800 < *psVar8) {
          iVar9 = 5;
          goto LAB_0c1ab38a;
        }
      } while ((short *)(unaff_r4 + 0x8ba) != psVar8);
      iVar9 = 10;
LAB_0c1ab38a:
      iVar4 = 0;
      psVar8 = psVar2 + iVar9;
      do {
        psVar2 = psVar2 + 1;
        iVar4 = iVar4 + *psVar2;
      } while (psVar8 != psVar2);
      func_0x0c45cdc4(fVar17 - (float)(longlong)iVar4 / (float)(longlong)iVar9,unaff_r4 + 0x878,
                      unaff_r7 + 0xb8);
      *(undefined4 *)(unaff_r7 + 0xf8) = 0x42c80000;
      func_0x0c467660();
      if (unaff_r4[0x89c] == '\x02') {
        iVar9 = *(int *)(unaff_r4 + 0x8a4);
        uVar3 = *(uint *)(unaff_r4 + 0x898);
        if (((iVar9 != 0) && (iVar9 + 5U <= uVar3)) && (uVar3 <= iVar9 + 0x32U)) {
          if ((byte)unaff_r4[0x8bc] < 0xf) {
            unaff_r4[0x8bc] = unaff_r4[0x8bc] + 1;
          }
          bVar7 = unaff_r4[0x8bc];
          uVar5 = (uint)bVar7;
          pcVar13 = unaff_r4 + uVar5 + 0x8bc;
          while (0 < (int)(pcVar13 + (-0x8bd - (int)unaff_r4))) {
            *pcVar13 = pcVar13[-1];
            pcVar13 = pcVar13 + -1;
          }
          unaff_r4[0x8bd] = (char)uVar3 - (char)iVar9;
          if (9 < uVar5) {
            fVar16 = 0.0;
            pbVar10 = (byte *)(unaff_r4 + 0x8bc);
            while ((int)(pbVar10 + (-0x8bc - (int)unaff_r4)) < (int)uVar5) {
              pbVar10 = pbVar10 + 1;
              fVar16 = fVar16 + (float)*pbVar10;
            }
            fVar16 = 1500.0 / (fVar16 / (float)bVar7) + 0.5;
            *(uint *)(unaff_r4 + 0x8a0) = (uint)(0.0 < fVar16) * (int)fVar16;
          }
        }
        *(uint *)(unaff_r4 + 0x8a4) = uVar3;
      }
      if (*unaff_r4 == '\0') {
        if (*(uint *)(unaff_r4 + 0x8a0) < 0xaa) goto LAB_0c1ab49e;
        func_0x0c467888(0x41afede0,unaff_r4 + 0x138);
        func_0x0c467888(0x41afede0,unaff_r4 + 0x14c);
        func_0x0c467888(0x41afede0,unaff_r4 + 0x160);
        cVar6 = '\x01';
      }
      else {
        if (0xa9 < *(uint *)(unaff_r4 + 0x8a0)) goto LAB_0c1ab49e;
        func_0x0c467888(0x4196cbe4,unaff_r4 + 0x138);
        func_0x0c467888(0x4196cbe4,unaff_r4 + 0x14c);
        func_0x0c467888(0x4196cbe4,unaff_r4 + 0x160);
        cVar6 = '\0';
      }
      *unaff_r4 = cVar6;
LAB_0c1ab49e:
      cVar6 = '\0';
      pcVar13 = unaff_r4 + 5;
      pcVar11 = unaff_r4 + 0x338;
      do {
        pcVar13 = pcVar13 + 1;
        switch(*pcVar13) {
        case '\0':
          if (*(char *)(*(int *)(unaff_r7 + 0x28) + 0x1c0) == '\x02') {
            func_0x0c4663fc();
            *pcVar13 = '\x01';
          }
          break;
        case '\x01':
          func_0x0c46645c();
          if (*(char *)(*(int *)(unaff_r7 + 0x28) + 0x184) == '\x02') {
            *pcVar13 = '\x02';
          }
          break;
        case '\x02':
          if (*(char *)(*(int *)(unaff_r7 + 0x28) + 0x1c0) == '\x02') {
            *pcVar13 = '\x03';
            func_0x0c46656e();
            *(undefined4 *)(pcVar11 + 0x78) = *(undefined4 *)pcVar11;
            *(undefined4 *)(pcVar11 + 0x7c) = *(undefined4 *)(pcVar11 + 4);
            *(undefined4 *)(pcVar11 + 0x80) = *(undefined4 *)(pcVar11 + 8);
            *(undefined4 *)(pcVar11 + 0x84) = *(undefined4 *)(pcVar11 + 0xc);
            *(undefined4 *)(pcVar11 + 0x88) = *(undefined4 *)(pcVar11 + 0x10);
            *(undefined4 *)(pcVar11 + 0x8c) = *(undefined4 *)(pcVar11 + 0x14);
            *(undefined4 *)(pcVar11 + 0x90) = *(undefined4 *)(pcVar11 + 0x18);
            *(undefined4 *)(pcVar11 + 0x94) = *(undefined4 *)(pcVar11 + 0x1c);
            *(undefined4 *)(pcVar11 + 0x98) = *(undefined4 *)(pcVar11 + 0x20);
            *(undefined4 *)(pcVar11 + 0x9c) = *(undefined4 *)(pcVar11 + 0x24);
            func_0x0c4663fc();
            if ((unaff_r4[4] == cVar6) && (unaff_r4[0xc] == '\0')) {
              unaff_r4[0xc] = '\x01';
              *(int *)(unaff_r4 + 0x8d8) = *(int *)(unaff_r4 + 0x8d8) + 1;
            }
          }
          else if (*(char *)(*(int *)(unaff_r7 + 0x28) + 0x184) == '\x02') {
            iVar9 = *(int *)(unaff_r7 + 0x28);
            fVar16 = *(float *)(iVar9 + 0x178);
            if ((int)((uint)(*(float *)(pcVar11 + 0x10) < fVar16) << 0x1f) < 0) {
              *(float *)(pcVar11 + 0x10) = fVar16;
              *(undefined4 *)(pcVar11 + 0x18) = *(undefined4 *)(iVar9 + 0x180);
            }
          }
          break;
        case '\x03':
          func_0x0c46645c();
          if (*(char *)(*(int *)(unaff_r7 + 0x28) + 0x1c0) == '\x02') {
            func_0x0c46656e();
            func_0x0c4664da(pcVar11,pcVar11 + 0x78);
            func_0x0c4663fc();
          }
          else if (*(char *)(*(int *)(unaff_r7 + 0x28) + 0x184) == '\x02') {
            *pcVar13 = '\x02';
            func_0x0c4669a0();
          }
        }
        cVar6 = cVar6 + '\x01';
        pcVar11 = pcVar11 + 0x28;
        *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + 0x14;
      } while (cVar6 != '\x03');
      if ((unaff_r4[5] == '\x01') &&
         (99 < (uint)(*(int *)(unaff_r4 + 0x10) - *(int *)(unaff_r4 + 0x14)))) {
        if (unaff_r4[(byte)unaff_r4[4] + 6] == '\x03') {
          func_0x0c4669a0();
        }
        func_0x0c4665ee();
      }
      uVar3 = *(uint *)(unaff_r4 + 0x10);
      if (uVar3 == (uVar3 / 0x19) * 0x19) {
        if (*(int *)(unaff_r4 + 0x8d0) == 0 && *(int *)(unaff_r4 + 0x8d4) == 0) {
          *(undefined4 *)(unaff_r4 + 0x8d0) = *(undefined4 *)(unaff_r4 + 0x8e8);
          *(undefined4 *)(unaff_r4 + 0x8d4) = *(undefined4 *)(unaff_r4 + 0x8ec);
        }
        fVar16 = (float)*(uint *)(unaff_r4 + 0x81c);
        *(float *)(unaff_r4 + 0x8dc) = fVar16;
        if (*(uint *)(unaff_r4 + 0x81c) != 0) {
          uVar21 = func_0x0c486028(fVar16);
          uVar21 = func_0x0c4860d8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0x9bb7810b,
                                   0x3f69553b);
          uVar21 = func_0x0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0x5ef05060,
                                   0x3fa7bfff);
          uVar22 = func_0x0c486004(unaff_r4[0x95c]);
          func_0x0c4860d8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar22,
                          (int)((ulonglong)uVar22 >> 0x20));
          uVar1 = func_0x0c4866c8();
          *(undefined4 *)(unaff_r4 + 0x8e0) = uVar1;
        }
      }
      *(uint *)(unaff_r4 + 0x10) = uVar3 + 1;
      uVar3 = *(int *)(unaff_r11 + 0x2b8) + 1;
      if (uVar3 < 0x7e) {
        *(uint *)(unaff_r11 + 0x2b8) = uVar3;
      }
      else {
        *(undefined4 *)(unaff_r11 + 0x2b8) = 0;
        beat_view_create();
      }
      iVar4 = *(int *)(unaff_r11 + 0x20);
      iVar9 = iRam200be768;
      if (iVar4 != 0) {
        bVar7 = *(char *)(unaff_r11 + 0x2cf) + 1;
        if ((uint)bVar7 % 0x19 == 0) {
          *(undefined1 *)(unaff_r11 + 0x2cf) = 0;
          if ((sRam200a1ab8 == 6) && (*(char *)(unaff_r11 + 0x230) != '\0')) {
            uVar1 = *(undefined4 *)(unaff_r11 + 0x2d4);
          }
          else {
            uVar1 = 0xbf800000;
          }
          *(undefined4 *)(unaff_r11 + 0x2d0) = uVar1;
        }
        else {
          *(byte *)(unaff_r11 + 0x2cf) = bVar7;
        }
        uVar1 = *(undefined4 *)(unaff_r10 + 0xc);
        uVar14 = *(undefined4 *)(unaff_r10 + 0x10);
        uVar15 = *(undefined4 *)(unaff_r11 + 0x2d0);
        *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r10 + 8);
        *(undefined4 *)(unaff_r7 + 0x1c) = uVar1;
        *(undefined4 *)(unaff_r7 + 0x20) = uVar14;
        *(undefined4 *)(unaff_r7 + 0x28) = uVar15;
        uVar21 = func_0x0c18c7c4();
        func_0x0c4009a0(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c),
                        *(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x28),iVar4,
                        *(undefined4 *)(unaff_r11 + 0x214),(int)uVar21,
                        (int)((ulonglong)uVar21 >> 0x20));
        iVar9 = iRam200be768 + 1;
        iRam200be768 = iVar9 % 0xfa;
        if (iRam200be768 == 0) {
          uVar21 = func_0x0c486028(*(undefined4 *)(unaff_r10 + 8));
          uVar1 = *(undefined4 *)(unaff_r10 + 0xc);
          *(undefined8 *)(unaff_r7 + 0x20) = uVar21;
          func_0x0c486028(uVar1);
          func_0x0c486028(*(undefined4 *)(unaff_r10 + 0x10));
          uVar21 = func_0x0c486028(*(undefined4 *)(unaff_r11 + 0x2d0));
          *(undefined8 *)(unaff_r7 + 0x28) = uVar21;
          func_0x0c18c7c4();
          func_0x0c06b0e8(3,0x2c679589,0x2c676d30);
          iVar9 = iRam200be768;
        }
      }
      iRam200be768 = iVar9;
      return;
    }
    if ((((byte)unaff_r4[4] < 3) && (uVar3 = (uint)(byte)unaff_r4[3], uVar3 != (byte)unaff_r4[4]))
       && (uVar3 < 3)) {
      fVar16 = *(float *)(unaff_r4 + unaff_r9 * uVar3 + 0x7e0);
      if ((fVar16 != fVar18 && fVar16 < fVar18 == (NAN(fVar16) || NAN(fVar18))) &&
         (fVar18 = *(float *)(unaff_r4 + unaff_r9 * uVar3 + 0x7ec) * (float)unaff_d9,
         fVar16 < fVar18 == (NAN(fVar16) || NAN(fVar18)))) goto LAB_0c1ab28c;
    }
    unaff_r8 = 1;
  }
  *pfVar12 = fVar17;
  in_ZR = *(int *)(unaff_r7 + 0x20) == *(int *)(unaff_r7 + 0x1c);
  unaff_r6 = pfVar12;
  goto code_r0x0c1ab5ac;
}



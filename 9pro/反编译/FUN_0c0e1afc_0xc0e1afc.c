//  @ 0xc0e1afc  (thumb)

void FUN_0c0e1afc(undefined2 param_1,int param_2,int param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  byte bVar5;
  short sVar6;
  undefined1 uVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  int iVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  undefined1 *unaff_r4;
  int unaff_r5;
  int iVar15;
  uint uVar16;
  int unaff_r6;
  uint uVar17;
  uint uVar18;
  int *unaff_r7;
  int unaff_r8;
  uint uVar19;
  int unaff_r9;
  uint uVar20;
  uint uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  
  *(undefined2 *)(unaff_r5 + 0x99) = param_1;
  *(uint *)(unaff_r5 + 0x9f) = (uint)*(byte *)(unaff_r6 + 0xa3);
  *(undefined4 *)(unaff_r5 + 0xdc) = *(undefined4 *)(unaff_r6 + 0x7d);
  *(undefined2 *)(unaff_r5 + 0xe0) = *(undefined2 *)(unaff_r6 + 0x81);
  *(undefined4 *)(unaff_r5 + 0xe2) = *(undefined4 *)(unaff_r6 + 0x83);
  *(undefined4 *)(unaff_r5 + 0xe6) = *(undefined4 *)(unaff_r6 + 0x87);
  *(undefined4 *)(unaff_r5 + 0xea) = *(undefined4 *)(unaff_r6 + 0x8b);
  *(undefined2 *)(unaff_r5 + 0xee) = *(undefined2 *)(unaff_r6 + 0x8f);
  *(undefined1 *)(unaff_r5 + 0xa3) = *(undefined1 *)(unaff_r6 + 0xc0);
  if (param_2 == 0) {
    if (param_4 != 0) {
      param_4 = (uint)(param_3 * 1000) / param_4;
    }
    *(uint *)(unaff_r5 + 0x7d) = param_4;
  }
  func_0x0c486028(*(undefined4 *)(unaff_r9 + 0x26));
  func_0x0c486028(*(undefined4 *)(unaff_r9 + 0x2a));
  func_0x0c06b0e8(6,0x2c63f4c5,0x2c63f466,0x2c6414a8);
  func_0x0c476a88();
  if (unaff_r4 != (undefined1 *)0x0) {
    iVar15 = 0;
    cVar4 = *(char *)(unaff_r8 + 0xe);
    unaff_r7[0x20] = 0;
    if (cVar4 == '\b') {
      iVar9 = func_0x0c456478(unaff_r7 + 0x22,unaff_r7 + 0x20);
      if (iVar9 < 0) {
        return;
      }
      unaff_r7[0x19] = unaff_r7[0x20];
      unaff_r7[0x18] = unaff_r7[0x20] + 8;
      iVar10 = 0;
      iVar12 = unaff_r7[0x18];
      unaff_r7[0x15] = iVar9 + -8;
      while (iVar15 < unaff_r7[0x15]) {
        iVar15 = *(int *)(iVar12 + 4) * 0x15 + iVar15 + 0x1b;
        iVar10 = iVar10 + *(int *)(iVar12 + 4);
        if ((iVar15 < 0) || (unaff_r7[0x15] < iVar15)) {
          uVar14 = 0x2c64145f;
LAB_0c0e1dca:
          func_0x0c06b0e8(3,0x2c63f44c,0x2c6bb27d,uVar14);
          return;
        }
        iVar12 = unaff_r7[0x18] + iVar15;
      }
      uVar16 = 0;
      *(undefined1 *)((int)unaff_r7 + 0x7f) = 0;
      unaff_r7[0x21] = 0;
      func_0x0c453bdc(iVar10,(int)unaff_r7 + 0x7f,unaff_r7 + 0x21);
      fVar23 = 2.1474836e+09;
      unaff_r7[0x1b] = (uint)*(byte *)((int)unaff_r7 + 0x7f);
      fVar25 = -2.1474836e+09;
      unaff_r7[0x1a] = 0xffff;
      unaff_r7[0x10] = 0xffff;
      unaff_r7[0x12] = 0xffff;
      iVar15 = 0;
      uVar17 = 0;
      uVar20 = unaff_r7[0x21];
      unaff_r7[9] = 0;
      unaff_r7[10] = 0;
      unaff_r7[0xb] = 0;
      unaff_r7[0xf] = 0;
      unaff_r7[2] = 0;
      unaff_r7[1] = 0;
      unaff_r7[0xe] = 0;
      unaff_r7[3] = 0;
      unaff_r7[4] = 0;
      unaff_r7[0x11] = 0;
      unaff_r7[5] = 0;
      unaff_r7[6] = 0;
      unaff_r7[0x13] = 0;
      unaff_r7[7] = 0;
      unaff_r7[0x16] = 0xff;
      unaff_r7[8] = 0;
      unaff_r7[0x14] = 0;
      unaff_r7[0x1d] = 0;
      fVar26 = fVar25;
      fVar24 = fVar23;
      while ((iVar15 < unaff_r7[0x15] && (uVar17 < (uint)unaff_r7[0x1b]))) {
        *unaff_r7 = unaff_r7[0x18] + iVar15;
        fRam200ba4fc = *(float *)(unaff_r7[0x18] + iVar15);
        func_0x0c45c9c4();
        func_0x0c45c9ac();
        func_0x0c45c994();
        iVar9 = iVar15 + 0x23 + unaff_r7[0x19];
        unaff_r7[0x17] = 0;
        while( true ) {
          uVar19 = unaff_r7[0x17] + unaff_r7[0x1d];
          iVar15 = (iVar9 - unaff_r7[0x19]) + -8;
          if ((*(uint *)(*unaff_r7 + 4) <= (uint)unaff_r7[0x17]) || ((uint)unaff_r7[0x1b] <= uVar17)
             ) break;
          sVar8 = (short)uVar17;
          fVar22 = (float)(longlong)(int)(*(byte *)(iVar9 + 2) & 0x3f) * 0.1;
          if ((int)((uint)*(byte *)(iVar9 + 2) << 0x19) < 0) {
            fVar22 = fRam200ba4fc + fVar22;
          }
          else {
            fVar22 = fRam200ba4fc - fVar22;
          }
          iVar15 = (uint)(fVar22 < fVar23) << 0x1f;
          if (fVar22 != fVar25 && fVar22 < fVar25 == (NAN(fVar22) || NAN(fVar25))) {
            unaff_r7[0xb] = uVar19;
            fVar25 = fVar22;
          }
          *(float *)(unaff_r4 + sVar8 * 4 + 4) = fVar22;
          fRam200ba4fc = fVar22;
          if (iVar15 < 0) {
            unaff_r7[10] = uVar19;
          }
          sVar6 = *(short *)(iVar9 + 0xb);
          if (iVar15 < 0) {
            fVar23 = fVar22;
          }
          unaff_r7[0xd] = (int)sVar6;
          puVar13 = unaff_r4 + sVar8 * 2;
          *(short *)(puVar13 + 0x19a) = sVar6;
          bVar5 = *(byte *)(iVar9 + 10);
          unaff_r7[0x1c] = (int)puVar13;
          unaff_r7[0xc] = (uint)bVar5;
          *(short *)(puVar13 + 0x402) = (short)unaff_r7[0xc];
          if (*(short *)(iVar9 + 0xb) == 0) {
            fVar11 = 0.0;
          }
          else {
            uVar27 = func_0x0c486004();
            func_0x0c48632c(0,0x40ac2000,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
            fVar11 = (float)func_0x0c4866c8();
          }
          bVar1 = fVar11 < fVar26;
          bVar2 = fVar11 != fVar26;
          bVar3 = NAN(fVar26);
          *(float *)(unaff_r4 + sVar8 * 4 + 0x26c) = fVar11;
          if (bVar2 && bVar1 == (NAN(fVar11) || bVar3)) {
            fVar26 = fVar11;
          }
          if (bVar2 && bVar1 == (NAN(fVar11) || bVar3)) {
            unaff_r7[9] = uVar19;
          }
          uVar21 = (uint)*(byte *)(iVar9 + 1);
          unaff_r4[uVar17 + 0x4d1] = *(byte *)(iVar9 + 1);
          if ((int)((uint)(fVar11 < fVar24) << 0x1f) < 0) {
            fVar24 = fVar11;
            uVar16 = uVar19;
          }
          if ((uint)unaff_r7[0x14] < uVar21) {
            unaff_r7[8] = uVar19;
          }
          if ((uint)unaff_r7[0x14] < uVar21) {
            unaff_r7[0x14] = uVar21;
          }
          if (uVar21 != 0) {
            if (uVar21 < (uint)unaff_r7[0x16]) {
              unaff_r7[7] = uVar19;
            }
            if (uVar21 < (uint)unaff_r7[0x16]) {
              unaff_r7[0x16] = uVar21;
            }
          }
          uVar21 = (uint)*(ushort *)(iVar9 + 0x11);
          *(ushort *)(unaff_r7[0x1c] + 0x542) = *(ushort *)(iVar9 + 0x11);
          if ((uint)unaff_r7[0x13] < uVar21) {
            unaff_r7[6] = uVar19;
          }
          if ((uint)unaff_r7[0x13] < uVar21) {
            unaff_r7[0x13] = uVar21;
          }
          if (uVar21 != 0) {
            if (uVar21 < (uint)unaff_r7[0x12]) {
              unaff_r7[5] = uVar19;
            }
            if (uVar21 < (uint)unaff_r7[0x12]) {
              unaff_r7[0x12] = uVar21;
            }
          }
          uVar21 = (uint)*(ushort *)(iVar9 + 0x13);
          *(ushort *)(unaff_r7[0x1c] + 0x612) = *(ushort *)(iVar9 + 0x13);
          if ((uint)unaff_r7[0x11] < uVar21) {
            unaff_r7[4] = uVar19;
          }
          if ((uint)unaff_r7[0x11] < uVar21) {
            unaff_r7[0x11] = uVar21;
          }
          if (uVar21 != 0) {
            if (uVar21 < (uint)unaff_r7[0x10]) {
              unaff_r7[3] = uVar19;
            }
            if (uVar21 < (uint)unaff_r7[0x10]) {
              unaff_r7[0x10] = uVar21;
            }
          }
          uVar21 = (uint)*(byte *)(iVar9 + 7) << 3 | (uint)(*(byte *)(iVar9 + 6) >> 5) |
                   (*(byte *)(iVar9 + 8) & 3) << 0xb;
          *(short *)(unaff_r7[0x1c] + 0x6e2) = (short)uVar21;
          if ((uint)unaff_r7[0xe] < uVar21) {
            unaff_r7[1] = uVar19;
            unaff_r7[0xe] = uVar21;
LAB_0c0e1fd8:
            if (uVar21 < (uint)unaff_r7[0x1a]) {
              unaff_r7[2] = uVar19;
            }
            if (uVar21 < (uint)unaff_r7[0x1a]) {
              unaff_r7[0x1a] = uVar21;
            }
          }
          else if (uVar21 != 0) goto LAB_0c0e1fd8;
          if ((unaff_r7[0xf] != 0) || (uVar19 == uVar20 * (uVar19 / uVar20))) {
            if (0x708 < unaff_r7[0xd]) {
              func_0x0c486028(fVar11);
              func_0x0c486028(fVar22);
              func_0x0c06b0e8(6,0x2c63f585,0x2c63f466,0x2c64137a);
              *(undefined2 *)(unaff_r7[0x1c] + 0x19a) = 0;
            }
            uVar21 = unaff_r7[0x1b];
            uVar18 = uVar17 + 1 & 0xff;
            uVar17 = uVar18;
            uVar19 = uVar21;
            if (uVar21 <= uVar18) {
              uVar19 = 1;
              uVar17 = uVar21 - 1 & 0xff;
            }
            if (uVar21 <= uVar18) {
              unaff_r7[0xf] = uVar19;
            }
          }
          iVar9 = iVar9 + 0x15;
          unaff_r7[0x17] = unaff_r7[0x17] + 1;
        }
        unaff_r7[0x1d] = uVar19;
      }
      if (unaff_r7[0xf] != 0) {
        uVar17 = unaff_r7[0x1b];
      }
      iVar15 = unaff_r7[0x1d];
      uVar7 = (undefined1)uVar17;
      unaff_r4[0x4d0] = uVar7;
      *(int *)(unaff_r4 + 0x538) = iVar15;
      *(int *)(unaff_r4 + 0x4cc) = iVar15;
      *(int *)(unaff_r4 + 0x264) = iVar15;
      *(int *)(unaff_r4 + 0x194) = iVar15;
      *(int *)(unaff_r4 + 0x3fc) = iVar15;
      *(int *)(unaff_r4 + 0x60c) = iVar15;
      *(int *)(unaff_r4 + 0x6dc) = iVar15;
      *(int *)(unaff_r4 + 0x7ac) = iVar15;
      iVar15 = unaff_r7[0x16];
      unaff_r4[0x400] = uVar7;
      unaff_r4[0x53c] = (char)iVar15;
      unaff_r4[0x198] = uVar7;
      *unaff_r4 = uVar7;
      unaff_r4[0x268] = uVar7;
      unaff_r4[0x540] = uVar7;
      unaff_r4[0x610] = uVar7;
      unaff_r4[0x6e0] = uVar7;
      func_0x0c06b0e8(6,0x2c63f46c,0x2c63f466,0x2c64137a);
      uVar17 = (uint)unaff_r7[8] / uVar20 & 0xff;
      if (uVar17 < 100) {
        puVar13 = unaff_r4 + uVar17;
      }
      else {
        puVar13 = unaff_r4 + 99;
      }
      uVar17 = uVar16 / uVar20 & 0xff;
      puVar13[0x4d1] = (char)unaff_r7[0x14];
      iVar9 = unaff_r7[0x13];
      uVar16 = (uint)unaff_r7[0xb] / uVar20 & 0xff;
      if (0x62 < uVar16) {
        uVar16 = 99;
      }
      *(float *)(unaff_r4 + uVar16 * 4 + 4) = fVar25;
      iVar15 = unaff_r7[0x19];
      uVar16 = (uint)unaff_r7[10] / uVar20 & 0xff;
      if (0x62 < uVar16) {
        uVar16 = 99;
      }
      *(float *)(unaff_r4 + uVar16 * 4 + 4) = fVar23;
      uVar16 = (uint)unaff_r7[9] / uVar20 & 0xff;
      if (0x62 < uVar16) {
        uVar16 = 99;
      }
      *(float *)(unaff_r4 + uVar16 * 4 + 0x26c) = fVar26;
      uVar16 = (uint)unaff_r7[6] / uVar20 & 0xff;
      if (0x62 < uVar17) {
        uVar17 = 99;
      }
      if (0x62 < uVar16) {
        uVar16 = 99;
      }
      *(float *)(unaff_r4 + uVar17 * 4 + 0x26c) = fVar24;
      *(short *)(unaff_r4 + uVar16 * 2 + 0x542) = (short)iVar9;
      uVar16 = (uint)unaff_r7[5] / uVar20 & 0xff;
      if (0x62 < uVar16) {
        uVar16 = 99;
      }
      *(short *)(unaff_r4 + uVar16 * 2 + 0x542) = (short)unaff_r7[0x12];
      uVar16 = (uint)unaff_r7[4] / uVar20 & 0xff;
      if (0x62 < uVar16) {
        uVar16 = 99;
      }
      *(short *)(unaff_r4 + uVar16 * 2 + 0x612) = (short)unaff_r7[0x11];
      uVar16 = (uint)unaff_r7[3] / uVar20 & 0xff;
      if (0x62 < uVar16) {
        uVar16 = 99;
      }
      *(short *)(unaff_r4 + uVar16 * 2 + 0x612) = (short)unaff_r7[0x10];
      uVar16 = (uint)unaff_r7[1] / uVar20 & 0xff;
      if (0x62 < uVar16) {
        uVar16 = 99;
      }
      *(short *)(unaff_r4 + uVar16 * 2 + 0x6e2) = (short)unaff_r7[0xe];
      uVar16 = (uint)unaff_r7[2] / uVar20 & 0xff;
      if (0x62 < uVar16) {
        uVar16 = 99;
      }
      *(short *)(unaff_r4 + uVar16 * 2 + 0x6e2) = (short)unaff_r7[0x1a];
    }
    else {
      iVar9 = func_0x0c456478(unaff_r7 + 0x22,unaff_r7 + 0x20);
      if (iVar9 < 0) {
        return;
      }
      unaff_r7[0x1b] = unaff_r7[0x20];
      unaff_r7[0x1a] = unaff_r7[0x20] + 6;
      iVar10 = 0;
      iVar12 = unaff_r7[0x1a];
      unaff_r7[0x17] = iVar9 + -6;
      while (iVar15 < unaff_r7[0x17]) {
        iVar15 = *(int *)(iVar12 + 4) * 0xd + iVar15 + 0x11;
        iVar10 = iVar10 + *(int *)(iVar12 + 4);
        if ((iVar15 < 0) || (unaff_r7[0x17] < iVar15)) {
          uVar14 = 0x2c6410c1;
          goto LAB_0c0e1dca;
        }
        iVar12 = unaff_r7[0x1a] + iVar15;
      }
      uVar16 = 0;
      fVar23 = 2.1474836e+09;
      fVar25 = -2.1474836e+09;
      *(undefined1 *)((int)unaff_r7 + 0x7f) = 0;
      unaff_r7[0x21] = 0;
      func_0x0c453bdc(iVar10,(int)unaff_r7 + 0x7f,unaff_r7 + 0x21);
      unaff_r7[0x1c] = (uint)*(byte *)((int)unaff_r7 + 0x7f);
      unaff_r7[0x1d] = unaff_r7[0x21];
      iVar15 = 0;
      uVar17 = 0;
      unaff_r7[0x12] = 0;
      unaff_r7[0x13] = 0;
      unaff_r7[0x14] = 0;
      unaff_r7[0x15] = 0;
      unaff_r7[0xd] = 0;
      unaff_r7[0x18] = 0xff;
      unaff_r7[0xe] = 0;
      unaff_r7[0x16] = 0;
      uVar20 = 0;
      fVar26 = fVar25;
      fVar24 = fVar23;
      while ((uVar19 = uVar20, iVar15 < unaff_r7[0x17] && (uVar17 < (uint)unaff_r7[0x1c]))) {
        unaff_r7[0xc] = unaff_r7[0x1a] + iVar15;
        fRam200ba4fc = *(float *)(unaff_r7[0x1a] + iVar15);
        func_0x0c45c9c4();
        func_0x0c45c9ac();
        func_0x0c45c994();
        iVar9 = iVar15 + unaff_r7[0x1b];
        unaff_r7[0x19] = 0;
        while( true ) {
          uVar20 = unaff_r7[0x19] + uVar19;
          iVar15 = (0x11 - unaff_r7[0x1b]) + iVar9;
          if ((*(uint *)(unaff_r7[0xc] + 4) <= (uint)unaff_r7[0x19]) ||
             ((uint)unaff_r7[0x1c] <= uVar17)) break;
          sVar8 = (short)uVar17;
          fVar22 = (float)(longlong)(int)(*(byte *)(iVar9 + 0x19) & 0x3f) * 0.1;
          if ((int)((uint)*(byte *)(iVar9 + 0x19) << 0x19) < 0) {
            fVar22 = fRam200ba4fc + fVar22;
          }
          else {
            fVar22 = fRam200ba4fc - fVar22;
          }
          iVar15 = (uint)(fVar22 < fVar23) << 0x1f;
          if (fVar22 != fVar25 && fVar22 < fVar25 == (NAN(fVar22) || NAN(fVar25))) {
            unaff_r7[0x14] = uVar20;
            fVar25 = fVar22;
          }
          *(float *)(unaff_r4 + sVar8 * 4 + 4) = fVar22;
          fRam200ba4fc = fVar22;
          if (iVar15 < 0) {
            unaff_r7[0x13] = uVar20;
          }
          sVar6 = *(short *)(iVar9 + 0x22);
          if (iVar15 < 0) {
            fVar23 = fVar22;
          }
          unaff_r7[0x10] = (int)sVar6;
          puVar13 = unaff_r4 + sVar8 * 2;
          *(short *)(puVar13 + 0x19a) = sVar6;
          bVar5 = *(byte *)(iVar9 + 0x21);
          unaff_r7[0x11] = (int)puVar13;
          unaff_r7[0xf] = (uint)bVar5;
          *(short *)(puVar13 + 0x402) = (short)unaff_r7[0xf];
          if (*(short *)(iVar9 + 0x22) == 0) {
            fVar11 = 0.0;
          }
          else {
            uVar27 = func_0x0c486004();
            func_0x0c48632c(0,0x40ac2000,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
            fVar11 = (float)func_0x0c4866c8();
          }
          bVar1 = fVar11 < fVar26;
          bVar2 = fVar11 != fVar26;
          bVar3 = NAN(fVar26);
          *(float *)(unaff_r4 + sVar8 * 4 + 0x26c) = fVar11;
          if (bVar2 && bVar1 == (NAN(fVar11) || bVar3)) {
            fVar26 = fVar11;
          }
          if (bVar2 && bVar1 == (NAN(fVar11) || bVar3)) {
            unaff_r7[0x12] = uVar20;
          }
          uVar21 = (uint)*(byte *)(iVar9 + 0x18);
          unaff_r4[uVar17 + 0x4d1] = *(byte *)(iVar9 + 0x18);
          if ((int)((uint)(fVar11 < fVar24) << 0x1f) < 0) {
            fVar24 = fVar11;
            uVar16 = uVar20;
          }
          if ((uint)unaff_r7[0x16] < uVar21) {
            unaff_r7[0xe] = uVar20;
          }
          if ((uint)unaff_r7[0x16] < uVar21) {
            unaff_r7[0x16] = uVar21;
          }
          if (uVar21 != 0) {
            if (uVar21 < (uint)unaff_r7[0x18]) {
              unaff_r7[0xd] = uVar20;
            }
            if (uVar21 < (uint)unaff_r7[0x18]) {
              unaff_r7[0x18] = uVar21;
            }
          }
          if ((unaff_r7[0x15] != 0) || (uVar20 == unaff_r7[0x1d] * (uVar20 / (uint)unaff_r7[0x1d])))
          {
            if (0x708 < unaff_r7[0x10]) {
              func_0x0c486028(fVar11);
              func_0x0c486028(fVar22);
              func_0x0c06b0e8(6,0x2c63f585,0x2c63f466,0x2c640f36);
              *(undefined2 *)(unaff_r7[0x11] + 0x19a) = 0;
            }
            uVar21 = unaff_r7[0x1c];
            uVar18 = uVar17 + 1 & 0xff;
            uVar17 = uVar18;
            uVar20 = uVar21;
            if (uVar21 <= uVar18) {
              uVar20 = 1;
              uVar17 = uVar21 - 1 & 0xff;
            }
            if (uVar21 <= uVar18) {
              unaff_r7[0x15] = uVar20;
            }
          }
          iVar9 = iVar9 + 0xd;
          unaff_r7[0x19] = unaff_r7[0x19] + 1;
        }
      }
      uVar20 = unaff_r7[0x1c];
      iVar15 = unaff_r7[0x15];
      *(uint *)(unaff_r4 + 0x538) = uVar19;
      if (iVar15 != 0) {
        uVar17 = uVar20;
      }
      iVar15 = unaff_r7[0x18];
      uVar7 = (undefined1)uVar17;
      unaff_r4[0x4d0] = uVar7;
      unaff_r4[0x53c] = (char)iVar15;
      unaff_r4[0x400] = uVar7;
      unaff_r4[0x198] = uVar7;
      *unaff_r4 = uVar7;
      unaff_r4[0x268] = uVar7;
      *(uint *)(unaff_r4 + 0x4cc) = uVar19;
      *(uint *)(unaff_r4 + 0x264) = uVar19;
      *(uint *)(unaff_r4 + 0x194) = uVar19;
      *(uint *)(unaff_r4 + 0x3fc) = uVar19;
      func_0x0c06b0e8(6,0x2c63f46c,0x2c63f466,0x2c640f36);
      uVar17 = (uint)unaff_r7[0xe] / (uint)unaff_r7[0x1d] & 0xff;
      if (uVar17 < 100) {
        puVar13 = unaff_r4 + uVar17;
      }
      else {
        puVar13 = unaff_r4 + 99;
      }
      puVar13[0x4d1] = (char)unaff_r7[0x16];
      uVar17 = (uint)unaff_r7[0x14] / (uint)unaff_r7[0x1d] & 0xff;
      if (0x62 < uVar17) {
        uVar17 = 99;
      }
      *(float *)(unaff_r4 + uVar17 * 4 + 4) = fVar25;
      func_0x0c486028(fVar25);
      func_0x0c06b0e8(6,0x2c63f5cb,0x2c63f466,0x2c640f36);
      uVar17 = (uint)unaff_r7[0x13] / (uint)unaff_r7[0x1d] & 0xff;
      if (0x62 < uVar17) {
        uVar17 = 99;
      }
      *(float *)(unaff_r4 + uVar17 * 4 + 4) = fVar23;
      func_0x0c486028(fVar23);
      func_0x0c06b0e8(6,0x2c63f5fe,0x2c63f466,0x2c640f36);
      uVar17 = (uint)unaff_r7[0x12] / (uint)unaff_r7[0x1d] & 0xff;
      if (0x62 < uVar17) {
        uVar17 = 99;
      }
      *(float *)(unaff_r4 + uVar17 * 4 + 0x26c) = fVar26;
      func_0x0c486028(fVar26);
      func_0x0c06b0e8(6,0x2c63f631,0x2c63f466,0x2c640f36);
      uVar16 = uVar16 / (uint)unaff_r7[0x1d] & 0xff;
      if (0x62 < uVar16) {
        uVar16 = 99;
      }
      *(float *)(unaff_r4 + uVar16 * 4 + 0x26c) = fVar24;
      func_0x0c486028(fVar24);
      func_0x0c06b0e8(6,0x2c63f660,0x2c63f466,0x2c640f36);
      iVar15 = unaff_r7[0x1b];
    }
    func_0x0c476a88(iVar15);
  }
  return;
}



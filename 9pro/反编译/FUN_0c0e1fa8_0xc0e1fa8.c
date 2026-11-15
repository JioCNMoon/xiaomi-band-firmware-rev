//  @ 0xc0e1fa8  (thumb)

void FUN_0c0e1fa8(void)

{
  byte bVar1;
  short sVar2;
  undefined1 uVar3;
  short sVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  uint in_r3;
  uint uVar8;
  uint uVar9;
  undefined1 *unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint uVar10;
  int *unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  char in_CY;
  float fVar11;
  float in_s15;
  float fVar12;
  undefined8 unaff_d8;
  float fVar13;
  undefined8 unaff_d9;
  float unaff_s20;
  undefined8 uVar14;
  
  do {
    if (in_CY == '\0') {
      unaff_r7[3] = unaff_r8;
    }
    if (in_CY == '\0') {
      unaff_r7[0x10] = in_r3;
    }
    do {
      uVar8 = (uint)*(byte *)(unaff_r9 + 7) << 3 | (uint)(*(byte *)(unaff_r9 + 6) >> 5) |
              (*(byte *)(unaff_r9 + 8) & 3) << 0xb;
      *(short *)(unaff_r7[0x1c] + 0x6e2) = (short)uVar8;
      if ((uint)unaff_r7[0xe] < uVar8) {
        unaff_r7[1] = unaff_r8;
        unaff_r7[0xe] = uVar8;
LAB_0c0e1fd8:
        if (uVar8 < (uint)unaff_r7[0x1a]) {
          unaff_r7[2] = unaff_r8;
        }
        if (uVar8 < (uint)unaff_r7[0x1a]) {
          unaff_r7[0x1a] = uVar8;
        }
      }
      else if (uVar8 != 0) goto LAB_0c0e1fd8;
      if ((unaff_r7[0xf] != 0) || (unaff_r8 == unaff_r10 * (unaff_r8 / unaff_r10))) {
        if (0x708 < unaff_r7[0xd]) {
          func_0x0c486028(in_s15);
          func_0x0c486028((int)unaff_d8);
          func_0x0c06b0e8(6,0x2c63f585,0x2c63f466,0x2c64137a);
          *(undefined2 *)(unaff_r7[0x1c] + 0x19a) = 0;
        }
        uVar9 = unaff_r7[0x1b];
        uVar10 = unaff_r6 + 1 & 0xff;
        unaff_r6 = uVar10;
        uVar8 = uVar9;
        if (uVar9 <= uVar10) {
          uVar8 = 1;
          unaff_r6 = uVar9 - 1 & 0xff;
        }
        if (uVar9 <= uVar10) {
          unaff_r7[0xf] = uVar8;
        }
      }
      unaff_r9 = unaff_r9 + 0x15;
      unaff_r7[0x17] = unaff_r7[0x17] + 1;
      while( true ) {
        unaff_r8 = unaff_r7[0x17] + unaff_r7[0x1d];
        iVar6 = unaff_r7[0x19];
        iVar7 = (unaff_r9 - iVar6) + -8;
        fVar12 = (float)((ulonglong)unaff_d8 >> 0x20);
        fVar13 = (float)((ulonglong)unaff_d9 >> 0x20);
        if (((uint)unaff_r7[0x17] < *(uint *)(*unaff_r7 + 4)) && (unaff_r6 < (uint)unaff_r7[0x1b]))
        break;
        unaff_r7[0x1d] = unaff_r8;
        if ((unaff_r7[0x15] <= iVar7) || ((uint)unaff_r7[0x1b] <= unaff_r6)) {
          if (unaff_r7[0xf] != 0) {
            unaff_r6 = unaff_r7[0x1b];
          }
          iVar6 = unaff_r7[0x1d];
          uVar3 = (undefined1)unaff_r6;
          unaff_r4[0x4d0] = uVar3;
          *(int *)(unaff_r4 + 0x538) = iVar6;
          *(int *)(unaff_r4 + 0x4cc) = iVar6;
          *(int *)(unaff_r4 + 0x264) = iVar6;
          *(int *)(unaff_r4 + 0x194) = iVar6;
          *(int *)(unaff_r4 + 0x3fc) = iVar6;
          *(int *)(unaff_r4 + 0x60c) = iVar6;
          *(int *)(unaff_r4 + 0x6dc) = iVar6;
          *(int *)(unaff_r4 + 0x7ac) = iVar6;
          iVar6 = unaff_r7[0x16];
          unaff_r4[0x400] = uVar3;
          unaff_r4[0x53c] = (char)iVar6;
          unaff_r4[0x198] = uVar3;
          *unaff_r4 = uVar3;
          unaff_r4[0x268] = uVar3;
          unaff_r4[0x540] = uVar3;
          unaff_r4[0x610] = uVar3;
          unaff_r4[0x6e0] = uVar3;
          func_0x0c06b0e8(6,0x2c63f46c,0x2c63f466,0x2c64137a);
          uVar8 = (uint)unaff_r7[8] / unaff_r10 & 0xff;
          if (uVar8 < 100) {
            puVar5 = unaff_r4 + uVar8;
          }
          else {
            puVar5 = unaff_r4 + 99;
          }
          uVar9 = unaff_r5 / unaff_r10 & 0xff;
          puVar5[0x4d1] = (char)unaff_r7[0x14];
          iVar6 = unaff_r7[0x13];
          uVar8 = (uint)unaff_r7[0xb] / unaff_r10 & 0xff;
          if (0x62 < uVar8) {
            uVar8 = 99;
          }
          *(float *)(unaff_r4 + uVar8 * 4 + 4) = unaff_s20;
          iVar7 = unaff_r7[0x19];
          uVar8 = (uint)unaff_r7[10] / unaff_r10 & 0xff;
          if (0x62 < uVar8) {
            uVar8 = 99;
          }
          *(float *)(unaff_r4 + uVar8 * 4 + 4) = fVar13;
          uVar8 = (uint)unaff_r7[9] / unaff_r10 & 0xff;
          if (0x62 < uVar8) {
            uVar8 = 99;
          }
          *(int *)(unaff_r4 + uVar8 * 4 + 0x26c) = (int)unaff_d9;
          uVar8 = (uint)unaff_r7[6] / unaff_r10 & 0xff;
          if (0x62 < uVar9) {
            uVar9 = 99;
          }
          if (0x62 < uVar8) {
            uVar8 = 99;
          }
          *(float *)(unaff_r4 + uVar9 * 4 + 0x26c) = fVar12;
          *(short *)(unaff_r4 + uVar8 * 2 + 0x542) = (short)iVar6;
          uVar8 = (uint)unaff_r7[5] / unaff_r10 & 0xff;
          if (0x62 < uVar8) {
            uVar8 = 99;
          }
          *(short *)(unaff_r4 + uVar8 * 2 + 0x542) = (short)unaff_r7[0x12];
          uVar8 = (uint)unaff_r7[4] / unaff_r10 & 0xff;
          if (0x62 < uVar8) {
            uVar8 = 99;
          }
          *(short *)(unaff_r4 + uVar8 * 2 + 0x612) = (short)unaff_r7[0x11];
          uVar8 = (uint)unaff_r7[3] / unaff_r10 & 0xff;
          if (0x62 < uVar8) {
            uVar8 = 99;
          }
          *(short *)(unaff_r4 + uVar8 * 2 + 0x612) = (short)unaff_r7[0x10];
          uVar8 = (uint)unaff_r7[1] / unaff_r10 & 0xff;
          if (0x62 < uVar8) {
            uVar8 = 99;
          }
          *(short *)(unaff_r4 + uVar8 * 2 + 0x6e2) = (short)unaff_r7[0xe];
          uVar8 = (uint)unaff_r7[2] / unaff_r10 & 0xff;
          if (0x62 < uVar8) {
            uVar8 = 99;
          }
          *(short *)(unaff_r4 + uVar8 * 2 + 0x6e2) = (short)unaff_r7[0x1a];
          func_0x0c476a88(iVar7);
          return;
        }
        *unaff_r7 = unaff_r7[0x18] + iVar7;
        fRam200ba4fc = *(float *)(unaff_r7[0x18] + iVar7);
        func_0x0c45c9c4();
        func_0x0c45c9ac();
        func_0x0c45c994();
        unaff_r9 = (unaff_r9 - iVar6) + 0x1b + unaff_r7[0x19];
        unaff_r7[0x17] = 0;
      }
      sVar4 = (short)unaff_r6;
      fVar11 = (float)(longlong)(int)(*(byte *)(unaff_r9 + 2) & 0x3f) * 0.1;
      if ((int)((uint)*(byte *)(unaff_r9 + 2) << 0x19) < 0) {
        fVar11 = fRam200ba4fc + fVar11;
      }
      else {
        fVar11 = fRam200ba4fc - fVar11;
      }
      iVar6 = (uint)(fVar11 < fVar13) << 0x1f;
      if (fVar11 != unaff_s20 && fVar11 < unaff_s20 == (NAN(fVar11) || NAN(unaff_s20))) {
        unaff_r7[0xb] = unaff_r8;
        unaff_s20 = fVar11;
      }
      *(float *)(unaff_r4 + sVar4 * 4 + 4) = fVar11;
      fRam200ba4fc = fVar11;
      if (iVar6 < 0) {
        unaff_r7[10] = unaff_r8;
      }
      sVar2 = *(short *)(unaff_r9 + 0xb);
      if (iVar6 < 0) {
        unaff_d9 = CONCAT44(fVar11,(int)unaff_d9);
      }
      unaff_r7[0xd] = (int)sVar2;
      puVar5 = unaff_r4 + sVar4 * 2;
      *(short *)(puVar5 + 0x19a) = sVar2;
      bVar1 = *(byte *)(unaff_r9 + 10);
      unaff_r7[0x1c] = (int)puVar5;
      unaff_r7[0xc] = (uint)bVar1;
      *(short *)(puVar5 + 0x402) = (short)unaff_r7[0xc];
      if (*(short *)(unaff_r9 + 0xb) == 0) {
        in_s15 = 0.0;
      }
      else {
        uVar14 = func_0x0c486004();
        func_0x0c48632c(0,0x40ac2000,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
        in_s15 = (float)func_0x0c4866c8();
      }
      fVar13 = (float)unaff_d9;
      *(float *)(unaff_r4 + sVar4 * 4 + 0x26c) = in_s15;
      if (in_s15 != fVar13 && in_s15 < fVar13 == (NAN(in_s15) || NAN(fVar13))) {
        unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),in_s15);
      }
      if (in_s15 != fVar13 && in_s15 < fVar13 == (NAN(in_s15) || NAN(fVar13))) {
        unaff_r7[9] = unaff_r8;
      }
      uVar8 = (uint)*(byte *)(unaff_r9 + 1);
      unaff_r4[unaff_r6 + 0x4d1] = *(byte *)(unaff_r9 + 1);
      if ((int)((uint)(in_s15 < fVar12) << 0x1f) < 0) {
        fVar12 = in_s15;
        unaff_r5 = unaff_r8;
      }
      unaff_d8 = CONCAT44(fVar12,fVar11);
      if ((uint)unaff_r7[0x14] < uVar8) {
        unaff_r7[8] = unaff_r8;
      }
      if ((uint)unaff_r7[0x14] < uVar8) {
        unaff_r7[0x14] = uVar8;
      }
      if (uVar8 != 0) {
        if (uVar8 < (uint)unaff_r7[0x16]) {
          unaff_r7[7] = unaff_r8;
        }
        if (uVar8 < (uint)unaff_r7[0x16]) {
          unaff_r7[0x16] = uVar8;
        }
      }
      uVar8 = (uint)*(ushort *)(unaff_r9 + 0x11);
      *(ushort *)(unaff_r7[0x1c] + 0x542) = *(ushort *)(unaff_r9 + 0x11);
      if ((uint)unaff_r7[0x13] < uVar8) {
        unaff_r7[6] = unaff_r8;
      }
      if ((uint)unaff_r7[0x13] < uVar8) {
        unaff_r7[0x13] = uVar8;
      }
      if (uVar8 != 0) {
        if (uVar8 < (uint)unaff_r7[0x12]) {
          unaff_r7[5] = unaff_r8;
        }
        if (uVar8 < (uint)unaff_r7[0x12]) {
          unaff_r7[0x12] = uVar8;
        }
      }
      in_r3 = (uint)*(ushort *)(unaff_r9 + 0x13);
      *(ushort *)(unaff_r7[0x1c] + 0x612) = *(ushort *)(unaff_r9 + 0x13);
      if ((uint)unaff_r7[0x11] < in_r3) {
        unaff_r7[4] = unaff_r8;
      }
      if ((uint)unaff_r7[0x11] < in_r3) {
        unaff_r7[0x11] = in_r3;
      }
    } while (in_r3 == 0);
    in_CY = (uint)unaff_r7[0x10] <= in_r3;
  } while( true );
}



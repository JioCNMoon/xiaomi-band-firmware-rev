//  @ 0xc0e200c  (thumb)

void FUN_0c0e200c(float param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  short sVar2;
  undefined1 uVar3;
  short sVar4;
  float fVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint uVar11;
  int *unaff_r7;
  int unaff_r9;
  uint unaff_r10;
  float fVar12;
  undefined8 unaff_d8;
  float fVar13;
  undefined8 unaff_d9;
  float unaff_s20;
  undefined8 uVar14;
  int iStack00000018;
  
  do {
    iStack00000018 = param_4;
    func_0x0c486028(param_1);
    func_0x0c06b0e8(6,0x2c63f585,0x2c63f466,0x2c64137a);
    *(undefined2 *)(unaff_r7[0x1c] + 0x19a) = 0;
    do {
      uVar9 = unaff_r7[0x1b];
      uVar11 = unaff_r6 + 1 & 0xff;
      unaff_r6 = uVar11;
      uVar10 = uVar9;
      if (uVar9 <= uVar11) {
        uVar10 = 1;
        unaff_r6 = uVar9 - 1 & 0xff;
      }
      if (uVar9 <= uVar11) {
        unaff_r7[0xf] = uVar10;
      }
      do {
        unaff_r9 = unaff_r9 + 0x15;
        unaff_r7[0x17] = unaff_r7[0x17] + 1;
        while( true ) {
          uVar10 = unaff_r7[0x17] + unaff_r7[0x1d];
          iVar7 = unaff_r7[0x19];
          iVar8 = (unaff_r9 - iVar7) + -8;
          fVar12 = (float)((ulonglong)unaff_d8 >> 0x20);
          fVar5 = (float)((ulonglong)unaff_d9 >> 0x20);
          if (((uint)unaff_r7[0x17] < *(uint *)(*unaff_r7 + 4)) && (unaff_r6 < (uint)unaff_r7[0x1b])
             ) break;
          unaff_r7[0x1d] = uVar10;
          if ((unaff_r7[0x15] <= iVar8) || ((uint)unaff_r7[0x1b] <= unaff_r6)) {
            if (unaff_r7[0xf] != 0) {
              unaff_r6 = unaff_r7[0x1b];
            }
            iVar7 = unaff_r7[0x1d];
            uVar3 = (undefined1)unaff_r6;
            unaff_r4[0x4d0] = uVar3;
            *(int *)(unaff_r4 + 0x538) = iVar7;
            *(int *)(unaff_r4 + 0x4cc) = iVar7;
            *(int *)(unaff_r4 + 0x264) = iVar7;
            *(int *)(unaff_r4 + 0x194) = iVar7;
            *(int *)(unaff_r4 + 0x3fc) = iVar7;
            *(int *)(unaff_r4 + 0x60c) = iVar7;
            *(int *)(unaff_r4 + 0x6dc) = iVar7;
            *(int *)(unaff_r4 + 0x7ac) = iVar7;
            iVar7 = unaff_r7[0x16];
            unaff_r4[0x400] = uVar3;
            unaff_r4[0x53c] = (char)iVar7;
            unaff_r4[0x198] = uVar3;
            *unaff_r4 = uVar3;
            unaff_r4[0x268] = uVar3;
            unaff_r4[0x540] = uVar3;
            unaff_r4[0x610] = uVar3;
            unaff_r4[0x6e0] = uVar3;
            func_0x0c06b0e8(6,0x2c63f46c,0x2c63f466,0x2c64137a);
            uVar10 = (uint)unaff_r7[8] / unaff_r10 & 0xff;
            if (uVar10 < 100) {
              puVar6 = unaff_r4 + uVar10;
            }
            else {
              puVar6 = unaff_r4 + 99;
            }
            uVar9 = unaff_r5 / unaff_r10 & 0xff;
            puVar6[0x4d1] = (char)unaff_r7[0x14];
            iVar7 = unaff_r7[0x13];
            uVar10 = (uint)unaff_r7[0xb] / unaff_r10 & 0xff;
            if (0x62 < uVar10) {
              uVar10 = 99;
            }
            *(float *)(unaff_r4 + uVar10 * 4 + 4) = unaff_s20;
            iVar8 = unaff_r7[0x19];
            uVar10 = (uint)unaff_r7[10] / unaff_r10 & 0xff;
            if (0x62 < uVar10) {
              uVar10 = 99;
            }
            *(float *)(unaff_r4 + uVar10 * 4 + 4) = fVar5;
            uVar10 = (uint)unaff_r7[9] / unaff_r10 & 0xff;
            if (0x62 < uVar10) {
              uVar10 = 99;
            }
            *(int *)(unaff_r4 + uVar10 * 4 + 0x26c) = (int)unaff_d9;
            uVar10 = (uint)unaff_r7[6] / unaff_r10 & 0xff;
            if (0x62 < uVar9) {
              uVar9 = 99;
            }
            if (0x62 < uVar10) {
              uVar10 = 99;
            }
            *(float *)(unaff_r4 + uVar9 * 4 + 0x26c) = fVar12;
            *(short *)(unaff_r4 + uVar10 * 2 + 0x542) = (short)iVar7;
            uVar10 = (uint)unaff_r7[5] / unaff_r10 & 0xff;
            if (0x62 < uVar10) {
              uVar10 = 99;
            }
            *(short *)(unaff_r4 + uVar10 * 2 + 0x542) = (short)unaff_r7[0x12];
            uVar10 = (uint)unaff_r7[4] / unaff_r10 & 0xff;
            if (0x62 < uVar10) {
              uVar10 = 99;
            }
            *(short *)(unaff_r4 + uVar10 * 2 + 0x612) = (short)unaff_r7[0x11];
            uVar10 = (uint)unaff_r7[3] / unaff_r10 & 0xff;
            if (0x62 < uVar10) {
              uVar10 = 99;
            }
            *(short *)(unaff_r4 + uVar10 * 2 + 0x612) = (short)unaff_r7[0x10];
            uVar10 = (uint)unaff_r7[1] / unaff_r10 & 0xff;
            if (0x62 < uVar10) {
              uVar10 = 99;
            }
            *(short *)(unaff_r4 + uVar10 * 2 + 0x6e2) = (short)unaff_r7[0xe];
            uVar10 = (uint)unaff_r7[2] / unaff_r10 & 0xff;
            if (0x62 < uVar10) {
              uVar10 = 99;
            }
            *(short *)(unaff_r4 + uVar10 * 2 + 0x6e2) = (short)unaff_r7[0x1a];
            func_0x0c476a88(iVar8);
            return;
          }
          *unaff_r7 = unaff_r7[0x18] + iVar8;
          fRam200ba4fc = *(float *)(unaff_r7[0x18] + iVar8);
          func_0x0c45c9c4();
          func_0x0c45c9ac();
          func_0x0c45c994();
          unaff_r9 = (unaff_r9 - iVar7) + 0x1b + unaff_r7[0x19];
          unaff_r7[0x17] = 0;
        }
        sVar4 = (short)unaff_r6;
        param_1 = (float)(longlong)(int)(*(byte *)(unaff_r9 + 2) & 0x3f) * 0.1;
        if ((int)((uint)*(byte *)(unaff_r9 + 2) << 0x19) < 0) {
          param_1 = fRam200ba4fc + param_1;
        }
        else {
          param_1 = fRam200ba4fc - param_1;
        }
        iVar7 = (uint)(param_1 < fVar5) << 0x1f;
        if (param_1 != unaff_s20 && param_1 < unaff_s20 == (NAN(param_1) || NAN(unaff_s20))) {
          unaff_r7[0xb] = uVar10;
          unaff_s20 = param_1;
        }
        *(float *)(unaff_r4 + sVar4 * 4 + 4) = param_1;
        fRam200ba4fc = param_1;
        if (iVar7 < 0) {
          unaff_r7[10] = uVar10;
        }
        sVar2 = *(short *)(unaff_r9 + 0xb);
        if (iVar7 < 0) {
          unaff_d9 = CONCAT44(param_1,(int)unaff_d9);
        }
        unaff_r7[0xd] = (int)sVar2;
        puVar6 = unaff_r4 + sVar4 * 2;
        *(short *)(puVar6 + 0x19a) = sVar2;
        bVar1 = *(byte *)(unaff_r9 + 10);
        unaff_r7[0x1c] = (int)puVar6;
        unaff_r7[0xc] = (uint)bVar1;
        *(short *)(puVar6 + 0x402) = (short)unaff_r7[0xc];
        if (*(short *)(unaff_r9 + 0xb) == 0) {
          fVar5 = 0.0;
        }
        else {
          uVar14 = func_0x0c486004();
          func_0x0c48632c(0,0x40ac2000,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
          fVar5 = (float)func_0x0c4866c8();
        }
        fVar13 = (float)unaff_d9;
        *(float *)(unaff_r4 + sVar4 * 4 + 0x26c) = fVar5;
        if (fVar5 != fVar13 && fVar5 < fVar13 == (NAN(fVar5) || NAN(fVar13))) {
          unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar5);
        }
        if (fVar5 != fVar13 && fVar5 < fVar13 == (NAN(fVar5) || NAN(fVar13))) {
          unaff_r7[9] = uVar10;
        }
        uVar9 = (uint)*(byte *)(unaff_r9 + 1);
        unaff_r4[unaff_r6 + 0x4d1] = *(byte *)(unaff_r9 + 1);
        if ((int)((uint)(fVar5 < fVar12) << 0x1f) < 0) {
          fVar12 = fVar5;
          unaff_r5 = uVar10;
        }
        unaff_d8 = CONCAT44(fVar12,param_1);
        if ((uint)unaff_r7[0x14] < uVar9) {
          unaff_r7[8] = uVar10;
        }
        if ((uint)unaff_r7[0x14] < uVar9) {
          unaff_r7[0x14] = uVar9;
        }
        if (uVar9 != 0) {
          if (uVar9 < (uint)unaff_r7[0x16]) {
            unaff_r7[7] = uVar10;
          }
          if (uVar9 < (uint)unaff_r7[0x16]) {
            unaff_r7[0x16] = uVar9;
          }
        }
        uVar9 = (uint)*(ushort *)(unaff_r9 + 0x11);
        *(ushort *)(unaff_r7[0x1c] + 0x542) = *(ushort *)(unaff_r9 + 0x11);
        if ((uint)unaff_r7[0x13] < uVar9) {
          unaff_r7[6] = uVar10;
        }
        if ((uint)unaff_r7[0x13] < uVar9) {
          unaff_r7[0x13] = uVar9;
        }
        if (uVar9 != 0) {
          if (uVar9 < (uint)unaff_r7[0x12]) {
            unaff_r7[5] = uVar10;
          }
          if (uVar9 < (uint)unaff_r7[0x12]) {
            unaff_r7[0x12] = uVar9;
          }
        }
        uVar9 = (uint)*(ushort *)(unaff_r9 + 0x13);
        *(ushort *)(unaff_r7[0x1c] + 0x612) = *(ushort *)(unaff_r9 + 0x13);
        if ((uint)unaff_r7[0x11] < uVar9) {
          unaff_r7[4] = uVar10;
        }
        if ((uint)unaff_r7[0x11] < uVar9) {
          unaff_r7[0x11] = uVar9;
        }
        if (uVar9 != 0) {
          if (uVar9 < (uint)unaff_r7[0x10]) {
            unaff_r7[3] = uVar10;
          }
          if (uVar9 < (uint)unaff_r7[0x10]) {
            unaff_r7[0x10] = uVar9;
          }
        }
        uVar9 = (uint)*(byte *)(unaff_r9 + 7) << 3 | (uint)(*(byte *)(unaff_r9 + 6) >> 5) |
                (*(byte *)(unaff_r9 + 8) & 3) << 0xb;
        *(short *)(unaff_r7[0x1c] + 0x6e2) = (short)uVar9;
        if ((uint)unaff_r7[0xe] < uVar9) {
          unaff_r7[1] = uVar10;
          unaff_r7[0xe] = uVar9;
LAB_0c0e1fd8:
          if (uVar9 < (uint)unaff_r7[0x1a]) {
            unaff_r7[2] = uVar10;
          }
          if (uVar9 < (uint)unaff_r7[0x1a]) {
            unaff_r7[0x1a] = uVar9;
          }
        }
        else if (uVar9 != 0) goto LAB_0c0e1fd8;
      } while ((unaff_r7[0xf] == 0) && (uVar10 != unaff_r10 * (uVar10 / unaff_r10)));
    } while (unaff_r7[0xd] < 0x709);
    func_0x0c486028(fVar5);
    param_4 = unaff_r7[0xc];
  } while( true );
}



/* Added @ 0xc0ce424 */

float Added(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  int *unaff_r4;
  uint *puVar12;
  undefined4 *puVar13;
  undefined8 *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char cVar18;
  bool bVar19;
  float fVar20;
  float extraout_s0;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 unaff_d8;
  float fVar24;
  float fVar25;
  undefined8 unaff_d9;
  uint uVar26;
  float fVar27;
  undefined8 unaff_d10;
  float unaff_s22;
  float fVar28;
  float unaff_s24;
  float fVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  
  fVar25 = (float)((ulonglong)unaff_d9 >> 0x20);
  uVar26 = (uint)unaff_d10;
  *(uint *)(param_3 + 0x48) = uVar26;
  *(uint *)(*(int *)(param_4 + 0x440) + 0x34) = uVar26;
  *(undefined4 *)(*(int *)(param_4 + 0x440) + 0x18) = 0;
  iVar8 = *(int *)(*unaff_r4 + 0x440);
  iVar4 = *(int *)(iVar8 + 8);
  fVar23 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar27 = (float)((ulonglong)unaff_d10 >> 0x20);
  fVar28 = fRam0c0ce22c;
  fVar24 = fRam0c0ce228;
  if (iVar4 < 0x15) {
    if (fVar23 == fRam0c0ce224 || fVar23 < fRam0c0ce224 != (NAN(fVar23) || NAN(fRam0c0ce224)))
    goto code_r0x0c0ce4f8;
    if ((int)((uint)(fVar27 < fRam0c0ce238) << 0x1f) < 0) {
      fVar28 = 0.25;
      fVar24 = 0.25;
    }
  }
  else if (iVar4 < 0x1a) {
    if (fVar23 == fRam0c0ce224 || fVar23 < fRam0c0ce224 != (NAN(fVar23) || NAN(fRam0c0ce224))) {
code_r0x0c0ce4f8:
      bVar19 = fVar27 < 1.5 == NAN(fVar27);
      fVar24 = (float)((uint)(fVar27 != 1.5 && bVar19) * iRam0c0ce248 +
                      (uint)(fVar27 == 1.5 || !bVar19) * iRam0c0ce24c);
      fVar28 = fVar24 + fVar24;
      fVar24 = fVar24 * fVar24;
    }
  }
  else if ((0x1e < iVar4) ||
          (fVar28 = fRam0c0ce8d8, fVar24 = fRam0c0ce8d4,
          fVar23 == fRam0c0ce224 || fVar23 < fRam0c0ce224 != (NAN(fVar23) || NAN(fRam0c0ce224))))
  goto code_r0x0c0ce4f8;
  if ((int)((uint)(*(float *)(iVar8 + 0x28) < fRam0c0ce224) << 0x1f) < 0) {
    fVar20 = (float)func_0x0c36f1c8(*(undefined4 *)(iVar8 + 0x44));
    if (fVar20 != unaff_s22 && fVar20 < unaff_s22 == (NAN(fVar20) || NAN(unaff_s22))) {
      iVar8 = *(int *)(*unaff_r4 + 0x440);
    }
    if (fVar20 != unaff_s22 && fVar20 < unaff_s22 == (NAN(fVar20) || NAN(unaff_s22))) {
      *(uint *)(iVar8 + 0x44) = uVar26;
    }
  }
  iVar8 = *unaff_r4;
  iVar9 = *(int *)(iVar8 + 0x440);
  iVar4 = *(int *)(iVar8 + 0x50);
  if (((fVar25 == unaff_s24 || fVar25 < unaff_s24 != (NAN(fVar25) || NAN(unaff_s24))) ||
      (*(char *)(iVar9 + 1) == '\0')) || (*(int *)(iVar9 + 0x1c) != 0)) {
    iVar4 = func_0x0c0cdaa0(iVar4,(int)*(short *)(iVar9 + 0x10));
    if (iVar4 != 0) {
      uVar5 = 0x8aa;
      goto code_r0x0c0ce5ae;
    }
    iVar4 = *unaff_r4;
    if (*(char *)(*(int *)(iVar4 + 0x50) + 0xec) == '\0') {
      iVar8 = 0;
      fVar28 = fRam0c0ce8e4;
      do {
        iVar9 = iVar8 + 0x30;
        *(float *)(*(int *)(iVar4 + 0x50) + iVar9 * 4 + 4) =
             *(float *)(*(int *)(iVar4 + 0x440) + 0x44) * unaff_s22 +
             *(float *)(*(int *)(iVar4 + 0x50) + 0xd8) * unaff_s22;
        iVar8 = iVar8 + 1;
        fVar28 = fVar28 + *(float *)(*(int *)(iVar4 + 0x50) + iVar9 * 4 + 4);
      } while (iVar8 != 5);
    }
    else {
      iVar8 = 1;
      fVar28 = fRam0c0ce8e4;
      do {
        iVar11 = iVar8 + 0x2f;
        *(undefined4 *)(*(int *)(iVar4 + 0x50) + iVar11 * 4 + 4) =
             *(undefined4 *)(*(int *)(iVar4 + 0x50) + iVar8 * 4 + 0xc4);
        iVar9 = *(int *)(iVar4 + 0x50);
        iVar8 = iVar8 + 1;
        fVar28 = fVar28 + *(float *)(iVar9 + iVar11 * 4 + 4);
      } while (iVar8 != 5);
      *(undefined4 *)(iVar9 + 0xd4) = *(undefined4 *)(iVar9 + 0xd8);
      fVar28 = fVar28 + *(float *)(*(int *)(iVar4 + 0x50) + 0xd4);
    }
    *(float *)(*(int *)(iVar4 + 0x50) + 0xdc) = fVar28 / 5.0;
    fVar24 = *(float *)(*(int *)(iVar4 + 0x50) + 0xdc);
    fVar28 = fVar24 + *(float *)(*(int *)(iVar4 + 0x440) + 0x28);
    if (((int)((uint)(fVar28 < unaff_s22) << 0x1f) < 0) && ((int)((uint)(fVar24 < 0.0) << 0x1f) < 0)
       ) {
      fVar28 = fVar28 - fVar24;
    }
    *(undefined1 *)(*(int *)(iVar4 + 0x50) + 0xec) = 1;
    *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xe8) = 0;
  }
  else {
    fVar29 = *(float *)(iVar9 + 0x28);
    fVar20 = fVar25 - (fVar29 + *(float *)(iVar9 + 0x44));
    fVar24 = fVar24 * fVar20;
    *(int *)(iVar4 + 0xe8) = *(int *)(iVar4 + 0xe8) + 1;
    *(float *)(*(int *)(iVar8 + 0x440) + 0x44) = *(float *)(*(int *)(iVar8 + 0x440) + 0x44) + fVar24
    ;
    iVar4 = func_0x0c0cdaa0(*(undefined4 *)(*(int *)(iVar8 + 0x440) + 0x44),
                            *(undefined4 *)(iVar8 + 0x50),
                            (int)*(short *)(*(int *)(iVar8 + 0x440) + 0x10));
    if (iVar4 != 0) {
      uVar5 = 0x86d;
code_r0x0c0ce5ae:
      func_0x0c0d85e8(2,iVar4,uVar5);
      return (float)(longlong)iVar4;
    }
    iVar9 = *unaff_r4;
    iVar8 = *(int *)(iVar9 + 0x50);
    iVar4 = *(int *)(iVar9 + 0x440);
    if (*(ushort *)(iVar8 + 0xc0) < 2) {
code_r0x0c0ce714:
      fVar21 = *(float *)(iVar4 + 0x44);
    }
    else {
      fVar22 = (float)(longlong)(int)*(short *)(iVar4 + 0x10);
      fVar21 = *(float *)(iVar8 + 0x60) - 5.0;
      if (((fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) ||
          (-1 < (int)((uint)(fVar22 < *(float *)(iVar8 + (uint)*(ushort *)(iVar8 + 0xc0) * 4 + 0x5c)
                                      + 5.0) << 0x1f))) ||
         (uVar3 = *(uint *)(iVar8 + 0xe8), 9 < uVar3)) goto code_r0x0c0ce714;
      bVar19 = uVar3 == 1;
      if (bVar19) {
        uVar3 = *(uint *)(iVar8 + 0xd8);
      }
      if (bVar19) {
        *(uint *)(iVar4 + 0x44) = uVar3;
      }
      fVar21 = (float)*(uint *)(iVar8 + 0xe8) / 10.0;
      fVar21 = (1.0 - fVar21) * *(float *)(iVar8 + 0xd8) +
               fVar21 * *(float *)(*(int *)(iVar9 + 0x440) + 0x44);
    }
    *(float *)(iVar8 + 0xdc) = fVar21;
    fVar28 = fVar28 * fVar20;
    fVar20 = *(float *)(*(int *)(iVar9 + 0x50) + 0xdc);
    iVar4 = *(int *)(iVar9 + 0x440);
    fVar21 = fVar28 + fVar29 + fVar20;
    if ((*(int *)(iVar4 + 0xc) < 0xb) &&
       (fVar22 = fVar23 - fVar25, fVar22 != 1.5 && fVar22 < 1.5 == NAN(fVar22))) {
      fVar21 = fVar20 + fVar29 + fVar28 * 2.0;
    }
    if (fVar21 <= unaff_s24) {
      *(float *)(iVar4 + 0x44) = *(float *)(iVar4 + 0x44) - fVar24;
      fVar21 = fVar29 + *(float *)(*(int *)(iVar9 + 0x440) + 0x44);
    }
    *(int *)(*(int *)(iVar9 + 0x440) + 8) = *(int *)(*(int *)(iVar9 + 0x440) + 8) + 1;
    *(int *)(*(int *)(iVar9 + 0x440) + 0xc) = *(int *)(*(int *)(iVar9 + 0x440) + 0xc) + 1;
    fVar28 = (float)func_0x0c67e4f0(*(undefined4 *)(iVar9 + 0x178),*(undefined4 *)(iVar9 + 0x17c));
    puVar12 = *(uint **)(iVar9 + 0x50);
    uVar7 = *(ushort *)(*(int *)(iVar9 + 0x440) + 0x10);
    iVar4 = (int)(short)uVar7;
    if (puVar12 == (uint *)0x0) {
      func_0x0c0d85e8(2,0xffffffff,0x6e4);
      uVar5 = 0x897;
      goto code_r0x0c0cdf32;
    }
    fVar20 = fVar28 - *(float *)(*(int *)(iVar9 + 0x440) + 0x20);
    fVar24 = (float)func_0x0c36f1c8(fVar20);
    if ((int)((uint)(fVar24 < 5.0) << 0x1f) < 0) {
      if (iVar4 < 0x78) {
        puVar12[8] = (uint)((float)puVar12[8] + fVar20);
        *puVar12 = *puVar12 + iVar4;
        puVar12[0x10] = puVar12[0x10] + 1;
      }
      else {
        uVar3 = (uint)uVar7;
        if (uVar3 - 0x78 < 0x14) {
          if (fVar28 == 1.0 || fVar28 < 1.0 != NAN(fVar28)) {
code_r0x0c0ce950:
            if (uVar3 - 0xdc < 0x14) {
              if (fVar28 != 2.0 && fVar28 < 2.0 == NAN(fVar28)) {
                puVar12[0xe] = (uint)((float)puVar12[0xe] + fVar20);
                puVar12[6] = puVar12[6] + iVar4;
                puVar12[0x16] = puVar12[0x16] + 1;
              }
            }
            else {
code_r0x0c0ce980:
              if (0xef < iVar4) {
                puVar12[0xf] = (uint)((float)puVar12[0xf] + fVar20);
                puVar12[7] = puVar12[7] + iVar4;
                puVar12[0x17] = puVar12[0x17] + 1;
              }
            }
          }
          else {
            puVar12[9] = (uint)((float)puVar12[9] + fVar20);
            puVar12[1] = puVar12[1] + iVar4;
            puVar12[0x11] = puVar12[0x11] + 1;
          }
        }
        else if (uVar3 - 0x8c < 0x14) {
          if (fVar28 == 1.0 || fVar28 < 1.0 != NAN(fVar28)) goto code_r0x0c0ce980;
          puVar12[10] = (uint)((float)puVar12[10] + fVar20);
          puVar12[2] = puVar12[2] + iVar4;
          puVar12[0x12] = puVar12[0x12] + 1;
        }
        else if (uVar3 - 0xa0 < 0x14) {
          if (fVar28 != 1.0 && fVar28 < 1.0 == NAN(fVar28)) {
            puVar12[0xb] = (uint)((float)puVar12[0xb] + fVar20);
            puVar12[3] = puVar12[3] + iVar4;
            puVar12[0x13] = puVar12[0x13] + 1;
          }
        }
        else if (uVar3 - 0xb4 < 0x14) {
          if (fVar28 != fRam0c0ce8e0 && fVar28 < fRam0c0ce8e0 == (NAN(fVar28) || NAN(fRam0c0ce8e0)))
          {
            puVar12[0xc] = (uint)((float)puVar12[0xc] + fVar20);
            puVar12[4] = puVar12[4] + iVar4;
            puVar12[0x14] = puVar12[0x14] + 1;
          }
        }
        else {
          if (0x13 < uVar3 - 200) goto code_r0x0c0ce950;
          if (fVar28 != fRam0c0ce8e0 && fVar28 < fRam0c0ce8e0 == (NAN(fVar28) || NAN(fRam0c0ce8e0)))
          {
            puVar12[0xd] = (uint)((float)puVar12[0xd] + fVar20);
            puVar12[5] = puVar12[5] + iVar4;
            puVar12[0x15] = puVar12[0x15] + 1;
          }
        }
      }
      *(undefined2 *)(puVar12 + 0x30) = 0;
      puVar6 = puVar12;
      do {
        uVar3 = puVar6[0x10];
        if (9 < (int)uVar3) {
          uVar7 = (short)puVar12[0x30] + 1;
          *(ushort *)(puVar12 + 0x30) = uVar7;
          puVar12[uVar7 + 0x17] = (uint)((float)*puVar6 / (float)(longlong)(int)uVar3);
          puVar12[uVar7 + 0x1f] = (uint)((float)puVar6[8] / (float)(longlong)(int)uVar3);
          puVar12[uVar7 + 0x27] = uVar3;
        }
        puVar6 = puVar6 + 1;
      } while (puVar12 + 8 != puVar6);
    }
    bVar19 = fVar21 < fRam0c0ce8dc;
    puVar12[0x31] = uVar26;
    puVar12[0x32] = uVar26;
    puVar12[0x33] = uVar26;
    puVar12[0x34] = uVar26;
    puVar12[0x35] = uVar26;
    iVar4 = *unaff_r4;
    if (((int)((uint)bVar19 << 0x1f) < 0) &&
       ((int)((uint)(*(float *)(*(int *)(iVar4 + 0x440) + 0x44) < 0.0) << 0x1f) < 0)) {
      *(undefined1 *)(*(int *)(iVar4 + 0x440) + 0x148) = 3;
    }
    *(char *)(*(int *)(iVar4 + 0x440) + 0x148) = *(char *)(*(int *)(iVar4 + 0x440) + 0x148) + -1;
    fVar28 = fVar25;
    if (*(char *)(*(int *)(iVar4 + 0x440) + 0x148) < '\x01') {
      *(undefined1 *)(*(int *)(iVar4 + 0x440) + 0x148) = 0;
      fVar28 = fVar21;
    }
    *(undefined1 *)(*(int *)(iVar4 + 0x50) + 0xec) = 0;
  }
  *(float *)(*(int *)(*unaff_r4 + 0x440) + 0x24) = fVar23;
  iVar4 = *unaff_r4;
  *(float *)(*(int *)(iVar4 + 0x440) + 0x58) = fVar28;
  uVar3 = (uint)*(byte *)(iVar4 + 0x72);
  if (uVar3 < 0x10) {
    if ((uVar3 != 0) && ((int)((0x8036U >> uVar3) << 0x1f) < 0)) {
code_r0x0c0ceaf0:
      puVar13 = *(undefined4 **)(iVar4 + 0x444);
      uVar32 = func_0x0c67de50(fVar28);
      uVar5 = (undefined4)((ulonglong)uVar32 >> 0x20);
      if ((int)((uint)(fVar28 < fRam0c0ce8e8) << 0x1f) < 0) {
code_r0x0c0ceb0e:
        **(undefined8 **)(*unaff_r4 + 0x444) = uVar32;
      }
      else {
        uVar15 = *puVar13;
        uVar16 = puVar13[1];
        iVar4 = func_0x0c67e3e4(uVar15,uVar16,uRam0c0cec2c,uRam0c0cec30);
        if (iVar4 != 0) goto code_r0x0c0ceb0e;
        uVar15 = func_0x0c67db90((int)uVar32,uVar5,uVar15,uVar16);
        uVar30 = func_0x0c36f1ac(uVar15);
        fVar28 = (float)func_0x0c67e4f0((int)uVar30,(int)((ulonglong)uVar30 >> 0x20));
        if (fVar28 != fRam0c0cec24 && fVar28 < fRam0c0cec24 == (NAN(fVar28) || NAN(fRam0c0cec24)))
        goto code_r0x0c0ceb0e;
      }
      iVar4 = *unaff_r4;
      puVar14 = *(undefined8 **)(iVar4 + 0x444);
      uVar15 = uRam0c0cec34;
      if (*(int *)(*(int *)(iVar4 + 0x440) + 8) < 0x1e) {
        uVar15 = uRam0c0cec28;
      }
      if (puVar14 == (undefined8 *)0x0) {
        func_0x0c0d85e8(2,0xffffffff,0x3a);
        func_0x0c0d85e8(2,0xffffffff,0x772);
        fVar28 = -1.0;
      }
      else {
        uVar30 = func_0x0c67db94(*(undefined4 *)(puVar14 + 1),*(undefined4 *)((int)puVar14 + 0xc),0,
                                 uRam0c0cec28);
        uVar17 = (undefined4)((ulonglong)uVar30 >> 0x20);
        uVar16 = (undefined4)uVar30;
        uVar30 = func_0x0c67db94(0,uVar15,uVar16,uVar17);
        uVar30 = func_0x0c67e154(uVar16,uVar17,(int)uVar30,(int)((ulonglong)uVar30 >> 0x20));
        uVar15 = (undefined4)((ulonglong)uVar30 >> 0x20);
        uVar31 = func_0x0c67df00(uVar16,uVar17,(int)uVar30,uVar15);
        uVar31 = func_0x0c67db90(uVar16,uVar17,(int)uVar31,(int)((ulonglong)uVar31 >> 0x20));
        uVar16 = *(undefined4 *)puVar14;
        uVar17 = *(undefined4 *)((int)puVar14 + 4);
        puVar14[1] = uVar31;
        uVar32 = func_0x0c67db90((int)uVar32,uVar5,uVar16,uVar17);
        uVar32 = func_0x0c67df00((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),(int)uVar30,uVar15);
        uVar32 = func_0x0c67db94((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),uVar16,uVar17);
        *puVar14 = uVar32;
        fVar28 = (float)func_0x0c67e4f0(**(undefined4 **)(iVar4 + 0x444),
                                        (*(undefined4 **)(iVar4 + 0x444))[1]);
      }
    }
  }
  else if (uVar3 == 0xd0) goto code_r0x0c0ceaf0;
  fVar29 = fRam0c0cec50;
  fVar20 = fRam0c0cec4c;
  fVar24 = fRam0c0cec48;
  if (*unaff_r4 == 0) {
    func_0x0c0d85e8(2,0xffffffff,0x7c0);
    uVar5 = 0x8e2;
code_r0x0c0cdf32:
    func_0x0c0d85e8(2,0xffffffff,uVar5);
    return -1.0;
  }
  fVar21 = 20.0;
  pbVar10 = *(byte **)(*unaff_r4 + 0x440);
  if (-1 < (int)((uint)(fVar27 < fRam0c0cec38) << 0x1f)) {
    fVar21 = 30.0;
  }
  if ((*(int *)(pbVar10 + 0x1c) == 0) && (fVar23 != 1.5 && fVar23 < 1.5 == NAN(fVar23))) {
    if (fVar25 != fRam0c0cec3c && fVar25 < fRam0c0cec3c == (NAN(fVar25) || NAN(fRam0c0cec3c))) {
      if (*pbVar10 < 0x19) {
        *pbVar10 = *pbVar10 + 1;
      }
      iVar4 = *unaff_r4;
      uVar3 = (uint)**(byte **)(iVar4 + 0x440);
      while( true ) {
        uVar3 = uVar3 - 1;
        if (uVar3 == 0) break;
        iVar8 = *(int *)(iVar4 + 0x440) + uVar3 * 4;
        *(undefined4 *)(iVar8 + 0x5c) = *(undefined4 *)(iVar8 + 0x58);
        iVar8 = *(int *)(iVar4 + 0x440) + uVar3 * 4;
        *(undefined4 *)(iVar8 + 0xc0) = *(undefined4 *)(iVar8 + 0xbc);
        iVar8 = *(int *)(iVar4 + 0x440) + uVar3 * 4;
        fVar29 = fVar29 + *(float *)(iVar8 + 0x5c);
        fVar22 = *(float *)(iVar8 + 0xc0);
        bVar19 = fVar22 < fVar20 == (NAN(fVar22) || NAN(fVar20));
        fVar20 = (float)((uint)(fVar22 != fVar20 && bVar19) * (int)fVar22 +
                        (uint)(fVar22 == fVar20 || !bVar19) * (int)fVar20);
        if ((int)((uint)(fVar22 < fVar24) << 0x1f) < 0) {
          fVar24 = fVar22;
        }
      }
      *(float *)(*(int *)(iVar4 + 0x440) + 0x5c) = fVar25 - fVar28;
      bVar2 = (byte)(((uint)(fVar25 == fVar28) << 0x1e) >> 0x18);
      cVar18 = -((char)((byte)(((uint)(fVar25 < fVar28) << 0x1f) >> 0x18) | bVar2) >> 7);
      *(float *)(*(int *)(iVar4 + 0x440) + 0xc0) = fVar25;
      iVar8 = *(int *)(iVar4 + 0x440);
      fVar22 = *(float *)(iVar8 + 0x5c);
      if ((bool)(bVar2 >> 6) || (bool)cVar18 != (NAN(fVar25) || NAN(fVar28))) {
        if (cVar18 != '\0') {
          if (0 < *(int *)(iVar8 + 0x14)) {
            *(undefined4 *)(iVar8 + 0x14) = 0;
          }
          iVar4 = *(int *)(iVar4 + 0x440);
          iVar8 = *(int *)(iVar4 + 0x14) + -1;
          goto code_r0x0c0cecf8;
        }
        *(undefined4 *)(iVar8 + 0x14) = 0;
      }
      else {
        if (*(int *)(iVar8 + 0x14) < 0) {
          *(undefined4 *)(iVar8 + 0x14) = 0;
        }
        iVar4 = *(int *)(iVar4 + 0x440);
        iVar8 = *(int *)(iVar4 + 0x14) + 1;
code_r0x0c0cecf8:
        *(int *)(iVar4 + 0x14) = iVar8;
      }
      fVar29 = fVar29 + fVar22;
    }
  }
  else {
    pbVar10[0x14] = 0;
    pbVar10[0x15] = 0;
    pbVar10[0x16] = 0;
    pbVar10[0x17] = 0;
    fVar20 = fRam0c0cec4c;
    fVar29 = fRam0c0cec50;
    fVar24 = fRam0c0cec48;
  }
  uVar32 = func_0x0c36f1c8(fVar29);
  iVar4 = (int)((ulonglong)uVar32 >> 0x20);
  iVar8 = (int)uVar32;
  iVar9 = *unaff_r4;
  iVar11 = *(int *)(*(int *)(iVar9 + 0x440) + 0x14);
  if (iVar11 < 0xb) {
    if (iVar11 + 10 < 0 == SCARRY4(iVar11,10)) {
      iVar8 = 0;
      iVar4 = iVar8;
    }
    else {
      iVar1 = (uint)(fVar20 - fVar24 < unaff_s22) << 0x1f;
      iVar4 = 0;
      if (iVar1 < 0) {
        iVar8 = 1;
      }
      if (-1 < iVar1) {
        iVar8 = 0;
      }
    }
  }
  else {
    iVar1 = (uint)(fVar20 - fVar24 < unaff_s22) << 0x1f;
    iVar8 = 0;
    if (iVar1 < 0) {
      iVar4 = 1;
    }
    if (-1 < iVar1) {
      iVar4 = 0;
    }
  }
  if (((int)((uint)(fVar27 < 1.5) << 0x1f) < 0) &&
     (((extraout_s0 != fVar21 && extraout_s0 < fVar21 == (NAN(extraout_s0) || NAN(fVar21)) ||
       (0x32 < iVar11 + 0x19U)) || (iVar8 != 0 || iVar4 != 0)))) {
    *(undefined4 *)(*(int *)(iVar9 + 0x440) + 8) = 0x14;
    *(int *)(*(int *)(iVar9 + 0x440) + 0x14) = *(int *)(*(int *)(iVar9 + 0x440) + 0x14) >> 1;
  }
  iVar4 = *(int *)(iVar9 + 0x440);
  if ((*(int *)(iVar4 + 0x1c) == 0) && (fVar23 != 1.5 && fVar23 < 1.5 == NAN(fVar23))) {
    if ((int)((uint)(*(float *)(iVar4 + 0x15c) < fVar23) << 0x1f) < 0) {
      if (*(int *)(iVar4 + 0x14c) < 0) {
        *(undefined4 *)(iVar4 + 0x14c) = 0;
      }
      if ((int)((uint)(*(float *)(*(int *)(iVar9 + 0x440) + 0x150) < 0.0) << 0x1f) < 0) {
        *(uint *)(*(int *)(iVar9 + 0x440) + 0x150) = uVar26;
      }
      *(int *)(*(int *)(iVar9 + 0x440) + 0x14c) = *(int *)(*(int *)(iVar9 + 0x440) + 0x14c) + 1;
      iVar4 = *(int *)(iVar9 + 0x440);
      *(float *)(iVar4 + 0x150) = *(float *)(iVar4 + 0x150) + (fVar23 - *(float *)(iVar4 + 0x15c));
    }
    iVar4 = *(int *)(iVar9 + 0x440);
    fVar24 = *(float *)(iVar4 + 0x15c);
    if (fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23))) {
      iVar11 = *(int *)(iVar4 + 0x14c);
      iVar8 = iVar11;
      if (0 < iVar11) {
        iVar8 = 0;
      }
      if (0 < iVar11) {
        *(int *)(iVar4 + 0x14c) = iVar8;
      }
      fVar24 = *(float *)(*(int *)(iVar9 + 0x440) + 0x150);
      if (fVar24 != 0.0 && fVar24 < 0.0 == NAN(fVar24)) {
        *(uint *)(*(int *)(iVar9 + 0x440) + 0x150) = uVar26;
      }
      *(int *)(*(int *)(iVar9 + 0x440) + 0x14c) = *(int *)(*(int *)(iVar9 + 0x440) + 0x14c) + -1;
      iVar4 = *(int *)(iVar9 + 0x440);
      *(float *)(iVar4 + 0x150) = *(float *)(iVar4 + 0x150) + (fVar23 - *(float *)(iVar4 + 0x15c));
    }
    iVar4 = *(int *)(iVar9 + 0x440);
    fVar24 = *(float *)(iVar4 + 0x160);
    if (fVar25 != fVar24 && fVar25 < fVar24 == (NAN(fVar25) || NAN(fVar24))) {
      iVar8 = *(int *)(iVar4 + 0x158);
      bVar19 = iVar8 < 0;
      if (bVar19) {
        iVar8 = 0;
      }
      if (bVar19) {
        *(int *)(iVar4 + 0x158) = iVar8;
      }
      if ((int)((uint)(*(float *)(*(int *)(iVar9 + 0x440) + 0x154) < 0.0) << 0x1f) < 0) {
        *(uint *)(*(int *)(iVar9 + 0x440) + 0x154) = uVar26;
      }
      *(int *)(*(int *)(iVar9 + 0x440) + 0x158) = *(int *)(*(int *)(iVar9 + 0x440) + 0x158) + 1;
      iVar4 = *(int *)(iVar9 + 0x440);
      *(float *)(iVar4 + 0x154) = *(float *)(iVar4 + 0x154) + (fVar25 - *(float *)(iVar4 + 0x160));
    }
    iVar4 = *(int *)(iVar9 + 0x440);
    if ((int)((uint)(fVar25 < *(float *)(iVar4 + 0x160)) << 0x1f) < 0) {
      iVar11 = *(int *)(iVar4 + 0x158);
      iVar8 = iVar11;
      if (0 < iVar11) {
        iVar8 = 0;
      }
      if (0 < iVar11) {
        *(int *)(iVar4 + 0x158) = iVar8;
      }
      fVar24 = *(float *)(*(int *)(iVar9 + 0x440) + 0x154);
      if (fVar24 != 0.0 && fVar24 < 0.0 == NAN(fVar24)) {
        *(uint *)(*(int *)(iVar9 + 0x440) + 0x154) = uVar26;
      }
      *(int *)(*(int *)(iVar9 + 0x440) + 0x158) = *(int *)(*(int *)(iVar9 + 0x440) + 0x158) + -1;
      iVar4 = *(int *)(iVar9 + 0x440);
      *(float *)(iVar4 + 0x154) = *(float *)(iVar4 + 0x154) + (fVar25 - *(float *)(iVar4 + 0x160));
    }
    *(float *)(*(int *)(iVar9 + 0x440) + 0x15c) = fVar23;
    *(float *)(*(int *)(iVar9 + 0x440) + 0x160) = fVar25;
  }
  iVar8 = *(int *)(iVar9 + 0x440);
  iVar4 = *(int *)(iVar8 + 0x14c);
  if (iVar4 < 5) {
    if (((iVar4 + 4 < 0 == SCARRY4(iVar4,4)) || (fRam0c0cf024 < *(float *)(iVar8 + 0x150))) ||
       ((*(int *)(iVar8 + 0x158) + 4 < 0 == SCARRY4(*(int *)(iVar8 + 0x158),4) ||
        (-1 < (int)((uint)(*(float *)(iVar8 + 0x154) < fRam0c0cf028) << 0x1f)))))
    goto code_r0x0c0cef1c;
  }
  else if (((*(float *)(iVar8 + 0x150) < fRam0c0cec40 !=
             (NAN(*(float *)(iVar8 + 0x150)) || NAN(fRam0c0cec40))) || (*(int *)(iVar8 + 0x158) < 5)
           ) || (fVar24 = *(float *)(iVar8 + 0x154),
                fVar24 == fRam0c0cec44 ||
                fVar24 < fRam0c0cec44 != (NAN(fVar24) || NAN(fRam0c0cec44)))) goto code_r0x0c0cef1c;
  if ((int)((uint)(fVar27 < 1.5) << 0x1f) < 0) {
    *(undefined4 *)(iVar8 + 8) = 0x13;
    if (*(int *)(*(int *)(iVar9 + 0x440) + 0x14c) < 1) {
      uVar5 = 0xfffffffd;
    }
    else {
      uVar5 = 3;
    }
    *(undefined4 *)(*(int *)(iVar9 + 0x440) + 0x14c) = uVar5;
    *(undefined4 *)(*(int *)(iVar9 + 0x440) + 0x158) = 0;
  }
code_r0x0c0cef1c:
  *(float *)(*(int *)(iVar9 + 0x440) + 0x124) = fVar28;
  return fVar28;
}


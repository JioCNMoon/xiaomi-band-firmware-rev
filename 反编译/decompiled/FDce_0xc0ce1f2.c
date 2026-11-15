/* FDce @ 0xc0ce1f2 */

float FDce(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  int in_r3;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  int unaff_r4;
  int *piVar12;
  uint *puVar13;
  undefined4 *puVar14;
  undefined8 *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  char cVar19;
  bool bVar20;
  float fVar21;
  float extraout_s0;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 unaff_d8;
  float fVar25;
  float fVar26;
  undefined8 unaff_d9;
  uint uVar27;
  float fVar28;
  undefined8 unaff_d10;
  float unaff_s22;
  float fVar29;
  float unaff_s24;
  float fVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  
  fVar26 = (float)((ulonglong)unaff_d9 >> 0x20);
  piVar12 = (int *)(unaff_r4 + 0x40);
  uVar27 = (uint)unaff_d10;
  *(uint *)(in_r3 + 0x2c) = uVar27;
  *(undefined1 *)(*(int *)(*piVar12 + 0x440) + 1) = 1;
  iVar7 = *piVar12;
  fVar23 = (float)((ulonglong)unaff_d8 >> 0x20);
  *(float *)(*(int *)(iVar7 + 0x440) + 0x28) = fVar23;
  uVar3 = (uint)*(byte *)(iVar7 + 0x72);
  fVar28 = (float)((ulonglong)unaff_d10 >> 0x20);
  if (uVar3 < 0x10) {
    if ((uVar3 != 0) && ((int)((0x8036U >> uVar3) << 0x1f) < 0)) {
code_r0x0c0ce256:
      if ((int)((uint)(fVar28 < fRam0c0ce230) << 0x1f) < 0) {
        fVar25 = 1.5;
        fVar29 = fRam0c0ce238;
        if (-1 < (int)((uint)(fVar28 < fRam0c0ce234) << 0x1f)) {
          fVar29 = fRam0c0ce234;
        }
      }
      else {
        fVar25 = 2.0;
        fVar29 = fRam0c0ce234;
      }
      fVar21 = fVar26 * fRam0c0ce23c;
      if ((fVar21 == 30.0 || fVar21 < 30.0 != NAN(fVar21)) &&
         ((-1 < (int)((uint)(fVar26 < fRam0c0ce234) << 0x1f) ||
          (fVar23 == 3.0 || fVar23 < 3.0 != NAN(fVar23))))) {
        iVar8 = *(int *)(*(int *)(iVar7 + 0x440) + 0x1c);
        if (0 < iVar8) {
          iVar8 = iVar8 + -1;
          goto code_r0x0c0ce2b8;
        }
      }
      else {
        iVar8 = 10;
code_r0x0c0ce2b8:
        *(int *)(*(int *)(iVar7 + 0x440) + 0x1c) = iVar8;
      }
      iVar8 = *(int *)(iVar7 + 0x440);
      if (((*(int *)(iVar8 + 8) < 0x15) || (fVar23 == 2.0 || fVar23 < 2.0 != NAN(fVar23))) ||
         (*(int *)(iVar8 + 0x1c) != 0)) {
        *(float *)(iVar8 + 0x30) = fVar26;
        *(uint *)(*(int *)(iVar7 + 0x440) + 0x48) = uVar27;
        *(uint *)(*(int *)(iVar7 + 0x440) + 0x34) = uVar27;
        *(undefined4 *)(*(int *)(iVar7 + 0x440) + 0x18) = 0;
      }
      else {
        if (fVar26 != unaff_s24 && fVar26 < unaff_s24 == (NAN(fVar26) || NAN(unaff_s24))) {
          if ((int)((uint)(*(float *)(iVar8 + 0x30) < unaff_s24) << 0x1f) < 0) {
            *(float *)(iVar8 + 0x30) = fVar26;
          }
          iVar8 = *(int *)(iVar7 + 0x440);
          fVar21 = fVar26 - *(float *)(iVar8 + 0x30);
          if (fVar21 == unaff_s24 || fVar21 < unaff_s24 != (NAN(fVar21) || NAN(unaff_s24))) {
            if ((int)((uint)(fVar21 < fRam0c0ce244) << 0x1f) < 0) {
              if (0 < *(int *)(iVar8 + 0x18)) {
                *(uint *)(iVar8 + 0x48) = uVar27;
                *(uint *)(*(int *)(iVar7 + 0x440) + 0x34) = uVar27;
                *(undefined4 *)(*(int *)(iVar7 + 0x440) + 0x18) = 0;
              }
              *(int *)(*(int *)(iVar7 + 0x440) + 0x18) =
                   *(int *)(*(int *)(iVar7 + 0x440) + 0x18) + -1;
              iVar8 = *(int *)(iVar7 + 0x440);
              if (*(int *)(iVar8 + 0x18) == -1) {
                *(undefined4 *)(iVar8 + 0x54) = *(undefined4 *)(iVar8 + 0x58);
                *(undefined4 *)(*(int *)(iVar7 + 0x440) + 0x4c) =
                     *(undefined4 *)(*(int *)(iVar7 + 0x440) + 0x30);
              }
            }
          }
          else {
            if (*(int *)(iVar8 + 0x18) < 0) {
              *(uint *)(iVar8 + 0x48) = uVar27;
              *(uint *)(*(int *)(iVar7 + 0x440) + 0x34) = uVar27;
              *(undefined4 *)(*(int *)(iVar7 + 0x440) + 0x18) = 0;
            }
            *(int *)(*(int *)(iVar7 + 0x440) + 0x18) = *(int *)(*(int *)(iVar7 + 0x440) + 0x18) + 1;
            iVar8 = *(int *)(iVar7 + 0x440);
            if (*(int *)(iVar8 + 0x18) == 1) {
              *(undefined4 *)(iVar8 + 0x54) = *(undefined4 *)(iVar8 + 0x58);
              *(undefined4 *)(*(int *)(iVar7 + 0x440) + 0x50) =
                   *(undefined4 *)(*(int *)(iVar7 + 0x440) + 0x30);
            }
          }
          *(float *)(*(int *)(iVar7 + 0x440) + 0x34) =
               *(float *)(*(int *)(iVar7 + 0x440) + 0x34) + fVar21;
          *(float *)(*(int *)(iVar7 + 0x440) + 0x30) = fVar26;
        }
        iVar8 = *(int *)(iVar7 + 0x440);
        *(float *)(iVar8 + 0x48) = *(float *)(iVar8 + 0x48) + (fVar23 - *(float *)(iVar8 + 0x24));
      }
      iVar8 = *(int *)(iVar7 + 0x440);
      fVar21 = *(float *)(iVar8 + 0x34);
      if (fVar21 == fVar25 || fVar21 < fVar25 != (NAN(fVar21) || NAN(fVar25))) {
        if ((int)((uint)(fVar21 < -fVar25) << 0x1f) < 0) goto code_r0x0c0ce3a0;
      }
      else {
        fVar25 = *(float *)(iVar8 + 0x48);
        if (fVar25 != 0.0 && fVar25 < 0.0 == NAN(fVar25)) {
code_r0x0c0ce3a0:
          iVar9 = *(int *)(iVar8 + 0x18);
          if (0x18 < iVar9 * iVar9) {
            if (iVar9 < 1) {
              *(float *)(iVar8 + 0x50) = fVar26;
              iVar8 = *(int *)(iVar7 + 0x440);
              fVar25 = *(float *)(iVar8 + 0x50);
              fVar30 = *(float *)(iVar8 + 0x4c);
              fVar21 = *(float *)(iVar8 + 0x54) - fVar25;
            }
            else {
              *(float *)(iVar8 + 0x4c) = fVar26;
              iVar8 = *(int *)(iVar7 + 0x440);
              fVar30 = *(float *)(iVar8 + 0x4c);
              fVar25 = *(float *)(iVar8 + 0x50);
              fVar21 = fVar30 - *(float *)(iVar8 + 0x54);
            }
            fVar21 = fVar21 / (fVar30 - fVar25);
            if ((fVar21 != fVar29 && fVar21 < fVar29 == (NAN(fVar21) || NAN(fVar29))) &&
               ((int)((uint)(fVar28 < fRam0c0ce240) << 0x1f) < 0)) {
              **(undefined1 **)(iVar7 + 0x440) = 0;
              iVar7 = *piVar12;
              *(undefined4 *)(*(int *)(iVar7 + 0x440) + 8) = 0;
              *(undefined4 *)(*(int *)(iVar7 + 0x440) + 0x14) = 0;
              uVar33 = func_0x0c67de50();
              **(undefined8 **)(iVar7 + 0x444) = uVar33;
              *(float *)(*(int *)(iVar7 + 0x440) + 0x44) =
                   fVar26 - *(float *)(*(int *)(iVar7 + 0x440) + 0x28);
            }
          }
          iVar7 = *piVar12;
          *(uint *)(*(int *)(iVar7 + 0x440) + 0x48) = uVar27;
          *(uint *)(*(int *)(iVar7 + 0x440) + 0x34) = uVar27;
          *(undefined4 *)(*(int *)(iVar7 + 0x440) + 0x18) = 0;
        }
      }
    }
  }
  else if (uVar3 == 0xd0) goto code_r0x0c0ce256;
  iVar8 = *(int *)(*piVar12 + 0x440);
  iVar7 = *(int *)(iVar8 + 8);
  fVar29 = fRam0c0ce22c;
  fVar25 = fRam0c0ce228;
  if (iVar7 < 0x15) {
    if (fVar23 == fRam0c0ce224 || fVar23 < fRam0c0ce224 != (NAN(fVar23) || NAN(fRam0c0ce224)))
    goto code_r0x0c0ce4f8;
    if ((int)((uint)(fVar28 < fRam0c0ce238) << 0x1f) < 0) {
      fVar29 = 0.25;
      fVar25 = 0.25;
    }
  }
  else if (iVar7 < 0x1a) {
    if (fVar23 == fRam0c0ce224 || fVar23 < fRam0c0ce224 != (NAN(fVar23) || NAN(fRam0c0ce224))) {
code_r0x0c0ce4f8:
      bVar20 = fVar28 < 1.5 == NAN(fVar28);
      fVar25 = (float)((uint)(fVar28 != 1.5 && bVar20) * iRam0c0ce248 +
                      (uint)(fVar28 == 1.5 || !bVar20) * iRam0c0ce24c);
      fVar29 = fVar25 + fVar25;
      fVar25 = fVar25 * fVar25;
    }
  }
  else if ((0x1e < iVar7) ||
          (fVar29 = fRam0c0ce8d8, fVar25 = fRam0c0ce8d4,
          fVar23 == fRam0c0ce224 || fVar23 < fRam0c0ce224 != (NAN(fVar23) || NAN(fRam0c0ce224))))
  goto code_r0x0c0ce4f8;
  if ((int)((uint)(*(float *)(iVar8 + 0x28) < fRam0c0ce224) << 0x1f) < 0) {
    fVar21 = (float)func_0x0c36f1c8(*(undefined4 *)(iVar8 + 0x44));
    if (fVar21 != unaff_s22 && fVar21 < unaff_s22 == (NAN(fVar21) || NAN(unaff_s22))) {
      iVar8 = *(int *)(*piVar12 + 0x440);
    }
    if (fVar21 != unaff_s22 && fVar21 < unaff_s22 == (NAN(fVar21) || NAN(unaff_s22))) {
      *(uint *)(iVar8 + 0x44) = uVar27;
    }
  }
  iVar8 = *piVar12;
  iVar9 = *(int *)(iVar8 + 0x440);
  iVar7 = *(int *)(iVar8 + 0x50);
  if (((fVar26 == unaff_s24 || fVar26 < unaff_s24 != (NAN(fVar26) || NAN(unaff_s24))) ||
      (*(char *)(iVar9 + 1) == '\0')) || (*(int *)(iVar9 + 0x1c) != 0)) {
    iVar7 = func_0x0c0cdaa0(iVar7,(int)*(short *)(iVar9 + 0x10));
    if (iVar7 != 0) {
      uVar4 = 0x8aa;
      goto code_r0x0c0ce5ae;
    }
    iVar7 = *piVar12;
    if (*(char *)(*(int *)(iVar7 + 0x50) + 0xec) == '\0') {
      iVar8 = 0;
      fVar29 = fRam0c0ce8e4;
      do {
        iVar9 = iVar8 + 0x30;
        *(float *)(*(int *)(iVar7 + 0x50) + iVar9 * 4 + 4) =
             *(float *)(*(int *)(iVar7 + 0x440) + 0x44) * unaff_s22 +
             *(float *)(*(int *)(iVar7 + 0x50) + 0xd8) * unaff_s22;
        iVar8 = iVar8 + 1;
        fVar29 = fVar29 + *(float *)(*(int *)(iVar7 + 0x50) + iVar9 * 4 + 4);
      } while (iVar8 != 5);
    }
    else {
      iVar8 = 1;
      fVar29 = fRam0c0ce8e4;
      do {
        iVar11 = iVar8 + 0x2f;
        *(undefined4 *)(*(int *)(iVar7 + 0x50) + iVar11 * 4 + 4) =
             *(undefined4 *)(*(int *)(iVar7 + 0x50) + iVar8 * 4 + 0xc4);
        iVar9 = *(int *)(iVar7 + 0x50);
        iVar8 = iVar8 + 1;
        fVar29 = fVar29 + *(float *)(iVar9 + iVar11 * 4 + 4);
      } while (iVar8 != 5);
      *(undefined4 *)(iVar9 + 0xd4) = *(undefined4 *)(iVar9 + 0xd8);
      fVar29 = fVar29 + *(float *)(*(int *)(iVar7 + 0x50) + 0xd4);
    }
    *(float *)(*(int *)(iVar7 + 0x50) + 0xdc) = fVar29 / 5.0;
    fVar25 = *(float *)(*(int *)(iVar7 + 0x50) + 0xdc);
    fVar29 = fVar25 + *(float *)(*(int *)(iVar7 + 0x440) + 0x28);
    if (((int)((uint)(fVar29 < unaff_s22) << 0x1f) < 0) && ((int)((uint)(fVar25 < 0.0) << 0x1f) < 0)
       ) {
      fVar29 = fVar29 - fVar25;
    }
    *(undefined1 *)(*(int *)(iVar7 + 0x50) + 0xec) = 1;
    *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0xe8) = 0;
  }
  else {
    fVar30 = *(float *)(iVar9 + 0x28);
    fVar21 = fVar26 - (fVar30 + *(float *)(iVar9 + 0x44));
    fVar25 = fVar25 * fVar21;
    *(int *)(iVar7 + 0xe8) = *(int *)(iVar7 + 0xe8) + 1;
    *(float *)(*(int *)(iVar8 + 0x440) + 0x44) = *(float *)(*(int *)(iVar8 + 0x440) + 0x44) + fVar25
    ;
    iVar7 = func_0x0c0cdaa0(*(undefined4 *)(*(int *)(iVar8 + 0x440) + 0x44),
                            *(undefined4 *)(iVar8 + 0x50),
                            (int)*(short *)(*(int *)(iVar8 + 0x440) + 0x10));
    if (iVar7 != 0) {
      uVar4 = 0x86d;
code_r0x0c0ce5ae:
      func_0x0c0d85e8(2,iVar7,uVar4);
      return (float)(longlong)iVar7;
    }
    iVar9 = *piVar12;
    iVar8 = *(int *)(iVar9 + 0x50);
    iVar7 = *(int *)(iVar9 + 0x440);
    if (*(ushort *)(iVar8 + 0xc0) < 2) {
code_r0x0c0ce714:
      fVar22 = *(float *)(iVar7 + 0x44);
    }
    else {
      fVar24 = (float)(longlong)(int)*(short *)(iVar7 + 0x10);
      fVar22 = *(float *)(iVar8 + 0x60) - 5.0;
      if (((fVar24 == fVar22 || fVar24 < fVar22 != (NAN(fVar24) || NAN(fVar22))) ||
          (-1 < (int)((uint)(fVar24 < *(float *)(iVar8 + (uint)*(ushort *)(iVar8 + 0xc0) * 4 + 0x5c)
                                      + 5.0) << 0x1f))) ||
         (uVar3 = *(uint *)(iVar8 + 0xe8), 9 < uVar3)) goto code_r0x0c0ce714;
      bVar20 = uVar3 == 1;
      if (bVar20) {
        uVar3 = *(uint *)(iVar8 + 0xd8);
      }
      if (bVar20) {
        *(uint *)(iVar7 + 0x44) = uVar3;
      }
      fVar22 = (float)*(uint *)(iVar8 + 0xe8) / 10.0;
      fVar22 = (1.0 - fVar22) * *(float *)(iVar8 + 0xd8) +
               fVar22 * *(float *)(*(int *)(iVar9 + 0x440) + 0x44);
    }
    *(float *)(iVar8 + 0xdc) = fVar22;
    fVar29 = fVar29 * fVar21;
    fVar21 = *(float *)(*(int *)(iVar9 + 0x50) + 0xdc);
    iVar7 = *(int *)(iVar9 + 0x440);
    fVar22 = fVar29 + fVar30 + fVar21;
    if ((*(int *)(iVar7 + 0xc) < 0xb) &&
       (fVar24 = fVar23 - fVar26, fVar24 != 1.5 && fVar24 < 1.5 == NAN(fVar24))) {
      fVar22 = fVar21 + fVar30 + fVar29 * 2.0;
    }
    if (fVar22 <= unaff_s24) {
      *(float *)(iVar7 + 0x44) = *(float *)(iVar7 + 0x44) - fVar25;
      fVar22 = fVar30 + *(float *)(*(int *)(iVar9 + 0x440) + 0x44);
    }
    *(int *)(*(int *)(iVar9 + 0x440) + 8) = *(int *)(*(int *)(iVar9 + 0x440) + 8) + 1;
    *(int *)(*(int *)(iVar9 + 0x440) + 0xc) = *(int *)(*(int *)(iVar9 + 0x440) + 0xc) + 1;
    fVar29 = (float)func_0x0c67e4f0(*(undefined4 *)(iVar9 + 0x178),*(undefined4 *)(iVar9 + 0x17c));
    puVar13 = *(uint **)(iVar9 + 0x50);
    uVar6 = *(ushort *)(*(int *)(iVar9 + 0x440) + 0x10);
    iVar7 = (int)(short)uVar6;
    if (puVar13 == (uint *)0x0) {
      func_0x0c0d85e8(2,0xffffffff,0x6e4);
      uVar4 = 0x897;
      goto code_r0x0c0cdf32;
    }
    fVar21 = fVar29 - *(float *)(*(int *)(iVar9 + 0x440) + 0x20);
    fVar25 = (float)func_0x0c36f1c8(fVar21);
    if ((int)((uint)(fVar25 < 5.0) << 0x1f) < 0) {
      if (iVar7 < 0x78) {
        puVar13[8] = (uint)((float)puVar13[8] + fVar21);
        *puVar13 = *puVar13 + iVar7;
        puVar13[0x10] = puVar13[0x10] + 1;
      }
      else {
        uVar3 = (uint)uVar6;
        if (uVar3 - 0x78 < 0x14) {
          if (fVar29 == 1.0 || fVar29 < 1.0 != NAN(fVar29)) {
code_r0x0c0ce950:
            if (uVar3 - 0xdc < 0x14) {
              if (fVar29 != 2.0 && fVar29 < 2.0 == NAN(fVar29)) {
                puVar13[0xe] = (uint)((float)puVar13[0xe] + fVar21);
                puVar13[6] = puVar13[6] + iVar7;
                puVar13[0x16] = puVar13[0x16] + 1;
              }
            }
            else {
code_r0x0c0ce980:
              if (0xef < iVar7) {
                puVar13[0xf] = (uint)((float)puVar13[0xf] + fVar21);
                puVar13[7] = puVar13[7] + iVar7;
                puVar13[0x17] = puVar13[0x17] + 1;
              }
            }
          }
          else {
            puVar13[9] = (uint)((float)puVar13[9] + fVar21);
            puVar13[1] = puVar13[1] + iVar7;
            puVar13[0x11] = puVar13[0x11] + 1;
          }
        }
        else if (uVar3 - 0x8c < 0x14) {
          if (fVar29 == 1.0 || fVar29 < 1.0 != NAN(fVar29)) goto code_r0x0c0ce980;
          puVar13[10] = (uint)((float)puVar13[10] + fVar21);
          puVar13[2] = puVar13[2] + iVar7;
          puVar13[0x12] = puVar13[0x12] + 1;
        }
        else if (uVar3 - 0xa0 < 0x14) {
          if (fVar29 != 1.0 && fVar29 < 1.0 == NAN(fVar29)) {
            puVar13[0xb] = (uint)((float)puVar13[0xb] + fVar21);
            puVar13[3] = puVar13[3] + iVar7;
            puVar13[0x13] = puVar13[0x13] + 1;
          }
        }
        else if (uVar3 - 0xb4 < 0x14) {
          if (fVar29 != fRam0c0ce8e0 && fVar29 < fRam0c0ce8e0 == (NAN(fVar29) || NAN(fRam0c0ce8e0)))
          {
            puVar13[0xc] = (uint)((float)puVar13[0xc] + fVar21);
            puVar13[4] = puVar13[4] + iVar7;
            puVar13[0x14] = puVar13[0x14] + 1;
          }
        }
        else {
          if (0x13 < uVar3 - 200) goto code_r0x0c0ce950;
          if (fVar29 != fRam0c0ce8e0 && fVar29 < fRam0c0ce8e0 == (NAN(fVar29) || NAN(fRam0c0ce8e0)))
          {
            puVar13[0xd] = (uint)((float)puVar13[0xd] + fVar21);
            puVar13[5] = puVar13[5] + iVar7;
            puVar13[0x15] = puVar13[0x15] + 1;
          }
        }
      }
      *(undefined2 *)(puVar13 + 0x30) = 0;
      puVar5 = puVar13;
      do {
        uVar3 = puVar5[0x10];
        if (9 < (int)uVar3) {
          uVar6 = (short)puVar13[0x30] + 1;
          *(ushort *)(puVar13 + 0x30) = uVar6;
          puVar13[uVar6 + 0x17] = (uint)((float)*puVar5 / (float)(longlong)(int)uVar3);
          puVar13[uVar6 + 0x1f] = (uint)((float)puVar5[8] / (float)(longlong)(int)uVar3);
          puVar13[uVar6 + 0x27] = uVar3;
        }
        puVar5 = puVar5 + 1;
      } while (puVar13 + 8 != puVar5);
    }
    bVar20 = fVar22 < fRam0c0ce8dc;
    puVar13[0x31] = uVar27;
    puVar13[0x32] = uVar27;
    puVar13[0x33] = uVar27;
    puVar13[0x34] = uVar27;
    puVar13[0x35] = uVar27;
    iVar7 = *piVar12;
    if (((int)((uint)bVar20 << 0x1f) < 0) &&
       ((int)((uint)(*(float *)(*(int *)(iVar7 + 0x440) + 0x44) < 0.0) << 0x1f) < 0)) {
      *(undefined1 *)(*(int *)(iVar7 + 0x440) + 0x148) = 3;
    }
    *(char *)(*(int *)(iVar7 + 0x440) + 0x148) = *(char *)(*(int *)(iVar7 + 0x440) + 0x148) + -1;
    fVar29 = fVar26;
    if (*(char *)(*(int *)(iVar7 + 0x440) + 0x148) < '\x01') {
      *(undefined1 *)(*(int *)(iVar7 + 0x440) + 0x148) = 0;
      fVar29 = fVar22;
    }
    *(undefined1 *)(*(int *)(iVar7 + 0x50) + 0xec) = 0;
  }
  *(float *)(*(int *)(*piVar12 + 0x440) + 0x24) = fVar23;
  iVar7 = *piVar12;
  *(float *)(*(int *)(iVar7 + 0x440) + 0x58) = fVar29;
  uVar3 = (uint)*(byte *)(iVar7 + 0x72);
  if (uVar3 < 0x10) {
    if ((uVar3 != 0) && ((int)((0x8036U >> uVar3) << 0x1f) < 0)) {
code_r0x0c0ceaf0:
      puVar14 = *(undefined4 **)(iVar7 + 0x444);
      uVar33 = func_0x0c67de50(fVar29);
      uVar4 = (undefined4)((ulonglong)uVar33 >> 0x20);
      if ((int)((uint)(fVar29 < fRam0c0ce8e8) << 0x1f) < 0) {
code_r0x0c0ceb0e:
        **(undefined8 **)(*piVar12 + 0x444) = uVar33;
      }
      else {
        uVar16 = *puVar14;
        uVar17 = puVar14[1];
        iVar7 = func_0x0c67e3e4(uVar16,uVar17,uRam0c0cec2c,uRam0c0cec30);
        if (iVar7 != 0) goto code_r0x0c0ceb0e;
        uVar16 = func_0x0c67db90((int)uVar33,uVar4,uVar16,uVar17);
        uVar31 = func_0x0c36f1ac(uVar16);
        fVar29 = (float)func_0x0c67e4f0((int)uVar31,(int)((ulonglong)uVar31 >> 0x20));
        if (fVar29 != fRam0c0cec24 && fVar29 < fRam0c0cec24 == (NAN(fVar29) || NAN(fRam0c0cec24)))
        goto code_r0x0c0ceb0e;
      }
      iVar7 = *piVar12;
      puVar15 = *(undefined8 **)(iVar7 + 0x444);
      uVar16 = uRam0c0cec34;
      if (*(int *)(*(int *)(iVar7 + 0x440) + 8) < 0x1e) {
        uVar16 = uRam0c0cec28;
      }
      if (puVar15 == (undefined8 *)0x0) {
        func_0x0c0d85e8(2,0xffffffff,0x3a);
        func_0x0c0d85e8(2,0xffffffff,0x772);
        fVar29 = -1.0;
      }
      else {
        uVar31 = func_0x0c67db94(*(undefined4 *)(puVar15 + 1),*(undefined4 *)((int)puVar15 + 0xc),0,
                                 uRam0c0cec28);
        uVar18 = (undefined4)((ulonglong)uVar31 >> 0x20);
        uVar17 = (undefined4)uVar31;
        uVar31 = func_0x0c67db94(0,uVar16,uVar17,uVar18);
        uVar31 = func_0x0c67e154(uVar17,uVar18,(int)uVar31,(int)((ulonglong)uVar31 >> 0x20));
        uVar16 = (undefined4)((ulonglong)uVar31 >> 0x20);
        uVar32 = func_0x0c67df00(uVar17,uVar18,(int)uVar31,uVar16);
        uVar32 = func_0x0c67db90(uVar17,uVar18,(int)uVar32,(int)((ulonglong)uVar32 >> 0x20));
        uVar17 = *(undefined4 *)puVar15;
        uVar18 = *(undefined4 *)((int)puVar15 + 4);
        puVar15[1] = uVar32;
        uVar33 = func_0x0c67db90((int)uVar33,uVar4,uVar17,uVar18);
        uVar33 = func_0x0c67df00((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),(int)uVar31,uVar16);
        uVar33 = func_0x0c67db94((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),uVar17,uVar18);
        *puVar15 = uVar33;
        fVar29 = (float)func_0x0c67e4f0(**(undefined4 **)(iVar7 + 0x444),
                                        (*(undefined4 **)(iVar7 + 0x444))[1]);
      }
    }
  }
  else if (uVar3 == 0xd0) goto code_r0x0c0ceaf0;
  fVar30 = fRam0c0cec50;
  fVar21 = fRam0c0cec4c;
  fVar25 = fRam0c0cec48;
  if (*piVar12 == 0) {
    func_0x0c0d85e8(2,0xffffffff,0x7c0);
    uVar4 = 0x8e2;
code_r0x0c0cdf32:
    func_0x0c0d85e8(2,0xffffffff,uVar4);
    return -1.0;
  }
  fVar22 = 20.0;
  pbVar10 = *(byte **)(*piVar12 + 0x440);
  if (-1 < (int)((uint)(fVar28 < fRam0c0cec38) << 0x1f)) {
    fVar22 = 30.0;
  }
  if ((*(int *)(pbVar10 + 0x1c) == 0) && (fVar23 != 1.5 && fVar23 < 1.5 == NAN(fVar23))) {
    if (fVar26 != fRam0c0cec3c && fVar26 < fRam0c0cec3c == (NAN(fVar26) || NAN(fRam0c0cec3c))) {
      if (*pbVar10 < 0x19) {
        *pbVar10 = *pbVar10 + 1;
      }
      iVar7 = *piVar12;
      uVar3 = (uint)**(byte **)(iVar7 + 0x440);
      while( true ) {
        uVar3 = uVar3 - 1;
        if (uVar3 == 0) break;
        iVar8 = *(int *)(iVar7 + 0x440) + uVar3 * 4;
        *(undefined4 *)(iVar8 + 0x5c) = *(undefined4 *)(iVar8 + 0x58);
        iVar8 = *(int *)(iVar7 + 0x440) + uVar3 * 4;
        *(undefined4 *)(iVar8 + 0xc0) = *(undefined4 *)(iVar8 + 0xbc);
        iVar8 = *(int *)(iVar7 + 0x440) + uVar3 * 4;
        fVar30 = fVar30 + *(float *)(iVar8 + 0x5c);
        fVar24 = *(float *)(iVar8 + 0xc0);
        bVar20 = fVar24 < fVar21 == (NAN(fVar24) || NAN(fVar21));
        fVar21 = (float)((uint)(fVar24 != fVar21 && bVar20) * (int)fVar24 +
                        (uint)(fVar24 == fVar21 || !bVar20) * (int)fVar21);
        if ((int)((uint)(fVar24 < fVar25) << 0x1f) < 0) {
          fVar25 = fVar24;
        }
      }
      *(float *)(*(int *)(iVar7 + 0x440) + 0x5c) = fVar26 - fVar29;
      bVar2 = (byte)(((uint)(fVar26 == fVar29) << 0x1e) >> 0x18);
      cVar19 = -((char)((byte)(((uint)(fVar26 < fVar29) << 0x1f) >> 0x18) | bVar2) >> 7);
      *(float *)(*(int *)(iVar7 + 0x440) + 0xc0) = fVar26;
      iVar8 = *(int *)(iVar7 + 0x440);
      fVar24 = *(float *)(iVar8 + 0x5c);
      if ((bool)(bVar2 >> 6) || (bool)cVar19 != (NAN(fVar26) || NAN(fVar29))) {
        if (cVar19 != '\0') {
          if (0 < *(int *)(iVar8 + 0x14)) {
            *(undefined4 *)(iVar8 + 0x14) = 0;
          }
          iVar7 = *(int *)(iVar7 + 0x440);
          iVar8 = *(int *)(iVar7 + 0x14) + -1;
          goto code_r0x0c0cecf8;
        }
        *(undefined4 *)(iVar8 + 0x14) = 0;
      }
      else {
        if (*(int *)(iVar8 + 0x14) < 0) {
          *(undefined4 *)(iVar8 + 0x14) = 0;
        }
        iVar7 = *(int *)(iVar7 + 0x440);
        iVar8 = *(int *)(iVar7 + 0x14) + 1;
code_r0x0c0cecf8:
        *(int *)(iVar7 + 0x14) = iVar8;
      }
      fVar30 = fVar30 + fVar24;
    }
  }
  else {
    pbVar10[0x14] = 0;
    pbVar10[0x15] = 0;
    pbVar10[0x16] = 0;
    pbVar10[0x17] = 0;
    fVar21 = fRam0c0cec4c;
    fVar30 = fRam0c0cec50;
    fVar25 = fRam0c0cec48;
  }
  uVar33 = func_0x0c36f1c8(fVar30);
  iVar7 = (int)((ulonglong)uVar33 >> 0x20);
  iVar8 = (int)uVar33;
  iVar9 = *piVar12;
  iVar11 = *(int *)(*(int *)(iVar9 + 0x440) + 0x14);
  if (iVar11 < 0xb) {
    if (iVar11 + 10 < 0 == SCARRY4(iVar11,10)) {
      iVar8 = 0;
      iVar7 = iVar8;
    }
    else {
      iVar1 = (uint)(fVar21 - fVar25 < unaff_s22) << 0x1f;
      iVar7 = 0;
      if (iVar1 < 0) {
        iVar8 = 1;
      }
      if (-1 < iVar1) {
        iVar8 = 0;
      }
    }
  }
  else {
    iVar1 = (uint)(fVar21 - fVar25 < unaff_s22) << 0x1f;
    iVar8 = 0;
    if (iVar1 < 0) {
      iVar7 = 1;
    }
    if (-1 < iVar1) {
      iVar7 = 0;
    }
  }
  if (((int)((uint)(fVar28 < 1.5) << 0x1f) < 0) &&
     (((extraout_s0 != fVar22 && extraout_s0 < fVar22 == (NAN(extraout_s0) || NAN(fVar22)) ||
       (0x32 < iVar11 + 0x19U)) || (iVar8 != 0 || iVar7 != 0)))) {
    *(undefined4 *)(*(int *)(iVar9 + 0x440) + 8) = 0x14;
    *(int *)(*(int *)(iVar9 + 0x440) + 0x14) = *(int *)(*(int *)(iVar9 + 0x440) + 0x14) >> 1;
  }
  iVar7 = *(int *)(iVar9 + 0x440);
  if ((*(int *)(iVar7 + 0x1c) == 0) && (fVar23 != 1.5 && fVar23 < 1.5 == NAN(fVar23))) {
    if ((int)((uint)(*(float *)(iVar7 + 0x15c) < fVar23) << 0x1f) < 0) {
      if (*(int *)(iVar7 + 0x14c) < 0) {
        *(undefined4 *)(iVar7 + 0x14c) = 0;
      }
      if ((int)((uint)(*(float *)(*(int *)(iVar9 + 0x440) + 0x150) < 0.0) << 0x1f) < 0) {
        *(uint *)(*(int *)(iVar9 + 0x440) + 0x150) = uVar27;
      }
      *(int *)(*(int *)(iVar9 + 0x440) + 0x14c) = *(int *)(*(int *)(iVar9 + 0x440) + 0x14c) + 1;
      iVar7 = *(int *)(iVar9 + 0x440);
      *(float *)(iVar7 + 0x150) = *(float *)(iVar7 + 0x150) + (fVar23 - *(float *)(iVar7 + 0x15c));
    }
    iVar7 = *(int *)(iVar9 + 0x440);
    fVar25 = *(float *)(iVar7 + 0x15c);
    if (fVar25 != fVar23 && fVar25 < fVar23 == (NAN(fVar25) || NAN(fVar23))) {
      iVar11 = *(int *)(iVar7 + 0x14c);
      iVar8 = iVar11;
      if (0 < iVar11) {
        iVar8 = 0;
      }
      if (0 < iVar11) {
        *(int *)(iVar7 + 0x14c) = iVar8;
      }
      fVar25 = *(float *)(*(int *)(iVar9 + 0x440) + 0x150);
      if (fVar25 != 0.0 && fVar25 < 0.0 == NAN(fVar25)) {
        *(uint *)(*(int *)(iVar9 + 0x440) + 0x150) = uVar27;
      }
      *(int *)(*(int *)(iVar9 + 0x440) + 0x14c) = *(int *)(*(int *)(iVar9 + 0x440) + 0x14c) + -1;
      iVar7 = *(int *)(iVar9 + 0x440);
      *(float *)(iVar7 + 0x150) = *(float *)(iVar7 + 0x150) + (fVar23 - *(float *)(iVar7 + 0x15c));
    }
    iVar7 = *(int *)(iVar9 + 0x440);
    fVar25 = *(float *)(iVar7 + 0x160);
    if (fVar26 != fVar25 && fVar26 < fVar25 == (NAN(fVar26) || NAN(fVar25))) {
      iVar8 = *(int *)(iVar7 + 0x158);
      bVar20 = iVar8 < 0;
      if (bVar20) {
        iVar8 = 0;
      }
      if (bVar20) {
        *(int *)(iVar7 + 0x158) = iVar8;
      }
      if ((int)((uint)(*(float *)(*(int *)(iVar9 + 0x440) + 0x154) < 0.0) << 0x1f) < 0) {
        *(uint *)(*(int *)(iVar9 + 0x440) + 0x154) = uVar27;
      }
      *(int *)(*(int *)(iVar9 + 0x440) + 0x158) = *(int *)(*(int *)(iVar9 + 0x440) + 0x158) + 1;
      iVar7 = *(int *)(iVar9 + 0x440);
      *(float *)(iVar7 + 0x154) = *(float *)(iVar7 + 0x154) + (fVar26 - *(float *)(iVar7 + 0x160));
    }
    iVar7 = *(int *)(iVar9 + 0x440);
    if ((int)((uint)(fVar26 < *(float *)(iVar7 + 0x160)) << 0x1f) < 0) {
      iVar11 = *(int *)(iVar7 + 0x158);
      iVar8 = iVar11;
      if (0 < iVar11) {
        iVar8 = 0;
      }
      if (0 < iVar11) {
        *(int *)(iVar7 + 0x158) = iVar8;
      }
      fVar25 = *(float *)(*(int *)(iVar9 + 0x440) + 0x154);
      if (fVar25 != 0.0 && fVar25 < 0.0 == NAN(fVar25)) {
        *(uint *)(*(int *)(iVar9 + 0x440) + 0x154) = uVar27;
      }
      *(int *)(*(int *)(iVar9 + 0x440) + 0x158) = *(int *)(*(int *)(iVar9 + 0x440) + 0x158) + -1;
      iVar7 = *(int *)(iVar9 + 0x440);
      *(float *)(iVar7 + 0x154) = *(float *)(iVar7 + 0x154) + (fVar26 - *(float *)(iVar7 + 0x160));
    }
    *(float *)(*(int *)(iVar9 + 0x440) + 0x15c) = fVar23;
    *(float *)(*(int *)(iVar9 + 0x440) + 0x160) = fVar26;
  }
  iVar8 = *(int *)(iVar9 + 0x440);
  iVar7 = *(int *)(iVar8 + 0x14c);
  if (iVar7 < 5) {
    if (((iVar7 + 4 < 0 == SCARRY4(iVar7,4)) || (fRam0c0cf024 < *(float *)(iVar8 + 0x150))) ||
       ((*(int *)(iVar8 + 0x158) + 4 < 0 == SCARRY4(*(int *)(iVar8 + 0x158),4) ||
        (-1 < (int)((uint)(*(float *)(iVar8 + 0x154) < fRam0c0cf028) << 0x1f)))))
    goto code_r0x0c0cef1c;
  }
  else if (((*(float *)(iVar8 + 0x150) < fRam0c0cec40 !=
             (NAN(*(float *)(iVar8 + 0x150)) || NAN(fRam0c0cec40))) || (*(int *)(iVar8 + 0x158) < 5)
           ) || (fVar23 = *(float *)(iVar8 + 0x154),
                fVar23 == fRam0c0cec44 ||
                fVar23 < fRam0c0cec44 != (NAN(fVar23) || NAN(fRam0c0cec44)))) goto code_r0x0c0cef1c;
  if ((int)((uint)(fVar28 < 1.5) << 0x1f) < 0) {
    *(undefined4 *)(iVar8 + 8) = 0x13;
    if (*(int *)(*(int *)(iVar9 + 0x440) + 0x14c) < 1) {
      uVar4 = 0xfffffffd;
    }
    else {
      uVar4 = 3;
    }
    *(undefined4 *)(*(int *)(iVar9 + 0x440) + 0x14c) = uVar4;
    *(undefined4 *)(*(int *)(iVar9 + 0x440) + 0x158) = 0;
  }
code_r0x0c0cef1c:
  *(float *)(*(int *)(iVar9 + 0x440) + 0x124) = fVar29;
  return fVar29;
}


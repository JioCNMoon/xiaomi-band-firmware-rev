// FUN_0c0ce1f2 @ 0xc0ce1f2  (thumb)

/* WARNING: Instruction at (ram,0x0c0ce20c) overlaps instruction at (ram,0x0c0ce20a)
    */
/* WARNING: Control flow encountered bad instruction data */

float FUN_0c0ce1f2(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  ushort uVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  int *unaff_r4;
  uint *puVar12;
  undefined4 *puVar13;
  undefined8 *puVar14;
  undefined4 uVar15;
  undefined4 unaff_r7;
  undefined4 uVar16;
  char cVar17;
  char in_OV;
  bool bVar18;
  float extraout_s0;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 unaff_d8;
  float fVar26;
  undefined8 unaff_d9;
  uint uVar27;
  undefined8 unaff_d10;
  float fVar28;
  float unaff_s22;
  float unaff_s24;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  
  fVar21 = (float)((ulonglong)unaff_d9 >> 0x20);
  if (in_OV == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *param_3 = param_1;
  param_3[1] = param_2;
  param_3[2] = param_3;
  param_3[3] = param_4;
  param_3[4] = unaff_r7;
  fVar26 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar28 = (float)((ulonglong)unaff_d10 >> 0x20);
  uVar27 = (uint)unaff_d10;
  if (param_3 == (undefined4 *)0xd0) {
    if ((int)((uint)(fVar28 < 0.9) << 0x1f) < 0) {
      fVar22 = 1.5;
      fVar25 = 0.7;
      if (-1 < (int)((uint)(fVar28 < 0.8) << 0x1f)) {
        fVar25 = 0.8;
      }
    }
    else {
      fVar22 = 2.0;
      fVar25 = 0.8;
    }
    fVar19 = fVar21 * 3.6;
    if ((fVar19 == 30.0 || fVar19 < 30.0 != NAN(fVar19)) &&
       ((-1 < (int)((uint)(fVar21 < 0.8) << 0x1f) || (fVar26 == 3.0 || fVar26 < 3.0 != NAN(fVar26)))
       )) {
      iVar5 = *(int *)(*(int *)(param_4 + 0x440) + 0x1c);
      if (0 < iVar5) {
        iVar5 = iVar5 + -1;
        goto LAB_0c0ce264;
      }
    }
    else {
      iVar5 = 10;
LAB_0c0ce264:
      *(int *)(*(int *)(param_4 + 0x440) + 0x1c) = iVar5;
    }
    iVar5 = *(int *)(param_4 + 0x440);
    if (((*(int *)(iVar5 + 8) < 0x15) || (fVar26 == 2.0 || fVar26 < 2.0 != NAN(fVar26))) ||
       (*(int *)(iVar5 + 0x1c) != 0)) {
      *(float *)(iVar5 + 0x30) = fVar21;
      *(uint *)(*(int *)(param_4 + 0x440) + 0x48) = uVar27;
      *(uint *)(*(int *)(param_4 + 0x440) + 0x34) = uVar27;
      *(undefined4 *)(*(int *)(param_4 + 0x440) + 0x18) = 0;
    }
    else {
      if (fVar21 != unaff_s24 && fVar21 < unaff_s24 == (NAN(fVar21) || NAN(unaff_s24))) {
        if ((int)((uint)(*(float *)(iVar5 + 0x30) < unaff_s24) << 0x1f) < 0) {
          *(float *)(iVar5 + 0x30) = fVar21;
        }
        iVar5 = *(int *)(param_4 + 0x440);
        fVar19 = fVar21 - *(float *)(iVar5 + 0x30);
        if (fVar19 == unaff_s24 || fVar19 < unaff_s24 != (NAN(fVar19) || NAN(unaff_s24))) {
          if ((int)((uint)(fVar19 < -1e-06) << 0x1f) < 0) {
            if (0 < *(int *)(iVar5 + 0x18)) {
              *(uint *)(iVar5 + 0x48) = uVar27;
              *(uint *)(*(int *)(param_4 + 0x440) + 0x34) = uVar27;
              *(undefined4 *)(*(int *)(param_4 + 0x440) + 0x18) = 0;
            }
            *(int *)(*(int *)(param_4 + 0x440) + 0x18) =
                 *(int *)(*(int *)(param_4 + 0x440) + 0x18) + -1;
            iVar5 = *(int *)(param_4 + 0x440);
            if (*(int *)(iVar5 + 0x18) == -1) {
              *(undefined4 *)(iVar5 + 0x54) = *(undefined4 *)(iVar5 + 0x58);
              *(undefined4 *)(*(int *)(param_4 + 0x440) + 0x4c) =
                   *(undefined4 *)(*(int *)(param_4 + 0x440) + 0x30);
            }
          }
        }
        else {
          if (*(int *)(iVar5 + 0x18) < 0) {
            *(uint *)(iVar5 + 0x48) = uVar27;
            *(uint *)(*(int *)(param_4 + 0x440) + 0x34) = uVar27;
            *(undefined4 *)(*(int *)(param_4 + 0x440) + 0x18) = 0;
          }
          *(int *)(*(int *)(param_4 + 0x440) + 0x18) =
               *(int *)(*(int *)(param_4 + 0x440) + 0x18) + 1;
          iVar5 = *(int *)(param_4 + 0x440);
          if (*(int *)(iVar5 + 0x18) == 1) {
            *(undefined4 *)(iVar5 + 0x54) = *(undefined4 *)(iVar5 + 0x58);
            *(undefined4 *)(*(int *)(param_4 + 0x440) + 0x50) =
                 *(undefined4 *)(*(int *)(param_4 + 0x440) + 0x30);
          }
        }
        *(float *)(*(int *)(param_4 + 0x440) + 0x34) =
             *(float *)(*(int *)(param_4 + 0x440) + 0x34) + fVar19;
        *(float *)(*(int *)(param_4 + 0x440) + 0x30) = fVar21;
      }
      iVar5 = *(int *)(param_4 + 0x440);
      *(float *)(iVar5 + 0x48) = *(float *)(iVar5 + 0x48) + (fVar26 - *(float *)(iVar5 + 0x24));
    }
    iVar5 = *(int *)(param_4 + 0x440);
    fVar19 = *(float *)(iVar5 + 0x34);
    if (fVar19 == fVar22 || fVar19 < fVar22 != (NAN(fVar19) || NAN(fVar22))) {
      if ((int)((uint)(fVar19 < -fVar22) << 0x1f) < 0) goto LAB_0c0ce34c;
    }
    else {
      fVar22 = *(float *)(iVar5 + 0x48);
      if (fVar22 != 0.0 && fVar22 < 0.0 == NAN(fVar22)) {
LAB_0c0ce34c:
        iVar3 = *(int *)(iVar5 + 0x18);
        if (0x18 < iVar3 * iVar3) {
          if (iVar3 < 1) {
            *(float *)(iVar5 + 0x50) = fVar21;
            iVar5 = *(int *)(param_4 + 0x440);
            fVar22 = *(float *)(iVar5 + 0x50);
            fVar23 = *(float *)(iVar5 + 0x4c);
            fVar19 = *(float *)(iVar5 + 0x54) - fVar22;
          }
          else {
            *(float *)(iVar5 + 0x4c) = fVar21;
            iVar5 = *(int *)(param_4 + 0x440);
            fVar23 = *(float *)(iVar5 + 0x4c);
            fVar22 = *(float *)(iVar5 + 0x50);
            fVar19 = fVar23 - *(float *)(iVar5 + 0x54);
          }
          fVar19 = fVar19 / (fVar23 - fVar22);
          if ((fVar19 != fVar25 && fVar19 < fVar25 == (NAN(fVar19) || NAN(fVar25))) &&
             ((int)((uint)(fVar28 < 0.4) << 0x1f) < 0)) {
            **(undefined1 **)(param_4 + 0x440) = 0;
            iVar5 = *unaff_r4;
            *(undefined4 *)(*(int *)(iVar5 + 0x440) + 8) = 0;
            *(undefined4 *)(*(int *)(iVar5 + 0x440) + 0x14) = 0;
            uVar29 = FUN_0c67ddfc();
            **(undefined8 **)(iVar5 + 0x444) = uVar29;
            *(float *)(*(int *)(iVar5 + 0x440) + 0x44) =
                 fVar21 - *(float *)(*(int *)(iVar5 + 0x440) + 0x28);
          }
        }
        iVar5 = *unaff_r4;
        *(uint *)(*(int *)(iVar5 + 0x440) + 0x48) = uVar27;
        *(uint *)(*(int *)(iVar5 + 0x440) + 0x34) = uVar27;
        *(undefined4 *)(*(int *)(iVar5 + 0x440) + 0x18) = 0;
      }
    }
  }
  iVar3 = *(int *)(*unaff_r4 + 0x440);
  iVar5 = *(int *)(iVar3 + 8);
  if (iVar5 < 0x15) {
    if (fVar26 == 1.9 || fVar26 < 1.9 != NAN(fVar26)) goto LAB_0c0ce4a4;
    if ((int)((uint)(fVar28 < 0.7) << 0x1f) < 0) {
      fVar25 = 0.25;
      fVar22 = 0.25;
    }
    else {
LAB_0c0ce0be:
      fVar25 = 0.09;
      fVar22 = 0.15;
    }
  }
  else {
    if (iVar5 < 0x1a) {
      if (fVar26 != 1.9 && fVar26 < 1.9 == NAN(fVar26)) goto LAB_0c0ce0be;
    }
    else if ((iVar5 < 0x1f) && (fVar26 != 1.9 && fVar26 < 1.9 == NAN(fVar26))) {
      fVar25 = 0.040000003;
      fVar22 = 0.1;
      goto LAB_0c0ce4c4;
    }
LAB_0c0ce4a4:
    bVar18 = fVar28 < 1.5 == NAN(fVar28);
    fVar25 = (float)((uint)(fVar28 != 1.5 && bVar18) * iRam0c0ce1f4 +
                    (uint)(fVar28 == 1.5 || !bVar18) * iRam0c0ce1f8);
    fVar22 = fVar25 + fVar25;
    fVar25 = fVar25 * fVar25;
  }
LAB_0c0ce4c4:
  if ((int)((uint)(*(float *)(iVar3 + 0x28) < 1.9) << 0x1f) < 0) {
    fVar19 = (float)FUN_0c36f174(*(undefined4 *)(iVar3 + 0x44));
    if (fVar19 != unaff_s22 && fVar19 < unaff_s22 == (NAN(fVar19) || NAN(unaff_s22))) {
      iVar3 = *(int *)(*unaff_r4 + 0x440);
    }
    if (fVar19 != unaff_s22 && fVar19 < unaff_s22 == (NAN(fVar19) || NAN(unaff_s22))) {
      *(uint *)(iVar3 + 0x44) = uVar27;
    }
  }
  iVar3 = *unaff_r4;
  iVar9 = *(int *)(iVar3 + 0x440);
  iVar5 = *(int *)(iVar3 + 0x50);
  if (((fVar21 == unaff_s24 || fVar21 < unaff_s24 != (NAN(fVar21) || NAN(unaff_s24))) ||
      (*(char *)(iVar9 + 1) == '\0')) || (*(int *)(iVar9 + 0x1c) != 0)) {
    iVar5 = FUN_0c0cda4c(iVar5,(int)*(short *)(iVar9 + 0x10),iVar3,iVar9,param_2,param_3);
    if (iVar5 != 0) {
      uVar6 = 0x8aa;
      goto LAB_0c0ce55a;
    }
    iVar5 = *unaff_r4;
    if (*(char *)(*(int *)(iVar5 + 0x50) + 0xec) == '\0') {
      fVar25 = 0.0;
      iVar3 = 0;
      do {
        iVar9 = iVar3 + 0x30;
        *(float *)(*(int *)(iVar5 + 0x50) + iVar9 * 4 + 4) =
             *(float *)(*(int *)(iVar5 + 0x440) + 0x44) * unaff_s22 +
             *(float *)(*(int *)(iVar5 + 0x50) + 0xd8) * unaff_s22;
        iVar3 = iVar3 + 1;
        fVar25 = fVar25 + *(float *)(*(int *)(iVar5 + 0x50) + iVar9 * 4 + 4);
      } while (iVar3 != 5);
    }
    else {
      iVar3 = 1;
      fVar25 = 0.0;
      do {
        iVar11 = iVar3 + 0x2f;
        *(undefined4 *)(*(int *)(iVar5 + 0x50) + iVar11 * 4 + 4) =
             *(undefined4 *)(*(int *)(iVar5 + 0x50) + iVar3 * 4 + 0xc4);
        iVar9 = *(int *)(iVar5 + 0x50);
        iVar3 = iVar3 + 1;
        fVar25 = fVar25 + *(float *)(iVar9 + iVar11 * 4 + 4);
      } while (iVar3 != 5);
      *(undefined4 *)(iVar9 + 0xd4) = *(undefined4 *)(iVar9 + 0xd8);
      fVar25 = fVar25 + *(float *)(*(int *)(iVar5 + 0x50) + 0xd4);
    }
    *(float *)(*(int *)(iVar5 + 0x50) + 0xdc) = fVar25 / 5.0;
    fVar22 = *(float *)(*(int *)(iVar5 + 0x50) + 0xdc);
    fVar25 = fVar22 + *(float *)(*(int *)(iVar5 + 0x440) + 0x28);
    if (((int)((uint)(fVar25 < unaff_s22) << 0x1f) < 0) && ((int)((uint)(fVar22 < 0.0) << 0x1f) < 0)
       ) {
      fVar25 = fVar25 - fVar22;
    }
    *(undefined1 *)(*(int *)(iVar5 + 0x50) + 0xec) = 1;
    *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xe8) = 0;
  }
  else {
    fVar23 = *(float *)(iVar9 + 0x28);
    fVar19 = fVar21 - (fVar23 + *(float *)(iVar9 + 0x44));
    fVar25 = fVar25 * fVar19;
    *(int *)(iVar5 + 0xe8) = *(int *)(iVar5 + 0xe8) + 1;
    *(float *)(*(int *)(iVar3 + 0x440) + 0x44) = *(float *)(*(int *)(iVar3 + 0x440) + 0x44) + fVar25
    ;
    iVar5 = *(int *)(iVar3 + 0x440);
    iVar5 = FUN_0c0cda4c(*(undefined4 *)(iVar5 + 0x44),*(undefined4 *)(iVar3 + 0x50),
                         (int)*(short *)(iVar5 + 0x10),iVar3,iVar5,param_2,param_3);
    if (iVar5 != 0) {
      uVar6 = 0x86d;
LAB_0c0ce55a:
      connected(2,iVar5,uVar6);
      return (float)(longlong)iVar5;
    }
    iVar9 = *unaff_r4;
    iVar3 = *(int *)(iVar9 + 0x50);
    iVar5 = *(int *)(iVar9 + 0x440);
    if (*(ushort *)(iVar3 + 0xc0) < 2) {
LAB_0c0ce6c0:
      fVar20 = *(float *)(iVar5 + 0x44);
    }
    else {
      fVar24 = (float)(longlong)(int)*(short *)(iVar5 + 0x10);
      fVar20 = *(float *)(iVar3 + 0x60) - 5.0;
      if (((fVar24 == fVar20 || fVar24 < fVar20 != (NAN(fVar24) || NAN(fVar20))) ||
          (-1 < (int)((uint)(fVar24 < *(float *)(iVar3 + (uint)*(ushort *)(iVar3 + 0xc0) * 4 + 0x5c)
                                      + 5.0) << 0x1f))) ||
         (uVar4 = *(uint *)(iVar3 + 0xe8), 9 < uVar4)) goto LAB_0c0ce6c0;
      bVar18 = uVar4 == 1;
      if (bVar18) {
        uVar4 = *(uint *)(iVar3 + 0xd8);
      }
      if (bVar18) {
        *(uint *)(iVar5 + 0x44) = uVar4;
      }
      fVar20 = (float)*(uint *)(iVar3 + 0xe8) / 10.0;
      fVar20 = (1.0 - fVar20) * *(float *)(iVar3 + 0xd8) +
               fVar20 * *(float *)(*(int *)(iVar9 + 0x440) + 0x44);
    }
    *(float *)(iVar3 + 0xdc) = fVar20;
    fVar22 = fVar22 * fVar19;
    fVar19 = *(float *)(*(int *)(iVar9 + 0x50) + 0xdc);
    iVar5 = *(int *)(iVar9 + 0x440);
    fVar20 = fVar22 + fVar23 + fVar19;
    if ((*(int *)(iVar5 + 0xc) < 0xb) &&
       (fVar24 = fVar26 - fVar21, fVar24 != 1.5 && fVar24 < 1.5 == NAN(fVar24))) {
      fVar20 = fVar19 + fVar23 + fVar22 * 2.0;
    }
    if (fVar20 <= unaff_s24) {
      *(float *)(iVar5 + 0x44) = *(float *)(iVar5 + 0x44) - fVar25;
      fVar20 = fVar23 + *(float *)(*(int *)(iVar9 + 0x440) + 0x44);
    }
    *(int *)(*(int *)(iVar9 + 0x440) + 8) = *(int *)(*(int *)(iVar9 + 0x440) + 8) + 1;
    *(int *)(*(int *)(iVar9 + 0x440) + 0xc) = *(int *)(*(int *)(iVar9 + 0x440) + 0xc) + 1;
    fVar25 = (float)FUN_0c67e49c(*(undefined4 *)(iVar9 + 0x178),*(undefined4 *)(iVar9 + 0x17c));
    puVar12 = *(uint **)(iVar9 + 0x50);
    uVar8 = *(ushort *)(*(int *)(iVar9 + 0x440) + 0x10);
    iVar5 = (int)(short)uVar8;
    if (puVar12 == (uint *)0x0) {
      connected(2,0xffffffff,0x6e4);
      uVar6 = 0x897;
      goto LAB_0c0cdede;
    }
    fVar19 = fVar25 - *(float *)(*(int *)(iVar9 + 0x440) + 0x20);
    fVar22 = (float)FUN_0c36f174(fVar19);
    if ((int)((uint)(fVar22 < 5.0) << 0x1f) < 0) {
      if (iVar5 < 0x78) {
        puVar12[8] = (uint)((float)puVar12[8] + fVar19);
        *puVar12 = *puVar12 + iVar5;
        puVar12[0x10] = puVar12[0x10] + 1;
      }
      else {
        uVar4 = (uint)uVar8;
        if (uVar4 - 0x78 < 0x14) {
          if (fVar25 == 1.0 || fVar25 < 1.0 != NAN(fVar25)) {
LAB_0c0ce8fc:
            if (uVar4 - 0xdc < 0x14) {
              if (fVar25 != 2.0 && fVar25 < 2.0 == NAN(fVar25)) {
                puVar12[0xe] = (uint)((float)puVar12[0xe] + fVar19);
                puVar12[6] = puVar12[6] + iVar5;
                puVar12[0x16] = puVar12[0x16] + 1;
              }
            }
            else {
LAB_0c0ce92c:
              if (0xef < iVar5) {
                puVar12[0xf] = (uint)((float)puVar12[0xf] + fVar19);
                puVar12[7] = puVar12[7] + iVar5;
                puVar12[0x17] = puVar12[0x17] + 1;
              }
            }
          }
          else {
            puVar12[9] = (uint)((float)puVar12[9] + fVar19);
            puVar12[1] = puVar12[1] + iVar5;
            puVar12[0x11] = puVar12[0x11] + 1;
          }
        }
        else if (uVar4 - 0x8c < 0x14) {
          if (fVar25 == 1.0 || fVar25 < 1.0 != NAN(fVar25)) goto LAB_0c0ce92c;
          puVar12[10] = (uint)((float)puVar12[10] + fVar19);
          puVar12[2] = puVar12[2] + iVar5;
          puVar12[0x12] = puVar12[0x12] + 1;
        }
        else if (uVar4 - 0xa0 < 0x14) {
          if (fVar25 != 1.0 && fVar25 < 1.0 == NAN(fVar25)) {
            puVar12[0xb] = (uint)((float)puVar12[0xb] + fVar19);
            puVar12[3] = puVar12[3] + iVar5;
            puVar12[0x13] = puVar12[0x13] + 1;
          }
        }
        else if (uVar4 - 0xb4 < 0x14) {
          if (fVar25 != 1.6 && fVar25 < 1.6 == NAN(fVar25)) {
            puVar12[0xc] = (uint)((float)puVar12[0xc] + fVar19);
            puVar12[4] = puVar12[4] + iVar5;
            puVar12[0x14] = puVar12[0x14] + 1;
          }
        }
        else {
          if (0x13 < uVar4 - 200) goto LAB_0c0ce8fc;
          if (fVar25 != 1.6 && fVar25 < 1.6 == NAN(fVar25)) {
            puVar12[0xd] = (uint)((float)puVar12[0xd] + fVar19);
            puVar12[5] = puVar12[5] + iVar5;
            puVar12[0x15] = puVar12[0x15] + 1;
          }
        }
      }
      *(undefined2 *)(puVar12 + 0x30) = 0;
      puVar7 = puVar12;
      do {
        uVar4 = puVar7[0x10];
        if (9 < (int)uVar4) {
          uVar8 = (short)puVar12[0x30] + 1;
          *(ushort *)(puVar12 + 0x30) = uVar8;
          puVar12[uVar8 + 0x17] = (uint)((float)*puVar7 / (float)(longlong)(int)uVar4);
          puVar12[uVar8 + 0x1f] = (uint)((float)puVar7[8] / (float)(longlong)(int)uVar4);
          puVar12[uVar8 + 0x27] = uVar4;
        }
        puVar7 = puVar7 + 1;
      } while (puVar12 + 8 != puVar7);
    }
    puVar12[0x31] = uVar27;
    puVar12[0x32] = uVar27;
    puVar12[0x33] = uVar27;
    puVar12[0x34] = uVar27;
    puVar12[0x35] = uVar27;
    iVar5 = *unaff_r4;
    if (((int)((uint)(fVar20 < 0.65) << 0x1f) < 0) &&
       ((int)((uint)(*(float *)(*(int *)(iVar5 + 0x440) + 0x44) < 0.0) << 0x1f) < 0)) {
      *(undefined1 *)(*(int *)(iVar5 + 0x440) + 0x148) = 3;
    }
    *(char *)(*(int *)(iVar5 + 0x440) + 0x148) = *(char *)(*(int *)(iVar5 + 0x440) + 0x148) + -1;
    fVar25 = fVar21;
    if (*(char *)(*(int *)(iVar5 + 0x440) + 0x148) < '\x01') {
      *(undefined1 *)(*(int *)(iVar5 + 0x440) + 0x148) = 0;
      fVar25 = fVar20;
    }
    *(undefined1 *)(*(int *)(iVar5 + 0x50) + 0xec) = 0;
  }
  *(float *)(*(int *)(*unaff_r4 + 0x440) + 0x24) = fVar26;
  iVar5 = *unaff_r4;
  *(float *)(*(int *)(iVar5 + 0x440) + 0x58) = fVar25;
  uVar4 = (uint)*(byte *)(iVar5 + 0x72);
  if (uVar4 < 0x10) {
    if ((uVar4 != 0) && ((int)((0x8036U >> uVar4) << 0x1f) < 0)) {
LAB_0c0cea9c:
      puVar13 = *(undefined4 **)(iVar5 + 0x444);
      uVar29 = FUN_0c67ddfc(fVar25);
      if ((int)((uint)(fVar25 < 0.0001) << 0x1f) < 0) {
LAB_0c0ceaba:
        **(undefined8 **)(*unaff_r4 + 0x444) = uVar29;
      }
      else {
        uVar6 = *puVar13;
        uVar15 = puVar13[1];
        iVar5 = FUN_0c67e390(uVar6,uVar15,0xa0000000,0x3eb0c6f7);
        if (iVar5 != 0) goto LAB_0c0ceaba;
        uVar6 = FUN_0c67db3c((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),uVar6,uVar15);
        uVar30 = FUN_0c36f158(uVar6);
        fVar25 = (float)FUN_0c67e49c((int)uVar30,(int)((ulonglong)uVar30 >> 0x20));
        if (fVar25 != 0.3 && fVar25 < 0.3 == NAN(fVar25)) goto LAB_0c0ceaba;
      }
      iVar5 = *unaff_r4;
      puVar14 = *(undefined8 **)(iVar5 + 0x444);
      if (*(int *)(*(int *)(iVar5 + 0x440) + 8) < 0x1e) {
        uVar6 = 0x3ff00000;
      }
      else {
        uVar6 = 0x40340000;
      }
      if (puVar14 == (undefined8 *)0x0) {
        connected(2,0xffffffff,0x3a);
        connected(2,0xffffffff,0x772);
        fVar25 = -1.0;
      }
      else {
        uVar30 = fusion_center_subscribe_all
                           (*(undefined4 *)(puVar14 + 1),*(undefined4 *)((int)puVar14 + 0xc),0,
                            0x3ff00000);
        uVar16 = (undefined4)((ulonglong)uVar30 >> 0x20);
        uVar15 = (undefined4)uVar30;
        uVar30 = fusion_center_subscribe_all(0,uVar6,uVar15,uVar16);
        uVar30 = _fusion_center_update_image
                           (uVar15,uVar16,(int)uVar30,(int)((ulonglong)uVar30 >> 0x20));
        uVar6 = (undefined4)((ulonglong)uVar30 >> 0x20);
        uVar31 = _fusion_async_cb(uVar15,uVar16,(int)uVar30,uVar6);
        uVar31 = FUN_0c67db3c(uVar15,uVar16,(int)uVar31,(int)((ulonglong)uVar31 >> 0x20));
        uVar15 = *(undefined4 *)puVar14;
        uVar16 = *(undefined4 *)((int)puVar14 + 4);
        puVar14[1] = uVar31;
        uVar29 = FUN_0c67db3c((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),uVar15,uVar16);
        uVar29 = _fusion_async_cb((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar30,uVar6);
        uVar29 = fusion_center_subscribe_all
                           ((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),uVar15,uVar16);
        *puVar14 = uVar29;
        fVar25 = (float)FUN_0c67e49c(**(undefined4 **)(iVar5 + 0x444),
                                     (*(undefined4 **)(iVar5 + 0x444))[1]);
      }
    }
  }
  else if (uVar4 == 0xd0) goto LAB_0c0cea9c;
  if (*unaff_r4 == 0) {
    connected(2,0xffffffff,0x7c0);
    uVar6 = 0x8e2;
LAB_0c0cdede:
    connected(2,0xffffffff,uVar6);
    return -1.0;
  }
  fVar22 = 20.0;
  pbVar10 = *(byte **)(*unaff_r4 + 0x440);
  if (-1 < (int)((uint)(fVar28 < 0.8) << 0x1f)) {
    fVar22 = 30.0;
  }
  if ((*(int *)(pbVar10 + 0x1c) == 0) && (fVar26 != 1.5 && fVar26 < 1.5 == NAN(fVar26))) {
    if (fVar21 == 0.0001 || fVar21 < 0.0001 != NAN(fVar21)) goto LAB_0c0cef3c;
    fVar20 = -100000.0;
    fVar23 = 0.0;
    if (*pbVar10 < 0x19) {
      *pbVar10 = *pbVar10 + 1;
    }
    iVar5 = *unaff_r4;
    uVar4 = (uint)**(byte **)(iVar5 + 0x440);
    fVar19 = 100000.0;
    while( true ) {
      uVar4 = uVar4 - 1;
      if (uVar4 == 0) break;
      iVar3 = *(int *)(iVar5 + 0x440) + uVar4 * 4;
      *(undefined4 *)(iVar3 + 0x5c) = *(undefined4 *)(iVar3 + 0x58);
      iVar3 = *(int *)(iVar5 + 0x440) + uVar4 * 4;
      *(undefined4 *)(iVar3 + 0xc0) = *(undefined4 *)(iVar3 + 0xbc);
      iVar3 = *(int *)(iVar5 + 0x440) + uVar4 * 4;
      fVar23 = fVar23 + *(float *)(iVar3 + 0x5c);
      fVar24 = *(float *)(iVar3 + 0xc0);
      bVar18 = fVar24 < fVar20 == (NAN(fVar24) || NAN(fVar20));
      fVar20 = (float)((uint)(fVar24 != fVar20 && bVar18) * (int)fVar24 +
                      (uint)(fVar24 == fVar20 || !bVar18) * (int)fVar20);
      if ((int)((uint)(fVar24 < fVar19) << 0x1f) < 0) {
        fVar19 = fVar24;
      }
    }
    *(float *)(*(int *)(iVar5 + 0x440) + 0x5c) = fVar21 - fVar25;
    bVar2 = (byte)(((uint)(fVar21 == fVar25) << 0x1e) >> 0x18);
    cVar17 = -((char)((byte)(((uint)(fVar21 < fVar25) << 0x1f) >> 0x18) | bVar2) >> 7);
    *(float *)(*(int *)(iVar5 + 0x440) + 0xc0) = fVar21;
    iVar3 = *(int *)(iVar5 + 0x440);
    fVar24 = *(float *)(iVar3 + 0x5c);
    if ((bool)(bVar2 >> 6) || (bool)cVar17 != (NAN(fVar21) || NAN(fVar25))) {
      if (cVar17 != '\0') {
        if (0 < *(int *)(iVar3 + 0x14)) {
          *(undefined4 *)(iVar3 + 0x14) = 0;
        }
        iVar5 = *(int *)(iVar5 + 0x440);
        iVar3 = *(int *)(iVar5 + 0x14) + -1;
        goto LAB_0c0ceca4;
      }
      *(undefined4 *)(iVar3 + 0x14) = 0;
    }
    else {
      if (*(int *)(iVar3 + 0x14) < 0) {
        *(undefined4 *)(iVar3 + 0x14) = 0;
      }
      iVar5 = *(int *)(iVar5 + 0x440);
      iVar3 = *(int *)(iVar5 + 0x14) + 1;
LAB_0c0ceca4:
      *(int *)(iVar5 + 0x14) = iVar3;
    }
    fVar23 = fVar23 + fVar24;
  }
  else {
    pbVar10[0x14] = 0;
    pbVar10[0x15] = 0;
    pbVar10[0x16] = 0;
    pbVar10[0x17] = 0;
LAB_0c0cef3c:
    fVar19 = 100000.0;
    fVar20 = -100000.0;
    fVar23 = 0.0;
  }
  uVar29 = FUN_0c36f174(fVar23);
  iVar5 = (int)((ulonglong)uVar29 >> 0x20);
  iVar3 = (int)uVar29;
  iVar9 = *unaff_r4;
  iVar11 = *(int *)(*(int *)(iVar9 + 0x440) + 0x14);
  if (iVar11 < 0xb) {
    if (iVar11 + 10 < 0 == SCARRY4(iVar11,10)) {
      iVar3 = 0;
      iVar5 = iVar3;
    }
    else {
      iVar1 = (uint)(fVar20 - fVar19 < unaff_s22) << 0x1f;
      iVar5 = 0;
      if (iVar1 < 0) {
        iVar3 = 1;
      }
      if (-1 < iVar1) {
        iVar3 = 0;
      }
    }
  }
  else {
    iVar1 = (uint)(fVar20 - fVar19 < unaff_s22) << 0x1f;
    iVar3 = 0;
    if (iVar1 < 0) {
      iVar5 = 1;
    }
    if (-1 < iVar1) {
      iVar5 = 0;
    }
  }
  if (((int)((uint)(fVar28 < 1.5) << 0x1f) < 0) &&
     (((extraout_s0 != fVar22 && extraout_s0 < fVar22 == (NAN(extraout_s0) || NAN(fVar22)) ||
       (0x32 < iVar11 + 0x19U)) || (iVar3 != 0 || iVar5 != 0)))) {
    *(undefined4 *)(*(int *)(iVar9 + 0x440) + 8) = 0x14;
    *(int *)(*(int *)(iVar9 + 0x440) + 0x14) = *(int *)(*(int *)(iVar9 + 0x440) + 0x14) >> 1;
  }
  iVar5 = *(int *)(iVar9 + 0x440);
  if ((*(int *)(iVar5 + 0x1c) == 0) && (fVar26 != 1.5 && fVar26 < 1.5 == NAN(fVar26))) {
    if ((int)((uint)(*(float *)(iVar5 + 0x15c) < fVar26) << 0x1f) < 0) {
      if (*(int *)(iVar5 + 0x14c) < 0) {
        *(undefined4 *)(iVar5 + 0x14c) = 0;
      }
      if ((int)((uint)(*(float *)(*(int *)(iVar9 + 0x440) + 0x150) < 0.0) << 0x1f) < 0) {
        *(uint *)(*(int *)(iVar9 + 0x440) + 0x150) = uVar27;
      }
      *(int *)(*(int *)(iVar9 + 0x440) + 0x14c) = *(int *)(*(int *)(iVar9 + 0x440) + 0x14c) + 1;
      iVar5 = *(int *)(iVar9 + 0x440);
      *(float *)(iVar5 + 0x150) = *(float *)(iVar5 + 0x150) + (fVar26 - *(float *)(iVar5 + 0x15c));
    }
    iVar5 = *(int *)(iVar9 + 0x440);
    fVar22 = *(float *)(iVar5 + 0x15c);
    if (fVar22 != fVar26 && fVar22 < fVar26 == (NAN(fVar22) || NAN(fVar26))) {
      iVar11 = *(int *)(iVar5 + 0x14c);
      iVar3 = iVar11;
      if (0 < iVar11) {
        iVar3 = 0;
      }
      if (0 < iVar11) {
        *(int *)(iVar5 + 0x14c) = iVar3;
      }
      fVar22 = *(float *)(*(int *)(iVar9 + 0x440) + 0x150);
      if (fVar22 != 0.0 && fVar22 < 0.0 == NAN(fVar22)) {
        *(uint *)(*(int *)(iVar9 + 0x440) + 0x150) = uVar27;
      }
      *(int *)(*(int *)(iVar9 + 0x440) + 0x14c) = *(int *)(*(int *)(iVar9 + 0x440) + 0x14c) + -1;
      iVar5 = *(int *)(iVar9 + 0x440);
      *(float *)(iVar5 + 0x150) = *(float *)(iVar5 + 0x150) + (fVar26 - *(float *)(iVar5 + 0x15c));
    }
    iVar5 = *(int *)(iVar9 + 0x440);
    fVar22 = *(float *)(iVar5 + 0x160);
    if (fVar21 != fVar22 && fVar21 < fVar22 == (NAN(fVar21) || NAN(fVar22))) {
      iVar3 = *(int *)(iVar5 + 0x158);
      bVar18 = iVar3 < 0;
      if (bVar18) {
        iVar3 = 0;
      }
      if (bVar18) {
        *(int *)(iVar5 + 0x158) = iVar3;
      }
      if ((int)((uint)(*(float *)(*(int *)(iVar9 + 0x440) + 0x154) < 0.0) << 0x1f) < 0) {
        *(uint *)(*(int *)(iVar9 + 0x440) + 0x154) = uVar27;
      }
      *(int *)(*(int *)(iVar9 + 0x440) + 0x158) = *(int *)(*(int *)(iVar9 + 0x440) + 0x158) + 1;
      iVar5 = *(int *)(iVar9 + 0x440);
      *(float *)(iVar5 + 0x154) = *(float *)(iVar5 + 0x154) + (fVar21 - *(float *)(iVar5 + 0x160));
    }
    iVar5 = *(int *)(iVar9 + 0x440);
    if ((int)((uint)(fVar21 < *(float *)(iVar5 + 0x160)) << 0x1f) < 0) {
      iVar11 = *(int *)(iVar5 + 0x158);
      iVar3 = iVar11;
      if (0 < iVar11) {
        iVar3 = 0;
      }
      if (0 < iVar11) {
        *(int *)(iVar5 + 0x158) = iVar3;
      }
      fVar22 = *(float *)(*(int *)(iVar9 + 0x440) + 0x154);
      if (fVar22 != 0.0 && fVar22 < 0.0 == NAN(fVar22)) {
        *(uint *)(*(int *)(iVar9 + 0x440) + 0x154) = uVar27;
      }
      *(int *)(*(int *)(iVar9 + 0x440) + 0x158) = *(int *)(*(int *)(iVar9 + 0x440) + 0x158) + -1;
      iVar5 = *(int *)(iVar9 + 0x440);
      *(float *)(iVar5 + 0x154) = *(float *)(iVar5 + 0x154) + (fVar21 - *(float *)(iVar5 + 0x160));
    }
    *(float *)(*(int *)(iVar9 + 0x440) + 0x15c) = fVar26;
    *(float *)(*(int *)(iVar9 + 0x440) + 0x160) = fVar21;
  }
  iVar3 = *(int *)(iVar9 + 0x440);
  iVar5 = *(int *)(iVar3 + 0x14c);
  if (iVar5 < 5) {
    if (((iVar5 + 4 < 0 == SCARRY4(iVar5,4)) || (-0.15 < *(float *)(iVar3 + 0x150))) ||
       ((*(int *)(iVar3 + 0x158) + 4 < 0 == SCARRY4(*(int *)(iVar3 + 0x158),4) ||
        (-1 < (int)((uint)(*(float *)(iVar3 + 0x154) < -0.2) << 0x1f))))) goto LAB_0c0ceec8;
  }
  else if (((*(float *)(iVar3 + 0x150) < 0.15 != NAN(*(float *)(iVar3 + 0x150))) ||
           (*(int *)(iVar3 + 0x158) < 5)) ||
          (fVar21 = *(float *)(iVar3 + 0x154), fVar21 == 0.2 || fVar21 < 0.2 != NAN(fVar21)))
  goto LAB_0c0ceec8;
  if ((int)((uint)(fVar28 < 1.5) << 0x1f) < 0) {
    *(undefined4 *)(iVar3 + 8) = 0x13;
    if (*(int *)(*(int *)(iVar9 + 0x440) + 0x14c) < 1) {
      uVar6 = 0xfffffffd;
    }
    else {
      uVar6 = 3;
    }
    *(undefined4 *)(*(int *)(iVar9 + 0x440) + 0x14c) = uVar6;
    *(undefined4 *)(*(int *)(iVar9 + 0x440) + 0x158) = 0;
  }
LAB_0c0ceec8:
  *(float *)(*(int *)(iVar9 + 0x440) + 0x124) = fVar25;
  return fVar25;
}



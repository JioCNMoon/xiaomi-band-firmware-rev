// FUN_0c77f04e @ 0xc77f04e  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c77f04e(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  undefined4 uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint *puVar15;
  int iVar16;
  uint uVar17;
  uint *puVar18;
  int *piVar19;
  uint *puVar20;
  int iVar21;
  int *unaff_r7;
  int iVar22;
  int iVar23;
  uint *puVar24;
  uint *puVar25;
  int iVar26;
  char cVar27;
  char cVar28;
  bool bVar29;
  undefined8 uVar30;
  undefined4 uStack00000000;
  uint uStack00000008;
  
  param_4 = param_4 + param_3 * 0xc;
  uStack00000008 = (uint)*(ushort *)(param_4 + 6);
  if (uStack00000008 != 0xffff) {
    uVar11 = uStack00000008 + 1;
    uStack00000008 = uVar11 & 0xffff;
    *(short *)(param_4 + 6) = (short)uVar11;
  }
  uStack00000000 = 0x2cdddc2c;
  FUN_0ca4ef40(6,0,0x2cc913ec,0x2cc91070);
  iVar21 = 0;
  iVar7 = 0;
  piVar19 = (int *)0x200e3710;
  *unaff_r7 = 1;
  do {
    iVar23 = iVar7 + 1;
    if ((0xffff - *(ushort *)(piVar19 + 1) | (uint)*(ushort *)((int)piVar19 + 6) << 0x10) <
        (0xffff - *(ushort *)(piVar19 + 4) | (uint)*(ushort *)((int)piVar19 + 0x12) << 0x10)) {
      iVar16 = *unaff_r7;
      iVar22 = iVar21 - iVar7;
      unaff_r7[1] = (int)(piVar19 + 3);
      do {
        iVar21 = piVar19[1];
        iVar12 = piVar19[2];
        unaff_r7[3] = *piVar19;
        unaff_r7[4] = iVar21;
        unaff_r7[5] = iVar12;
        *piVar19 = piVar19[3];
        piVar19[1] = piVar19[4];
        piVar19[2] = piVar19[5];
        iVar12 = unaff_r7[4];
        iVar13 = unaff_r7[5];
        iVar21 = iVar23 + iVar22;
        piVar19[3] = unaff_r7[3];
        piVar19[4] = iVar12;
        piVar19[5] = iVar13;
        if (iVar23 == iVar7 + iVar16) break;
        puVar3 = (ushort *)(piVar19 + 1);
        puVar4 = (ushort *)((int)piVar19 + 6);
        puVar1 = (ushort *)(piVar19 + -2);
        puVar2 = (ushort *)((int)piVar19 + -6);
        iVar23 = iVar23 + 1;
        piVar19 = piVar19 + -3;
      } while ((0xffff - *puVar1 | (uint)*puVar2 << 0x10) <
               (0xffff - *puVar3 | (uint)*puVar4 << 0x10));
      piVar19 = (int *)unaff_r7[1];
      iVar16 = *unaff_r7 + 1;
      *unaff_r7 = iVar16;
      iVar7 = iVar23;
    }
    else {
      iVar16 = *unaff_r7 + 1;
      *unaff_r7 = iVar16;
      piVar19 = piVar19 + 3;
      iVar7 = iVar23;
    }
  } while (iVar16 != 10);
  uStack00000000 = 0x2cdddc00;
  uStack00000008 = iVar21;
  FUN_0ca4ef40(6,0,0x2cc91410,0x2cc91070);
  if (iVar21 != 0) {
    uVar8 = FUN_0c77e980();
    iVar7 = FUN_0c5f353c(uVar8,0x2cdddc24,0x200e3710,0x78);
    if (iVar7 != 0) {
      uStack00000000 = 0x2cdddc0c;
      FUN_0ca4ef40(3,0,0x2cc91450,0x2cc91070);
      iVar7 = unaff_r7[7];
      iVar21 = unaff_r7[8];
      iVar23 = unaff_r7[9];
      iVar16 = unaff_r7[10];
      iVar22 = unaff_r7[0xb];
      iVar12 = unaff_r7[0xc];
      iVar13 = unaff_r7[0xd];
      iVar26 = unaff_r7[0xf];
      goto LAB_0c77f5f0;
    }
  }
  iVar7 = unaff_r7[7];
  iVar21 = unaff_r7[8];
  iVar23 = unaff_r7[9];
  iVar16 = unaff_r7[10];
  iVar22 = unaff_r7[0xb];
  iVar12 = unaff_r7[0xc];
  iVar13 = unaff_r7[0xd];
  iVar26 = unaff_r7[0xf];
LAB_0c77f5f0:
  unaff_r7[0xf] = iVar16;
  puVar9 = puRam2010e858;
  if (puRam2010e858 == (uint *)0x0) {
    return (uint *)0x0;
  }
  iVar16 = unaff_r7[0xf];
  if (puRam2010e858 == (uint *)0x0) {
    return (uint *)0x0;
  }
  unaff_r7[0xf] = iVar26;
  unaff_r7[0xe] = iVar13;
  unaff_r7[0xd] = iVar12;
  unaff_r7[0xc] = iVar22;
  unaff_r7[0xb] = iVar16;
  unaff_r7[10] = iVar23;
  unaff_r7[9] = iVar21;
  unaff_r7[8] = iVar7;
  uVar11 = puVar9[5];
  puVar9[5] = uVar11 + 1;
  puVar20 = puVar9 + 3;
  puVar15 = (uint *)*puVar20;
  puVar6 = puVar9;
  puVar24 = (uint *)*puVar15;
  if (puVar15 != puVar20) {
    do {
      if (((char)puVar15[4] == '\0') && ((code *)puVar15[2] != (code *)0x0)) {
        puVar6 = (uint *)(*(code *)puVar15[2])(0,0,puVar15[3]);
      }
      bVar29 = puVar24 != puVar20;
      puVar15 = puVar24;
      puVar24 = (uint *)*puVar24;
    } while (bVar29);
    uVar11 = puVar9[5] - 1;
  }
  puVar9[5] = uVar11;
  if ((int)uVar11 < 1) {
    if ((char)puVar9[6] != '\0') {
      puVar6 = (uint *)puVar9[3];
      puVar24 = (uint *)*puVar6;
      puVar15 = puVar6;
      while (puVar18 = puVar24, puVar15 != puVar20) {
        if ((char)puVar15[4] == '\0') {
          puVar6 = puVar15;
          puVar24 = (uint *)*puVar18;
          puVar15 = puVar18;
        }
        else {
          puVar6 = (uint *)puVar15[1];
          puVar18[1] = (uint)puVar6;
          *puVar6 = *puVar15;
          puVar6 = (uint *)FUN_0ca57f88();
          puVar24 = (uint *)*puVar18;
          puVar15 = puVar18;
        }
      }
      *(undefined1 *)(puVar9 + 6) = 0;
    }
    if (*(char *)((int)puVar9 + 0x19) != '\0') {
      if ((code *)puVar9[2] != (code *)0x0) {
        (*(code *)puVar9[2])(puVar9);
      }
      puVar6 = (uint *)puVar9[3];
      iVar7 = (int)puVar6 - (int)puVar20;
      puVar15 = (uint *)*puVar6;
      while (puVar24 = puVar15, puVar6 != puVar20) {
        puVar15 = (uint *)puVar6[1];
        puVar24[1] = (uint)puVar15;
        *puVar15 = *puVar6;
        FUN_0ca57f88();
        iVar7 = (int)puVar24 - (int)puVar20;
        puVar15 = (uint *)*puVar24;
        puVar6 = puVar24;
      }
      cVar28 = SBORROW4((int)puVar6,(int)puVar20);
      cVar27 = iVar7 < 0;
      puVar6 = (uint *)unaff_r7[10];
      iVar21 = unaff_r7[0xf];
      unaff_r7[0xf] = unaff_r7[0xb];
      puVar20 = puRam20133f48;
      uVar11 = 0x20133f48;
      iVar7 = unaff_r7[0xf];
      if (puVar9 == (uint *)0x0) {
        return puRam20133f48;
      }
      unaff_r7[0xf] = iVar21;
      unaff_r7[0xe] = iVar7;
      piVar19 = unaff_r7 + 0xd;
      *piVar19 = unaff_r7[9];
      puVar15 = (uint *)(unaff_r7 + 0xc);
      *puVar15 = unaff_r7[8];
      iVar7 = FUN_0ca57a5c();
      if (iVar7 == 0) {
        iVar21 = 0xca56dc5;
        uVar30 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar7 = (int)((ulonglong)uVar30 >> 0x20);
        puVar24 = (uint *)uVar30;
        if (cVar27 != cVar28) {
          *(char *)((int)unaff_r7 + 0x3e) = (char)uVar30;
          goto code_r0x0ca56e66;
        }
        unaff_r7[0xb] = iVar21;
        unaff_r7[10] = (int)puVar15;
        unaff_r7[9] = (int)puVar6;
        unaff_r7[8] = (int)puVar20;
        unaff_r7[7] = (int)puVar9;
        puVar25 = (uint *)(unaff_r7 + 6);
        *puVar25 = uVar11;
        puVar18 = (uint *)(puVar24[1] & 0xfffffffc);
        if ((puVar24[1] & 1) == 0) {
          if ((uint *)0xf < puVar18) {
            puVar9 = (uint *)puVar24[3];
            puVar20 = (uint *)puVar9[2];
            if (puVar20 != puVar24) goto LAB_0ca56e2e;
            puVar9 = (uint *)puVar9[1];
            if (puVar18 < (uint *)((uint)puVar9 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar9 = (uint *)puVar20[2];
            if (puVar9 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar7 = (int)((ulonglong)uVar30 >> 0x20);
            *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + (int)puVar18;
            *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
            puVar9 = *(uint **)((int)uVar30 + 4);
            if (*(uint **)(iVar7 + 0xc) < puVar9) {
              *(uint **)(iVar7 + 0xc) = puVar18;
            }
            return puVar9;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar18) {
          puVar9 = (uint *)(*(int *)(iVar7 + 8) + 1);
          *(uint **)(iVar7 + 8) = puVar9;
          *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + (int)puVar18;
          return puVar9;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar30 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          puVar6 = (uint *)puVar9[3];
          cVar27 = SBORROW4((int)puVar6,(int)puVar20);
          if (puVar6 == puVar20) {
            if (puVar9[1] < 4) goto LAB_0ca56e04;
            puVar9 = (uint *)(puVar9[1] & 0xfffffffc);
            cVar27 = SBORROW4((int)puVar9,(int)puVar18);
            if (puVar18 <= puVar9) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar28 = '\0';
          iVar21 = 0xca56e63;
          uVar30 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar15 = puVar25;
          if (cVar28 != cVar27) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar7 = (int)((ulonglong)uVar30 >> 0x20);
          puVar24 = (uint *)uVar30;
          ((int *)puVar15)[-1] = iVar21;
          ((int *)puVar15)[-2] = (int)puVar15;
          ((int *)puVar15)[-3] = (int)puVar6;
          ((int *)puVar15)[-4] = (int)puVar20;
          ((int *)puVar15)[-5] = (int)puVar9;
          puVar9 = (uint *)0x0;
          puVar25 = (uint *)((int *)puVar15 + -0x14);
          ((int *)puVar15)[-0x13] = 0;
          ((int *)puVar15)[-0x12] = 0;
          ((int *)puVar15)[-0x11] = 0;
          ((int *)puVar15)[-0x10] = 0;
          ((int *)puVar15)[-0xf] = 0;
          ((int *)puVar15)[-0xe] = 0;
          ((int *)puVar15)[-0x14] = 0;
          FUN_0ca56f38(iVar7);
          FUN_0ca572b0(iVar7,0xca56dc9,(int *)puVar15 + -0x14);
          iVar21 = *(int *)(iVar7 + 0x14);
          ((int *)puVar15)[-0x10] = ((int *)puVar15)[-0x10] + 0x170;
          iVar23 = *(int *)(iVar7 + 0x18);
          uVar8 = *(undefined4 *)(iVar7 + 0x164);
          ((int *)puVar15)[-0x14] = iVar21 + 0x170;
          ((int *)puVar15)[-0xe] = iVar23 + 0x170;
          FUN_0ca56148((int *)puVar15 + -0xd,uVar8);
          puVar18 = (uint *)(((int *)puVar15)[-0x10] + ((int *)puVar15)[-0xf]);
          cVar27 = SBORROW4((int)puVar18,((int *)puVar15)[-0x14]);
          ((int *)puVar15)[-0x10] = ((int *)puVar15)[-0x10] - ((int *)puVar15)[-8];
          ((int *)puVar15)[-0xf] = ((int *)puVar15)[-8] + ((int *)puVar15)[-0xf];
          if (puVar18 == (uint *)((int *)puVar15)[-0x14]) {
            uVar11 = ((int *)puVar15)[-0x13];
            uVar10 = ((int *)puVar15)[-0x12];
            uVar14 = ((int *)puVar15)[-0x11];
            *puVar24 = ((int *)puVar15)[-0x14];
            puVar24[1] = uVar11;
            puVar24[2] = uVar10;
            puVar24[3] = uVar14;
            uVar11 = ((int *)puVar15)[-0xf];
            uVar10 = ((int *)puVar15)[-0xe];
            puVar24[4] = ((int *)puVar15)[-0x10];
            puVar24[5] = uVar11;
            puVar24[6] = uVar10;
            return puVar24;
          }
          iVar7 = 0xca56ef3;
          uVar8 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar20 = (uint *)0x0;
          if (cVar27 == '\0') {
            ((int *)puVar15)[-0x15] = iVar7;
            ((int *)puVar15)[-0x16] = (int)((int *)puVar15 + -0x14);
            ((int *)puVar15)[-0x17] = 0;
            FUN_0ca5553c(uVar8,(int *)puVar15 + -0x1f);
            ((int *)puVar15)[-0x22] = ((int *)puVar15)[-0x1b];
            ((int *)puVar15)[-0x23] = ((int *)puVar15)[-0x1e];
            ((int *)puVar15)[-0x24] = ((int *)puVar15)[-0x1d];
            ((int *)puVar15)[-0x25] = ((int *)puVar15)[-0x1f];
            ((int *)puVar15)[-0x26] = ((int *)puVar15)[-0x1c];
            puVar9 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar9;
          }
        } while( true );
      }
      iVar7 = *puVar15;
      iVar21 = *piVar19;
      unaff_r7[0xf] = unaff_r7[0xf];
      unaff_r7[0xe] = unaff_r7[0xe];
      *piVar19 = (int)puVar6;
      unaff_r7[0xc] = iVar21;
      unaff_r7[0xb] = iVar7;
      piVar19 = unaff_r7 + 2;
      if ((puVar20[0x59] == 0) || (puVar15 = (uint *)FUN_0ca55ee0(), (int)puVar15 < 0)) {
        iVar7 = FUN_0ca42594(puVar20);
        if (iVar7 < 0) {
          uVar10 = 0;
          puVar15 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar20,puVar9);
          uVar10 = puVar9[-1];
          puVar6 = (uint *)(uVar10 & 1);
          if (puVar6 == (uint *)0x0) {
            func_0x0cbbb510(piVar19,0,0x20);
            FUN_0c9e8620(0,piVar19,8,0);
            unaff_r7[-8] = (int)puVar9;
            *unaff_r7 = unaff_r7[9];
            unaff_r7[-1] = unaff_r7[8];
            uVar11 = 0x2ce28000;
            unaff_r7[-2] = unaff_r7[7];
            unaff_r7[-3] = unaff_r7[6];
            unaff_r7[-4] = unaff_r7[5];
            unaff_r7[-5] = unaff_r7[4];
            unaff_r7[-6] = unaff_r7[3];
            unaff_r7[-7] = *piVar19;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
            iVar7 = FUN_0ca42720(puVar20);
            if (iVar7 < 0) goto LAB_0ca56cc4;
            puVar9 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar9;
          }
          puVar9[-1] = uVar10 & 0xfffffffe;
          uVar10 = uVar10 & 0xfffffffc;
          puVar15 = puVar9 + -2;
          puVar20[7] = puVar20[7] - uVar10;
          puVar24 = (uint *)((int)puVar15 + uVar10);
          uVar11 = puVar24[1];
          if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
          puVar6 = (uint *)(uVar11 << 0x1f);
          if ((int)puVar6 < 0) {
            *puVar24 = uVar10;
            puVar24[1] = uVar11 | 2;
          }
          else {
            uVar11 = uVar11 & 0xfffffffc;
            puVar6 = (uint *)((int)puVar24 + uVar11);
            if (-1 < (int)(puVar6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar24 + uVar11) != uVar11) goto LAB_0ca56cd8;
            uVar14 = puVar24[3];
            if (uVar14 == 0) goto LAB_0ca56d04;
            uVar17 = puVar24[2];
            *(uint *)(uVar14 + 8) = uVar17;
            if (uVar17 != 0) {
              *(uint *)(uVar17 + 0xc) = puVar24[3];
            }
            uVar10 = uVar10 + uVar11;
            puVar9[-1] = puVar9[-1] & 3 | uVar10;
            *puVar6 = uVar10;
            puVar24 = puVar6;
          }
          if ((int)(puVar9[-1] << 0x1e) < 0) {
            puVar15 = (uint *)((int)puVar15 - puVar9[-2]);
            uVar11 = puVar15[1];
            puVar6 = (uint *)(uVar11 << 0x1f);
            if ((int)puVar6 < 0) goto LAB_0ca56ce2;
            if (puVar9[-2] != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar14 = puVar15[3];
            if (uVar14 == 0) goto LAB_0ca56d0c;
            uVar17 = puVar15[2];
            *(uint *)(uVar14 + 8) = uVar17;
            if (uVar17 != 0) {
              *(uint *)(uVar17 + 0xc) = puVar15[3];
            }
            uVar10 = uVar10 + (uVar11 & 0xfffffffc);
            puVar15[1] = puVar15[1] & 3 | uVar10;
            *puVar24 = uVar10;
          }
          uVar10 = puVar15[1];
          uVar14 = uVar10 & 0xfffffffc;
          uVar11 = uVar10;
          if (uVar14 < 0x10) goto LAB_0ca56cec;
          uVar11 = uVar10 << 0x1f;
          if ((int)uVar11 < 0) goto LAB_0ca56cf8;
          if (uVar14 < 0x400000) {
            iVar21 = (0x1f - LZCOUNT(uVar10 >> 4)) * 0x10;
            iVar7 = iVar21 + 0x2c;
          }
          else {
            iVar7 = 0x14c;
            iVar21 = 0x120;
          }
          uVar11 = iVar21 + (int)puVar20;
          uVar30 = CONCAT44(iVar7 + (int)puVar20,puVar15);
          uVar17 = iVar7 + (int)puVar20;
          uVar5 = *(uint *)(uVar11 + 0x34);
          if (*(uint *)(uVar11 + 0x34) == 0) {
            uVar14 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar10 = uVar5;
            uVar11 = *(uint *)(uVar10 + 4);
            if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar14 <= uVar11)) {
              *(uint **)(uVar17 + 8) = puVar15;
              puVar15[2] = uVar10;
              puVar15[3] = uVar17;
              *(uint **)(uVar10 + 0xc) = puVar15;
              goto LAB_0ca56be2;
            }
            uVar11 = *(uint *)(uVar10 + 8);
            uVar17 = uVar10;
            uVar5 = uVar11;
          } while (uVar11 != 0);
        }
        *(uint **)(uVar10 + 8) = puVar15;
        puVar15[2] = uVar11;
        puVar15[3] = uVar10;
LAB_0ca56be2:
        while (puVar15 = (uint *)FUN_0ca42720(puVar20), (int)puVar15 < 0) {
          FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
          FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar6);
LAB_0ca56cce:
          FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
          FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
          FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
          FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
          uVar14 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar30 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar7 = (int)uVar30;
          *(int *)(uVar11 + 0x34) = iVar7;
          *(uint *)(iVar7 + 8) = uVar14;
          *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar30 >> 0x20);
        }
      }
      return puVar15;
    }
  }
  return puVar6;
}



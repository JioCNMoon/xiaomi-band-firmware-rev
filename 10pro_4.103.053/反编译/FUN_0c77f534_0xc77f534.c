// FUN_0c77f534 @ 0xc77f534  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c77f534(int param_1)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  undefined4 uVar9;
  uint *puVar10;
  uint uVar11;
  short sVar12;
  short sVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint *puVar17;
  uint uVar18;
  uint *puVar19;
  undefined4 *puVar20;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar21;
  uint *unaff_r6;
  int iVar22;
  int iVar23;
  uint *puVar24;
  undefined4 uVar25;
  char cVar26;
  char cVar27;
  bool bVar28;
  undefined8 uVar29;
  int iVar30;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  if (puRam2010e858 == (uint *)0x0) {
    puVar8 = (uint *)FUN_0ca4ef40(3,0,0x2cc914b4,0x2cc91070);
    return puVar8;
  }
  if (9 < param_1 - 1U) {
    puVar8 = (uint *)FUN_0ca4ef40(4,0,0x2cc913ac,0x2cc91070,0x2cdddc2c,param_1);
    return puVar8;
  }
  if (param_1 == iRam200e3710) {
    iVar15 = 0;
  }
  else if (param_1 == iRam200e371c) {
    iVar15 = 1;
  }
  else if (iRam200e3728 == param_1) {
    iVar15 = 2;
  }
  else if (iRam200e3734 == param_1) {
    iVar15 = 3;
  }
  else if (iRam200e3740 == param_1) {
    iVar15 = 4;
  }
  else if (iRam200e374c == param_1) {
    iVar15 = 5;
  }
  else if (iRam200e3758 == param_1) {
    iVar15 = 6;
  }
  else if (iRam200e3764 == param_1) {
    iVar15 = 7;
  }
  else if (iRam200e3770 == param_1) {
    iVar15 = 8;
  }
  else {
    if (iRam200e377c != param_1) {
      puVar8 = (uint *)FUN_0ca4ef40(4,0,0x2cc913d0,0x2cc91070,0x2cdddc2c,param_1);
      return puVar8;
    }
    iVar15 = 9;
  }
  sVar13 = *(short *)(iVar15 * 0xc + 0x200e3716);
  if (sVar13 != -1) {
    sVar12 = sVar13 + 1;
    sVar13 = sVar13 + 1;
    *(short *)(iVar15 * 0xc + 0x200e3716) = sVar12;
  }
  FUN_0ca4ef40(6,0,0x2cc913ec,0x2cc91070,0x2cdddc2c,param_1,sVar13);
  iVar21 = 0;
  iVar15 = 0;
  iVar30 = 1;
  puVar20 = (undefined4 *)0x200e3710;
  do {
    iVar23 = iVar15 + 1;
    if ((0xffff - *(ushort *)(puVar20 + 1) | (uint)*(ushort *)((int)puVar20 + 6) << 0x10) <
        (0xffff - *(ushort *)(puVar20 + 4) | (uint)*(ushort *)((int)puVar20 + 0x12) << 0x10)) {
      iVar22 = iVar21 - iVar15;
      puVar5 = puVar20;
      do {
        uStack_34 = *puVar5;
        uStack_30 = puVar5[1];
        uStack_2c = puVar5[2];
        *puVar5 = puVar5[3];
        puVar5[1] = puVar5[4];
        puVar5[2] = puVar5[5];
        iVar21 = iVar23 + iVar22;
        puVar5[3] = uStack_34;
        puVar5[4] = uStack_30;
        puVar5[5] = uStack_2c;
        if (iVar23 == iVar15 + iVar30) break;
        puVar3 = (ushort *)(puVar5 + 1);
        puVar4 = (ushort *)((int)puVar5 + 6);
        puVar1 = (ushort *)(puVar5 + -2);
        puVar2 = (ushort *)((int)puVar5 + -6);
        iVar23 = iVar23 + 1;
        puVar5 = puVar5 + -3;
      } while ((0xffff - *puVar1 | (uint)*puVar2 << 0x10) <
               (0xffff - *puVar3 | (uint)*puVar4 << 0x10));
    }
    iVar15 = iVar23;
    if (iVar30 == 9) break;
    iVar30 = iVar30 + 1;
    puVar20 = puVar20 + 3;
  } while( true );
  iVar30 = iVar21;
  FUN_0ca4ef40(6,0,0x2cc91410,0x2cc91070,0x2cdddc00,iVar15,iVar21);
  if (iVar21 != 0) {
    uVar9 = FUN_0c77e980();
    iVar15 = FUN_0c5f353c(uVar9,0x2cdddc24,0x200e3710,0x78);
    if (iVar15 != 0) {
      FUN_0ca4ef40(3,0,0x2cc91450,0x2cc91070,0x2cdddc0c,iVar15,iVar30);
    }
  }
  puVar8 = puRam2010e858;
  if (puRam2010e858 == (uint *)0x0) {
    return (uint *)0x0;
  }
  if (puRam2010e858 == (uint *)0x0) {
    return (uint *)0x0;
  }
  uVar14 = puRam2010e858[5];
  puRam2010e858[5] = uVar14 + 1;
  puVar10 = puVar8 + 3;
  puVar17 = (uint *)*puVar10;
  puVar7 = puVar8;
  puVar19 = (uint *)*puVar17;
  if (puVar17 != puVar10) {
    do {
      if (((char)puVar17[4] == '\0') && ((code *)puVar17[2] != (code *)0x0)) {
        puVar7 = (uint *)(*(code *)puVar17[2])(0,0,puVar17[3]);
      }
      bVar28 = puVar19 != puVar10;
      puVar17 = puVar19;
      puVar19 = (uint *)*puVar19;
    } while (bVar28);
    uVar14 = puVar8[5] - 1;
  }
  puVar8[5] = uVar14;
  if ((int)uVar14 < 1) {
    if ((char)puVar8[6] != '\0') {
      puVar7 = (uint *)puVar8[3];
      puVar19 = (uint *)*puVar7;
      puVar17 = puVar7;
      while (puVar24 = puVar19, puVar17 != puVar10) {
        if ((char)puVar17[4] == '\0') {
          puVar7 = puVar17;
          puVar19 = (uint *)*puVar24;
          puVar17 = puVar24;
        }
        else {
          puVar7 = (uint *)puVar17[1];
          puVar24[1] = (uint)puVar7;
          *puVar7 = *puVar17;
          puVar7 = (uint *)FUN_0ca57f88();
          puVar19 = (uint *)*puVar24;
          puVar17 = puVar24;
        }
      }
      *(undefined1 *)(puVar8 + 6) = 0;
    }
    if (*(char *)((int)puVar8 + 0x19) != '\0') {
      if ((code *)puVar8[2] != (code *)0x0) {
        (*(code *)puVar8[2])(puVar8);
      }
      puVar17 = (uint *)puVar8[3];
      iVar15 = (int)puVar17 - (int)puVar10;
      puVar19 = (uint *)*puVar17;
      puVar7 = puRam20133f48;
      while (puVar24 = puVar19, puRam20133f48 = puVar7, puVar17 != puVar10) {
        puVar7 = (uint *)puVar17[1];
        puVar24[1] = (uint)puVar7;
        *puVar7 = *puVar17;
        FUN_0ca57f88();
        iVar15 = (int)puVar24 - (int)puVar10;
        puVar19 = (uint *)*puVar24;
        puVar7 = puRam20133f48;
        puVar17 = puVar24;
      }
      cVar27 = SBORROW4((int)puVar17,(int)puVar10);
      cVar26 = iVar15 < 0;
      uVar14 = 0x20133f48;
      if (puVar8 == (uint *)0x0) {
        return puVar7;
      }
      puVar10 = (uint *)&stack0xfffffff0;
      iVar15 = FUN_0ca57a5c();
      if (iVar15 == 0) {
        uVar9 = 0xca56dc5;
        uVar29 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar15 = (int)((ulonglong)uVar29 >> 0x20);
        puVar17 = (uint *)uVar29;
        if (cVar26 != cVar27) goto code_r0x0ca56e66;
        puVar24 = &uStack_28;
        puVar19 = (uint *)(puVar17[1] & 0xfffffffc);
        uStack_28 = uVar14;
        if ((puVar17[1] & 1) == 0) {
          if ((uint *)0xf < puVar19) {
            puVar8 = (uint *)puVar17[3];
            puVar7 = (uint *)puVar8[2];
            if (puVar7 != puVar17) goto LAB_0ca56e2e;
            puVar8 = (uint *)puVar8[1];
            if (puVar19 < (uint *)((uint)puVar8 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar8 = (uint *)puVar7[2];
            if (puVar8 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar15 = (int)((ulonglong)uVar29 >> 0x20);
            *(int *)(iVar15 + 0x14) = *(int *)(iVar15 + 0x14) + (int)puVar19;
            *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
            puVar8 = *(uint **)((int)uVar29 + 4);
            if (*(uint **)(iVar15 + 0xc) < puVar8) {
              *(uint **)(iVar15 + 0xc) = puVar19;
            }
            return puVar8;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar19) {
          puVar8 = (uint *)(*(int *)(iVar15 + 8) + 1);
          *(uint **)(iVar15 + 8) = puVar8;
          *(int *)(iVar15 + 0x10) = *(int *)(iVar15 + 0x10) + (int)puVar19;
          return puVar8;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar29 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)puVar8[3];
          cVar26 = SBORROW4((int)unaff_r6,(int)puVar7);
          if (unaff_r6 == puVar7) {
            if (puVar8[1] < 4) goto LAB_0ca56e04;
            puVar8 = (uint *)(puVar8[1] & 0xfffffffc);
            cVar26 = SBORROW4((int)puVar8,(int)puVar19);
            if (puVar19 <= puVar8) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar27 = '\0';
          uVar9 = 0xca56e63;
          uVar29 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar10 = puVar24;
          if (cVar27 != cVar26) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar15 = (int)((ulonglong)uVar29 >> 0x20);
          puVar17 = (uint *)uVar29;
          *(undefined4 *)((int)puVar10 + -4) = uVar9;
          *(uint **)((int)puVar10 + -8) = puVar10;
          *(uint **)((int)puVar10 + -0xc) = unaff_r6;
          *(uint **)((int)puVar10 + -0x10) = puVar7;
          *(uint **)((int)puVar10 + -0x14) = puVar8;
          puVar8 = (uint *)0x0;
          puVar24 = (uint *)((int)puVar10 + -0x50);
          *(undefined4 *)((int)puVar10 + -0x4c) = 0;
          *(undefined4 *)((int)puVar10 + -0x48) = 0;
          *(undefined4 *)((int)puVar10 + -0x44) = 0;
          *(undefined4 *)((int)puVar10 + -0x40) = 0;
          *(undefined4 *)((int)puVar10 + -0x3c) = 0;
          *(undefined4 *)((int)puVar10 + -0x38) = 0;
          *(undefined4 *)((int)puVar10 + -0x50) = 0;
          FUN_0ca56f38(iVar15);
          FUN_0ca572b0(iVar15,0xca56dc9,(undefined1 *)((int)puVar10 + -0x50));
          iVar21 = *(int *)(iVar15 + 0x14);
          *(int *)((int)puVar10 + -0x40) = *(int *)((int)puVar10 + -0x40) + 0x170;
          iVar30 = *(int *)(iVar15 + 0x18);
          uVar9 = *(undefined4 *)(iVar15 + 0x164);
          *(int *)((int)puVar10 + -0x50) = iVar21 + 0x170;
          *(int *)((int)puVar10 + -0x38) = iVar30 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar10 + -0x34),uVar9);
          puVar19 = (uint *)(*(int *)((int)puVar10 + -0x40) + *(int *)((int)puVar10 + -0x3c));
          cVar26 = SBORROW4((int)puVar19,(int)*(uint **)((int)puVar10 + -0x50));
          *(int *)((int)puVar10 + -0x40) =
               *(int *)((int)puVar10 + -0x40) - *(int *)((int)puVar10 + -0x20);
          *(int *)((int)puVar10 + -0x3c) =
               *(int *)((int)puVar10 + -0x20) + *(int *)((int)puVar10 + -0x3c);
          if (puVar19 == *(uint **)((int)puVar10 + -0x50)) {
            uVar14 = *(uint *)((int)puVar10 + -0x4c);
            uVar11 = *(uint *)((int)puVar10 + -0x48);
            uVar16 = *(uint *)((int)puVar10 + -0x44);
            *puVar17 = *(uint *)((int)puVar10 + -0x50);
            puVar17[1] = uVar14;
            puVar17[2] = uVar11;
            puVar17[3] = uVar16;
            uVar14 = *(uint *)((int)puVar10 + -0x3c);
            uVar11 = *(uint *)((int)puVar10 + -0x38);
            puVar17[4] = *(uint *)((int)puVar10 + -0x40);
            puVar17[5] = uVar14;
            puVar17[6] = uVar11;
            return puVar17;
          }
          uVar25 = 0xca56ef3;
          uVar9 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar7 = (uint *)0x0;
          if (cVar26 == '\0') {
            *(undefined4 *)((int)puVar10 + -0x54) = uVar25;
            *(undefined1 **)((int)puVar10 + -0x58) = (undefined1 *)((int)puVar10 + -0x50);
            *(undefined4 *)((int)puVar10 + -0x5c) = 0;
            FUN_0ca5553c(uVar9,(undefined1 *)((int)puVar10 + -0x7c));
            *(undefined4 *)((int)puVar10 + -0x88) = *(undefined4 *)((int)puVar10 + -0x6c);
            *(undefined4 *)((int)puVar10 + -0x8c) = *(undefined4 *)((int)puVar10 + -0x78);
            *(undefined4 *)((int)puVar10 + -0x90) = *(undefined4 *)((int)puVar10 + -0x74);
            *(undefined4 *)((int)puVar10 + -0x94) = *(undefined4 *)((int)puVar10 + -0x7c);
            *(undefined4 *)((int)puVar10 + -0x98) = *(undefined4 *)((int)puVar10 + -0x70);
            puVar8 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar8;
          }
        } while( true );
      }
      if ((puVar7[0x59] == 0) || (puVar10 = (uint *)FUN_0ca55ee0(), (int)puVar10 < 0)) {
        iVar15 = FUN_0ca42594(puVar7);
        if (iVar15 < 0) {
          uVar11 = 0;
          puVar10 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar7,puVar8);
          uVar11 = puVar8[-1];
          unaff_r6 = (uint *)(uVar11 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar14 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar8,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,unaff_r4,unaff_r4,unaff_r5);
            iVar15 = FUN_0ca42720(puVar7);
            if (iVar15 < 0) goto LAB_0ca56cc4;
            puVar8 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar8;
          }
          puVar8[-1] = uVar11 & 0xfffffffe;
          uVar11 = uVar11 & 0xfffffffc;
          puVar10 = puVar8 + -2;
          puVar7[7] = puVar7[7] - uVar11;
          puVar17 = (uint *)((int)puVar10 + uVar11);
          uVar14 = puVar17[1];
          if ((int)(uVar14 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar14 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar17 = uVar11;
            puVar17[1] = uVar14 | 2;
          }
          else {
            uVar14 = uVar14 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar17 + uVar14);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar17 + uVar14) != uVar14) goto LAB_0ca56cd8;
            uVar16 = puVar17[3];
            if (uVar16 == 0) goto LAB_0ca56d04;
            uVar18 = puVar17[2];
            *(uint *)(uVar16 + 8) = uVar18;
            if (uVar18 != 0) {
              *(uint *)(uVar18 + 0xc) = puVar17[3];
            }
            uVar11 = uVar11 + uVar14;
            puVar8[-1] = puVar8[-1] & 3 | uVar11;
            *unaff_r6 = uVar11;
            puVar17 = unaff_r6;
          }
          if ((int)(puVar8[-1] << 0x1e) < 0) {
            puVar10 = (uint *)((int)puVar10 - puVar8[-2]);
            uVar14 = puVar10[1];
            unaff_r6 = (uint *)(uVar14 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (puVar8[-2] != (uVar14 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar16 = puVar10[3];
            if (uVar16 == 0) goto LAB_0ca56d0c;
            uVar18 = puVar10[2];
            *(uint *)(uVar16 + 8) = uVar18;
            if (uVar18 != 0) {
              *(uint *)(uVar18 + 0xc) = puVar10[3];
            }
            uVar11 = uVar11 + (uVar14 & 0xfffffffc);
            puVar10[1] = puVar10[1] & 3 | uVar11;
            *puVar17 = uVar11;
          }
          uVar11 = puVar10[1];
          uVar16 = uVar11 & 0xfffffffc;
          uVar14 = uVar11;
          if (uVar16 < 0x10) goto LAB_0ca56cec;
          uVar14 = uVar11 << 0x1f;
          if ((int)uVar14 < 0) goto LAB_0ca56cf8;
          if (uVar16 < 0x400000) {
            iVar21 = (0x1f - LZCOUNT(uVar11 >> 4)) * 0x10;
            iVar15 = iVar21 + 0x2c;
          }
          else {
            iVar15 = 0x14c;
            iVar21 = 0x120;
          }
          uVar14 = iVar21 + (int)puVar7;
          uVar29 = CONCAT44(iVar15 + (int)puVar7,puVar10);
          uVar18 = iVar15 + (int)puVar7;
          uVar6 = *(uint *)(uVar14 + 0x34);
          if (*(uint *)(uVar14 + 0x34) == 0) {
            uVar16 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar11 = uVar6;
            uVar14 = *(uint *)(uVar11 + 4);
            if ((uVar14 == 0) || (uVar14 = uVar14 & 0xfffffffc, uVar16 <= uVar14)) {
              *(uint **)(uVar18 + 8) = puVar10;
              puVar10[2] = uVar11;
              puVar10[3] = uVar18;
              *(uint **)(uVar11 + 0xc) = puVar10;
              goto LAB_0ca56be2;
            }
            uVar14 = *(uint *)(uVar11 + 8);
            uVar18 = uVar11;
            uVar6 = uVar14;
          } while (uVar14 != 0);
        }
        *(uint **)(uVar11 + 8) = puVar10;
        puVar10[2] = uVar14;
        puVar10[3] = uVar11;
LAB_0ca56be2:
        while (puVar10 = (uint *)FUN_0ca42720(puVar7), (int)puVar10 < 0) {
          FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
          FUN_0ca3dfe4(0x2ccfdb70,0xad,unaff_r6);
LAB_0ca56cce:
          FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
          FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
          FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
          FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
          uVar16 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar29 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar15 = (int)uVar29;
          *(int *)(uVar14 + 0x34) = iVar15;
          *(uint *)(iVar15 + 8) = uVar16;
          *(int *)(iVar15 + 0xc) = (int)((ulonglong)uVar29 >> 0x20);
        }
      }
      return puVar10;
    }
  }
  return puVar7;
}



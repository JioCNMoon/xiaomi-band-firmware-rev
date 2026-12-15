// FUN_0c80fd44 @ 0xc80fd44  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c80fd44(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 *unaff_r5;
  undefined4 uVar14;
  uint *puVar15;
  undefined4 uVar16;
  undefined4 *unaff_r7;
  undefined4 uVar17;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  uint *puVar18;
  uint *puVar19;
  char cVar20;
  char cVar21;
  bool bVar22;
  undefined4 *puVar23;
  undefined8 uVar24;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000000 = param_1;
  uStack00000004 = param_2;
  FUN_0ca4ef40(6,0,0x2ccac5cc,0x2ccac298);
  puVar3 = (uint *)*unaff_r5;
  if (puVar3 != (uint *)0x0) {
    FUN_0c5f5820(puVar3,1);
    puVar3 = (uint *)*unaff_r5;
    if (puVar3 != (uint *)0x0) {
      FUN_0c5f5820();
      puVar3 = (uint *)*unaff_r5;
      if (puVar3 != (uint *)0x0) {
        uVar13 = unaff_r7[1];
        uVar14 = unaff_r7[2];
        uVar16 = unaff_r7[3];
        uVar17 = unaff_r7[4];
        if (puVar3 == (uint *)0x0) {
          return (uint *)0x0;
        }
        unaff_r7[5] = unaff_r7[5];
        unaff_r7[4] = unaff_r10;
        unaff_r7[3] = unaff_r9;
        unaff_r7[2] = unaff_r8;
        unaff_r7[1] = uVar17;
        *unaff_r7 = uVar16;
        unaff_r7[-1] = uVar14;
        unaff_r7[-2] = uVar13;
        uVar6 = puVar3[5];
        puVar3[5] = uVar6 + 1;
        puVar15 = puVar3 + 3;
        puVar8 = (uint *)*puVar15;
        puVar2 = puVar3;
        puVar18 = (uint *)*puVar8;
        if (puVar8 != puVar15) {
          do {
            if (((char)puVar8[4] == '\0') && ((code *)puVar8[2] != (code *)0x0)) {
              puVar2 = (uint *)(*(code *)puVar8[2])(4);
            }
            bVar22 = puVar18 != puVar15;
            puVar8 = puVar18;
            puVar18 = (uint *)*puVar18;
          } while (bVar22);
          uVar6 = puVar3[5] - 1;
        }
        puVar3[5] = uVar6;
        if ((int)uVar6 < 1) {
          if ((char)puVar3[6] != '\0') {
            puVar2 = (uint *)puVar3[3];
            puVar18 = (uint *)*puVar2;
            puVar8 = puVar2;
            while (puVar11 = puVar18, puVar8 != puVar15) {
              if ((char)puVar8[4] == '\0') {
                puVar2 = puVar8;
                puVar18 = (uint *)*puVar11;
                puVar8 = puVar11;
              }
              else {
                puVar2 = (uint *)puVar8[1];
                puVar11[1] = (uint)puVar2;
                *puVar2 = *puVar8;
                puVar2 = (uint *)FUN_0ca57f88();
                puVar18 = (uint *)*puVar11;
                puVar8 = puVar11;
              }
            }
            *(undefined1 *)(puVar3 + 6) = 0;
          }
          if (*(char *)((int)puVar3 + 0x19) != '\0') {
            if ((code *)puVar3[2] != (code *)0x0) {
              (*(code *)puVar3[2])(puVar3);
            }
            puVar2 = (uint *)puVar3[3];
            iVar4 = (int)puVar2 - (int)puVar15;
            puVar8 = (uint *)*puVar2;
            while (puVar18 = puVar8, puVar2 != puVar15) {
              puVar8 = (uint *)puVar2[1];
              puVar18[1] = (uint)puVar8;
              *puVar8 = *puVar2;
              FUN_0ca57f88();
              iVar4 = (int)puVar18 - (int)puVar15;
              puVar8 = (uint *)*puVar18;
              puVar2 = puVar18;
            }
            cVar21 = SBORROW4((int)puVar2,(int)puVar15);
            cVar20 = iVar4 < 0;
            puVar2 = (uint *)*unaff_r7;
            uVar14 = unaff_r7[5];
            unaff_r7[5] = unaff_r7[1];
            puVar15 = puRam20133f48;
            uVar6 = 0x20133f48;
            uVar13 = unaff_r7[5];
            if (puVar3 == (uint *)0x0) {
              return puRam20133f48;
            }
            unaff_r7[5] = uVar14;
            unaff_r7[4] = uVar13;
            puVar23 = unaff_r7 + 3;
            *puVar23 = unaff_r7[-1];
            puVar8 = unaff_r7 + 2;
            *puVar8 = unaff_r7[-2];
            iVar4 = FUN_0ca57a5c();
            if (iVar4 == 0) {
              uVar13 = 0xca56dc5;
              uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
              iVar4 = (int)((ulonglong)uVar24 >> 0x20);
              puVar18 = (uint *)uVar24;
              if (cVar20 != cVar21) {
                *(char *)((int)unaff_r7 + 0x16) = (char)uVar24;
                goto code_r0x0ca56e66;
              }
              unaff_r7[1] = uVar13;
              *unaff_r7 = puVar8;
              unaff_r7[-1] = puVar2;
              unaff_r7[-2] = puVar15;
              unaff_r7[-3] = puVar3;
              puVar19 = unaff_r7 + -4;
              *puVar19 = uVar6;
              puVar11 = (uint *)(puVar18[1] & 0xfffffffc);
              if ((puVar18[1] & 1) == 0) {
                if ((uint *)0xf < puVar11) {
                  puVar3 = (uint *)puVar18[3];
                  puVar15 = (uint *)puVar3[2];
                  if (puVar15 != puVar18) goto LAB_0ca56e2e;
                  puVar3 = (uint *)puVar3[1];
                  if (puVar11 < (uint *)((uint)puVar3 & 0xfffffffc)) goto LAB_0ca56e36;
                  puVar3 = (uint *)puVar15[2];
                  if (puVar3 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
                  iVar4 = (int)((ulonglong)uVar24 >> 0x20);
                  *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + (int)puVar11;
                  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
                  puVar3 = *(uint **)((int)uVar24 + 4);
                  if (*(uint **)(iVar4 + 0xc) < puVar3) {
                    *(uint **)(iVar4 + 0xc) = puVar11;
                  }
                  return puVar3;
                }
                FUN_0ca3dfe4(0x2ccfdb94,0x49);
              }
              else if ((uint *)0x7 < puVar11) {
                puVar3 = (uint *)(*(int *)(iVar4 + 8) + 1);
                *(uint **)(iVar4 + 8) = puVar3;
                *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + (int)puVar11;
                return puVar3;
              }
              do {
                FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
                FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
                uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
                puVar2 = (uint *)puVar3[3];
                cVar20 = SBORROW4((int)puVar2,(int)puVar15);
                if (puVar2 == puVar15) {
                  if (puVar3[1] < 4) goto LAB_0ca56e04;
                  puVar3 = (uint *)(puVar3[1] & 0xfffffffc);
                  cVar20 = SBORROW4((int)puVar3,(int)puVar11);
                  if (puVar11 <= puVar3) goto LAB_0ca56e04;
                  FUN_0ca3dfe4(0x2ccfdb94,0x50);
                }
                cVar21 = '\0';
                uVar13 = 0xca56e63;
                uVar24 = FUN_0ca3dfe4(0x2ccfdb94);
                puVar8 = puVar19;
                if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
code_r0x0ca56e66:
                iVar4 = (int)((ulonglong)uVar24 >> 0x20);
                puVar18 = (uint *)uVar24;
                puVar8[-1] = uVar13;
                puVar8[-2] = (uint)puVar8;
                puVar8[-3] = (uint)puVar2;
                puVar8[-4] = (uint)puVar15;
                puVar8[-5] = (uint)puVar3;
                puVar3 = (uint *)0x0;
                puVar19 = puVar8 + -0x14;
                puVar8[-0x13] = 0;
                puVar8[-0x12] = 0;
                puVar8[-0x11] = 0;
                puVar8[-0x10] = 0;
                puVar8[-0xf] = 0;
                puVar8[-0xe] = 0;
                puVar8[-0x14] = 0;
                FUN_0ca56f38(iVar4);
                FUN_0ca572b0(iVar4,0xca56dc9,puVar8 + -0x14);
                iVar10 = *(int *)(iVar4 + 0x14);
                puVar8[-0x10] = puVar8[-0x10] + 0x170;
                iVar12 = *(int *)(iVar4 + 0x18);
                uVar13 = *(undefined4 *)(iVar4 + 0x164);
                puVar8[-0x14] = iVar10 + 0x170;
                puVar8[-0xe] = iVar12 + 0x170;
                FUN_0ca56148(puVar8 + -0xd,uVar13);
                puVar11 = (uint *)(puVar8[-0x10] + puVar8[-0xf]);
                cVar20 = SBORROW4((int)puVar11,(int)puVar8[-0x14]);
                puVar8[-0x10] = puVar8[-0x10] - puVar8[-8];
                puVar8[-0xf] = puVar8[-8] + puVar8[-0xf];
                if (puVar11 == (uint *)puVar8[-0x14]) {
                  uVar6 = puVar8[-0x13];
                  uVar5 = puVar8[-0x12];
                  uVar7 = puVar8[-0x11];
                  *puVar18 = puVar8[-0x14];
                  puVar18[1] = uVar6;
                  puVar18[2] = uVar5;
                  puVar18[3] = uVar7;
                  uVar6 = puVar8[-0xf];
                  uVar5 = puVar8[-0xe];
                  puVar18[4] = puVar8[-0x10];
                  puVar18[5] = uVar6;
                  puVar18[6] = uVar5;
                  return puVar18;
                }
                uVar14 = 0xca56ef3;
                uVar13 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
                puVar15 = (uint *)0x0;
                if (cVar20 == '\0') {
                  puVar8[-0x15] = uVar14;
                  puVar8[-0x16] = (uint)(puVar8 + -0x14);
                  puVar8[-0x17] = 0;
                  FUN_0ca5553c(uVar13,puVar8 + -0x1f);
                  puVar8[-0x22] = puVar8[-0x1b];
                  puVar8[-0x23] = puVar8[-0x1e];
                  puVar8[-0x24] = puVar8[-0x1d];
                  puVar8[-0x25] = puVar8[-0x1f];
                  puVar8[-0x26] = puVar8[-0x1c];
                  puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
                  return puVar3;
                }
              } while( true );
            }
            uVar13 = *puVar8;
            uVar14 = *puVar23;
            unaff_r7[5] = unaff_r7[5];
            unaff_r7[4] = unaff_r7[4];
            *puVar23 = puVar2;
            unaff_r7[2] = uVar14;
            unaff_r7[1] = uVar13;
            puVar23 = unaff_r7 + -8;
            if ((puVar15[0x59] == 0) || (puVar8 = (uint *)FUN_0ca55ee0(), (int)puVar8 < 0)) {
              iVar4 = FUN_0ca42594(puVar15);
              if (iVar4 < 0) {
                uVar5 = 0;
                puVar8 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
              }
              else {
                FUN_0ca5690c(puVar15,puVar3);
                uVar5 = puVar3[-1];
                puVar2 = (uint *)(uVar5 & 1);
                if (puVar2 == (uint *)0x0) {
                  func_0x0cbbb510(puVar23,0,0x20);
                  FUN_0c9e8620(0,puVar23,8,0);
                  unaff_r7[-0x12] = puVar3;
                  unaff_r7[-10] = unaff_r7[-1];
                  unaff_r7[-0xb] = unaff_r7[-2];
                  uVar6 = 0x2ce28000;
                  unaff_r7[-0xc] = unaff_r7[-3];
                  unaff_r7[-0xd] = unaff_r7[-4];
                  unaff_r7[-0xe] = unaff_r7[-5];
                  unaff_r7[-0xf] = unaff_r7[-6];
                  unaff_r7[-0x10] = unaff_r7[-7];
                  unaff_r7[-0x11] = *puVar23;
                  FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
                  iVar4 = FUN_0ca42720(puVar15);
                  if (iVar4 < 0) goto LAB_0ca56cc4;
                  puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                  return puVar3;
                }
                puVar3[-1] = uVar5 & 0xfffffffe;
                uVar5 = uVar5 & 0xfffffffc;
                puVar8 = puVar3 + -2;
                puVar15[7] = puVar15[7] - uVar5;
                puVar18 = (uint *)((int)puVar8 + uVar5);
                uVar6 = puVar18[1];
                if ((int)(uVar6 << 0x1e) < 0) goto LAB_0ca56cce;
                puVar2 = (uint *)(uVar6 << 0x1f);
                if ((int)puVar2 < 0) {
                  *puVar18 = uVar5;
                  puVar18[1] = uVar6 | 2;
                }
                else {
                  uVar6 = uVar6 & 0xfffffffc;
                  puVar2 = (uint *)((int)puVar18 + uVar6);
                  if (-1 < (int)(puVar2[1] << 0x1e)) goto LAB_0ca56cd8;
                  if (*(uint *)((int)puVar18 + uVar6) != uVar6) goto LAB_0ca56cd8;
                  uVar7 = puVar18[3];
                  if (uVar7 == 0) goto LAB_0ca56d04;
                  uVar9 = puVar18[2];
                  *(uint *)(uVar7 + 8) = uVar9;
                  if (uVar9 != 0) {
                    *(uint *)(uVar9 + 0xc) = puVar18[3];
                  }
                  uVar5 = uVar5 + uVar6;
                  puVar3[-1] = puVar3[-1] & 3 | uVar5;
                  *puVar2 = uVar5;
                  puVar18 = puVar2;
                }
                if ((int)(puVar3[-1] << 0x1e) < 0) {
                  puVar8 = (uint *)((int)puVar8 - puVar3[-2]);
                  uVar6 = puVar8[1];
                  puVar2 = (uint *)(uVar6 << 0x1f);
                  if ((int)puVar2 < 0) goto LAB_0ca56ce2;
                  if (puVar3[-2] != (uVar6 & 0xfffffffc)) goto LAB_0ca56ce2;
                  uVar7 = puVar8[3];
                  if (uVar7 == 0) goto LAB_0ca56d0c;
                  uVar9 = puVar8[2];
                  *(uint *)(uVar7 + 8) = uVar9;
                  if (uVar9 != 0) {
                    *(uint *)(uVar9 + 0xc) = puVar8[3];
                  }
                  uVar5 = uVar5 + (uVar6 & 0xfffffffc);
                  puVar8[1] = puVar8[1] & 3 | uVar5;
                  *puVar18 = uVar5;
                }
                uVar5 = puVar8[1];
                uVar7 = uVar5 & 0xfffffffc;
                uVar6 = uVar5;
                if (uVar7 < 0x10) goto LAB_0ca56cec;
                uVar6 = uVar5 << 0x1f;
                if ((int)uVar6 < 0) goto LAB_0ca56cf8;
                if (uVar7 < 0x400000) {
                  iVar10 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
                  iVar4 = iVar10 + 0x2c;
                }
                else {
                  iVar4 = 0x14c;
                  iVar10 = 0x120;
                }
                uVar6 = iVar10 + (int)puVar15;
                uVar24 = CONCAT44(iVar4 + (int)puVar15,puVar8);
                uVar9 = iVar4 + (int)puVar15;
                uVar1 = *(uint *)(uVar6 + 0x34);
                if (*(uint *)(uVar6 + 0x34) == 0) {
                  uVar7 = 0;
                  goto LAB_0ca56d14;
                }
                do {
                  uVar5 = uVar1;
                  uVar6 = *(uint *)(uVar5 + 4);
                  if ((uVar6 == 0) || (uVar6 = uVar6 & 0xfffffffc, uVar7 <= uVar6)) {
                    *(uint **)(uVar9 + 8) = puVar8;
                    puVar8[2] = uVar5;
                    puVar8[3] = uVar9;
                    *(uint **)(uVar5 + 0xc) = puVar8;
                    goto LAB_0ca56be2;
                  }
                  uVar6 = *(uint *)(uVar5 + 8);
                  uVar9 = uVar5;
                  uVar1 = uVar6;
                } while (uVar6 != 0);
              }
              *(uint **)(uVar5 + 8) = puVar8;
              puVar8[2] = uVar6;
              puVar8[3] = uVar5;
LAB_0ca56be2:
              while (puVar8 = (uint *)FUN_0ca42720(puVar15), (int)puVar8 < 0) {
                FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
                FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar2);
LAB_0ca56cce:
                FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
                FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
                FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
                FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
                uVar7 = 0;
                FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
                FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
                uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
                iVar4 = (int)uVar24;
                *(int *)(uVar6 + 0x34) = iVar4;
                *(uint *)(iVar4 + 8) = uVar7;
                *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar24 >> 0x20);
              }
            }
            return puVar8;
          }
        }
        return puVar2;
      }
    }
  }
  return puVar3;
}



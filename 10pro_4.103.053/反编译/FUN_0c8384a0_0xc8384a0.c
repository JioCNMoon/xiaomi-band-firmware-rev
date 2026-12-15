// FUN_0c8384a0 @ 0xc8384a0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0c83f668) */
/* WARNING: Removing unreachable block (ram,0x0c83f672) */

uint * FUN_0c8384a0(undefined4 param_1,int *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint *unaff_r4;
  uint *unaff_r5;
  uint *unaff_r6;
  uint *puVar17;
  uint unaff_r7;
  uint *puVar18;
  char cVar19;
  char cVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  uint *puStack_18;
  uint *puStack_14;
  
  iVar6 = iRam20115d48;
  if (iRam20115d48 == 0) {
    puStack_20 = (uint *)0x2cdedbbc;
    puVar5 = (uint *)FUN_0ca4ef40(3,0,0x2cc59358,0x2ccbb310);
    return puVar5;
  }
  *(undefined4 *)(iRam20115d48 + 0x84) = 0;
  piVar13 = (int *)param_2[1];
  *(int **)(*param_2 + 4) = piVar13;
  *piVar13 = *param_2;
  FUN_0ca57f88(param_2[4]);
  FUN_0ca57f88(param_2[3]);
  puVar5 = (uint *)FUN_0ca57f88(param_2);
  if ((*(char *)(iVar6 + 0x1595c) != '\0') && (*(int *)(iVar6 + 0x84) == 0)) {
    piVar13 = *(int **)(iVar6 + 0x70);
    if ((piVar13 != (int *)(iVar6 + 0x70)) && (piVar13 != (int *)0x0)) {
      if (piVar13 == (int *)*(int *)(iVar6 + 0x88)) {
        *(undefined4 *)(iVar6 + 0x88) = 0;
      }
      *(int **)(iVar6 + 0x84) = piVar13;
      FUN_0c8eea70(0xc837021,piVar13,0xc8384a1,piVar13);
      puStack_1c = (uint *)piVar13[4];
      puStack_20 = (uint *)0x2cdedbcc;
      puVar5 = (uint *)FUN_0ca4ef40(6,0,0x2cc5816c,0x2ccbb310);
      return puVar5;
    }
    iVar6 = FUN_0c837278();
    if (iVar6 == 0) {
      puStack_1c = (uint *)(int)cRam200ea278;
    }
    else {
      iVar6 = FUN_0c836b00(0);
      puStack_1c = (uint *)(int)cRam200ea278;
      if (iVar6 != 0) {
        if (puStack_1c != (uint *)0x1) {
          puStack_20 = (uint *)0x2cdedc94;
          puStack_18 = (uint *)0x1;
          FUN_0ca4ef40(6,0,0x2ccb34f0,0x2ccbb310);
          cRam200ea278 = '\x01';
        }
        if (puRam20116078 == (uint *)0x0) {
          return (uint *)0x3;
        }
        puStack_20 = (uint *)0x2cdef034;
        puStack_1c = (uint *)0x3;
        puStack_18 = unaff_r4;
        puStack_14 = unaff_r5;
        FUN_0ca4ef40(6,0,0x2ccb4ce8,0x2ccbb310);
        puVar5 = puRam20116078;
        if (puRam20116078[0x3f] != 0) {
          func_0x0c596ec8();
          puVar5[0x3f] = 0;
        }
        FUN_0c83e644();
        puVar5 = puRam20116078;
        if (puRam20116078 == (uint *)0x0) {
          return (uint *)0x0;
        }
        puStack_1c = puStack_14;
        puStack_20 = puStack_18;
        uVar10 = puRam20116078[5];
        puRam20116078[5] = uVar10 + 1;
        puVar7 = puVar5 + 3;
        puVar12 = (uint *)*puVar7;
        puVar3 = puVar5;
        puVar17 = (uint *)*puVar12;
        puStack_18 = unaff_r6;
        puStack_14 = (uint *)unaff_r7;
        if (puVar12 != puVar7) {
          do {
            if (((char)puVar12[4] == '\0') && ((code *)puVar12[2] != (code *)0x0)) {
              puVar3 = (uint *)(*(code *)puVar12[2])(0,0,puVar12[3]);
            }
            bVar21 = puVar17 != puVar7;
            puVar12 = puVar17;
            puVar17 = (uint *)*puVar17;
          } while (bVar21);
          uVar10 = puVar5[5] - 1;
        }
        puVar5[5] = uVar10;
        if ((int)uVar10 < 1) {
          if ((char)puVar5[6] != '\0') {
            puVar3 = (uint *)puVar5[3];
            puVar17 = (uint *)*puVar3;
            puVar12 = puVar3;
            while (puVar4 = puVar17, puVar12 != puVar7) {
              if ((char)puVar12[4] == '\0') {
                puVar3 = puVar12;
                puVar17 = (uint *)*puVar4;
                puVar12 = puVar4;
              }
              else {
                puVar3 = (uint *)puVar12[1];
                puVar4[1] = (uint)puVar3;
                *puVar3 = *puVar12;
                puVar3 = (uint *)FUN_0ca57f88();
                puVar17 = (uint *)*puVar4;
                puVar12 = puVar4;
              }
            }
            *(undefined1 *)(puVar5 + 6) = 0;
          }
          if (*(char *)((int)puVar5 + 0x19) != '\0') {
            if ((code *)puVar5[2] != (code *)0x0) {
              (*(code *)puVar5[2])(puVar5);
            }
            puVar4 = (uint *)puVar5[3];
            iVar6 = (int)puVar4 - (int)puVar7;
            puVar18 = (uint *)*puVar4;
            puVar3 = puRam20133f48;
            puVar12 = puStack_20;
            puVar17 = puStack_18;
            while (puVar1 = puVar18, puRam20133f48 = puVar3, puStack_20 = puVar12,
                  puStack_18 = puVar17, puVar4 != puVar7) {
              puVar3 = (uint *)puVar4[1];
              puVar1[1] = (uint)puVar3;
              *puVar3 = *puVar4;
              FUN_0ca57f88();
              iVar6 = (int)puVar1 - (int)puVar7;
              puVar18 = (uint *)*puVar1;
              puVar3 = puRam20133f48;
              puVar12 = puStack_20;
              puVar17 = puStack_18;
              puVar4 = puVar1;
            }
            cVar20 = SBORROW4((int)puVar4,(int)puVar7);
            cVar19 = iVar6 < 0;
            uVar10 = 0x20133f48;
            if (puVar5 == (uint *)0x0) {
              return puVar3;
            }
            puVar7 = (uint *)&stack0xfffffff0;
            iVar6 = FUN_0ca57a5c();
            if (iVar6 == 0) {
              uVar8 = 0xca56dc5;
              uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
              iVar6 = (int)((ulonglong)uVar22 >> 0x20);
              puVar12 = (uint *)uVar22;
              if (cVar19 != cVar20) goto code_r0x0ca56e66;
              puStack_24 = puVar5;
              puVar18 = &uStack_28;
              puVar4 = (uint *)(puVar12[1] & 0xfffffffc);
              uStack_28 = uVar10;
              puStack_20 = puVar3;
              puStack_1c = puVar17;
              puStack_18 = puVar7;
              puStack_14 = (uint *)uVar8;
              if ((puVar12[1] & 1) == 0) {
                if ((uint *)0xf < puVar4) {
                  puVar5 = (uint *)puVar12[3];
                  puVar3 = (uint *)puVar5[2];
                  if (puVar3 != puVar12) goto LAB_0ca56e2e;
                  puVar5 = (uint *)puVar5[1];
                  if (puVar4 < (uint *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
                  puVar5 = (uint *)puVar3[2];
                  if (puVar5 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
                  iVar6 = (int)((ulonglong)uVar22 >> 0x20);
                  *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar4;
                  *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
                  puVar5 = *(uint **)((int)uVar22 + 4);
                  if (*(uint **)(iVar6 + 0xc) < puVar5) {
                    *(uint **)(iVar6 + 0xc) = puVar4;
                  }
                  return puVar5;
                }
                FUN_0ca3dfe4(0x2ccfdb94,0x49);
              }
              else if ((uint *)0x7 < puVar4) {
                puVar5 = (uint *)(*(int *)(iVar6 + 8) + 1);
                *(uint **)(iVar6 + 8) = puVar5;
                *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar4;
                return puVar5;
              }
              do {
                FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
                FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
                uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
                puVar17 = (uint *)puVar5[3];
                cVar19 = SBORROW4((int)puVar17,(int)puVar3);
                if (puVar17 == puVar3) {
                  if (puVar5[1] < 4) goto LAB_0ca56e04;
                  puVar5 = (uint *)(puVar5[1] & 0xfffffffc);
                  cVar19 = SBORROW4((int)puVar5,(int)puVar4);
                  if (puVar4 <= puVar5) goto LAB_0ca56e04;
                  FUN_0ca3dfe4(0x2ccfdb94,0x50);
                }
                cVar20 = '\0';
                uVar8 = 0xca56e63;
                uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
                puVar7 = puVar18;
                if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
code_r0x0ca56e66:
                iVar6 = (int)((ulonglong)uVar22 >> 0x20);
                puVar12 = (uint *)uVar22;
                puVar7[-1] = uVar8;
                puVar7[-2] = (uint)puVar7;
                puVar7[-3] = (uint)puVar17;
                puVar7[-4] = (uint)puVar3;
                puVar7[-5] = (uint)puVar5;
                puVar5 = (uint *)0x0;
                puVar18 = puVar7 + -0x14;
                puVar7[-0x13] = 0;
                puVar7[-0x12] = 0;
                puVar7[-0x11] = 0;
                puVar7[-0x10] = 0;
                puVar7[-0xf] = 0;
                puVar7[-0xe] = 0;
                puVar7[-0x14] = 0;
                FUN_0ca56f38(iVar6);
                FUN_0ca572b0(iVar6,0xca56dc9,puVar7 + -0x14);
                iVar15 = *(int *)(iVar6 + 0x14);
                puVar7[-0x10] = puVar7[-0x10] + 0x170;
                iVar16 = *(int *)(iVar6 + 0x18);
                uVar9 = *(undefined4 *)(iVar6 + 0x164);
                puVar7[-0x14] = iVar15 + 0x170;
                puVar7[-0xe] = iVar16 + 0x170;
                FUN_0ca56148(puVar7 + -0xd,uVar9);
                puVar4 = (uint *)(puVar7[-0x10] + puVar7[-0xf]);
                cVar19 = SBORROW4((int)puVar4,(int)puVar7[-0x14]);
                puVar7[-0x10] = puVar7[-0x10] - puVar7[-8];
                puVar7[-0xf] = puVar7[-8] + puVar7[-0xf];
                if (puVar4 == (uint *)puVar7[-0x14]) {
                  uVar10 = puVar7[-0x13];
                  uVar8 = puVar7[-0x12];
                  uVar11 = puVar7[-0x11];
                  *puVar12 = puVar7[-0x14];
                  puVar12[1] = uVar10;
                  puVar12[2] = uVar8;
                  puVar12[3] = uVar11;
                  uVar10 = puVar7[-0xf];
                  uVar8 = puVar7[-0xe];
                  puVar12[4] = puVar7[-0x10];
                  puVar12[5] = uVar10;
                  puVar12[6] = uVar8;
                  return puVar12;
                }
                uVar10 = 0xca56ef3;
                uVar9 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
                puVar3 = (uint *)0x0;
                if (cVar19 == '\0') {
                  puVar7[-0x15] = uVar10;
                  puVar7[-0x16] = (uint)(puVar7 + -0x14);
                  puVar7[-0x17] = 0;
                  FUN_0ca5553c(uVar9,puVar7 + -0x1f);
                  puVar7[-0x22] = puVar7[-0x1b];
                  puVar7[-0x23] = puVar7[-0x1e];
                  puVar7[-0x24] = puVar7[-0x1d];
                  puVar7[-0x25] = puVar7[-0x1f];
                  puVar7[-0x26] = puVar7[-0x1c];
                  puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
                  return puVar5;
                }
              } while( true );
            }
            puStack_14 = puVar12;
            if ((puVar3[0x59] == 0) || (puVar7 = (uint *)FUN_0ca55ee0(), (int)puVar7 < 0)) {
              iVar6 = FUN_0ca42594(puVar3);
              if (iVar6 < 0) {
                uVar8 = 0;
                puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
              }
              else {
                FUN_0ca5690c(puVar3,puVar5);
                uVar8 = puVar5[-1];
                puVar17 = (uint *)(uVar8 & 1);
                if (puVar17 == (uint *)0x0) {
                  func_0x0cbbb510(&uStack_38,0,0x20);
                  FUN_0c9e8620(0,&uStack_38,8,0);
                  uVar10 = 0x2ce28000;
                  FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar5,uStack_38,uStack_34,uStack_30,
                               uStack_2c,uStack_28,puStack_24,puStack_20,puStack_1c);
                  iVar6 = FUN_0ca42720(puVar3);
                  if (iVar6 < 0) goto LAB_0ca56cc4;
                  puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                  return puVar5;
                }
                puVar5[-1] = uVar8 & 0xfffffffe;
                uVar8 = uVar8 & 0xfffffffc;
                puVar7 = puVar5 + -2;
                puVar3[7] = puVar3[7] - uVar8;
                puVar12 = (uint *)((int)puVar7 + uVar8);
                uVar10 = puVar12[1];
                if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
                puVar17 = (uint *)(uVar10 << 0x1f);
                if ((int)puVar17 < 0) {
                  *puVar12 = uVar8;
                  puVar12[1] = uVar10 | 2;
                }
                else {
                  uVar10 = uVar10 & 0xfffffffc;
                  puVar17 = (uint *)((int)puVar12 + uVar10);
                  if (-1 < (int)(puVar17[1] << 0x1e)) goto LAB_0ca56cd8;
                  if (*(uint *)((int)puVar12 + uVar10) != uVar10) goto LAB_0ca56cd8;
                  uVar11 = puVar12[3];
                  if (uVar11 == 0) goto LAB_0ca56d04;
                  uVar14 = puVar12[2];
                  *(uint *)(uVar11 + 8) = uVar14;
                  if (uVar14 != 0) {
                    *(uint *)(uVar14 + 0xc) = puVar12[3];
                  }
                  uVar8 = uVar8 + uVar10;
                  puVar5[-1] = puVar5[-1] & 3 | uVar8;
                  *puVar17 = uVar8;
                  puVar12 = puVar17;
                }
                if ((int)(puVar5[-1] << 0x1e) < 0) {
                  puVar7 = (uint *)((int)puVar7 - puVar5[-2]);
                  uVar10 = puVar7[1];
                  puVar17 = (uint *)(uVar10 << 0x1f);
                  if ((int)puVar17 < 0) goto LAB_0ca56ce2;
                  if (puVar5[-2] != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
                  uVar11 = puVar7[3];
                  if (uVar11 == 0) goto LAB_0ca56d0c;
                  uVar14 = puVar7[2];
                  *(uint *)(uVar11 + 8) = uVar14;
                  if (uVar14 != 0) {
                    *(uint *)(uVar14 + 0xc) = puVar7[3];
                  }
                  uVar8 = uVar8 + (uVar10 & 0xfffffffc);
                  puVar7[1] = puVar7[1] & 3 | uVar8;
                  *puVar12 = uVar8;
                }
                uVar8 = puVar7[1];
                uVar11 = uVar8 & 0xfffffffc;
                uVar10 = uVar8;
                if (uVar11 < 0x10) goto LAB_0ca56cec;
                uVar10 = uVar8 << 0x1f;
                if ((int)uVar10 < 0) goto LAB_0ca56cf8;
                if (uVar11 < 0x400000) {
                  iVar15 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
                  iVar6 = iVar15 + 0x2c;
                }
                else {
                  iVar6 = 0x14c;
                  iVar15 = 0x120;
                }
                uVar10 = iVar15 + (int)puVar3;
                uVar22 = CONCAT44(iVar6 + (int)puVar3,puVar7);
                uVar14 = iVar6 + (int)puVar3;
                uVar2 = *(uint *)(uVar10 + 0x34);
                if (*(uint *)(uVar10 + 0x34) == 0) {
                  uVar11 = 0;
                  goto LAB_0ca56d14;
                }
                do {
                  uVar8 = uVar2;
                  uVar10 = *(uint *)(uVar8 + 4);
                  if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar11 <= uVar10)) {
                    *(uint **)(uVar14 + 8) = puVar7;
                    puVar7[2] = uVar8;
                    puVar7[3] = uVar14;
                    *(uint **)(uVar8 + 0xc) = puVar7;
                    goto LAB_0ca56be2;
                  }
                  uVar10 = *(uint *)(uVar8 + 8);
                  uVar14 = uVar8;
                  uVar2 = uVar10;
                } while (uVar10 != 0);
              }
              *(uint **)(uVar8 + 8) = puVar7;
              puVar7[2] = uVar10;
              puVar7[3] = uVar8;
LAB_0ca56be2:
              while (puVar7 = (uint *)FUN_0ca42720(puVar3), (int)puVar7 < 0) {
                FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
                FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar17);
LAB_0ca56cce:
                FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
                FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
                FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
                FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
                uVar11 = 0;
                FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
                FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
                uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
                iVar6 = (int)uVar22;
                *(int *)(uVar10 + 0x34) = iVar6;
                *(uint *)(iVar6 + 8) = uVar11;
                *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
              }
            }
            return puVar7;
          }
        }
        return puVar3;
      }
    }
    puVar5 = (uint *)0x0;
    if (puStack_1c != (uint *)0x0) {
      puStack_20 = (uint *)0x2cdedc94;
      puStack_18 = (uint *)0x0;
      puVar5 = (uint *)FUN_0ca4ef40(6,0,0x2ccb34f0,0x2ccbb310);
      cRam200ea278 = '\0';
    }
  }
  return puVar5;
}



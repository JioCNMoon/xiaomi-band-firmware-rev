// FUN_0c71d02c @ 0xc71d02c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0c7199f2) */
/* WARNING: Removing unreachable block (ram,0x0c71941c) */

uint * FUN_0c71d02c(void)

{
  ushort uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  int iVar16;
  uint *unaff_r4;
  uint *unaff_r5;
  uint *unaff_r6;
  uint *puVar17;
  char cVar18;
  char cVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  uint *puStack_18;
  
  puStack_18 = (uint *)0x2cdd6e70;
  FUN_0ca4ef40(6,0,0x2cc7dd58,0x2cc87ddc);
  uVar1 = uRam2010b829;
  uRam2010b828 = 3;
  if (uRam2010b829._1_1_ == '\0') {
    if ((byte)uRam2010b829 == 3) {
      puVar5 = (uint *)FUN_0ca4ef40(6,0,0x2cc7da5c,0x2cc87ddc,0x2cdd6e5c,3);
    }
    else {
      uRam2010b829 = CONCAT11(3,(byte)uRam2010b829);
      if ((byte)uRam2010b829 - 1 < 2) {
        puStack_1c = unaff_r4;
        puStack_18 = unaff_r5;
        FUN_0ca4ef40(6,0,0x2cc7db5c,0x2cc87ddc,0x2cdd6e5c);
        if (cRam2010a744 != '\0') {
          uRam2010a73d = 0x24;
          if (iRam2010a740 != 0) {
            func_0x0c596ec8();
            iRam2010a740 = 0;
          }
          iRam2010a740 = func_0x0c596ed8(0xc718d49,0x1e,0);
          cRam2010a744 = '\0';
        }
        if (uRam2010b829._1_1_ == '\x03') {
          FUN_0ca4ef40(6,0,0x2cc7db08,0x2cc87ddc,0x2cdd6db8,3);
          uRam2010b829 = 3;
          FUN_0c71bb2c();
          FUN_0c718de0();
        }
        else {
          FUN_0ca4ef40(6,0,0x2cc7dadc,0x2cc87ddc,0x2cdd6db8,uRam2010b829._1_1_,3);
        }
        puVar5 = puRam2010bd24;
        puStack_20 = puStack_1c;
        if (puRam2010bd24 == (uint *)0x0) {
          return (uint *)0x0;
        }
        if (puRam2010bd24 == (uint *)0x0) {
          return puRam2010bd24;
        }
        puStack_1c = puStack_18;
        uVar10 = puRam2010bd24[5];
        puRam2010bd24[5] = uVar10 + 1;
        puVar6 = puVar5 + 3;
        puVar12 = (uint *)*puVar6;
        puVar3 = puVar5;
        puVar4 = (uint *)*puVar12;
        puStack_18 = unaff_r6;
        if (puVar12 != puVar6) {
          do {
            if (((char)puVar12[4] == '\0') && ((code *)puVar12[2] != (code *)0x0)) {
              puVar3 = (uint *)(*(code *)puVar12[2])(0,8,puVar12[3]);
            }
            bVar20 = puVar4 != puVar6;
            puVar12 = puVar4;
            puVar4 = (uint *)*puVar4;
          } while (bVar20);
          uVar10 = puVar5[5] - 1;
        }
        puVar5[5] = uVar10;
        if ((int)uVar10 < 1) {
          if ((char)puVar5[6] != '\0') {
            puVar3 = (uint *)puVar5[3];
            puVar4 = (uint *)*puVar3;
            puVar12 = puVar3;
            while (puVar15 = puVar4, puVar12 != puVar6) {
              if ((char)puVar12[4] == '\0') {
                puVar3 = puVar12;
                puVar4 = (uint *)*puVar15;
                puVar12 = puVar15;
              }
              else {
                puVar3 = (uint *)puVar12[1];
                puVar15[1] = (uint)puVar3;
                *puVar3 = *puVar12;
                puVar3 = (uint *)FUN_0ca57f88();
                puVar4 = (uint *)*puVar15;
                puVar12 = puVar15;
              }
            }
            *(undefined1 *)(puVar5 + 6) = 0;
          }
          if (*(char *)((int)puVar5 + 0x19) != '\0') {
            if ((code *)puVar5[2] != (code *)0x0) {
              (*(code *)puVar5[2])(puVar5);
            }
            puVar4 = (uint *)puVar5[3];
            iVar7 = (int)puVar4 - (int)puVar6;
            puVar15 = (uint *)*puVar4;
            puVar3 = puRam20133f48;
            puVar12 = puStack_18;
            while (puVar17 = puVar15, puRam20133f48 = puVar3, puStack_18 = puVar12, puVar4 != puVar6
                  ) {
              puVar3 = (uint *)puVar4[1];
              puVar17[1] = (uint)puVar3;
              *puVar3 = *puVar4;
              FUN_0ca57f88();
              iVar7 = (int)puVar17 - (int)puVar6;
              puVar15 = (uint *)*puVar17;
              puVar3 = puRam20133f48;
              puVar12 = puStack_18;
              puVar4 = puVar17;
            }
            cVar19 = SBORROW4((int)puVar4,(int)puVar6);
            cVar18 = iVar7 < 0;
            uVar10 = 0x20133f48;
            if (puVar5 == (uint *)0x0) {
              return puVar3;
            }
            puVar6 = (uint *)&stack0xfffffff0;
            iVar7 = FUN_0ca57a5c();
            if (iVar7 == 0) {
              uVar8 = 0xca56dc5;
              uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
              iVar7 = (int)((ulonglong)uVar21 >> 0x20);
              puVar4 = (uint *)uVar21;
              if (cVar18 != cVar19) goto code_r0x0ca56e66;
              puStack_24 = puVar5;
              puVar17 = &uStack_28;
              puVar15 = (uint *)(puVar4[1] & 0xfffffffc);
              uStack_28 = uVar10;
              puStack_20 = puVar3;
              puStack_1c = puVar12;
              puStack_18 = puVar6;
              if ((puVar4[1] & 1) == 0) {
                if ((uint *)0xf < puVar15) {
                  puVar5 = (uint *)puVar4[3];
                  puVar3 = (uint *)puVar5[2];
                  if (puVar3 != puVar4) goto LAB_0ca56e2e;
                  puVar5 = (uint *)puVar5[1];
                  if (puVar15 < (uint *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
                  puVar5 = (uint *)puVar3[2];
                  if (puVar5 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
                  iVar7 = (int)((ulonglong)uVar21 >> 0x20);
                  *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + (int)puVar15;
                  *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
                  puVar5 = *(uint **)((int)uVar21 + 4);
                  if (*(uint **)(iVar7 + 0xc) < puVar5) {
                    *(uint **)(iVar7 + 0xc) = puVar15;
                  }
                  return puVar5;
                }
                FUN_0ca3dfe4(0x2ccfdb94,0x49);
              }
              else if ((uint *)0x7 < puVar15) {
                puVar5 = (uint *)(*(int *)(iVar7 + 8) + 1);
                *(uint **)(iVar7 + 8) = puVar5;
                *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + (int)puVar15;
                return puVar5;
              }
              do {
                FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
                FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
                uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
                puVar12 = (uint *)puVar5[3];
                cVar18 = SBORROW4((int)puVar12,(int)puVar3);
                if (puVar12 == puVar3) {
                  if (puVar5[1] < 4) goto LAB_0ca56e04;
                  puVar5 = (uint *)(puVar5[1] & 0xfffffffc);
                  cVar18 = SBORROW4((int)puVar5,(int)puVar15);
                  if (puVar15 <= puVar5) goto LAB_0ca56e04;
                  FUN_0ca3dfe4(0x2ccfdb94,0x50);
                }
                cVar19 = '\0';
                uVar8 = 0xca56e63;
                uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
                puVar6 = puVar17;
                if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
code_r0x0ca56e66:
                iVar7 = (int)((ulonglong)uVar21 >> 0x20);
                puVar4 = (uint *)uVar21;
                puVar6[-1] = uVar8;
                puVar6[-2] = (uint)puVar6;
                puVar6[-3] = (uint)puVar12;
                puVar6[-4] = (uint)puVar3;
                puVar6[-5] = (uint)puVar5;
                puVar5 = (uint *)0x0;
                puVar17 = puVar6 + -0x14;
                puVar6[-0x13] = 0;
                puVar6[-0x12] = 0;
                puVar6[-0x11] = 0;
                puVar6[-0x10] = 0;
                puVar6[-0xf] = 0;
                puVar6[-0xe] = 0;
                puVar6[-0x14] = 0;
                FUN_0ca56f38(iVar7);
                FUN_0ca572b0(iVar7,0xca56dc9,puVar6 + -0x14);
                iVar14 = *(int *)(iVar7 + 0x14);
                puVar6[-0x10] = puVar6[-0x10] + 0x170;
                iVar16 = *(int *)(iVar7 + 0x18);
                uVar9 = *(undefined4 *)(iVar7 + 0x164);
                puVar6[-0x14] = iVar14 + 0x170;
                puVar6[-0xe] = iVar16 + 0x170;
                FUN_0ca56148(puVar6 + -0xd,uVar9);
                puVar15 = (uint *)(puVar6[-0x10] + puVar6[-0xf]);
                cVar18 = SBORROW4((int)puVar15,(int)puVar6[-0x14]);
                puVar6[-0x10] = puVar6[-0x10] - puVar6[-8];
                puVar6[-0xf] = puVar6[-8] + puVar6[-0xf];
                if (puVar15 == (uint *)puVar6[-0x14]) {
                  uVar10 = puVar6[-0x13];
                  uVar8 = puVar6[-0x12];
                  uVar11 = puVar6[-0x11];
                  *puVar4 = puVar6[-0x14];
                  puVar4[1] = uVar10;
                  puVar4[2] = uVar8;
                  puVar4[3] = uVar11;
                  uVar10 = puVar6[-0xf];
                  uVar8 = puVar6[-0xe];
                  puVar4[4] = puVar6[-0x10];
                  puVar4[5] = uVar10;
                  puVar4[6] = uVar8;
                  return puVar4;
                }
                uVar10 = 0xca56ef3;
                uVar9 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
                puVar3 = (uint *)0x0;
                if (cVar18 == '\0') {
                  puVar6[-0x15] = uVar10;
                  puVar6[-0x16] = (uint)(puVar6 + -0x14);
                  puVar6[-0x17] = 0;
                  FUN_0ca5553c(uVar9,puVar6 + -0x1f);
                  puVar6[-0x22] = puVar6[-0x1b];
                  puVar6[-0x23] = puVar6[-0x1e];
                  puVar6[-0x24] = puVar6[-0x1d];
                  puVar6[-0x25] = puVar6[-0x1f];
                  puVar6[-0x26] = puVar6[-0x1c];
                  puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
                  return puVar5;
                }
              } while( true );
            }
            if ((puVar3[0x59] == 0) || (puVar6 = (uint *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
              iVar7 = FUN_0ca42594(puVar3);
              if (iVar7 < 0) {
                uVar8 = 0;
                puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
              }
              else {
                FUN_0ca5690c(puVar3,puVar5);
                uVar8 = puVar5[-1];
                puVar12 = (uint *)(uVar8 & 1);
                if (puVar12 == (uint *)0x0) {
                  func_0x0cbbb510(&uStack_38,0,0x20);
                  FUN_0c9e8620(0,&uStack_38,8,0);
                  uVar10 = 0x2ce28000;
                  FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar5,uStack_38,uStack_34,uStack_30,
                               uStack_2c,uStack_28,puStack_24,puStack_20,puStack_1c);
                  iVar7 = FUN_0ca42720(puVar3);
                  if (iVar7 < 0) goto LAB_0ca56cc4;
                  puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                  return puVar5;
                }
                puVar5[-1] = uVar8 & 0xfffffffe;
                uVar8 = uVar8 & 0xfffffffc;
                puVar6 = puVar5 + -2;
                puVar3[7] = puVar3[7] - uVar8;
                puVar4 = (uint *)((int)puVar6 + uVar8);
                uVar10 = puVar4[1];
                if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
                puVar12 = (uint *)(uVar10 << 0x1f);
                if ((int)puVar12 < 0) {
                  *puVar4 = uVar8;
                  puVar4[1] = uVar10 | 2;
                }
                else {
                  uVar10 = uVar10 & 0xfffffffc;
                  puVar12 = (uint *)((int)puVar4 + uVar10);
                  if (-1 < (int)(puVar12[1] << 0x1e)) goto LAB_0ca56cd8;
                  if (*(uint *)((int)puVar4 + uVar10) != uVar10) goto LAB_0ca56cd8;
                  uVar11 = puVar4[3];
                  if (uVar11 == 0) goto LAB_0ca56d04;
                  uVar13 = puVar4[2];
                  *(uint *)(uVar11 + 8) = uVar13;
                  if (uVar13 != 0) {
                    *(uint *)(uVar13 + 0xc) = puVar4[3];
                  }
                  uVar8 = uVar8 + uVar10;
                  puVar5[-1] = puVar5[-1] & 3 | uVar8;
                  *puVar12 = uVar8;
                  puVar4 = puVar12;
                }
                if ((int)(puVar5[-1] << 0x1e) < 0) {
                  puVar6 = (uint *)((int)puVar6 - puVar5[-2]);
                  uVar10 = puVar6[1];
                  puVar12 = (uint *)(uVar10 << 0x1f);
                  if ((int)puVar12 < 0) goto LAB_0ca56ce2;
                  if (puVar5[-2] != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
                  uVar11 = puVar6[3];
                  if (uVar11 == 0) goto LAB_0ca56d0c;
                  uVar13 = puVar6[2];
                  *(uint *)(uVar11 + 8) = uVar13;
                  if (uVar13 != 0) {
                    *(uint *)(uVar13 + 0xc) = puVar6[3];
                  }
                  uVar8 = uVar8 + (uVar10 & 0xfffffffc);
                  puVar6[1] = puVar6[1] & 3 | uVar8;
                  *puVar4 = uVar8;
                }
                uVar8 = puVar6[1];
                uVar11 = uVar8 & 0xfffffffc;
                uVar10 = uVar8;
                if (uVar11 < 0x10) goto LAB_0ca56cec;
                uVar10 = uVar8 << 0x1f;
                if ((int)uVar10 < 0) goto LAB_0ca56cf8;
                if (uVar11 < 0x400000) {
                  iVar14 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
                  iVar7 = iVar14 + 0x2c;
                }
                else {
                  iVar7 = 0x14c;
                  iVar14 = 0x120;
                }
                uVar10 = iVar14 + (int)puVar3;
                uVar21 = CONCAT44(iVar7 + (int)puVar3,puVar6);
                uVar13 = iVar7 + (int)puVar3;
                uVar2 = *(uint *)(uVar10 + 0x34);
                if (*(uint *)(uVar10 + 0x34) == 0) {
                  uVar11 = 0;
                  goto LAB_0ca56d14;
                }
                do {
                  uVar8 = uVar2;
                  uVar10 = *(uint *)(uVar8 + 4);
                  if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar11 <= uVar10)) {
                    *(uint **)(uVar13 + 8) = puVar6;
                    puVar6[2] = uVar8;
                    puVar6[3] = uVar13;
                    *(uint **)(uVar8 + 0xc) = puVar6;
                    goto LAB_0ca56be2;
                  }
                  uVar10 = *(uint *)(uVar8 + 8);
                  uVar13 = uVar8;
                  uVar2 = uVar10;
                } while (uVar10 != 0);
              }
              *(uint **)(uVar8 + 8) = puVar6;
              puVar6[2] = uVar10;
              puVar6[3] = uVar8;
LAB_0ca56be2:
              while (puVar6 = (uint *)FUN_0ca42720(puVar3), (int)puVar6 < 0) {
                FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
                FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar12);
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
                uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
                iVar7 = (int)uVar21;
                *(int *)(uVar10 + 0x34) = iVar7;
                *(uint *)(iVar7 + 8) = uVar11;
                *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
              }
            }
            return puVar6;
          }
        }
        return puVar3;
      }
      uRam2010b829 = uVar1 & 0xff;
      puVar5 = (uint *)FUN_0ca4ef40(6,0,0x2cc7df38,0x2cc87ddc,0x2cdd6e5c);
    }
  }
  else {
    puVar5 = (uint *)FUN_0ca4ef40(6,0,0x2cc7da40,0x2cc87ddc,0x2cdd6e5c,uRam2010b829._1_1_);
  }
  return puVar5;
}



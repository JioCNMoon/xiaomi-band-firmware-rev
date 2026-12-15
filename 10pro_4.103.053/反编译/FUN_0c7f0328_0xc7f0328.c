// FUN_0c7f0328 @ 0xc7f0328  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c7f0328(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint *unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint *puVar16;
  uint unaff_r7;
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
  undefined4 uStack_1c;
  uint *puStack_18;
  uint *puStack_14;
  
  if (*param_1 != 0xb) {
    return param_1;
  }
  if (*(char *)param_1[2] != '\0') {
    iRam20113424 = iRam201133a4;
    return param_1;
  }
  iVar5 = FUN_0c7ef74c();
  iVar8 = iRam201133a4;
  if (*(int *)(iVar5 + 0xfb0) < 1) {
    iVar5 = 0x14;
  }
  else {
    iVar5 = *(int *)(iVar5 + 4000);
  }
  if (iVar5 < iRam20113424) {
    iVar5 = FUN_0c7ef74c();
    if (*(int *)(iVar5 + 0xfb0) < 1) {
      iVar5 = 0x14;
    }
    else {
      iVar5 = *(int *)(iVar5 + 4000);
    }
    if (iVar8 <= iVar5) goto LAB_0c7f03da;
  }
  iVar5 = FUN_0c7ef74c();
  iVar8 = iRam201133a4;
  if (*(int *)(iVar5 + 0xfb0) < 2) {
    iVar5 = 10;
  }
  else {
    iVar5 = *(int *)(iVar5 + 0xfa4);
  }
  if (iVar5 < iRam20113424) {
    iVar5 = FUN_0c7ef74c();
    if (*(int *)(iVar5 + 0xfb0) < 2) {
      iVar5 = 10;
    }
    else {
      iVar5 = *(int *)(iVar5 + 0xfa4);
    }
    if (iVar8 <= iVar5) goto LAB_0c7f03da;
  }
  puVar6 = (uint *)FUN_0c7ef74c();
  iVar8 = iRam201133a4;
  if ((int)puVar6[0x3ec] < 3) {
    uVar13 = 5;
  }
  else {
    uVar13 = puVar6[0x3ea];
  }
  if ((int)uVar13 < iRam20113424) {
    puVar6 = (uint *)FUN_0c7ef74c();
    if ((int)puVar6[0x3ec] < 3) {
      uVar13 = 5;
    }
    else {
      uVar13 = puVar6[0x3ea];
    }
    if (iVar8 <= (int)uVar13) {
LAB_0c7f03da:
      puStack_18 = (uint *)0x2cde9114;
      FUN_0ca4ef40(6,0,0x2cca5c64,0x2cc85440);
      puVar6 = puRam20113d4c;
      puStack_14 = unaff_r4;
      if (puRam20113d4c == (uint *)0x0) {
        puVar6 = (uint *)FUN_0c5f5674(0x2cde97e8,0);
        puRam20113d4c = puVar6;
        if (puVar6 == (uint *)0x0) {
          puStack_20 = (uint *)0x2cde97d0;
          FUN_0ca4ef40(3,0,0x2cca7448,0x2cc85440);
          puStack_20 = (uint *)0x2cde9740;
          puVar6 = (uint *)FUN_0ca4ef40(3,0,0x2cca7468,0x2cc85440);
          return puVar6;
        }
        puVar6[7] = (uint)&UNK_0c7f49c5;
        puVar6[8] = (uint)&UNK_0c7f49b5;
        puVar6[9] = (uint)&UNK_0c7f49a5;
        puVar6[10] = (uint)&UNK_0c7f4995;
        puVar6[0xb] = (uint)&UNK_0c7f4985;
        puVar6[0xc] = (uint)&UNK_0c7f4975;
        puVar6[0xd] = (uint)&UNK_0c7f4965;
        puVar6[0xe] = (uint)&UNK_0c7f4955;
        puVar6[0xf] = (uint)&UNK_0c7f4945;
        puVar6[0x10] = (uint)&UNK_0c7f4935;
        puVar6[0x11] = (uint)&UNK_0c7f4925;
        puVar6[0x12] = (uint)&UNK_0c7f4915;
        puVar6[0x13] = (uint)&UNK_0c7f4905;
        puVar6[0x14] = (uint)&UNK_0c7f48f5;
        puVar6[0x15] = (uint)&UNK_0c7f48e5;
        puVar6[0x16] = (uint)&UNK_0c7f48d5;
      }
      if (puVar6 == (uint *)0x0) {
        return puVar6;
      }
      puStack_20 = puStack_14;
      uVar13 = puVar6[5];
      puVar6[5] = uVar13 + 1;
      puVar7 = puVar6 + 3;
      puVar12 = (uint *)*puVar7;
      puVar3 = puVar6;
      puVar16 = (uint *)*puVar12;
      uStack_1c = unaff_r5;
      puStack_18 = unaff_r6;
      puStack_14 = (uint *)unaff_r7;
      if (puVar12 != puVar7) {
        do {
          if (((char)puVar12[4] == '\0') && ((code *)puVar12[2] != (code *)0x0)) {
            puVar3 = (uint *)(*(code *)puVar12[2])(3,0,puVar12[3]);
          }
          bVar20 = puVar16 != puVar7;
          puVar12 = puVar16;
          puVar16 = (uint *)*puVar16;
        } while (bVar20);
        uVar13 = puVar6[5] - 1;
      }
      puVar6[5] = uVar13;
      if ((int)uVar13 < 1) {
        if ((char)puVar6[6] != '\0') {
          puVar3 = (uint *)puVar6[3];
          puVar16 = (uint *)*puVar3;
          puVar12 = puVar3;
          while (puVar4 = puVar16, puVar12 != puVar7) {
            if ((char)puVar12[4] == '\0') {
              puVar3 = puVar12;
              puVar16 = (uint *)*puVar4;
              puVar12 = puVar4;
            }
            else {
              puVar3 = (uint *)puVar12[1];
              puVar4[1] = (uint)puVar3;
              *puVar3 = *puVar12;
              puVar3 = (uint *)FUN_0ca57f88();
              puVar16 = (uint *)*puVar4;
              puVar12 = puVar4;
            }
          }
          *(undefined1 *)(puVar6 + 6) = 0;
        }
        if (*(char *)((int)puVar6 + 0x19) != '\0') {
          if ((code *)puVar6[2] != (code *)0x0) {
            (*(code *)puVar6[2])(puVar6);
          }
          puVar4 = (uint *)puVar6[3];
          iVar8 = (int)puVar4 - (int)puVar7;
          puVar17 = (uint *)*puVar4;
          puVar3 = puRam20133f48;
          puVar12 = puStack_20;
          puVar16 = puStack_18;
          while (puVar1 = puVar17, puRam20133f48 = puVar3, puStack_20 = puVar12,
                puStack_18 = puVar16, puVar4 != puVar7) {
            puVar3 = (uint *)puVar4[1];
            puVar1[1] = (uint)puVar3;
            *puVar3 = *puVar4;
            FUN_0ca57f88();
            iVar8 = (int)puVar1 - (int)puVar7;
            puVar17 = (uint *)*puVar1;
            puVar3 = puRam20133f48;
            puVar12 = puStack_20;
            puVar16 = puStack_18;
            puVar4 = puVar1;
          }
          cVar19 = SBORROW4((int)puVar4,(int)puVar7);
          cVar18 = iVar8 < 0;
          uVar13 = 0x20133f48;
          if (puVar6 == (uint *)0x0) {
            return puVar3;
          }
          puVar7 = (uint *)&stack0xfffffff0;
          iVar8 = FUN_0ca57a5c();
          if (iVar8 == 0) {
            uVar9 = 0xca56dc5;
            uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
            iVar8 = (int)((ulonglong)uVar21 >> 0x20);
            puVar12 = (uint *)uVar21;
            if (cVar18 != cVar19) goto code_r0x0ca56e66;
            puVar17 = &uStack_28;
            puVar4 = (uint *)(puVar12[1] & 0xfffffffc);
            uStack_28 = uVar13;
            puStack_24 = puVar6;
            puStack_20 = puVar3;
            puStack_18 = puVar7;
            puStack_14 = (uint *)uVar9;
            if ((puVar12[1] & 1) == 0) {
              if ((uint *)0xf < puVar4) {
                puVar6 = (uint *)puVar12[3];
                puVar3 = (uint *)puVar6[2];
                if (puVar3 != puVar12) goto LAB_0ca56e2e;
                puVar6 = (uint *)puVar6[1];
                if (puVar4 < (uint *)((uint)puVar6 & 0xfffffffc)) goto LAB_0ca56e36;
                puVar6 = (uint *)puVar3[2];
                if (puVar6 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
                iVar8 = (int)((ulonglong)uVar21 >> 0x20);
                *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + (int)puVar4;
                *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
                puVar6 = *(uint **)((int)uVar21 + 4);
                if (*(uint **)(iVar8 + 0xc) < puVar6) {
                  *(uint **)(iVar8 + 0xc) = puVar4;
                }
                return puVar6;
              }
              FUN_0ca3dfe4(0x2ccfdb94,0x49);
            }
            else if ((uint *)0x7 < puVar4) {
              puVar6 = (uint *)(*(int *)(iVar8 + 8) + 1);
              *(uint **)(iVar8 + 8) = puVar6;
              *(int *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + (int)puVar4;
              return puVar6;
            }
            do {
              FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
              FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
              uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
              puVar16 = (uint *)puVar6[3];
              cVar18 = SBORROW4((int)puVar16,(int)puVar3);
              if (puVar16 == puVar3) {
                if (puVar6[1] < 4) goto LAB_0ca56e04;
                puVar6 = (uint *)(puVar6[1] & 0xfffffffc);
                cVar18 = SBORROW4((int)puVar6,(int)puVar4);
                if (puVar4 <= puVar6) goto LAB_0ca56e04;
                FUN_0ca3dfe4(0x2ccfdb94,0x50);
              }
              cVar19 = '\0';
              uVar9 = 0xca56e63;
              uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
              puVar7 = puVar17;
              if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
code_r0x0ca56e66:
              iVar8 = (int)((ulonglong)uVar21 >> 0x20);
              puVar12 = (uint *)uVar21;
              puVar7[-1] = uVar9;
              puVar7[-2] = (uint)puVar7;
              puVar7[-3] = (uint)puVar16;
              puVar7[-4] = (uint)puVar3;
              puVar7[-5] = (uint)puVar6;
              puVar17 = puVar7 + -0x14;
              puVar7[-0x13] = 0;
              puVar7[-0x12] = 0;
              puVar7[-0x11] = 0;
              puVar7[-0x10] = 0;
              puVar7[-0xf] = 0;
              puVar7[-0xe] = 0;
              puVar7[-0x14] = 0;
              FUN_0ca56f38(iVar8);
              FUN_0ca572b0(iVar8,0xca56dc9,puVar7 + -0x14);
              iVar5 = *(int *)(iVar8 + 0x14);
              puVar7[-0x10] = puVar7[-0x10] + 0x170;
              iVar15 = *(int *)(iVar8 + 0x18);
              uVar10 = *(undefined4 *)(iVar8 + 0x164);
              puVar7[-0x14] = iVar5 + 0x170;
              puVar7[-0xe] = iVar15 + 0x170;
              FUN_0ca56148(puVar7 + -0xd,uVar10);
              puVar4 = (uint *)(puVar7[-0x10] + puVar7[-0xf]);
              cVar18 = SBORROW4((int)puVar4,(int)puVar7[-0x14]);
              puVar7[-0x10] = puVar7[-0x10] - puVar7[-8];
              puVar7[-0xf] = puVar7[-8] + puVar7[-0xf];
              if (puVar4 == (uint *)puVar7[-0x14]) {
                uVar13 = puVar7[-0x13];
                uVar9 = puVar7[-0x12];
                uVar11 = puVar7[-0x11];
                *puVar12 = puVar7[-0x14];
                puVar12[1] = uVar13;
                puVar12[2] = uVar9;
                puVar12[3] = uVar11;
                uVar13 = puVar7[-0xf];
                uVar9 = puVar7[-0xe];
                puVar12[4] = puVar7[-0x10];
                puVar12[5] = uVar13;
                puVar12[6] = uVar9;
                return puVar12;
              }
              uVar13 = 0xca56ef3;
              uVar10 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
              puVar6 = (uint *)0x0;
              puVar3 = (uint *)0x0;
              if (cVar18 == '\0') {
                puVar7[-0x15] = uVar13;
                puVar7[-0x16] = (uint)(puVar7 + -0x14);
                puVar7[-0x17] = 0;
                FUN_0ca5553c(uVar10,puVar7 + -0x1f);
                puVar7[-0x22] = puVar7[-0x1b];
                puVar7[-0x23] = puVar7[-0x1e];
                puVar7[-0x24] = puVar7[-0x1d];
                puVar7[-0x25] = puVar7[-0x1f];
                puVar7[-0x26] = puVar7[-0x1c];
                puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
                return puVar6;
              }
            } while( true );
          }
          puStack_14 = puVar12;
          if ((puVar3[0x59] == 0) || (puVar7 = (uint *)FUN_0ca55ee0(), (int)puVar7 < 0)) {
            iVar8 = FUN_0ca42594(puVar3);
            if (iVar8 < 0) {
              uVar9 = 0;
              puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
            }
            else {
              FUN_0ca5690c(puVar3,puVar6);
              uVar9 = puVar6[-1];
              puVar16 = (uint *)(uVar9 & 1);
              if (puVar16 == (uint *)0x0) {
                func_0x0cbbb510(&uStack_38,0,0x20);
                FUN_0c9e8620(0,&uStack_38,8,0);
                uVar13 = 0x2ce28000;
                FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar6,uStack_38,uStack_34,uStack_30,
                             uStack_2c,uStack_28,puStack_24,puStack_20,uStack_1c);
                iVar8 = FUN_0ca42720(puVar3);
                if (iVar8 < 0) goto LAB_0ca56cc4;
                puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                return puVar6;
              }
              puVar6[-1] = uVar9 & 0xfffffffe;
              uVar9 = uVar9 & 0xfffffffc;
              puVar7 = puVar6 + -2;
              puVar3[7] = puVar3[7] - uVar9;
              puVar12 = (uint *)((int)puVar7 + uVar9);
              uVar13 = puVar12[1];
              if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
              puVar16 = (uint *)(uVar13 << 0x1f);
              if ((int)puVar16 < 0) {
                *puVar12 = uVar9;
                puVar12[1] = uVar13 | 2;
              }
              else {
                uVar13 = uVar13 & 0xfffffffc;
                puVar16 = (uint *)((int)puVar12 + uVar13);
                if (-1 < (int)(puVar16[1] << 0x1e)) goto LAB_0ca56cd8;
                if (*(uint *)((int)puVar12 + uVar13) != uVar13) goto LAB_0ca56cd8;
                uVar11 = puVar12[3];
                if (uVar11 == 0) goto LAB_0ca56d04;
                uVar14 = puVar12[2];
                *(uint *)(uVar11 + 8) = uVar14;
                if (uVar14 != 0) {
                  *(uint *)(uVar14 + 0xc) = puVar12[3];
                }
                uVar9 = uVar9 + uVar13;
                puVar6[-1] = puVar6[-1] & 3 | uVar9;
                *puVar16 = uVar9;
                puVar12 = puVar16;
              }
              if ((int)(puVar6[-1] << 0x1e) < 0) {
                puVar7 = (uint *)((int)puVar7 - puVar6[-2]);
                uVar13 = puVar7[1];
                puVar16 = (uint *)(uVar13 << 0x1f);
                if ((int)puVar16 < 0) goto LAB_0ca56ce2;
                if (puVar6[-2] != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
                uVar11 = puVar7[3];
                if (uVar11 == 0) goto LAB_0ca56d0c;
                uVar14 = puVar7[2];
                *(uint *)(uVar11 + 8) = uVar14;
                if (uVar14 != 0) {
                  *(uint *)(uVar14 + 0xc) = puVar7[3];
                }
                uVar9 = uVar9 + (uVar13 & 0xfffffffc);
                puVar7[1] = puVar7[1] & 3 | uVar9;
                *puVar12 = uVar9;
              }
              uVar9 = puVar7[1];
              uVar11 = uVar9 & 0xfffffffc;
              uVar13 = uVar9;
              if (uVar11 < 0x10) goto LAB_0ca56cec;
              uVar13 = uVar9 << 0x1f;
              if ((int)uVar13 < 0) goto LAB_0ca56cf8;
              if (uVar11 < 0x400000) {
                iVar5 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
                iVar8 = iVar5 + 0x2c;
              }
              else {
                iVar8 = 0x14c;
                iVar5 = 0x120;
              }
              uVar13 = iVar5 + (int)puVar3;
              uVar21 = CONCAT44(iVar8 + (int)puVar3,puVar7);
              uVar14 = iVar8 + (int)puVar3;
              uVar2 = *(uint *)(uVar13 + 0x34);
              if (*(uint *)(uVar13 + 0x34) == 0) {
                uVar11 = 0;
                goto LAB_0ca56d14;
              }
              do {
                uVar9 = uVar2;
                uVar13 = *(uint *)(uVar9 + 4);
                if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar11 <= uVar13)) {
                  *(uint **)(uVar14 + 8) = puVar7;
                  puVar7[2] = uVar9;
                  puVar7[3] = uVar14;
                  *(uint **)(uVar9 + 0xc) = puVar7;
                  goto LAB_0ca56be2;
                }
                uVar13 = *(uint *)(uVar9 + 8);
                uVar14 = uVar9;
                uVar2 = uVar13;
              } while (uVar13 != 0);
            }
            *(uint **)(uVar9 + 8) = puVar7;
            puVar7[2] = uVar13;
            puVar7[3] = uVar9;
LAB_0ca56be2:
            while (puVar7 = (uint *)FUN_0ca42720(puVar3), (int)puVar7 < 0) {
              FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
              FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar16);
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
              iVar8 = (int)uVar21;
              *(int *)(uVar13 + 0x34) = iVar8;
              *(uint *)(iVar8 + 8) = uVar11;
              *(int *)(iVar8 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
            }
          }
          return puVar7;
        }
      }
      return puVar3;
    }
  }
  return puVar6;
}



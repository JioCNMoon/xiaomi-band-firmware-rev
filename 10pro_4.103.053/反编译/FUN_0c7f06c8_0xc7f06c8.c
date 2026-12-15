// FUN_0c7f06c8 @ 0xc7f06c8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c7f06c8(void)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  uint *puVar14;
  int iVar15;
  uint *unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint *puVar16;
  char cVar17;
  char cVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  uint *puStack_18;
  
  iVar4 = FUN_0c7ef74c();
  puVar6 = puRam201133a4;
  if (*(int *)(iVar4 + 0xfb0) < 1) {
    iVar4 = 0x14;
  }
  else {
    iVar4 = *(int *)(iVar4 + 4000);
  }
  if (cRam201133a0 == '\0') {
    iVar7 = FUN_0c7ef74c();
    if ((int)puVar6 <= *(int *)(iVar7 + 0xf9c)) {
      uVar5 = FUN_0c20010c();
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc84e28,uVar5);
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc93540,uVar5);
      FUN_0c1feff0(uVar5);
      iVar4 = norflash_calib_seq_pattern_valid_4();
      if (iVar4 == 0) {
        FUN_0c8da45c(0x2cca5bd8,0x10);
      }
      FUN_0c2789f0(uRam200fdf10);
      puStack_18 = (uint *)0x0;
      FUN_0c280bc0(0x201133c0,0xc7f02ed,3000,0);
      puStack_18 = (uint *)0x2cde9068;
      FUN_0ca4ef40(6,0,0x2cca5be8,0x2cc85440);
      uVar5 = 8;
code_r0x0c7f5000:
      puVar6 = puRam20113d4c;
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
      uVar10 = puVar6[5];
      puVar6[5] = uVar10 + 1;
      puVar8 = puVar6 + 3;
      puVar12 = (uint *)*puVar8;
      puVar2 = puVar6;
      puVar3 = (uint *)*puVar12;
      puStack_20 = unaff_r4;
      uStack_1c = unaff_r5;
      puStack_18 = unaff_r6;
      if (puVar12 != puVar8) {
        do {
          if (((char)puVar12[4] == '\0') && ((code *)puVar12[2] != (code *)0x0)) {
            puVar2 = (uint *)(*(code *)puVar12[2])(uVar5,0,puVar12[3]);
          }
          bVar19 = puVar3 != puVar8;
          puVar12 = puVar3;
          puVar3 = (uint *)*puVar3;
        } while (bVar19);
        uVar10 = puVar6[5] - 1;
      }
      puVar6[5] = uVar10;
      if ((int)uVar10 < 1) {
        if ((char)puVar6[6] != '\0') {
          puVar2 = (uint *)puVar6[3];
          puVar3 = (uint *)*puVar2;
          puVar12 = puVar2;
          while (puVar14 = puVar3, puVar12 != puVar8) {
            if ((char)puVar12[4] == '\0') {
              puVar2 = puVar12;
              puVar3 = (uint *)*puVar14;
              puVar12 = puVar14;
            }
            else {
              puVar2 = (uint *)puVar12[1];
              puVar14[1] = (uint)puVar2;
              *puVar2 = *puVar12;
              puVar2 = (uint *)FUN_0ca57f88();
              puVar3 = (uint *)*puVar14;
              puVar12 = puVar14;
            }
          }
          *(undefined1 *)(puVar6 + 6) = 0;
        }
        if (*(char *)((int)puVar6 + 0x19) != '\0') {
          if ((code *)puVar6[2] != (code *)0x0) {
            (*(code *)puVar6[2])(puVar6);
          }
          puVar3 = (uint *)puVar6[3];
          iVar4 = (int)puVar3 - (int)puVar8;
          puVar14 = (uint *)*puVar3;
          puVar2 = puRam20133f48;
          puVar12 = puStack_18;
          while (puVar16 = puVar14, puRam20133f48 = puVar2, puStack_18 = puVar12, puVar3 != puVar8)
          {
            puVar2 = (uint *)puVar3[1];
            puVar16[1] = (uint)puVar2;
            *puVar2 = *puVar3;
            FUN_0ca57f88();
            iVar4 = (int)puVar16 - (int)puVar8;
            puVar14 = (uint *)*puVar16;
            puVar2 = puRam20133f48;
            puVar12 = puStack_18;
            puVar3 = puVar16;
          }
          cVar18 = SBORROW4((int)puVar3,(int)puVar8);
          cVar17 = iVar4 < 0;
          uVar10 = 0x20133f48;
          if (puVar6 == (uint *)0x0) {
            return puVar2;
          }
          puVar8 = (uint *)&stack0xfffffff0;
          iVar4 = FUN_0ca57a5c();
          if (iVar4 == 0) {
            uVar9 = 0xca56dc5;
            uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
            iVar4 = (int)((ulonglong)uVar20 >> 0x20);
            puVar3 = (uint *)uVar20;
            if (cVar17 != cVar18) goto code_r0x0ca56e66;
            puVar16 = &uStack_28;
            puVar14 = (uint *)(puVar3[1] & 0xfffffffc);
            uStack_28 = uVar10;
            puStack_24 = puVar6;
            puStack_20 = puVar2;
            puStack_18 = puVar8;
            if ((puVar3[1] & 1) == 0) {
              if ((uint *)0xf < puVar14) {
                puVar6 = (uint *)puVar3[3];
                puVar2 = (uint *)puVar6[2];
                if (puVar2 != puVar3) goto LAB_0ca56e2e;
                puVar6 = (uint *)puVar6[1];
                if (puVar14 < (uint *)((uint)puVar6 & 0xfffffffc)) goto LAB_0ca56e36;
                puVar6 = (uint *)puVar2[2];
                if (puVar6 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
                iVar4 = (int)((ulonglong)uVar20 >> 0x20);
                *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + (int)puVar14;
                *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
                puVar6 = *(uint **)((int)uVar20 + 4);
                if (*(uint **)(iVar4 + 0xc) < puVar6) {
                  *(uint **)(iVar4 + 0xc) = puVar14;
                }
                return puVar6;
              }
              FUN_0ca3dfe4(0x2ccfdb94,0x49);
            }
            else if ((uint *)0x7 < puVar14) {
              puVar6 = (uint *)(*(int *)(iVar4 + 8) + 1);
              *(uint **)(iVar4 + 8) = puVar6;
              *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + (int)puVar14;
              return puVar6;
            }
            do {
              FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
              FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
              uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
              puVar12 = (uint *)puVar6[3];
              cVar17 = SBORROW4((int)puVar12,(int)puVar2);
              if (puVar12 == puVar2) {
                if (puVar6[1] < 4) goto LAB_0ca56e04;
                puVar6 = (uint *)(puVar6[1] & 0xfffffffc);
                cVar17 = SBORROW4((int)puVar6,(int)puVar14);
                if (puVar14 <= puVar6) goto LAB_0ca56e04;
                FUN_0ca3dfe4(0x2ccfdb94,0x50);
              }
              cVar18 = '\0';
              uVar9 = 0xca56e63;
              uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
              puVar8 = puVar16;
              if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
code_r0x0ca56e66:
              iVar4 = (int)((ulonglong)uVar20 >> 0x20);
              puVar3 = (uint *)uVar20;
              puVar8[-1] = uVar9;
              puVar8[-2] = (uint)puVar8;
              puVar8[-3] = (uint)puVar12;
              puVar8[-4] = (uint)puVar2;
              puVar8[-5] = (uint)puVar6;
              puVar16 = puVar8 + -0x14;
              puVar8[-0x13] = 0;
              puVar8[-0x12] = 0;
              puVar8[-0x11] = 0;
              puVar8[-0x10] = 0;
              puVar8[-0xf] = 0;
              puVar8[-0xe] = 0;
              puVar8[-0x14] = 0;
              FUN_0ca56f38(iVar4);
              FUN_0ca572b0(iVar4,0xca56dc9,puVar8 + -0x14);
              iVar7 = *(int *)(iVar4 + 0x14);
              puVar8[-0x10] = puVar8[-0x10] + 0x170;
              iVar15 = *(int *)(iVar4 + 0x18);
              uVar5 = *(undefined4 *)(iVar4 + 0x164);
              puVar8[-0x14] = iVar7 + 0x170;
              puVar8[-0xe] = iVar15 + 0x170;
              FUN_0ca56148(puVar8 + -0xd,uVar5);
              puVar14 = (uint *)(puVar8[-0x10] + puVar8[-0xf]);
              cVar17 = SBORROW4((int)puVar14,(int)puVar8[-0x14]);
              puVar8[-0x10] = puVar8[-0x10] - puVar8[-8];
              puVar8[-0xf] = puVar8[-8] + puVar8[-0xf];
              if (puVar14 == (uint *)puVar8[-0x14]) {
                uVar10 = puVar8[-0x13];
                uVar9 = puVar8[-0x12];
                uVar11 = puVar8[-0x11];
                *puVar3 = puVar8[-0x14];
                puVar3[1] = uVar10;
                puVar3[2] = uVar9;
                puVar3[3] = uVar11;
                uVar10 = puVar8[-0xf];
                uVar9 = puVar8[-0xe];
                puVar3[4] = puVar8[-0x10];
                puVar3[5] = uVar10;
                puVar3[6] = uVar9;
                return puVar3;
              }
              uVar10 = 0xca56ef3;
              uVar5 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
              puVar6 = (uint *)0x0;
              puVar2 = (uint *)0x0;
              if (cVar17 == '\0') {
                puVar8[-0x15] = uVar10;
                puVar8[-0x16] = (uint)(puVar8 + -0x14);
                puVar8[-0x17] = 0;
                FUN_0ca5553c(uVar5,puVar8 + -0x1f);
                puVar8[-0x22] = puVar8[-0x1b];
                puVar8[-0x23] = puVar8[-0x1e];
                puVar8[-0x24] = puVar8[-0x1d];
                puVar8[-0x25] = puVar8[-0x1f];
                puVar8[-0x26] = puVar8[-0x1c];
                puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
                return puVar6;
              }
            } while( true );
          }
          if ((puVar2[0x59] == 0) || (puVar8 = (uint *)FUN_0ca55ee0(), (int)puVar8 < 0)) {
            iVar4 = FUN_0ca42594(puVar2);
            if (iVar4 < 0) {
              uVar9 = 0;
              puVar8 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
            }
            else {
              FUN_0ca5690c(puVar2,puVar6);
              uVar9 = puVar6[-1];
              puVar12 = (uint *)(uVar9 & 1);
              if (puVar12 == (uint *)0x0) {
                func_0x0cbbb510(&uStack_38,0,0x20);
                FUN_0c9e8620(0,&uStack_38,8,0);
                uVar10 = 0x2ce28000;
                FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar6,uStack_38,uStack_34,uStack_30,
                             uStack_2c,uStack_28,puStack_24,puStack_20,uStack_1c);
                iVar4 = FUN_0ca42720(puVar2);
                if (iVar4 < 0) goto LAB_0ca56cc4;
                puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                return puVar6;
              }
              puVar6[-1] = uVar9 & 0xfffffffe;
              uVar9 = uVar9 & 0xfffffffc;
              puVar8 = puVar6 + -2;
              puVar2[7] = puVar2[7] - uVar9;
              puVar3 = (uint *)((int)puVar8 + uVar9);
              uVar10 = puVar3[1];
              if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
              puVar12 = (uint *)(uVar10 << 0x1f);
              if ((int)puVar12 < 0) {
                *puVar3 = uVar9;
                puVar3[1] = uVar10 | 2;
              }
              else {
                uVar10 = uVar10 & 0xfffffffc;
                puVar12 = (uint *)((int)puVar3 + uVar10);
                if (-1 < (int)(puVar12[1] << 0x1e)) goto LAB_0ca56cd8;
                if (*(uint *)((int)puVar3 + uVar10) != uVar10) goto LAB_0ca56cd8;
                uVar11 = puVar3[3];
                if (uVar11 == 0) goto LAB_0ca56d04;
                uVar13 = puVar3[2];
                *(uint *)(uVar11 + 8) = uVar13;
                if (uVar13 != 0) {
                  *(uint *)(uVar13 + 0xc) = puVar3[3];
                }
                uVar9 = uVar9 + uVar10;
                puVar6[-1] = puVar6[-1] & 3 | uVar9;
                *puVar12 = uVar9;
                puVar3 = puVar12;
              }
              if ((int)(puVar6[-1] << 0x1e) < 0) {
                puVar8 = (uint *)((int)puVar8 - puVar6[-2]);
                uVar10 = puVar8[1];
                puVar12 = (uint *)(uVar10 << 0x1f);
                if ((int)puVar12 < 0) goto LAB_0ca56ce2;
                if (puVar6[-2] != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
                uVar11 = puVar8[3];
                if (uVar11 == 0) goto LAB_0ca56d0c;
                uVar13 = puVar8[2];
                *(uint *)(uVar11 + 8) = uVar13;
                if (uVar13 != 0) {
                  *(uint *)(uVar13 + 0xc) = puVar8[3];
                }
                uVar9 = uVar9 + (uVar10 & 0xfffffffc);
                puVar8[1] = puVar8[1] & 3 | uVar9;
                *puVar3 = uVar9;
              }
              uVar9 = puVar8[1];
              uVar11 = uVar9 & 0xfffffffc;
              uVar10 = uVar9;
              if (uVar11 < 0x10) goto LAB_0ca56cec;
              uVar10 = uVar9 << 0x1f;
              if ((int)uVar10 < 0) goto LAB_0ca56cf8;
              if (uVar11 < 0x400000) {
                iVar7 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
                iVar4 = iVar7 + 0x2c;
              }
              else {
                iVar4 = 0x14c;
                iVar7 = 0x120;
              }
              uVar10 = iVar7 + (int)puVar2;
              uVar20 = CONCAT44(iVar4 + (int)puVar2,puVar8);
              uVar13 = iVar4 + (int)puVar2;
              uVar1 = *(uint *)(uVar10 + 0x34);
              if (*(uint *)(uVar10 + 0x34) == 0) {
                uVar11 = 0;
                goto LAB_0ca56d14;
              }
              do {
                uVar9 = uVar1;
                uVar10 = *(uint *)(uVar9 + 4);
                if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar11 <= uVar10)) {
                  *(uint **)(uVar13 + 8) = puVar8;
                  puVar8[2] = uVar9;
                  puVar8[3] = uVar13;
                  *(uint **)(uVar9 + 0xc) = puVar8;
                  goto LAB_0ca56be2;
                }
                uVar10 = *(uint *)(uVar9 + 8);
                uVar13 = uVar9;
                uVar1 = uVar10;
              } while (uVar10 != 0);
            }
            *(uint **)(uVar9 + 8) = puVar8;
            puVar8[2] = uVar10;
            puVar8[3] = uVar9;
LAB_0ca56be2:
            while (puVar8 = (uint *)FUN_0ca42720(puVar2), (int)puVar8 < 0) {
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
              uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
              iVar4 = (int)uVar20;
              *(int *)(uVar10 + 0x34) = iVar4;
              *(uint *)(iVar4 + 8) = uVar11;
              *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
            }
          }
          return puVar8;
        }
      }
      return puVar2;
    }
    puVar6 = puRam201133a4;
    if ((int)puRam201133a4 <= iVar4) {
      iVar4 = FUN_0c7f015c();
      if (iVar4 == 0) {
        puStack_20 = (uint *)0x2cde9080;
        FUN_0ca4ef40(6,0,0x2cca5de0,0x2cc85440);
        uVar5 = 3;
        goto code_r0x0c7f5000;
      }
      puStack_20 = (uint *)0x2cde9080;
      puVar6 = (uint *)FUN_0ca4ef40(6,0,0x2cca5da0,0x2cc85440);
    }
  }
  else {
    FUN_0c7f5000(0);
    puVar6 = puRam201133a4;
    iVar4 = FUN_0c7ef74c();
    if (*(int *)(iVar4 + 0xfb8) < (int)puVar6) {
      uVar5 = 3;
    }
    else {
      uVar5 = 2;
    }
    puVar6 = (uint *)FUN_0c7f0624(uVar5);
    uRam20113420 = 1;
  }
  return puVar6;
}



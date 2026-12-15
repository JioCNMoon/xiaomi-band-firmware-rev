// FUN_0c80f908 @ 0xc80f908  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c80f908(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  uint *unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint uVar15;
  uint *puVar16;
  char cVar17;
  char cVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  uint *puStack_18;
  
  puVar5 = puRam201143f0;
  if (puRam201143f0 != (uint *)0x0) {
    if ((char)puRam201143f0[0x1a] == '\x02') {
      iStack_30 = 0;
      uStack_2c = 0;
      puStack_24 = (uint *)0x2cbe1408;
      uStack_28 = 0;
      puStack_20 = (uint *)0x0;
      FUN_0c8fb0e8(&iStack_30);
      FUN_0ca61a5c(2,&iStack_30);
      uVar15 = puVar5[0x1d];
      puVar5[0x2d] = uVar15 * 1000 + iStack_30 * 1000 + (int)uStack_28 / 1000000;
      if (puVar5[0x2f] != 0 || puVar5[0x2f] < (uint)(5 < puVar5[0x2e])) {
        FUN_0c8edbd8();
        puVar5[0x2e] = 5;
        puVar5[0x2f] = 0;
      }
      uRam200e82ac = 0;
      uRam200e82b0 = 0;
      uRam200e82a8 = uVar15;
      uVar20 = FUN_0c8ed49c();
      uVar7 = (uint)((ulonglong)uVar20 >> 0x20);
      uVar15 = (uint)uVar20;
      *(undefined8 *)(puVar5 + 0x2e) = uVar20;
      uVar20 = CONCAT44(uVar7 - (5 >= uVar15),uVar15);
      if (uVar7 == 0 && (5 < uVar15) <= uVar7) {
        uStack_38 = 0x2cdeb0d8;
        uVar20 = FUN_0ca4ef40(4,0,0x2ccac42c,0x2ccac298);
      }
      FUN_0c810afc((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
      if (puVar5[0x1b] != 0) {
        func_0x0c596148();
      }
      uStack_34 = puVar5[0x1d];
      *(undefined1 *)(puVar5 + 0x1a) = 1;
      uStack_38 = 0x2cdeb0e4;
      FUN_0ca4ef40(6,0,0x2ccac44c,0x2ccac298);
      param_1 = puRam201143f0;
      if ((puRam201143f0 != (uint *)0x0) &&
         (FUN_0c5f5820(puRam201143f0,1,0), puVar5 = puRam201143f0, param_1 = puRam201143f0,
         puRam201143f0 != (uint *)0x0)) {
        if (puRam201143f0 == (uint *)0x0) {
          return (uint *)0x0;
        }
        uVar15 = puRam201143f0[5];
        puRam201143f0[5] = uVar15 + 1;
        puVar4 = puVar5 + 3;
        puVar10 = (uint *)*puVar4;
        puVar2 = puVar5;
        puVar3 = (uint *)*puVar10;
        puStack_20 = unaff_r4;
        uStack_1c = unaff_r5;
        puStack_18 = unaff_r6;
        if (puVar10 != puVar4) {
          do {
            if (((char)puVar10[4] == '\0') && ((code *)puVar10[2] != (code *)0x0)) {
              puVar2 = (uint *)(*(code *)puVar10[2])(0,0,puVar10[3]);
            }
            bVar19 = puVar3 != puVar4;
            puVar10 = puVar3;
            puVar3 = (uint *)*puVar3;
          } while (bVar19);
          uVar15 = puVar5[5] - 1;
        }
        puVar5[5] = uVar15;
        if ((int)uVar15 < 1) {
          if ((char)puVar5[6] != '\0') {
            puVar2 = (uint *)puVar5[3];
            puVar3 = (uint *)*puVar2;
            puVar10 = puVar2;
            while (puVar13 = puVar3, puVar10 != puVar4) {
              if ((char)puVar10[4] == '\0') {
                puVar2 = puVar10;
                puVar3 = (uint *)*puVar13;
                puVar10 = puVar13;
              }
              else {
                puVar2 = (uint *)puVar10[1];
                puVar13[1] = (uint)puVar2;
                *puVar2 = *puVar10;
                puVar2 = (uint *)FUN_0ca57f88();
                puVar3 = (uint *)*puVar13;
                puVar10 = puVar13;
              }
            }
            *(undefined1 *)(puVar5 + 6) = 0;
          }
          if (*(char *)((int)puVar5 + 0x19) != '\0') {
            if ((code *)puVar5[2] != (code *)0x0) {
              (*(code *)puVar5[2])(puVar5);
            }
            puVar3 = (uint *)puVar5[3];
            iVar6 = (int)puVar3 - (int)puVar4;
            puVar13 = (uint *)*puVar3;
            puVar2 = puRam20133f48;
            puVar10 = puStack_18;
            while (puVar16 = puVar13, puRam20133f48 = puVar2, puStack_18 = puVar10, puVar3 != puVar4
                  ) {
              puVar2 = (uint *)puVar3[1];
              puVar16[1] = (uint)puVar2;
              *puVar2 = *puVar3;
              FUN_0ca57f88();
              iVar6 = (int)puVar16 - (int)puVar4;
              puVar13 = (uint *)*puVar16;
              puVar2 = puRam20133f48;
              puVar10 = puStack_18;
              puVar3 = puVar16;
            }
            cVar18 = SBORROW4((int)puVar3,(int)puVar4);
            cVar17 = iVar6 < 0;
            uVar15 = 0x20133f48;
            if (puVar5 == (uint *)0x0) {
              return puVar2;
            }
            puVar4 = (uint *)&stack0xfffffff0;
            iVar6 = FUN_0ca57a5c();
            if (iVar6 == 0) {
              uVar7 = 0xca56dc5;
              uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
              iVar6 = (int)((ulonglong)uVar20 >> 0x20);
              puVar3 = (uint *)uVar20;
              if (cVar17 != cVar18) goto code_r0x0ca56e66;
              puStack_24 = puVar5;
              puVar16 = &uStack_28;
              puVar13 = (uint *)(puVar3[1] & 0xfffffffc);
              uStack_28 = uVar15;
              puStack_20 = puVar2;
              puStack_18 = puVar4;
              if ((puVar3[1] & 1) == 0) {
                if ((uint *)0xf < puVar13) {
                  puVar5 = (uint *)puVar3[3];
                  puVar2 = (uint *)puVar5[2];
                  if (puVar2 != puVar3) goto LAB_0ca56e2e;
                  puVar5 = (uint *)puVar5[1];
                  if (puVar13 < (uint *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
                  puVar5 = (uint *)puVar2[2];
                  if (puVar5 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
                  iVar6 = (int)((ulonglong)uVar20 >> 0x20);
                  *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar13;
                  *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
                  puVar5 = *(uint **)((int)uVar20 + 4);
                  if (*(uint **)(iVar6 + 0xc) < puVar5) {
                    *(uint **)(iVar6 + 0xc) = puVar13;
                  }
                  return puVar5;
                }
                FUN_0ca3dfe4(0x2ccfdb94,0x49);
              }
              else if ((uint *)0x7 < puVar13) {
                puVar5 = (uint *)(*(int *)(iVar6 + 8) + 1);
                *(uint **)(iVar6 + 8) = puVar5;
                *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar13;
                return puVar5;
              }
              do {
                FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
                FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
                uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
                puVar10 = (uint *)puVar5[3];
                cVar17 = SBORROW4((int)puVar10,(int)puVar2);
                if (puVar10 == puVar2) {
                  if (puVar5[1] < 4) goto LAB_0ca56e04;
                  puVar5 = (uint *)(puVar5[1] & 0xfffffffc);
                  cVar17 = SBORROW4((int)puVar5,(int)puVar13);
                  if (puVar13 <= puVar5) goto LAB_0ca56e04;
                  FUN_0ca3dfe4(0x2ccfdb94,0x50);
                }
                cVar18 = '\0';
                uVar7 = 0xca56e63;
                uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
                puVar4 = puVar16;
                if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
code_r0x0ca56e66:
                iVar6 = (int)((ulonglong)uVar20 >> 0x20);
                puVar3 = (uint *)uVar20;
                puVar4[-1] = uVar7;
                puVar4[-2] = (uint)puVar4;
                puVar4[-3] = (uint)puVar10;
                puVar4[-4] = (uint)puVar2;
                puVar4[-5] = (uint)puVar5;
                puVar5 = (uint *)0x0;
                puVar16 = puVar4 + -0x14;
                puVar4[-0x13] = 0;
                puVar4[-0x12] = 0;
                puVar4[-0x11] = 0;
                puVar4[-0x10] = 0;
                puVar4[-0xf] = 0;
                puVar4[-0xe] = 0;
                puVar4[-0x14] = 0;
                FUN_0ca56f38(iVar6);
                FUN_0ca572b0(iVar6,0xca56dc9,puVar4 + -0x14);
                iVar12 = *(int *)(iVar6 + 0x14);
                puVar4[-0x10] = puVar4[-0x10] + 0x170;
                iVar14 = *(int *)(iVar6 + 0x18);
                uVar8 = *(undefined4 *)(iVar6 + 0x164);
                puVar4[-0x14] = iVar12 + 0x170;
                puVar4[-0xe] = iVar14 + 0x170;
                FUN_0ca56148(puVar4 + -0xd,uVar8);
                puVar13 = (uint *)(puVar4[-0x10] + puVar4[-0xf]);
                cVar17 = SBORROW4((int)puVar13,(int)puVar4[-0x14]);
                puVar4[-0x10] = puVar4[-0x10] - puVar4[-8];
                puVar4[-0xf] = puVar4[-8] + puVar4[-0xf];
                if (puVar13 == (uint *)puVar4[-0x14]) {
                  uVar15 = puVar4[-0x13];
                  uVar7 = puVar4[-0x12];
                  uVar9 = puVar4[-0x11];
                  *puVar3 = puVar4[-0x14];
                  puVar3[1] = uVar15;
                  puVar3[2] = uVar7;
                  puVar3[3] = uVar9;
                  uVar15 = puVar4[-0xf];
                  uVar7 = puVar4[-0xe];
                  puVar3[4] = puVar4[-0x10];
                  puVar3[5] = uVar15;
                  puVar3[6] = uVar7;
                  return puVar3;
                }
                uVar15 = 0xca56ef3;
                uVar8 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
                puVar2 = (uint *)0x0;
                if (cVar17 == '\0') {
                  puVar4[-0x15] = uVar15;
                  puVar4[-0x16] = (uint)(puVar4 + -0x14);
                  puVar4[-0x17] = 0;
                  FUN_0ca5553c(uVar8,puVar4 + -0x1f);
                  puVar4[-0x22] = puVar4[-0x1b];
                  puVar4[-0x23] = puVar4[-0x1e];
                  puVar4[-0x24] = puVar4[-0x1d];
                  puVar4[-0x25] = puVar4[-0x1f];
                  puVar4[-0x26] = puVar4[-0x1c];
                  puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
                  return puVar5;
                }
              } while( true );
            }
            if ((puVar2[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
              iVar6 = FUN_0ca42594(puVar2);
              if (iVar6 < 0) {
                uVar7 = 0;
                puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
              }
              else {
                FUN_0ca5690c(puVar2,puVar5);
                uVar7 = puVar5[-1];
                puVar10 = (uint *)(uVar7 & 1);
                if (puVar10 == (uint *)0x0) {
                  func_0x0cbbb510(&uStack_38,0,0x20);
                  FUN_0c9e8620(0,&uStack_38,8,0);
                  uVar15 = 0x2ce28000;
                  FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar5,uStack_38,uStack_34,iStack_30,
                               uStack_2c,uStack_28,puStack_24,puStack_20,uStack_1c);
                  iVar6 = FUN_0ca42720(puVar2);
                  if (iVar6 < 0) goto LAB_0ca56cc4;
                  puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                  return puVar5;
                }
                puVar5[-1] = uVar7 & 0xfffffffe;
                uVar7 = uVar7 & 0xfffffffc;
                puVar4 = puVar5 + -2;
                puVar2[7] = puVar2[7] - uVar7;
                puVar3 = (uint *)((int)puVar4 + uVar7);
                uVar15 = puVar3[1];
                if ((int)(uVar15 << 0x1e) < 0) goto LAB_0ca56cce;
                puVar10 = (uint *)(uVar15 << 0x1f);
                if ((int)puVar10 < 0) {
                  *puVar3 = uVar7;
                  puVar3[1] = uVar15 | 2;
                }
                else {
                  uVar15 = uVar15 & 0xfffffffc;
                  puVar10 = (uint *)((int)puVar3 + uVar15);
                  if (-1 < (int)(puVar10[1] << 0x1e)) goto LAB_0ca56cd8;
                  if (*(uint *)((int)puVar3 + uVar15) != uVar15) goto LAB_0ca56cd8;
                  uVar9 = puVar3[3];
                  if (uVar9 == 0) goto LAB_0ca56d04;
                  uVar11 = puVar3[2];
                  *(uint *)(uVar9 + 8) = uVar11;
                  if (uVar11 != 0) {
                    *(uint *)(uVar11 + 0xc) = puVar3[3];
                  }
                  uVar7 = uVar7 + uVar15;
                  puVar5[-1] = puVar5[-1] & 3 | uVar7;
                  *puVar10 = uVar7;
                  puVar3 = puVar10;
                }
                if ((int)(puVar5[-1] << 0x1e) < 0) {
                  puVar4 = (uint *)((int)puVar4 - puVar5[-2]);
                  uVar15 = puVar4[1];
                  puVar10 = (uint *)(uVar15 << 0x1f);
                  if ((int)puVar10 < 0) goto LAB_0ca56ce2;
                  if (puVar5[-2] != (uVar15 & 0xfffffffc)) goto LAB_0ca56ce2;
                  uVar9 = puVar4[3];
                  if (uVar9 == 0) goto LAB_0ca56d0c;
                  uVar11 = puVar4[2];
                  *(uint *)(uVar9 + 8) = uVar11;
                  if (uVar11 != 0) {
                    *(uint *)(uVar11 + 0xc) = puVar4[3];
                  }
                  uVar7 = uVar7 + (uVar15 & 0xfffffffc);
                  puVar4[1] = puVar4[1] & 3 | uVar7;
                  *puVar3 = uVar7;
                }
                uVar7 = puVar4[1];
                uVar9 = uVar7 & 0xfffffffc;
                uVar15 = uVar7;
                if (uVar9 < 0x10) goto LAB_0ca56cec;
                uVar15 = uVar7 << 0x1f;
                if ((int)uVar15 < 0) goto LAB_0ca56cf8;
                if (uVar9 < 0x400000) {
                  iVar12 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
                  iVar6 = iVar12 + 0x2c;
                }
                else {
                  iVar6 = 0x14c;
                  iVar12 = 0x120;
                }
                uVar15 = iVar12 + (int)puVar2;
                uVar20 = CONCAT44(iVar6 + (int)puVar2,puVar4);
                uVar11 = iVar6 + (int)puVar2;
                uVar1 = *(uint *)(uVar15 + 0x34);
                if (*(uint *)(uVar15 + 0x34) == 0) {
                  uVar9 = 0;
                  goto LAB_0ca56d14;
                }
                do {
                  uVar7 = uVar1;
                  uVar15 = *(uint *)(uVar7 + 4);
                  if ((uVar15 == 0) || (uVar15 = uVar15 & 0xfffffffc, uVar9 <= uVar15)) {
                    *(uint **)(uVar11 + 8) = puVar4;
                    puVar4[2] = uVar7;
                    puVar4[3] = uVar11;
                    *(uint **)(uVar7 + 0xc) = puVar4;
                    goto LAB_0ca56be2;
                  }
                  uVar15 = *(uint *)(uVar7 + 8);
                  uVar11 = uVar7;
                  uVar1 = uVar15;
                } while (uVar15 != 0);
              }
              *(uint **)(uVar7 + 8) = puVar4;
              puVar4[2] = uVar15;
              puVar4[3] = uVar7;
LAB_0ca56be2:
              while (puVar4 = (uint *)FUN_0ca42720(puVar2), (int)puVar4 < 0) {
                FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
                FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar10);
LAB_0ca56cce:
                FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
                FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
                FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
                FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
                uVar9 = 0;
                FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
                FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
                uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
                iVar6 = (int)uVar20;
                *(int *)(uVar15 + 0x34) = iVar6;
                *(uint *)(iVar6 + 8) = uVar9;
                *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
              }
            }
            return puVar4;
          }
        }
        return puVar2;
      }
    }
    else {
      uStack_38 = 0x2cdeb0e4;
      param_1 = (uint *)FUN_0ca4ef40(4,0,0x2ccac400,0x2ccac298);
    }
  }
  return param_1;
}



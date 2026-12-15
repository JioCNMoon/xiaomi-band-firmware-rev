// FUN_0c760db4 @ 0xc760db4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c760db4(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint *puVar15;
  undefined4 uVar16;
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
  
  puVar4 = puRam2010df14;
  puVar3 = (uint *)(param_1 + -1);
  switch(param_1) {
  case 1:
    puVar3 = puRam2010df14;
    if (puRam2010df14 != (uint *)0x0) {
      uVar6 = 0;
code_r0x0c760dde:
      if (puRam2010df14 == (uint *)0x0) {
        return (uint *)0x0;
      }
      uVar8 = puRam2010df14[5];
      puRam2010df14[5] = uVar8 + 1;
      puVar3 = puVar4 + 3;
      puVar10 = (uint *)*puVar3;
      puVar2 = puVar4;
      puVar13 = (uint *)*puVar10;
      if (puVar10 != puVar3) {
        do {
          if (((char)puVar10[4] == '\0') && ((code *)puVar10[2] != (code *)0x0)) {
            puVar2 = (uint *)(*(code *)puVar10[2])(uVar6,param_2,puVar10[3]);
          }
          bVar19 = puVar13 != puVar3;
          puVar10 = puVar13;
          puVar13 = (uint *)*puVar13;
        } while (bVar19);
        uVar8 = puVar4[5] - 1;
      }
      puVar4[5] = uVar8;
      if ((int)uVar8 < 1) {
        if ((char)puVar4[6] != '\0') {
          puVar2 = (uint *)puVar4[3];
          puVar13 = (uint *)*puVar2;
          puVar10 = puVar2;
          while (puVar15 = puVar13, puVar10 != puVar3) {
            if ((char)puVar10[4] == '\0') {
              puVar2 = puVar10;
              puVar13 = (uint *)*puVar15;
              puVar10 = puVar15;
            }
            else {
              puVar2 = (uint *)puVar10[1];
              puVar15[1] = (uint)puVar2;
              *puVar2 = *puVar10;
              puVar2 = (uint *)FUN_0ca57f88();
              puVar13 = (uint *)*puVar15;
              puVar10 = puVar15;
            }
          }
          *(undefined1 *)(puVar4 + 6) = 0;
        }
        if (*(char *)((int)puVar4 + 0x19) != '\0') {
          if ((code *)puVar4[2] != (code *)0x0) {
            (*(code *)puVar4[2])(puVar4);
          }
          puVar10 = (uint *)puVar4[3];
          iVar5 = (int)puVar10 - (int)puVar3;
          puVar13 = (uint *)*puVar10;
          puVar2 = puRam20133f48;
          while (puVar15 = puVar13, puRam20133f48 = puVar2, puVar10 != puVar3) {
            puVar2 = (uint *)puVar10[1];
            puVar15[1] = (uint)puVar2;
            *puVar2 = *puVar10;
            FUN_0ca57f88();
            iVar5 = (int)puVar15 - (int)puVar3;
            puVar13 = (uint *)*puVar15;
            puVar2 = puRam20133f48;
            puVar10 = puVar15;
          }
          cVar18 = SBORROW4((int)puVar10,(int)puVar3);
          cVar17 = iVar5 < 0;
          uVar8 = 0x20133f48;
          if (puVar4 == (uint *)0x0) {
            return puVar2;
          }
          puVar3 = (uint *)&stack0xfffffff0;
          iVar5 = FUN_0ca57a5c();
          if (iVar5 == 0) {
            uVar6 = 0xca56dc5;
            uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
            iVar5 = (int)((ulonglong)uVar20 >> 0x20);
            puVar10 = (uint *)uVar20;
            if (cVar17 != cVar18) goto code_r0x0ca56e66;
            puStack_24 = puVar4;
            puVar15 = &uStack_28;
            puVar13 = (uint *)(puVar10[1] & 0xfffffffc);
            uStack_28 = uVar8;
            if ((puVar10[1] & 1) == 0) {
              if ((uint *)0xf < puVar13) {
                puVar4 = (uint *)puVar10[3];
                puVar2 = (uint *)puVar4[2];
                if (puVar2 != puVar10) goto LAB_0ca56e2e;
                puVar4 = (uint *)puVar4[1];
                if (puVar13 < (uint *)((uint)puVar4 & 0xfffffffc)) goto LAB_0ca56e36;
                puVar4 = (uint *)puVar2[2];
                if (puVar4 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
                iVar5 = (int)((ulonglong)uVar20 >> 0x20);
                *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)puVar13;
                *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
                puVar4 = *(uint **)((int)uVar20 + 4);
                if (*(uint **)(iVar5 + 0xc) < puVar4) {
                  *(uint **)(iVar5 + 0xc) = puVar13;
                }
                return puVar4;
              }
              FUN_0ca3dfe4(0x2ccfdb94,0x49);
            }
            else if ((uint *)0x7 < puVar13) {
              puVar4 = (uint *)(*(int *)(iVar5 + 8) + 1);
              *(uint **)(iVar5 + 8) = puVar4;
              *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)puVar13;
              return puVar4;
            }
            do {
              FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
              FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
              uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
              unaff_r6 = (uint *)puVar4[3];
              cVar17 = SBORROW4((int)unaff_r6,(int)puVar2);
              if (unaff_r6 == puVar2) {
                if (puVar4[1] < 4) goto LAB_0ca56e04;
                puVar4 = (uint *)(puVar4[1] & 0xfffffffc);
                cVar17 = SBORROW4((int)puVar4,(int)puVar13);
                if (puVar13 <= puVar4) goto LAB_0ca56e04;
                FUN_0ca3dfe4(0x2ccfdb94,0x50);
              }
              cVar18 = '\0';
              uVar6 = 0xca56e63;
              uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
              puVar3 = puVar15;
              if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
code_r0x0ca56e66:
              iVar5 = (int)((ulonglong)uVar20 >> 0x20);
              puVar10 = (uint *)uVar20;
              *(undefined4 *)((int)puVar3 + -4) = uVar6;
              *(uint **)((int)puVar3 + -8) = puVar3;
              *(uint **)((int)puVar3 + -0xc) = unaff_r6;
              *(uint **)((int)puVar3 + -0x10) = puVar2;
              *(uint **)((int)puVar3 + -0x14) = puVar4;
              puVar4 = (uint *)0x0;
              puVar15 = (uint *)((int)puVar3 + -0x50);
              *(undefined4 *)((int)puVar3 + -0x4c) = 0;
              *(undefined4 *)((int)puVar3 + -0x48) = 0;
              *(undefined4 *)((int)puVar3 + -0x44) = 0;
              *(undefined4 *)((int)puVar3 + -0x40) = 0;
              *(undefined4 *)((int)puVar3 + -0x3c) = 0;
              *(undefined4 *)((int)puVar3 + -0x38) = 0;
              *(undefined4 *)((int)puVar3 + -0x50) = 0;
              FUN_0ca56f38(iVar5);
              FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
              iVar12 = *(int *)(iVar5 + 0x14);
              *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
              iVar14 = *(int *)(iVar5 + 0x18);
              uVar6 = *(undefined4 *)(iVar5 + 0x164);
              *(int *)((int)puVar3 + -0x50) = iVar12 + 0x170;
              *(int *)((int)puVar3 + -0x38) = iVar14 + 0x170;
              FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar6);
              puVar13 = (uint *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
              cVar17 = SBORROW4((int)puVar13,(int)*(uint **)((int)puVar3 + -0x50));
              *(int *)((int)puVar3 + -0x40) =
                   *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
              *(int *)((int)puVar3 + -0x3c) =
                   *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
              if (puVar13 == *(uint **)((int)puVar3 + -0x50)) {
                uVar8 = *(uint *)((int)puVar3 + -0x4c);
                uVar7 = *(uint *)((int)puVar3 + -0x48);
                uVar9 = *(uint *)((int)puVar3 + -0x44);
                *puVar10 = *(uint *)((int)puVar3 + -0x50);
                puVar10[1] = uVar8;
                puVar10[2] = uVar7;
                puVar10[3] = uVar9;
                uVar8 = *(uint *)((int)puVar3 + -0x3c);
                uVar7 = *(uint *)((int)puVar3 + -0x38);
                puVar10[4] = *(uint *)((int)puVar3 + -0x40);
                puVar10[5] = uVar8;
                puVar10[6] = uVar7;
                return puVar10;
              }
              uVar16 = 0xca56ef3;
              uVar6 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
              puVar2 = (uint *)0x0;
              if (cVar17 == '\0') {
                *(undefined4 *)((int)puVar3 + -0x54) = uVar16;
                *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
                *(undefined4 *)((int)puVar3 + -0x5c) = 0;
                FUN_0ca5553c(uVar6,(undefined1 *)((int)puVar3 + -0x7c));
                *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
                *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
                *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
                *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
                *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
                puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
                return puVar4;
              }
            } while( true );
          }
          if ((puVar2[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
            iVar5 = FUN_0ca42594(puVar2);
            if (iVar5 < 0) {
              uVar7 = 0;
              puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
            }
            else {
              FUN_0ca5690c(puVar2,puVar4);
              uVar7 = puVar4[-1];
              unaff_r6 = (uint *)(uVar7 & 1);
              if (unaff_r6 == (uint *)0x0) {
                func_0x0cbbb510(&uStack_38,0,0x20);
                FUN_0c9e8620(0,&uStack_38,8,0);
                uVar8 = 0x2ce28000;
                FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar4,uStack_38,uStack_34,uStack_30,
                             uStack_2c,uStack_28,puStack_24,unaff_r4,unaff_r5);
                iVar5 = FUN_0ca42720(puVar2);
                if (iVar5 < 0) goto LAB_0ca56cc4;
                puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                return puVar4;
              }
              puVar4[-1] = uVar7 & 0xfffffffe;
              uVar7 = uVar7 & 0xfffffffc;
              puVar3 = puVar4 + -2;
              puVar2[7] = puVar2[7] - uVar7;
              puVar10 = (uint *)((int)puVar3 + uVar7);
              uVar8 = puVar10[1];
              if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
              unaff_r6 = (uint *)(uVar8 << 0x1f);
              if ((int)unaff_r6 < 0) {
                *puVar10 = uVar7;
                puVar10[1] = uVar8 | 2;
              }
              else {
                uVar8 = uVar8 & 0xfffffffc;
                unaff_r6 = (uint *)((int)puVar10 + uVar8);
                if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
                if (*(uint *)((int)puVar10 + uVar8) != uVar8) goto LAB_0ca56cd8;
                uVar9 = puVar10[3];
                if (uVar9 == 0) goto LAB_0ca56d04;
                uVar11 = puVar10[2];
                *(uint *)(uVar9 + 8) = uVar11;
                if (uVar11 != 0) {
                  *(uint *)(uVar11 + 0xc) = puVar10[3];
                }
                uVar7 = uVar7 + uVar8;
                puVar4[-1] = puVar4[-1] & 3 | uVar7;
                *unaff_r6 = uVar7;
                puVar10 = unaff_r6;
              }
              if ((int)(puVar4[-1] << 0x1e) < 0) {
                puVar3 = (uint *)((int)puVar3 - puVar4[-2]);
                uVar8 = puVar3[1];
                unaff_r6 = (uint *)(uVar8 << 0x1f);
                if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
                if (puVar4[-2] != (uVar8 & 0xfffffffc)) goto LAB_0ca56ce2;
                uVar9 = puVar3[3];
                if (uVar9 == 0) goto LAB_0ca56d0c;
                uVar11 = puVar3[2];
                *(uint *)(uVar9 + 8) = uVar11;
                if (uVar11 != 0) {
                  *(uint *)(uVar11 + 0xc) = puVar3[3];
                }
                uVar7 = uVar7 + (uVar8 & 0xfffffffc);
                puVar3[1] = puVar3[1] & 3 | uVar7;
                *puVar10 = uVar7;
              }
              uVar7 = puVar3[1];
              uVar9 = uVar7 & 0xfffffffc;
              uVar8 = uVar7;
              if (uVar9 < 0x10) goto LAB_0ca56cec;
              uVar8 = uVar7 << 0x1f;
              if ((int)uVar8 < 0) goto LAB_0ca56cf8;
              if (uVar9 < 0x400000) {
                iVar12 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
                iVar5 = iVar12 + 0x2c;
              }
              else {
                iVar5 = 0x14c;
                iVar12 = 0x120;
              }
              uVar8 = iVar12 + (int)puVar2;
              uVar20 = CONCAT44(iVar5 + (int)puVar2,puVar3);
              uVar11 = iVar5 + (int)puVar2;
              uVar1 = *(uint *)(uVar8 + 0x34);
              if (*(uint *)(uVar8 + 0x34) == 0) {
                uVar9 = 0;
                goto LAB_0ca56d14;
              }
              do {
                uVar7 = uVar1;
                uVar8 = *(uint *)(uVar7 + 4);
                if ((uVar8 == 0) || (uVar8 = uVar8 & 0xfffffffc, uVar9 <= uVar8)) {
                  *(uint **)(uVar11 + 8) = puVar3;
                  puVar3[2] = uVar7;
                  puVar3[3] = uVar11;
                  *(uint **)(uVar7 + 0xc) = puVar3;
                  goto LAB_0ca56be2;
                }
                uVar8 = *(uint *)(uVar7 + 8);
                uVar11 = uVar7;
                uVar1 = uVar8;
              } while (uVar8 != 0);
            }
            *(uint **)(uVar7 + 8) = puVar3;
            puVar3[2] = uVar8;
            puVar3[3] = uVar7;
LAB_0ca56be2:
            while (puVar3 = (uint *)FUN_0ca42720(puVar2), (int)puVar3 < 0) {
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
              uVar9 = 0;
              FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
              FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
              uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
              iVar5 = (int)uVar20;
              *(int *)(uVar8 + 0x34) = iVar5;
              *(uint *)(iVar5 + 8) = uVar9;
              *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
            }
          }
          return puVar3;
        }
      }
      return puVar2;
    }
    break;
  case 2:
    puVar3 = puRam2010df14;
    if (puRam2010df14 != (uint *)0x0) {
      uVar6 = 1;
      goto code_r0x0c760dde;
    }
    break;
  case 3:
    puVar3 = puRam2010df14;
    if (puRam2010df14 != (uint *)0x0) {
      uVar6 = 2;
      goto code_r0x0c760dde;
    }
    break;
  case 4:
    puVar3 = puRam2010df14;
    if (puRam2010df14 != (uint *)0x0) {
      uVar6 = 3;
      goto code_r0x0c760dde;
    }
    break;
  case 5:
    puVar3 = puRam2010df14;
    if (puRam2010df14 != (uint *)0x0) {
      uVar6 = 4;
      goto code_r0x0c760dde;
    }
    break;
  case 6:
    puVar3 = puRam2010df14;
    if (puRam2010df14 != (uint *)0x0) {
      uVar6 = 5;
      goto code_r0x0c760dde;
    }
    break;
  case 7:
    puVar3 = puRam2010df14;
    if (puRam2010df14 != (uint *)0x0) {
      uVar6 = 6;
      goto code_r0x0c760dde;
    }
  }
  return puVar3;
}



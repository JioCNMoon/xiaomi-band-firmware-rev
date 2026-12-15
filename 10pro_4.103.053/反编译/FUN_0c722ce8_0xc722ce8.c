// FUN_0c722ce8 @ 0xc722ce8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c722ce8(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
  uint *unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint *puVar14;
  undefined4 uVar15;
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
  uint *puStack_20;
  undefined4 uStack_1c;
  
  puVar2 = puRam2010bf0c;
  puVar9 = (uint *)puRam2010bf0c[0x17];
  if (puRam2010bf0c + 0x17 != puVar9) {
    if (param_1 != (uint *)0x0) {
      puVar6 = (uint *)0x0;
      do {
        puVar9 = (uint *)*puVar9;
        puVar6 = (uint *)((int)puVar6 + 1);
        if (puRam2010bf0c + 0x17 == puVar9) {
          return param_1;
        }
      } while (param_1 != puVar6);
    }
    if (puVar9 != (uint *)0x0) {
      puRam2010bf0c[0x1a] = (uint)param_1;
      *(char *)(puVar2 + 0x1b) = (char)puVar9[2];
      (**(code **)(puVar2[0x1c] + 0xc))();
      puVar2 = puRam2010bf0c;
      param_1 = puRam2010bf0c;
      if (puRam2010bf0c != (uint *)0x0) {
        if (puRam2010bf0c == (uint *)0x0) {
          return (uint *)0x0;
        }
        uVar5 = puRam2010bf0c[5];
        puRam2010bf0c[5] = uVar5 + 1;
        puVar9 = puVar2 + 3;
        puVar8 = (uint *)*puVar9;
        puVar6 = puVar2;
        puVar12 = (uint *)*puVar8;
        puStack_20 = unaff_r4;
        uStack_1c = unaff_r5;
        if (puVar8 != puVar9) {
          do {
            if (((char)puVar8[4] == '\0') && ((code *)puVar8[2] != (code *)0x0)) {
              puVar6 = (uint *)(*(code *)puVar8[2])(1,0,puVar8[3]);
            }
            bVar19 = puVar12 != puVar9;
            puVar8 = puVar12;
            puVar12 = (uint *)*puVar12;
          } while (bVar19);
          uVar5 = puVar2[5] - 1;
        }
        puVar2[5] = uVar5;
        if ((int)uVar5 < 1) {
          if ((char)puVar2[6] != '\0') {
            puVar6 = (uint *)puVar2[3];
            puVar12 = (uint *)*puVar6;
            puVar8 = puVar6;
            while (puVar14 = puVar12, puVar8 != puVar9) {
              if ((char)puVar8[4] == '\0') {
                puVar6 = puVar8;
                puVar12 = (uint *)*puVar14;
                puVar8 = puVar14;
              }
              else {
                puVar6 = (uint *)puVar8[1];
                puVar14[1] = (uint)puVar6;
                *puVar6 = *puVar8;
                puVar6 = (uint *)FUN_0ca57f88();
                puVar12 = (uint *)*puVar14;
                puVar8 = puVar14;
              }
            }
            *(undefined1 *)(puVar2 + 6) = 0;
          }
          if (*(char *)((int)puVar2 + 0x19) != '\0') {
            if ((code *)puVar2[2] != (code *)0x0) {
              (*(code *)puVar2[2])(puVar2);
            }
            puVar8 = (uint *)puVar2[3];
            iVar3 = (int)puVar8 - (int)puVar9;
            puVar12 = (uint *)*puVar8;
            puVar6 = puRam20133f48;
            while (puVar14 = puVar12, puRam20133f48 = puVar6, puVar8 != puVar9) {
              puVar6 = (uint *)puVar8[1];
              puVar14[1] = (uint)puVar6;
              *puVar6 = *puVar8;
              FUN_0ca57f88();
              iVar3 = (int)puVar14 - (int)puVar9;
              puVar12 = (uint *)*puVar14;
              puVar6 = puRam20133f48;
              puVar8 = puVar14;
            }
            cVar18 = SBORROW4((int)puVar8,(int)puVar9);
            cVar17 = iVar3 < 0;
            uVar5 = 0x20133f48;
            if (puVar2 == (uint *)0x0) {
              return puVar6;
            }
            puVar9 = (uint *)&stack0xfffffff0;
            iVar3 = FUN_0ca57a5c();
            if (iVar3 == 0) {
              uVar15 = 0xca56dc5;
              uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
              iVar3 = (int)((ulonglong)uVar20 >> 0x20);
              puVar8 = (uint *)uVar20;
              if (cVar17 != cVar18) goto code_r0x0ca56e66;
              puStack_24 = puVar2;
              puVar14 = &uStack_28;
              puVar12 = (uint *)(puVar8[1] & 0xfffffffc);
              uStack_28 = uVar5;
              puStack_20 = puVar6;
              if ((puVar8[1] & 1) == 0) {
                if ((uint *)0xf < puVar12) {
                  puVar2 = (uint *)puVar8[3];
                  puVar6 = (uint *)puVar2[2];
                  if (puVar6 != puVar8) goto LAB_0ca56e2e;
                  puVar2 = (uint *)puVar2[1];
                  if (puVar12 < (uint *)((uint)puVar2 & 0xfffffffc)) goto LAB_0ca56e36;
                  puVar2 = (uint *)puVar6[2];
                  if (puVar2 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
                  iVar3 = (int)((ulonglong)uVar20 >> 0x20);
                  *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)puVar12;
                  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
                  puVar2 = *(uint **)((int)uVar20 + 4);
                  if (*(uint **)(iVar3 + 0xc) < puVar2) {
                    *(uint **)(iVar3 + 0xc) = puVar12;
                  }
                  return puVar2;
                }
                FUN_0ca3dfe4(0x2ccfdb94,0x49);
              }
              else if ((uint *)0x7 < puVar12) {
                puVar2 = (uint *)(*(int *)(iVar3 + 8) + 1);
                *(uint **)(iVar3 + 8) = puVar2;
                *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)puVar12;
                return puVar2;
              }
              do {
                FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
                FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
                uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
                unaff_r6 = (uint *)puVar2[3];
                cVar17 = SBORROW4((int)unaff_r6,(int)puVar6);
                if (unaff_r6 == puVar6) {
                  if (puVar2[1] < 4) goto LAB_0ca56e04;
                  puVar2 = (uint *)(puVar2[1] & 0xfffffffc);
                  cVar17 = SBORROW4((int)puVar2,(int)puVar12);
                  if (puVar12 <= puVar2) goto LAB_0ca56e04;
                  FUN_0ca3dfe4(0x2ccfdb94,0x50);
                }
                cVar18 = '\0';
                uVar15 = 0xca56e63;
                uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
                puVar9 = puVar14;
                if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
code_r0x0ca56e66:
                iVar3 = (int)((ulonglong)uVar20 >> 0x20);
                puVar8 = (uint *)uVar20;
                *(undefined4 *)((int)puVar9 + -4) = uVar15;
                *(uint **)((int)puVar9 + -8) = puVar9;
                *(uint **)((int)puVar9 + -0xc) = unaff_r6;
                *(uint **)((int)puVar9 + -0x10) = puVar6;
                *(uint **)((int)puVar9 + -0x14) = puVar2;
                puVar2 = (uint *)0x0;
                puVar14 = (uint *)((int)puVar9 + -0x50);
                *(undefined4 *)((int)puVar9 + -0x4c) = 0;
                *(undefined4 *)((int)puVar9 + -0x48) = 0;
                *(undefined4 *)((int)puVar9 + -0x44) = 0;
                *(undefined4 *)((int)puVar9 + -0x40) = 0;
                *(undefined4 *)((int)puVar9 + -0x3c) = 0;
                *(undefined4 *)((int)puVar9 + -0x38) = 0;
                *(undefined4 *)((int)puVar9 + -0x50) = 0;
                FUN_0ca56f38(iVar3);
                FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar9 + -0x50));
                iVar11 = *(int *)(iVar3 + 0x14);
                *(int *)((int)puVar9 + -0x40) = *(int *)((int)puVar9 + -0x40) + 0x170;
                iVar13 = *(int *)(iVar3 + 0x18);
                uVar15 = *(undefined4 *)(iVar3 + 0x164);
                *(int *)((int)puVar9 + -0x50) = iVar11 + 0x170;
                *(int *)((int)puVar9 + -0x38) = iVar13 + 0x170;
                FUN_0ca56148((undefined1 *)((int)puVar9 + -0x34),uVar15);
                puVar12 = (uint *)(*(int *)((int)puVar9 + -0x40) + *(int *)((int)puVar9 + -0x3c));
                cVar17 = SBORROW4((int)puVar12,(int)*(uint **)((int)puVar9 + -0x50));
                *(int *)((int)puVar9 + -0x40) =
                     *(int *)((int)puVar9 + -0x40) - *(int *)((int)puVar9 + -0x20);
                *(int *)((int)puVar9 + -0x3c) =
                     *(int *)((int)puVar9 + -0x20) + *(int *)((int)puVar9 + -0x3c);
                if (puVar12 == *(uint **)((int)puVar9 + -0x50)) {
                  uVar5 = *(uint *)((int)puVar9 + -0x4c);
                  uVar4 = *(uint *)((int)puVar9 + -0x48);
                  uVar7 = *(uint *)((int)puVar9 + -0x44);
                  *puVar8 = *(uint *)((int)puVar9 + -0x50);
                  puVar8[1] = uVar5;
                  puVar8[2] = uVar4;
                  puVar8[3] = uVar7;
                  uVar5 = *(uint *)((int)puVar9 + -0x3c);
                  uVar4 = *(uint *)((int)puVar9 + -0x38);
                  puVar8[4] = *(uint *)((int)puVar9 + -0x40);
                  puVar8[5] = uVar5;
                  puVar8[6] = uVar4;
                  return puVar8;
                }
                uVar16 = 0xca56ef3;
                uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
                puVar6 = (uint *)0x0;
                if (cVar17 == '\0') {
                  *(undefined4 *)((int)puVar9 + -0x54) = uVar16;
                  *(undefined1 **)((int)puVar9 + -0x58) = (undefined1 *)((int)puVar9 + -0x50);
                  *(undefined4 *)((int)puVar9 + -0x5c) = 0;
                  FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar9 + -0x7c));
                  *(undefined4 *)((int)puVar9 + -0x88) = *(undefined4 *)((int)puVar9 + -0x6c);
                  *(undefined4 *)((int)puVar9 + -0x8c) = *(undefined4 *)((int)puVar9 + -0x78);
                  *(undefined4 *)((int)puVar9 + -0x90) = *(undefined4 *)((int)puVar9 + -0x74);
                  *(undefined4 *)((int)puVar9 + -0x94) = *(undefined4 *)((int)puVar9 + -0x7c);
                  *(undefined4 *)((int)puVar9 + -0x98) = *(undefined4 *)((int)puVar9 + -0x70);
                  puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
                  return puVar2;
                }
              } while( true );
            }
            if ((puVar6[0x59] == 0) || (puVar9 = (uint *)FUN_0ca55ee0(), (int)puVar9 < 0)) {
              iVar3 = FUN_0ca42594(puVar6);
              if (iVar3 < 0) {
                uVar4 = 0;
                puVar9 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
              }
              else {
                FUN_0ca5690c(puVar6,puVar2);
                uVar4 = puVar2[-1];
                unaff_r6 = (uint *)(uVar4 & 1);
                if (unaff_r6 == (uint *)0x0) {
                  func_0x0cbbb510(&uStack_38,0,0x20);
                  FUN_0c9e8620(0,&uStack_38,8,0);
                  uVar5 = 0x2ce28000;
                  FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar2,uStack_38,uStack_34,uStack_30,
                               uStack_2c,uStack_28,puStack_24,puStack_20,uStack_1c);
                  iVar3 = FUN_0ca42720(puVar6);
                  if (iVar3 < 0) goto LAB_0ca56cc4;
                  puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                  return puVar2;
                }
                puVar2[-1] = uVar4 & 0xfffffffe;
                uVar4 = uVar4 & 0xfffffffc;
                puVar9 = puVar2 + -2;
                puVar6[7] = puVar6[7] - uVar4;
                puVar8 = (uint *)((int)puVar9 + uVar4);
                uVar5 = puVar8[1];
                if ((int)(uVar5 << 0x1e) < 0) goto LAB_0ca56cce;
                unaff_r6 = (uint *)(uVar5 << 0x1f);
                if ((int)unaff_r6 < 0) {
                  *puVar8 = uVar4;
                  puVar8[1] = uVar5 | 2;
                }
                else {
                  uVar5 = uVar5 & 0xfffffffc;
                  unaff_r6 = (uint *)((int)puVar8 + uVar5);
                  if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
                  if (*(uint *)((int)puVar8 + uVar5) != uVar5) goto LAB_0ca56cd8;
                  uVar7 = puVar8[3];
                  if (uVar7 == 0) goto LAB_0ca56d04;
                  uVar10 = puVar8[2];
                  *(uint *)(uVar7 + 8) = uVar10;
                  if (uVar10 != 0) {
                    *(uint *)(uVar10 + 0xc) = puVar8[3];
                  }
                  uVar4 = uVar4 + uVar5;
                  puVar2[-1] = puVar2[-1] & 3 | uVar4;
                  *unaff_r6 = uVar4;
                  puVar8 = unaff_r6;
                }
                if ((int)(puVar2[-1] << 0x1e) < 0) {
                  puVar9 = (uint *)((int)puVar9 - puVar2[-2]);
                  uVar5 = puVar9[1];
                  unaff_r6 = (uint *)(uVar5 << 0x1f);
                  if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
                  if (puVar2[-2] != (uVar5 & 0xfffffffc)) goto LAB_0ca56ce2;
                  uVar7 = puVar9[3];
                  if (uVar7 == 0) goto LAB_0ca56d0c;
                  uVar10 = puVar9[2];
                  *(uint *)(uVar7 + 8) = uVar10;
                  if (uVar10 != 0) {
                    *(uint *)(uVar10 + 0xc) = puVar9[3];
                  }
                  uVar4 = uVar4 + (uVar5 & 0xfffffffc);
                  puVar9[1] = puVar9[1] & 3 | uVar4;
                  *puVar8 = uVar4;
                }
                uVar4 = puVar9[1];
                uVar7 = uVar4 & 0xfffffffc;
                uVar5 = uVar4;
                if (uVar7 < 0x10) goto LAB_0ca56cec;
                uVar5 = uVar4 << 0x1f;
                if ((int)uVar5 < 0) goto LAB_0ca56cf8;
                if (uVar7 < 0x400000) {
                  iVar11 = (0x1f - LZCOUNT(uVar4 >> 4)) * 0x10;
                  iVar3 = iVar11 + 0x2c;
                }
                else {
                  iVar3 = 0x14c;
                  iVar11 = 0x120;
                }
                uVar5 = iVar11 + (int)puVar6;
                uVar20 = CONCAT44(iVar3 + (int)puVar6,puVar9);
                uVar10 = iVar3 + (int)puVar6;
                uVar1 = *(uint *)(uVar5 + 0x34);
                if (*(uint *)(uVar5 + 0x34) == 0) {
                  uVar7 = 0;
                  goto LAB_0ca56d14;
                }
                do {
                  uVar4 = uVar1;
                  uVar5 = *(uint *)(uVar4 + 4);
                  if ((uVar5 == 0) || (uVar5 = uVar5 & 0xfffffffc, uVar7 <= uVar5)) {
                    *(uint **)(uVar10 + 8) = puVar9;
                    puVar9[2] = uVar4;
                    puVar9[3] = uVar10;
                    *(uint **)(uVar4 + 0xc) = puVar9;
                    goto LAB_0ca56be2;
                  }
                  uVar5 = *(uint *)(uVar4 + 8);
                  uVar10 = uVar4;
                  uVar1 = uVar5;
                } while (uVar5 != 0);
              }
              *(uint **)(uVar4 + 8) = puVar9;
              puVar9[2] = uVar5;
              puVar9[3] = uVar4;
LAB_0ca56be2:
              while (puVar9 = (uint *)FUN_0ca42720(puVar6), (int)puVar9 < 0) {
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
                uVar7 = 0;
                FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
                FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
                uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
                iVar3 = (int)uVar20;
                *(int *)(uVar5 + 0x34) = iVar3;
                *(uint *)(iVar3 + 8) = uVar7;
                *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
              }
            }
            return puVar9;
          }
        }
        return puVar6;
      }
    }
  }
  return param_1;
}



// FUN_0c694ebc @ 0xc694ebc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c694ebc(int param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  uint *unaff_r4;
  uint *puVar13;
  undefined4 unaff_r5;
  int iVar14;
  uint *unaff_r6;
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
  
  if (param_1 == 0) {
    puVar4 = (uint *)FUN_0ca4ef40(3,0,0x2cc63f3c,0x2cc63b64);
  }
  else {
    iVar14 = *(int *)(param_1 + 0x114);
    if (iVar14 == 0) {
      puVar4 = (uint *)FUN_0ca4ef40(3,0,0x2cc63f58,0x2cc63b64);
      return puVar4;
    }
    iVar3 = FUN_0c695558();
    if (iVar3 == 0) {
      puVar4 = (uint *)FUN_0ca4ef40(3,0,0x2cc63f20,0x2cc63b64);
    }
    else {
      puVar4 = (uint *)(**(code **)(iVar3 + 4))(1,*(undefined4 *)(param_1 + 0x114));
      puVar13 = puRam20108a80;
      if (*(char *)(iVar14 + 0x2d) != '\0') {
        if (puRam20108a80 == (uint *)0x0) {
          return (uint *)0x1;
        }
        if (puRam20108a80 == (uint *)0x0) {
          return puRam20108a80;
        }
        uVar7 = puRam20108a80[5];
        puRam20108a80[5] = uVar7 + 1;
        puVar5 = puVar13 + 3;
        puVar9 = (uint *)*puVar5;
        puVar2 = puVar13;
        puVar12 = (uint *)*puVar9;
        puStack_20 = unaff_r4;
        uStack_1c = unaff_r5;
        if (puVar9 != puVar5) {
          do {
            if (((char)puVar9[4] == '\0') && ((code *)puVar9[2] != (code *)0x0)) {
              puVar2 = (uint *)(*(code *)puVar9[2])(1,puVar4,puVar9[3]);
            }
            bVar19 = puVar12 != puVar5;
            puVar9 = puVar12;
            puVar12 = (uint *)*puVar12;
          } while (bVar19);
          uVar7 = puVar13[5] - 1;
        }
        puVar13[5] = uVar7;
        if ((int)uVar7 < 1) {
          if ((char)puVar13[6] != '\0') {
            puVar2 = (uint *)puVar13[3];
            puVar9 = (uint *)*puVar2;
            puVar4 = puVar2;
            while (puVar12 = puVar9, puVar4 != puVar5) {
              if ((char)puVar4[4] == '\0') {
                puVar2 = puVar4;
                puVar9 = (uint *)*puVar12;
                puVar4 = puVar12;
              }
              else {
                puVar2 = (uint *)puVar4[1];
                puVar12[1] = (uint)puVar2;
                *puVar2 = *puVar4;
                puVar2 = (uint *)FUN_0ca57f88();
                puVar9 = (uint *)*puVar12;
                puVar4 = puVar12;
              }
            }
            *(undefined1 *)(puVar13 + 6) = 0;
          }
          if (*(char *)((int)puVar13 + 0x19) != '\0') {
            if ((code *)puVar13[2] != (code *)0x0) {
              (*(code *)puVar13[2])(puVar13);
            }
            puVar2 = (uint *)puVar13[3];
            iVar14 = (int)puVar2 - (int)puVar5;
            puVar9 = (uint *)*puVar2;
            puVar4 = puRam20133f48;
            while (puVar12 = puVar9, puRam20133f48 = puVar4, puVar2 != puVar5) {
              puVar4 = (uint *)puVar2[1];
              puVar12[1] = (uint)puVar4;
              *puVar4 = *puVar2;
              FUN_0ca57f88();
              iVar14 = (int)puVar12 - (int)puVar5;
              puVar9 = (uint *)*puVar12;
              puVar4 = puRam20133f48;
              puVar2 = puVar12;
            }
            cVar18 = SBORROW4((int)puVar2,(int)puVar5);
            cVar17 = iVar14 < 0;
            uVar7 = 0x20133f48;
            if (puVar13 == (uint *)0x0) {
              return puVar4;
            }
            puVar5 = (uint *)&stack0xfffffff0;
            iVar14 = FUN_0ca57a5c();
            if (iVar14 == 0) {
              uVar15 = 0xca56dc5;
              uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
              iVar14 = (int)((ulonglong)uVar20 >> 0x20);
              puVar2 = (uint *)uVar20;
              if (cVar17 != cVar18) goto code_r0x0ca56e66;
              puStack_24 = puVar13;
              puVar12 = &uStack_28;
              puVar9 = (uint *)(puVar2[1] & 0xfffffffc);
              uStack_28 = uVar7;
              puStack_20 = puVar4;
              if ((puVar2[1] & 1) == 0) {
                if ((uint *)0xf < puVar9) {
                  puVar13 = (uint *)puVar2[3];
                  puVar4 = (uint *)puVar13[2];
                  if (puVar4 != puVar2) goto LAB_0ca56e2e;
                  puVar13 = (uint *)puVar13[1];
                  if (puVar9 < (uint *)((uint)puVar13 & 0xfffffffc)) goto LAB_0ca56e36;
                  puVar13 = (uint *)puVar4[2];
                  if (puVar13 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
                  iVar14 = (int)((ulonglong)uVar20 >> 0x20);
                  *(int *)(iVar14 + 0x14) = *(int *)(iVar14 + 0x14) + (int)puVar9;
                  *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
                  puVar4 = *(uint **)((int)uVar20 + 4);
                  if (*(uint **)(iVar14 + 0xc) < puVar4) {
                    *(uint **)(iVar14 + 0xc) = puVar9;
                  }
                  return puVar4;
                }
                FUN_0ca3dfe4(0x2ccfdb94,0x49);
              }
              else if ((uint *)0x7 < puVar9) {
                puVar4 = (uint *)(*(int *)(iVar14 + 8) + 1);
                *(uint **)(iVar14 + 8) = puVar4;
                *(int *)(iVar14 + 0x10) = *(int *)(iVar14 + 0x10) + (int)puVar9;
                return puVar4;
              }
              do {
                FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
                FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
                uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
                unaff_r6 = (uint *)puVar13[3];
                cVar17 = SBORROW4((int)unaff_r6,(int)puVar4);
                if (unaff_r6 == puVar4) {
                  if (puVar13[1] < 4) goto LAB_0ca56e04;
                  puVar13 = (uint *)(puVar13[1] & 0xfffffffc);
                  cVar17 = SBORROW4((int)puVar13,(int)puVar9);
                  if (puVar9 <= puVar13) goto LAB_0ca56e04;
                  FUN_0ca3dfe4(0x2ccfdb94,0x50);
                }
                cVar18 = '\0';
                uVar15 = 0xca56e63;
                uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
                puVar5 = puVar12;
                if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
code_r0x0ca56e66:
                iVar14 = (int)((ulonglong)uVar20 >> 0x20);
                puVar2 = (uint *)uVar20;
                *(undefined4 *)((int)puVar5 + -4) = uVar15;
                *(uint **)((int)puVar5 + -8) = puVar5;
                *(uint **)((int)puVar5 + -0xc) = unaff_r6;
                *(uint **)((int)puVar5 + -0x10) = puVar4;
                *(uint **)((int)puVar5 + -0x14) = puVar13;
                puVar13 = (uint *)0x0;
                puVar12 = (uint *)((int)puVar5 + -0x50);
                *(undefined4 *)((int)puVar5 + -0x4c) = 0;
                *(undefined4 *)((int)puVar5 + -0x48) = 0;
                *(undefined4 *)((int)puVar5 + -0x44) = 0;
                *(undefined4 *)((int)puVar5 + -0x40) = 0;
                *(undefined4 *)((int)puVar5 + -0x3c) = 0;
                *(undefined4 *)((int)puVar5 + -0x38) = 0;
                *(undefined4 *)((int)puVar5 + -0x50) = 0;
                FUN_0ca56f38(iVar14);
                FUN_0ca572b0(iVar14,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
                iVar3 = *(int *)(iVar14 + 0x14);
                *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
                iVar11 = *(int *)(iVar14 + 0x18);
                uVar15 = *(undefined4 *)(iVar14 + 0x164);
                *(int *)((int)puVar5 + -0x50) = iVar3 + 0x170;
                *(int *)((int)puVar5 + -0x38) = iVar11 + 0x170;
                FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar15);
                puVar9 = (uint *)(*(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c));
                cVar17 = SBORROW4((int)puVar9,(int)*(uint **)((int)puVar5 + -0x50));
                *(int *)((int)puVar5 + -0x40) =
                     *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
                *(int *)((int)puVar5 + -0x3c) =
                     *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
                if (puVar9 == *(uint **)((int)puVar5 + -0x50)) {
                  uVar7 = *(uint *)((int)puVar5 + -0x4c);
                  uVar6 = *(uint *)((int)puVar5 + -0x48);
                  uVar8 = *(uint *)((int)puVar5 + -0x44);
                  *puVar2 = *(uint *)((int)puVar5 + -0x50);
                  puVar2[1] = uVar7;
                  puVar2[2] = uVar6;
                  puVar2[3] = uVar8;
                  uVar7 = *(uint *)((int)puVar5 + -0x3c);
                  uVar6 = *(uint *)((int)puVar5 + -0x38);
                  puVar2[4] = *(uint *)((int)puVar5 + -0x40);
                  puVar2[5] = uVar7;
                  puVar2[6] = uVar6;
                  return puVar2;
                }
                uVar16 = 0xca56ef3;
                uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
                puVar4 = (uint *)0x0;
                if (cVar17 == '\0') {
                  *(undefined4 *)((int)puVar5 + -0x54) = uVar16;
                  *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
                  *(undefined4 *)((int)puVar5 + -0x5c) = 0;
                  FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar5 + -0x7c));
                  *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
                  *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
                  *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
                  *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
                  *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
                  puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
                  return puVar4;
                }
              } while( true );
            }
            if ((puVar4[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
              iVar14 = FUN_0ca42594(puVar4);
              if (iVar14 < 0) {
                uVar6 = 0;
                puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
              }
              else {
                FUN_0ca5690c(puVar4,puVar13);
                uVar6 = puVar13[-1];
                unaff_r6 = (uint *)(uVar6 & 1);
                if (unaff_r6 == (uint *)0x0) {
                  func_0x0cbbb510(&uStack_38,0,0x20);
                  FUN_0c9e8620(0,&uStack_38,8,0);
                  uVar7 = 0x2ce28000;
                  FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar13,uStack_38,uStack_34,uStack_30,
                               uStack_2c,uStack_28,puStack_24,puStack_20,uStack_1c);
                  iVar14 = FUN_0ca42720(puVar4);
                  if (iVar14 < 0) goto LAB_0ca56cc4;
                  puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                  return puVar4;
                }
                puVar13[-1] = uVar6 & 0xfffffffe;
                uVar6 = uVar6 & 0xfffffffc;
                puVar5 = puVar13 + -2;
                puVar4[7] = puVar4[7] - uVar6;
                puVar2 = (uint *)((int)puVar5 + uVar6);
                uVar7 = puVar2[1];
                if ((int)(uVar7 << 0x1e) < 0) goto LAB_0ca56cce;
                unaff_r6 = (uint *)(uVar7 << 0x1f);
                if ((int)unaff_r6 < 0) {
                  *puVar2 = uVar6;
                  puVar2[1] = uVar7 | 2;
                }
                else {
                  uVar7 = uVar7 & 0xfffffffc;
                  unaff_r6 = (uint *)((int)puVar2 + uVar7);
                  if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
                  if (*(uint *)((int)puVar2 + uVar7) != uVar7) goto LAB_0ca56cd8;
                  uVar8 = puVar2[3];
                  if (uVar8 == 0) goto LAB_0ca56d04;
                  uVar10 = puVar2[2];
                  *(uint *)(uVar8 + 8) = uVar10;
                  if (uVar10 != 0) {
                    *(uint *)(uVar10 + 0xc) = puVar2[3];
                  }
                  uVar6 = uVar6 + uVar7;
                  puVar13[-1] = puVar13[-1] & 3 | uVar6;
                  *unaff_r6 = uVar6;
                  puVar2 = unaff_r6;
                }
                if ((int)(puVar13[-1] << 0x1e) < 0) {
                  puVar5 = (uint *)((int)puVar5 - puVar13[-2]);
                  uVar7 = puVar5[1];
                  unaff_r6 = (uint *)(uVar7 << 0x1f);
                  if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
                  if (puVar13[-2] != (uVar7 & 0xfffffffc)) goto LAB_0ca56ce2;
                  uVar8 = puVar5[3];
                  if (uVar8 == 0) goto LAB_0ca56d0c;
                  uVar10 = puVar5[2];
                  *(uint *)(uVar8 + 8) = uVar10;
                  if (uVar10 != 0) {
                    *(uint *)(uVar10 + 0xc) = puVar5[3];
                  }
                  uVar6 = uVar6 + (uVar7 & 0xfffffffc);
                  puVar5[1] = puVar5[1] & 3 | uVar6;
                  *puVar2 = uVar6;
                }
                uVar6 = puVar5[1];
                uVar8 = uVar6 & 0xfffffffc;
                uVar7 = uVar6;
                if (uVar8 < 0x10) goto LAB_0ca56cec;
                uVar7 = uVar6 << 0x1f;
                if ((int)uVar7 < 0) goto LAB_0ca56cf8;
                if (uVar8 < 0x400000) {
                  iVar3 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
                  iVar14 = iVar3 + 0x2c;
                }
                else {
                  iVar14 = 0x14c;
                  iVar3 = 0x120;
                }
                uVar7 = iVar3 + (int)puVar4;
                uVar20 = CONCAT44(iVar14 + (int)puVar4,puVar5);
                uVar10 = iVar14 + (int)puVar4;
                uVar1 = *(uint *)(uVar7 + 0x34);
                if (*(uint *)(uVar7 + 0x34) == 0) {
                  uVar8 = 0;
                  goto LAB_0ca56d14;
                }
                do {
                  uVar6 = uVar1;
                  uVar7 = *(uint *)(uVar6 + 4);
                  if ((uVar7 == 0) || (uVar7 = uVar7 & 0xfffffffc, uVar8 <= uVar7)) {
                    *(uint **)(uVar10 + 8) = puVar5;
                    puVar5[2] = uVar6;
                    puVar5[3] = uVar10;
                    *(uint **)(uVar6 + 0xc) = puVar5;
                    goto LAB_0ca56be2;
                  }
                  uVar7 = *(uint *)(uVar6 + 8);
                  uVar10 = uVar6;
                  uVar1 = uVar7;
                } while (uVar7 != 0);
              }
              *(uint **)(uVar6 + 8) = puVar5;
              puVar5[2] = uVar7;
              puVar5[3] = uVar6;
LAB_0ca56be2:
              while (puVar5 = (uint *)FUN_0ca42720(puVar4), (int)puVar5 < 0) {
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
                uVar8 = 0;
                FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
                FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
                uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
                iVar14 = (int)uVar20;
                *(int *)(uVar7 + 0x34) = iVar14;
                *(uint *)(iVar14 + 8) = uVar8;
                *(int *)(iVar14 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
              }
            }
            return puVar5;
          }
        }
        return puVar2;
      }
    }
  }
  return puVar4;
}



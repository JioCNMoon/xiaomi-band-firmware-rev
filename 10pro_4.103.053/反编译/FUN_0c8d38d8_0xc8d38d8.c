// FUN_0c8d38d8 @ 0xc8d38d8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c8d38d8(int param_1,undefined4 param_2)

{
  char *pcVar1;
  byte bVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined1 *unaff_r4;
  uint *unaff_r6;
  uint *puVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined1 auStack_218 [256];
  undefined1 auStack_118 [184];
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  
  if (param_1 == 0) {
    puVar4 = (uint *)FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2cdffc50);
    return puVar4;
  }
  puVar4 = (uint *)FUN_0c8aeb3c();
  if ((puVar4 != (uint *)0x0) && (*(char *)((int)puVar4 + 0x9a) != '\0')) {
    uVar5 = FUN_0c8aebfc(param_1);
    if (uVar5 != 0) {
      uVar13 = *(uint *)(uVar5 + 0x3c);
      cVar18 = '\0';
      if (uVar13 == 0) {
        cVar19 = '\0';
        FUN_0ca4ef40(6,0,0x2ccc9d04,0x2cc66bd0,0x2cdffc50);
        FUN_0c8c26dc(*(undefined4 *)(param_1 + 0x4c));
      }
      else {
        cVar19 = *(int *)(uVar5 + 0x38) < 0;
        cVar18 = '\0';
        if (*(int *)(uVar5 + 0x38) != 0) {
          uVar10 = *(uint *)(uVar5 + 0x40);
          cVar18 = SBORROW4(uVar13,uVar10);
          cVar19 = (int)(uVar13 - uVar10) < 0;
          if (uVar10 < uVar13) {
            func_0x0c596e18(auStack_218,0,0x100);
            FUN_0c8b1d54(param_1,auStack_218,0x100);
            iVar6 = func_0x0c5975d8(auStack_218);
            FUN_0ca468b8(auStack_218 + iVar6,0x2cc9316c,
                         *(undefined4 *)(*(int *)(uVar5 + 0x38) + *(int *)(uVar5 + 0x40) * 0x14 + 4)
                        );
            if (*(int *)(*(int *)(uVar5 + 0x38) + *(int *)(uVar5 + 0x40) * 0x14 + 8) == 0) {
              FUN_0c8c2684(*(undefined4 *)(param_1 + 0x4c),auStack_218,0,*(int *)(uVar5 + 0x40),
                           param_2);
            }
            else {
              func_0x0c596e18(auStack_118,0);
              FUN_0c8b1d54(param_1,auStack_118);
              iVar6 = func_0x0c5975d8(auStack_118);
              FUN_0ca468b8(auStack_118 + iVar6,0x2cc9316c,
                           *(undefined4 *)
                            (*(int *)(uVar5 + 0x38) + *(int *)(uVar5 + 0x40) * 0x14 + 8));
              FUN_0c8c2684(*(undefined4 *)(param_1 + 0x4c),auStack_218,auStack_118,
                           *(undefined4 *)(uVar5 + 0x40),param_2);
            }
            if (*(int *)(uVar5 + 0x3c) != 0) {
              iVar11 = 0;
              iVar6 = *(int *)(uVar5 + 0x38);
              do {
                iVar11 = iVar11 + 1;
                if ((*(int *)(iVar6 + 8) != 0) ||
                   (pcVar1 = (char *)(iVar6 + 0xc), iVar6 = iVar6 + 0x14, *pcVar1 != '\0')) {
                  uVar13 = *(uint *)(uVar5 + 0xc);
                  bVar2 = *(byte *)(*(int *)(uVar5 + 0x38) + *(int *)(uVar5 + 0x40) * 0x14 + 0xc);
                  goto LAB_0c8d39dc;
                }
              } while (iVar11 != *(int *)(uVar5 + 0x3c));
            }
            uVar13 = *(uint *)(uVar5 + 0xc);
            bVar2 = (byte)uVar13;
LAB_0c8d39dc:
            uVar10 = (uint)bVar2;
            cVar18 = SBORROW4(uVar10,uVar13);
            cVar19 = (int)(uVar10 - uVar13) < 0;
            if (uVar10 != uVar13) {
              uVar13 = *(uint *)(uVar5 + 8);
              cVar18 = SBORROW4(uVar10,uVar13);
              cVar19 = (int)(uVar10 - uVar13) < 0;
              if (uVar13 <= uVar10) {
                uVar10 = 0;
              }
              *(uint *)(uVar5 + 0xc) = uVar10;
              FUN_0c8af6f4(param_1,uVar5);
              FUN_0c8c2978(*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(uVar5 + 0xc));
            }
          }
        }
      }
      if (uVar5 == 0) {
        return (uint *)0x0;
      }
      uVar13 = *(uint *)(uVar5 + 0x2c);
      puStack_18 = unaff_r4;
      if (uVar13 != 0) {
        uVar10 = 0;
        iVar6 = *(int *)(uVar5 + 0x28);
        do {
          iVar11 = *(int *)(iVar6 + uVar10 * 4);
          while (iVar11 != 0) {
            FUN_0ca57f88();
            *(undefined4 *)(*(int *)(uVar5 + 0x28) + uVar10 * 4) = 0;
            uVar13 = *(uint *)(uVar5 + 0x2c);
            uVar10 = uVar10 + 1;
            cVar18 = SBORROW4(uVar10,uVar13);
            cVar19 = (int)(uVar10 - uVar13) < 0;
            if (uVar13 <= uVar10) goto LAB_0c8adfca;
            iVar6 = *(int *)(uVar5 + 0x28);
            iVar11 = *(int *)(iVar6 + uVar10 * 4);
          }
          uVar10 = uVar10 + 1;
          cVar18 = SBORROW4(uVar10,uVar13);
          cVar19 = (int)(uVar10 - uVar13) < 0;
        } while (uVar10 < uVar13);
      }
LAB_0c8adfca:
      if (*(int *)(uVar5 + 0x34) != 0) {
        iVar11 = 0;
        uVar13 = 0;
        iVar6 = *(int *)(uVar5 + 0x30);
        do {
          iVar3 = *(int *)(iVar6 + iVar11);
          iVar9 = iVar6 + iVar11;
          while( true ) {
            if (iVar3 != 0) {
              FUN_0ca57f88();
              *(undefined4 *)(*(int *)(uVar5 + 0x30) + iVar11) = 0;
              iVar6 = *(int *)(uVar5 + 0x30);
              iVar9 = iVar6 + iVar11;
            }
            if (*(int *)(iVar9 + 4) != 0) {
              FUN_0ca57f88();
              *(undefined4 *)(*(int *)(uVar5 + 0x30) + iVar11 + 4) = 0;
              iVar6 = *(int *)(uVar5 + 0x30);
              iVar9 = iVar6 + iVar11;
            }
            if (*(int *)(iVar9 + 8) == 0) break;
            FUN_0ca57f88();
            uVar13 = uVar13 + 1;
            *(undefined4 *)(*(int *)(uVar5 + 0x30) + iVar11 + 8) = 0;
            uVar10 = *(uint *)(uVar5 + 0x34);
            iVar11 = iVar11 + 0x14;
            cVar18 = SBORROW4(uVar13,uVar10);
            cVar19 = (int)(uVar13 - uVar10) < 0;
            if (uVar10 <= uVar13) goto LAB_0c8ae030;
            iVar6 = *(int *)(uVar5 + 0x30);
            iVar3 = *(int *)(iVar6 + iVar11);
            iVar9 = iVar6 + iVar11;
          }
          uVar10 = *(uint *)(uVar5 + 0x34);
          uVar13 = uVar13 + 1;
          cVar18 = SBORROW4(uVar10,uVar13);
          cVar19 = (int)(uVar10 - uVar13) < 0;
          iVar11 = iVar11 + 0x14;
        } while (uVar13 < uVar10);
      }
LAB_0c8ae030:
      if (*(int *)(uVar5 + 0x3c) != 0) {
        iVar11 = 0;
        uVar13 = 0;
        iVar6 = *(int *)(uVar5 + 0x38);
        do {
          iVar3 = *(int *)(iVar6 + iVar11);
          iVar9 = iVar6 + iVar11;
          while( true ) {
            if (iVar3 != 0) {
              FUN_0ca57f88();
              *(undefined4 *)(*(int *)(uVar5 + 0x38) + iVar11) = 0;
              iVar6 = *(int *)(uVar5 + 0x38);
              iVar9 = iVar6 + iVar11;
            }
            if (*(int *)(iVar9 + 4) != 0) {
              FUN_0ca57f88();
              *(undefined4 *)(*(int *)(uVar5 + 0x38) + iVar11 + 4) = 0;
              iVar6 = *(int *)(uVar5 + 0x38);
              iVar9 = iVar6 + iVar11;
            }
            if (*(int *)(iVar9 + 8) == 0) break;
            FUN_0ca57f88();
            uVar13 = uVar13 + 1;
            *(undefined4 *)(*(int *)(uVar5 + 0x38) + iVar11 + 8) = 0;
            uVar10 = *(uint *)(uVar5 + 0x3c);
            iVar11 = iVar11 + 0x14;
            cVar18 = SBORROW4(uVar10,uVar13);
            cVar19 = (int)(uVar10 - uVar13) < 0;
            if (uVar10 <= uVar13) goto LAB_0c8ae096;
            iVar6 = *(int *)(uVar5 + 0x38);
            iVar3 = *(int *)(iVar6 + iVar11);
            iVar9 = iVar6 + iVar11;
          }
          uVar10 = *(uint *)(uVar5 + 0x3c);
          uVar13 = uVar13 + 1;
          cVar18 = SBORROW4(uVar10,uVar13);
          cVar19 = (int)(uVar10 - uVar13) < 0;
          iVar11 = iVar11 + 0x14;
        } while (uVar13 < uVar10);
      }
LAB_0c8ae096:
      if (*(int *)(uVar5 + 0x28) != 0) {
        FUN_0ca57f88();
        cVar19 = '\0';
        *(undefined4 *)(uVar5 + 0x28) = 0;
      }
      if (*(int *)(uVar5 + 0x30) != 0) {
        FUN_0ca57f88();
        cVar19 = '\0';
        *(undefined4 *)(uVar5 + 0x30) = 0;
      }
      if (*(int *)(uVar5 + 0x38) != 0) {
        FUN_0ca57f88();
        cVar19 = '\0';
        *(undefined4 *)(uVar5 + 0x38) = 0;
      }
      if (*(int *)(uVar5 + 0x70) != 0) {
        FUN_0ca57f88();
        cVar19 = '\0';
        *(undefined4 *)(uVar5 + 0x70) = 0;
      }
      if (*(int *)(uVar5 + 0x78) != 0) {
        FUN_0ca57f88();
        cVar19 = '\0';
        *(undefined4 *)(uVar5 + 0x78) = 0;
      }
      if ((*(int *)(uVar5 + 0x80) != 0) && (FUN_0c8adf0c(), *(int *)(uVar5 + 0x80) != 0)) {
        FUN_0ca57f88();
        cVar19 = '\0';
        *(undefined4 *)(uVar5 + 0x80) = 0;
      }
      iVar6 = *(int *)(uVar5 + 0x88);
      if ((iVar6 != 0) && (*(int *)(uVar5 + 0x84) != 0)) {
        uVar13 = 0;
        do {
          iVar6 = iVar6 + uVar13 * 0x10;
          if (*(int *)(iVar6 + 4) != 0) {
            FUN_0ca57f88();
            *(undefined4 *)(iVar6 + 4) = 0;
          }
          if (*(int *)(iVar6 + 0xc) != 0) {
            FUN_0ca57f88();
            *(undefined4 *)(iVar6 + 0xc) = 0;
          }
          uVar10 = *(uint *)(uVar5 + 0x84);
          uVar13 = uVar13 + 1;
          cVar18 = SBORROW4(uVar10,uVar13);
          cVar19 = (int)(uVar10 - uVar13) < 0;
          iVar6 = *(int *)(uVar5 + 0x88);
        } while (uVar13 < uVar10);
        if (iVar6 != 0) {
          FUN_0ca57f88();
        }
      }
      puVar4 = puRam20133f48;
      uVar13 = 0x20133f48;
      if (uVar5 == 0) {
        return puRam20133f48;
      }
      puVar7 = (uint *)&stack0xfffffff0;
      iVar6 = FUN_0ca57a5c();
      if (iVar6 == 0) {
        uVar16 = 0xca56dc5;
        uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar6 = (int)((ulonglong)uVar20 >> 0x20);
        puVar8 = (uint *)uVar20;
        if (cVar19 != cVar18) goto code_r0x0ca56e66;
        puStack_20 = puVar4;
        puVar14 = &uStack_28;
        uVar10 = puVar8[1] & 0xfffffffc;
        uStack_28 = uVar13;
        uStack_24 = uVar5;
        puStack_18 = (undefined1 *)puVar7;
        if ((puVar8[1] & 1) == 0) {
          if (0xf < uVar10) {
            uVar5 = puVar8[3];
            puVar4 = *(uint **)(uVar5 + 8);
            if (puVar4 != puVar8) goto LAB_0ca56e2e;
            uVar5 = *(uint *)(uVar5 + 4);
            if (uVar10 < (uVar5 & 0xfffffffc)) goto LAB_0ca56e36;
            uVar5 = puVar4[2];
            if (uVar5 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar6 = (int)((ulonglong)uVar20 >> 0x20);
            *(uint *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + uVar10;
            *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
            puVar4 = *(uint **)((int)uVar20 + 4);
            if (*(uint **)(iVar6 + 0xc) < puVar4) {
              *(uint *)(iVar6 + 0xc) = uVar10;
            }
            return puVar4;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if (7 < uVar10) {
          puVar4 = (uint *)(*(int *)(iVar6 + 8) + 1);
          *(uint **)(iVar6 + 8) = puVar4;
          *(uint *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + uVar10;
          return puVar4;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = *(uint **)(uVar5 + 0xc);
          cVar18 = SBORROW4((int)unaff_r6,(int)puVar4);
          if (unaff_r6 == puVar4) {
            if (*(uint *)(uVar5 + 4) < 4) goto LAB_0ca56e04;
            uVar5 = *(uint *)(uVar5 + 4) & 0xfffffffc;
            cVar18 = SBORROW4(uVar5,uVar10);
            if (uVar10 <= uVar5) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar19 = '\0';
          uVar16 = 0xca56e63;
          uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar7 = puVar14;
          if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar6 = (int)((ulonglong)uVar20 >> 0x20);
          puVar8 = (uint *)uVar20;
          *(undefined4 *)((int)puVar7 + -4) = uVar16;
          *(uint **)((int)puVar7 + -8) = puVar7;
          *(uint **)((int)puVar7 + -0xc) = unaff_r6;
          *(uint **)((int)puVar7 + -0x10) = puVar4;
          *(uint *)((int)puVar7 + -0x14) = uVar5;
          puVar14 = (uint *)((int)puVar7 + -0x50);
          *(undefined4 *)((int)puVar7 + -0x4c) = 0;
          *(undefined4 *)((int)puVar7 + -0x48) = 0;
          *(undefined4 *)((int)puVar7 + -0x44) = 0;
          *(undefined4 *)((int)puVar7 + -0x40) = 0;
          *(undefined4 *)((int)puVar7 + -0x3c) = 0;
          *(undefined4 *)((int)puVar7 + -0x38) = 0;
          *(undefined4 *)((int)puVar7 + -0x50) = 0;
          FUN_0ca56f38(iVar6);
          FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar7 + -0x50));
          iVar11 = *(int *)(iVar6 + 0x14);
          *(int *)((int)puVar7 + -0x40) = *(int *)((int)puVar7 + -0x40) + 0x170;
          iVar9 = *(int *)(iVar6 + 0x18);
          uVar16 = *(undefined4 *)(iVar6 + 0x164);
          *(int *)((int)puVar7 + -0x50) = iVar11 + 0x170;
          *(int *)((int)puVar7 + -0x38) = iVar9 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar7 + -0x34),uVar16);
          uVar10 = *(int *)((int)puVar7 + -0x40) + *(int *)((int)puVar7 + -0x3c);
          cVar18 = SBORROW4(uVar10,*(uint *)((int)puVar7 + -0x50));
          *(int *)((int)puVar7 + -0x40) =
               *(int *)((int)puVar7 + -0x40) - *(int *)((int)puVar7 + -0x20);
          *(int *)((int)puVar7 + -0x3c) =
               *(int *)((int)puVar7 + -0x20) + *(int *)((int)puVar7 + -0x3c);
          if (uVar10 == *(uint *)((int)puVar7 + -0x50)) {
            uVar5 = *(uint *)((int)puVar7 + -0x4c);
            uVar13 = *(uint *)((int)puVar7 + -0x48);
            uVar10 = *(uint *)((int)puVar7 + -0x44);
            *puVar8 = *(uint *)((int)puVar7 + -0x50);
            puVar8[1] = uVar5;
            puVar8[2] = uVar13;
            puVar8[3] = uVar10;
            uVar5 = *(uint *)((int)puVar7 + -0x3c);
            uVar13 = *(uint *)((int)puVar7 + -0x38);
            puVar8[4] = *(uint *)((int)puVar7 + -0x40);
            puVar8[5] = uVar5;
            puVar8[6] = uVar13;
            return puVar8;
          }
          uVar17 = 0xca56ef3;
          uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar4 = (uint *)0x0;
          uVar5 = 0;
          if (cVar18 == '\0') {
            *(undefined4 *)((int)puVar7 + -0x54) = uVar17;
            *(undefined1 **)((int)puVar7 + -0x58) = (undefined1 *)((int)puVar7 + -0x50);
            *(undefined4 *)((int)puVar7 + -0x5c) = 0;
            FUN_0ca5553c(uVar16,(undefined1 *)((int)puVar7 + -0x7c));
            *(undefined4 *)((int)puVar7 + -0x88) = *(undefined4 *)((int)puVar7 + -0x6c);
            *(undefined4 *)((int)puVar7 + -0x8c) = *(undefined4 *)((int)puVar7 + -0x78);
            *(undefined4 *)((int)puVar7 + -0x90) = *(undefined4 *)((int)puVar7 + -0x74);
            *(undefined4 *)((int)puVar7 + -0x94) = *(undefined4 *)((int)puVar7 + -0x7c);
            *(undefined4 *)((int)puVar7 + -0x98) = *(undefined4 *)((int)puVar7 + -0x70);
            puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar4;
          }
        } while( true );
      }
      if ((puVar4[0x59] == 0) || (puVar7 = (uint *)FUN_0ca55ee0(), (int)puVar7 < 0)) {
        iVar6 = FUN_0ca42594(puVar4);
        if (iVar6 < 0) {
          uVar5 = 0;
          iVar6 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar4,uVar5);
          uVar10 = *(uint *)(uVar5 - 4);
          unaff_r6 = (uint *)(uVar10 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uStack_40 = uStack_1c;
            puStack_44 = puStack_20;
            uVar13 = 0x2ce28000;
            uStack_48 = uStack_24;
            uStack_4c = uStack_28;
            uStack_50 = uStack_2c;
            uStack_54 = uStack_30;
            uStack_58 = uStack_34;
            uStack_5c = uStack_38;
            uStack_60 = uVar5;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
            iVar6 = FUN_0ca42720(puVar4);
            if (iVar6 < 0) goto LAB_0ca56cc4;
            puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar4;
          }
          *(uint *)(uVar5 - 4) = uVar10 & 0xfffffffe;
          uVar10 = uVar10 & 0xfffffffc;
          iVar6 = uVar5 - 8;
          puVar4[7] = puVar4[7] - uVar10;
          puVar7 = (uint *)(iVar6 + uVar10);
          uVar13 = puVar7[1];
          if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar13 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar7 = uVar10;
            puVar7[1] = uVar13 | 2;
          }
          else {
            uVar13 = uVar13 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar7 + uVar13);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar7 + uVar13) != uVar13) goto LAB_0ca56cd8;
            uVar12 = puVar7[3];
            if (uVar12 == 0) goto LAB_0ca56d04;
            uVar15 = puVar7[2];
            *(uint *)(uVar12 + 8) = uVar15;
            if (uVar15 != 0) {
              *(uint *)(uVar15 + 0xc) = puVar7[3];
            }
            uVar10 = uVar10 + uVar13;
            *(uint *)(uVar5 - 4) = *(uint *)(uVar5 - 4) & 3 | uVar10;
            *unaff_r6 = uVar10;
            puVar7 = unaff_r6;
          }
          if (*(int *)(uVar5 - 4) << 0x1e < 0) {
            iVar6 = iVar6 - *(uint *)(uVar5 - 8);
            uVar13 = *(uint *)(iVar6 + 4);
            unaff_r6 = (uint *)(uVar13 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (*(uint *)(uVar5 - 8) != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar12 = *(uint *)(iVar6 + 0xc);
            if (uVar12 == 0) goto LAB_0ca56d0c;
            iVar11 = *(int *)(iVar6 + 8);
            *(int *)(uVar12 + 8) = iVar11;
            if (iVar11 != 0) {
              *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
            }
            uVar10 = uVar10 + (uVar13 & 0xfffffffc);
            *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 3 | uVar10;
            *puVar7 = uVar10;
          }
          uVar5 = *(uint *)(iVar6 + 4);
          uVar10 = uVar5 & 0xfffffffc;
          uVar13 = uVar5;
          if (uVar10 < 0x10) goto LAB_0ca56cec;
          uVar13 = uVar5 << 0x1f;
          if ((int)uVar13 < 0) goto LAB_0ca56cf8;
          if (uVar10 < 0x400000) {
            iVar9 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
            iVar11 = iVar9 + 0x2c;
          }
          else {
            iVar11 = 0x14c;
            iVar9 = 0x120;
          }
          uVar13 = iVar9 + (int)puVar4;
          uVar20 = CONCAT44(iVar11 + (int)puVar4,iVar6);
          uVar12 = iVar11 + (int)puVar4;
          uVar15 = *(uint *)(uVar13 + 0x34);
          if (*(uint *)(uVar13 + 0x34) == 0) {
            uVar12 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar5 = uVar15;
            uVar13 = *(uint *)(uVar5 + 4);
            if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar10 <= uVar13)) {
              *(int *)(uVar12 + 8) = iVar6;
              *(uint *)(iVar6 + 8) = uVar5;
              *(uint *)(iVar6 + 0xc) = uVar12;
              *(int *)(uVar5 + 0xc) = iVar6;
              goto LAB_0ca56be2;
            }
            uVar13 = *(uint *)(uVar5 + 8);
            uVar12 = uVar5;
            uVar15 = uVar13;
          } while (uVar13 != 0);
        }
        *(int *)(uVar5 + 8) = iVar6;
        *(uint *)(iVar6 + 8) = uVar13;
        *(uint *)(iVar6 + 0xc) = uVar5;
LAB_0ca56be2:
        while (puVar7 = (uint *)FUN_0ca42720(puVar4), (int)puVar7 < 0) {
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
          uVar12 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar6 = (int)uVar20;
          *(int *)(uVar13 + 0x34) = iVar6;
          *(uint *)(iVar6 + 8) = uVar12;
          *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
        }
      }
      return puVar7;
    }
    puVar4 = (uint *)FUN_0ca4ef40(3,0,0x2cccc264,0x2cc66bd0,0x2cdffc50);
  }
  return puVar4;
}



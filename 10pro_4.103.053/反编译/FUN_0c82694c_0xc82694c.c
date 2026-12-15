// FUN_0c82694c @ 0xc82694c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c82694c(int param_1,int *param_2)

{
  char *pcVar1;
  byte bVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined1 *unaff_r4;
  undefined4 unaff_r5;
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
  undefined1 *puStack_14;
  undefined1 *puVar21;
  
  puVar3 = *(uint **)(param_1 + 0x1f0);
  if ((((puVar3 == (uint *)0x0) ||
       (puVar4 = (uint *)(*(code *)puVar3[0x24])(), puVar3 = puVar4, param_2 == (int *)0x0)) ||
      (puVar4 == (uint *)0x0)) ||
     ((puVar3 = (uint *)*param_2, puVar3 == (uint *)0x0 ||
      (puVar3 = (uint *)func_0x0c597140(puVar3,puVar4 + 2), puVar3 != (uint *)0x0)))) {
    return puVar3;
  }
  iVar5 = *(int *)(param_1 + 0x1f0);
  if (iVar5 != 0) {
    iVar5 = (**(code **)(iVar5 + 0x9c))();
  }
  if (iVar5 == 0) {
    puVar3 = (uint *)FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2cdffc50);
    return puVar3;
  }
  puStack_14 = unaff_r4;
  puVar3 = (uint *)FUN_0c8aeb3c();
  if ((puVar3 != (uint *)0x0) && (*(char *)((int)puVar3 + 0x9a) != '\0')) {
    uVar7 = FUN_0c8aebfc(iVar5);
    if (uVar7 != 0) {
      uVar13 = *(uint *)(uVar7 + 0x3c);
      cVar18 = '\0';
      if (uVar13 == 0) {
        cVar19 = '\0';
        FUN_0ca4ef40(6,0,0x2ccc9d04,0x2cc66bd0,0x2cdffc50);
        FUN_0c8c26dc(*(undefined4 *)(iVar5 + 0x4c));
      }
      else {
        cVar19 = *(int *)(uVar7 + 0x38) < 0;
        cVar18 = '\0';
        if (*(int *)(uVar7 + 0x38) != 0) {
          uVar10 = *(uint *)(uVar7 + 0x40);
          cVar18 = SBORROW4(uVar13,uVar10);
          cVar19 = (int)(uVar13 - uVar10) < 0;
          if (uVar10 < uVar13) {
            func_0x0c596e18(auStack_218,0,0x100);
            FUN_0c8b1d54(iVar5,auStack_218,0x100);
            iVar8 = func_0x0c5975d8(auStack_218);
            FUN_0ca468b8(auStack_218 + iVar8,0x2cc9316c,
                         *(undefined4 *)(*(int *)(uVar7 + 0x38) + *(int *)(uVar7 + 0x40) * 0x14 + 4)
                        );
            if (*(int *)(*(int *)(uVar7 + 0x38) + *(int *)(uVar7 + 0x40) * 0x14 + 8) == 0) {
              FUN_0c8c2684(*(undefined4 *)(iVar5 + 0x4c),auStack_218,0,*(int *)(uVar7 + 0x40),0);
            }
            else {
              func_0x0c596e18(auStack_118,0);
              FUN_0c8b1d54(iVar5,auStack_118);
              iVar8 = func_0x0c5975d8(auStack_118);
              FUN_0ca468b8(auStack_118 + iVar8,0x2cc9316c,
                           *(undefined4 *)
                            (*(int *)(uVar7 + 0x38) + *(int *)(uVar7 + 0x40) * 0x14 + 8));
              FUN_0c8c2684(*(undefined4 *)(iVar5 + 0x4c),auStack_218,auStack_118,
                           *(undefined4 *)(uVar7 + 0x40),0);
            }
            if (*(int *)(uVar7 + 0x3c) != 0) {
              iVar11 = 0;
              iVar8 = *(int *)(uVar7 + 0x38);
              do {
                iVar11 = iVar11 + 1;
                if ((*(int *)(iVar8 + 8) != 0) ||
                   (pcVar1 = (char *)(iVar8 + 0xc), iVar8 = iVar8 + 0x14, *pcVar1 != '\0')) {
                  uVar13 = *(uint *)(uVar7 + 0xc);
                  bVar2 = *(byte *)(*(int *)(uVar7 + 0x38) + *(int *)(uVar7 + 0x40) * 0x14 + 0xc);
                  goto LAB_0c8d39dc;
                }
              } while (iVar11 != *(int *)(uVar7 + 0x3c));
            }
            uVar13 = *(uint *)(uVar7 + 0xc);
            bVar2 = (byte)uVar13;
LAB_0c8d39dc:
            uVar10 = (uint)bVar2;
            cVar18 = SBORROW4(uVar10,uVar13);
            cVar19 = (int)(uVar10 - uVar13) < 0;
            if (uVar10 != uVar13) {
              uVar13 = *(uint *)(uVar7 + 8);
              cVar18 = SBORROW4(uVar10,uVar13);
              cVar19 = (int)(uVar10 - uVar13) < 0;
              if (uVar13 <= uVar10) {
                uVar10 = 0;
              }
              *(uint *)(uVar7 + 0xc) = uVar10;
              FUN_0c8af6f4(iVar5,uVar7);
              FUN_0c8c2978(*(undefined4 *)(iVar5 + 0x4c),*(undefined4 *)(uVar7 + 0xc));
            }
          }
        }
      }
      if (uVar7 == 0) {
        return (uint *)0x0;
      }
      puStack_18 = puStack_14;
      uVar13 = *(uint *)(uVar7 + 0x2c);
      puStack_14 = (undefined1 *)unaff_r5;
      if (uVar13 != 0) {
        uVar10 = 0;
        iVar5 = *(int *)(uVar7 + 0x28);
        do {
          iVar8 = *(int *)(iVar5 + uVar10 * 4);
          while (iVar8 != 0) {
            FUN_0ca57f88();
            *(undefined4 *)(*(int *)(uVar7 + 0x28) + uVar10 * 4) = 0;
            uVar13 = *(uint *)(uVar7 + 0x2c);
            uVar10 = uVar10 + 1;
            cVar18 = SBORROW4(uVar10,uVar13);
            cVar19 = (int)(uVar10 - uVar13) < 0;
            if (uVar13 <= uVar10) goto LAB_0c8adfca;
            iVar5 = *(int *)(uVar7 + 0x28);
            iVar8 = *(int *)(iVar5 + uVar10 * 4);
          }
          uVar10 = uVar10 + 1;
          cVar18 = SBORROW4(uVar10,uVar13);
          cVar19 = (int)(uVar10 - uVar13) < 0;
        } while (uVar10 < uVar13);
      }
LAB_0c8adfca:
      if (*(int *)(uVar7 + 0x34) != 0) {
        iVar8 = 0;
        uVar13 = 0;
        iVar5 = *(int *)(uVar7 + 0x30);
        do {
          iVar6 = *(int *)(iVar5 + iVar8);
          iVar11 = iVar5 + iVar8;
          while( true ) {
            if (iVar6 != 0) {
              FUN_0ca57f88();
              *(undefined4 *)(*(int *)(uVar7 + 0x30) + iVar8) = 0;
              iVar5 = *(int *)(uVar7 + 0x30);
              iVar11 = iVar5 + iVar8;
            }
            if (*(int *)(iVar11 + 4) != 0) {
              FUN_0ca57f88();
              *(undefined4 *)(*(int *)(uVar7 + 0x30) + iVar8 + 4) = 0;
              iVar5 = *(int *)(uVar7 + 0x30);
              iVar11 = iVar5 + iVar8;
            }
            if (*(int *)(iVar11 + 8) == 0) break;
            FUN_0ca57f88();
            uVar13 = uVar13 + 1;
            *(undefined4 *)(*(int *)(uVar7 + 0x30) + iVar8 + 8) = 0;
            uVar10 = *(uint *)(uVar7 + 0x34);
            iVar8 = iVar8 + 0x14;
            cVar18 = SBORROW4(uVar13,uVar10);
            cVar19 = (int)(uVar13 - uVar10) < 0;
            if (uVar10 <= uVar13) goto LAB_0c8ae030;
            iVar5 = *(int *)(uVar7 + 0x30);
            iVar6 = *(int *)(iVar5 + iVar8);
            iVar11 = iVar5 + iVar8;
          }
          uVar10 = *(uint *)(uVar7 + 0x34);
          uVar13 = uVar13 + 1;
          cVar18 = SBORROW4(uVar10,uVar13);
          cVar19 = (int)(uVar10 - uVar13) < 0;
          iVar8 = iVar8 + 0x14;
        } while (uVar13 < uVar10);
      }
LAB_0c8ae030:
      if (*(int *)(uVar7 + 0x3c) != 0) {
        iVar8 = 0;
        uVar13 = 0;
        iVar5 = *(int *)(uVar7 + 0x38);
        do {
          iVar6 = *(int *)(iVar5 + iVar8);
          iVar11 = iVar5 + iVar8;
          while( true ) {
            if (iVar6 != 0) {
              FUN_0ca57f88();
              *(undefined4 *)(*(int *)(uVar7 + 0x38) + iVar8) = 0;
              iVar5 = *(int *)(uVar7 + 0x38);
              iVar11 = iVar5 + iVar8;
            }
            if (*(int *)(iVar11 + 4) != 0) {
              FUN_0ca57f88();
              *(undefined4 *)(*(int *)(uVar7 + 0x38) + iVar8 + 4) = 0;
              iVar5 = *(int *)(uVar7 + 0x38);
              iVar11 = iVar5 + iVar8;
            }
            if (*(int *)(iVar11 + 8) == 0) break;
            FUN_0ca57f88();
            uVar13 = uVar13 + 1;
            *(undefined4 *)(*(int *)(uVar7 + 0x38) + iVar8 + 8) = 0;
            uVar10 = *(uint *)(uVar7 + 0x3c);
            iVar8 = iVar8 + 0x14;
            cVar18 = SBORROW4(uVar10,uVar13);
            cVar19 = (int)(uVar10 - uVar13) < 0;
            if (uVar10 <= uVar13) goto LAB_0c8ae096;
            iVar5 = *(int *)(uVar7 + 0x38);
            iVar6 = *(int *)(iVar5 + iVar8);
            iVar11 = iVar5 + iVar8;
          }
          uVar10 = *(uint *)(uVar7 + 0x3c);
          uVar13 = uVar13 + 1;
          cVar18 = SBORROW4(uVar10,uVar13);
          cVar19 = (int)(uVar10 - uVar13) < 0;
          iVar8 = iVar8 + 0x14;
        } while (uVar13 < uVar10);
      }
LAB_0c8ae096:
      if (*(int *)(uVar7 + 0x28) != 0) {
        FUN_0ca57f88();
        cVar19 = '\0';
        *(undefined4 *)(uVar7 + 0x28) = 0;
      }
      if (*(int *)(uVar7 + 0x30) != 0) {
        FUN_0ca57f88();
        cVar19 = '\0';
        *(undefined4 *)(uVar7 + 0x30) = 0;
      }
      if (*(int *)(uVar7 + 0x38) != 0) {
        FUN_0ca57f88();
        cVar19 = '\0';
        *(undefined4 *)(uVar7 + 0x38) = 0;
      }
      if (*(int *)(uVar7 + 0x70) != 0) {
        FUN_0ca57f88();
        cVar19 = '\0';
        *(undefined4 *)(uVar7 + 0x70) = 0;
      }
      if (*(int *)(uVar7 + 0x78) != 0) {
        FUN_0ca57f88();
        cVar19 = '\0';
        *(undefined4 *)(uVar7 + 0x78) = 0;
      }
      if ((*(int *)(uVar7 + 0x80) != 0) && (FUN_0c8adf0c(), *(int *)(uVar7 + 0x80) != 0)) {
        FUN_0ca57f88();
        cVar19 = '\0';
        *(undefined4 *)(uVar7 + 0x80) = 0;
      }
      iVar5 = *(int *)(uVar7 + 0x88);
      if ((iVar5 != 0) && (*(int *)(uVar7 + 0x84) != 0)) {
        uVar13 = 0;
        do {
          iVar5 = iVar5 + uVar13 * 0x10;
          if (*(int *)(iVar5 + 4) != 0) {
            FUN_0ca57f88();
            *(undefined4 *)(iVar5 + 4) = 0;
          }
          if (*(int *)(iVar5 + 0xc) != 0) {
            FUN_0ca57f88();
            *(undefined4 *)(iVar5 + 0xc) = 0;
          }
          uVar10 = *(uint *)(uVar7 + 0x84);
          uVar13 = uVar13 + 1;
          cVar18 = SBORROW4(uVar10,uVar13);
          cVar19 = (int)(uVar10 - uVar13) < 0;
          iVar5 = *(int *)(uVar7 + 0x88);
        } while (uVar13 < uVar10);
        if (iVar5 != 0) {
          FUN_0ca57f88();
        }
      }
      puVar3 = puRam20133f48;
      uVar13 = 0x20133f48;
      if (uVar7 == 0) {
        return puRam20133f48;
      }
      puVar4 = (uint *)&stack0xfffffff0;
      puVar21 = puStack_18;
      iVar5 = FUN_0ca57a5c();
      if (iVar5 == 0) {
        uVar16 = 0xca56dc5;
        uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar5 = (int)((ulonglong)uVar20 >> 0x20);
        puVar9 = (uint *)uVar20;
        if (cVar19 != cVar18) goto code_r0x0ca56e66;
        puStack_20 = puVar3;
        puVar14 = &uStack_28;
        uVar10 = puVar9[1] & 0xfffffffc;
        uStack_28 = uVar13;
        uStack_24 = uVar7;
        puStack_18 = (undefined1 *)puVar4;
        puStack_14 = (undefined1 *)uVar16;
        if ((puVar9[1] & 1) == 0) {
          if (0xf < uVar10) {
            uVar7 = puVar9[3];
            puVar3 = *(uint **)(uVar7 + 8);
            if (puVar3 != puVar9) goto LAB_0ca56e2e;
            uVar7 = *(uint *)(uVar7 + 4);
            if (uVar10 < (uVar7 & 0xfffffffc)) goto LAB_0ca56e36;
            uVar7 = puVar3[2];
            if (uVar7 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar5 = (int)((ulonglong)uVar20 >> 0x20);
            *(uint *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + uVar10;
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
            puVar3 = *(uint **)((int)uVar20 + 4);
            if (*(uint **)(iVar5 + 0xc) < puVar3) {
              *(uint *)(iVar5 + 0xc) = uVar10;
            }
            return puVar3;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if (7 < uVar10) {
          puVar3 = (uint *)(*(int *)(iVar5 + 8) + 1);
          *(uint **)(iVar5 + 8) = puVar3;
          *(uint *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + uVar10;
          return puVar3;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = *(uint **)(uVar7 + 0xc);
          cVar18 = SBORROW4((int)unaff_r6,(int)puVar3);
          if (unaff_r6 == puVar3) {
            if (*(uint *)(uVar7 + 4) < 4) goto LAB_0ca56e04;
            uVar7 = *(uint *)(uVar7 + 4) & 0xfffffffc;
            cVar18 = SBORROW4(uVar7,uVar10);
            if (uVar10 <= uVar7) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar19 = '\0';
          uVar16 = 0xca56e63;
          uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar4 = puVar14;
          if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar5 = (int)((ulonglong)uVar20 >> 0x20);
          puVar9 = (uint *)uVar20;
          *(undefined4 *)((int)puVar4 + -4) = uVar16;
          *(uint **)((int)puVar4 + -8) = puVar4;
          *(uint **)((int)puVar4 + -0xc) = unaff_r6;
          *(uint **)((int)puVar4 + -0x10) = puVar3;
          *(uint *)((int)puVar4 + -0x14) = uVar7;
          puVar14 = (uint *)((int)puVar4 + -0x50);
          *(undefined4 *)((int)puVar4 + -0x4c) = 0;
          *(undefined4 *)((int)puVar4 + -0x48) = 0;
          *(undefined4 *)((int)puVar4 + -0x44) = 0;
          *(undefined4 *)((int)puVar4 + -0x40) = 0;
          *(undefined4 *)((int)puVar4 + -0x3c) = 0;
          *(undefined4 *)((int)puVar4 + -0x38) = 0;
          *(undefined4 *)((int)puVar4 + -0x50) = 0;
          FUN_0ca56f38(iVar5);
          FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
          iVar8 = *(int *)(iVar5 + 0x14);
          *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
          iVar11 = *(int *)(iVar5 + 0x18);
          uVar16 = *(undefined4 *)(iVar5 + 0x164);
          *(int *)((int)puVar4 + -0x50) = iVar8 + 0x170;
          *(int *)((int)puVar4 + -0x38) = iVar11 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar16);
          uVar10 = *(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c);
          cVar18 = SBORROW4(uVar10,*(uint *)((int)puVar4 + -0x50));
          *(int *)((int)puVar4 + -0x40) =
               *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
          *(int *)((int)puVar4 + -0x3c) =
               *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
          if (uVar10 == *(uint *)((int)puVar4 + -0x50)) {
            uVar7 = *(uint *)((int)puVar4 + -0x4c);
            uVar13 = *(uint *)((int)puVar4 + -0x48);
            uVar10 = *(uint *)((int)puVar4 + -0x44);
            *puVar9 = *(uint *)((int)puVar4 + -0x50);
            puVar9[1] = uVar7;
            puVar9[2] = uVar13;
            puVar9[3] = uVar10;
            uVar7 = *(uint *)((int)puVar4 + -0x3c);
            uVar13 = *(uint *)((int)puVar4 + -0x38);
            puVar9[4] = *(uint *)((int)puVar4 + -0x40);
            puVar9[5] = uVar7;
            puVar9[6] = uVar13;
            return puVar9;
          }
          uVar17 = 0xca56ef3;
          uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar3 = (uint *)0x0;
          uVar7 = 0;
          if (cVar18 == '\0') {
            *(undefined4 *)((int)puVar4 + -0x54) = uVar17;
            *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
            *(undefined4 *)((int)puVar4 + -0x5c) = 0;
            FUN_0ca5553c(uVar16,(undefined1 *)((int)puVar4 + -0x7c));
            *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
            *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
            *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
            *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
            *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
            puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar3;
          }
        } while( true );
      }
      puStack_14 = puVar21;
      if ((puVar3[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
        iVar5 = FUN_0ca42594(puVar3);
        if (iVar5 < 0) {
          uVar7 = 0;
          iVar5 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar3,uVar7);
          uVar10 = *(uint *)(uVar7 - 4);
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
            uStack_60 = uVar7;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
            iVar5 = FUN_0ca42720(puVar3);
            if (iVar5 < 0) goto LAB_0ca56cc4;
            puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar3;
          }
          *(uint *)(uVar7 - 4) = uVar10 & 0xfffffffe;
          uVar10 = uVar10 & 0xfffffffc;
          iVar5 = uVar7 - 8;
          puVar3[7] = puVar3[7] - uVar10;
          puVar4 = (uint *)(iVar5 + uVar10);
          uVar13 = puVar4[1];
          if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar13 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar4 = uVar10;
            puVar4[1] = uVar13 | 2;
          }
          else {
            uVar13 = uVar13 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar4 + uVar13);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar4 + uVar13) != uVar13) goto LAB_0ca56cd8;
            uVar12 = puVar4[3];
            if (uVar12 == 0) goto LAB_0ca56d04;
            uVar15 = puVar4[2];
            *(uint *)(uVar12 + 8) = uVar15;
            if (uVar15 != 0) {
              *(uint *)(uVar15 + 0xc) = puVar4[3];
            }
            uVar10 = uVar10 + uVar13;
            *(uint *)(uVar7 - 4) = *(uint *)(uVar7 - 4) & 3 | uVar10;
            *unaff_r6 = uVar10;
            puVar4 = unaff_r6;
          }
          if (*(int *)(uVar7 - 4) << 0x1e < 0) {
            iVar5 = iVar5 - *(uint *)(uVar7 - 8);
            uVar13 = *(uint *)(iVar5 + 4);
            unaff_r6 = (uint *)(uVar13 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (*(uint *)(uVar7 - 8) != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar12 = *(uint *)(iVar5 + 0xc);
            if (uVar12 == 0) goto LAB_0ca56d0c;
            iVar8 = *(int *)(iVar5 + 8);
            *(int *)(uVar12 + 8) = iVar8;
            if (iVar8 != 0) {
              *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
            }
            uVar10 = uVar10 + (uVar13 & 0xfffffffc);
            *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 3 | uVar10;
            *puVar4 = uVar10;
          }
          uVar7 = *(uint *)(iVar5 + 4);
          uVar10 = uVar7 & 0xfffffffc;
          uVar13 = uVar7;
          if (uVar10 < 0x10) goto LAB_0ca56cec;
          uVar13 = uVar7 << 0x1f;
          if ((int)uVar13 < 0) goto LAB_0ca56cf8;
          if (uVar10 < 0x400000) {
            iVar11 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
            iVar8 = iVar11 + 0x2c;
          }
          else {
            iVar8 = 0x14c;
            iVar11 = 0x120;
          }
          uVar13 = iVar11 + (int)puVar3;
          uVar20 = CONCAT44(iVar8 + (int)puVar3,iVar5);
          uVar12 = iVar8 + (int)puVar3;
          uVar15 = *(uint *)(uVar13 + 0x34);
          if (*(uint *)(uVar13 + 0x34) == 0) {
            uVar12 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar7 = uVar15;
            uVar13 = *(uint *)(uVar7 + 4);
            if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar10 <= uVar13)) {
              *(int *)(uVar12 + 8) = iVar5;
              *(uint *)(iVar5 + 8) = uVar7;
              *(uint *)(iVar5 + 0xc) = uVar12;
              *(int *)(uVar7 + 0xc) = iVar5;
              goto LAB_0ca56be2;
            }
            uVar13 = *(uint *)(uVar7 + 8);
            uVar12 = uVar7;
            uVar15 = uVar13;
          } while (uVar13 != 0);
        }
        *(int *)(uVar7 + 8) = iVar5;
        *(uint *)(iVar5 + 8) = uVar13;
        *(uint *)(iVar5 + 0xc) = uVar7;
LAB_0ca56be2:
        while (puVar4 = (uint *)FUN_0ca42720(puVar3), (int)puVar4 < 0) {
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
          iVar5 = (int)uVar20;
          *(int *)(uVar13 + 0x34) = iVar5;
          *(uint *)(iVar5 + 8) = uVar12;
          *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
        }
      }
      return puVar4;
    }
    puVar3 = (uint *)FUN_0ca4ef40(3,0,0x2cccc264,0x2cc66bd0,0x2cdffc50);
  }
  return puVar3;
}



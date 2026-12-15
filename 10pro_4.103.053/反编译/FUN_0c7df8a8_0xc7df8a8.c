// FUN_0c7df8a8 @ 0xc7df8a8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c7df8a8(uint *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  uint *puVar16;
  uint uVar17;
  uint *puVar18;
  uint *unaff_r6;
  uint *puVar19;
  uint *puVar20;
  undefined4 uVar21;
  char cVar22;
  char cVar23;
  undefined8 uVar24;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  if (param_2 == 2) {
    puVar4 = (uint *)FUN_0c793128();
    if (puVar4 == (uint *)0x0) {
      return (uint *)0x0;
    }
    (*(code *)puVar4[5])();
    if (puVar4 == (uint *)0x0) {
      return puVar4;
    }
    if (puVar4 == (uint *)0x0) {
      puStack_20 = (uint *)0x2cdc4288;
      puVar5 = (uint *)FUN_0ca4ef40(3,0,0x2cc449f8,0x2cc44910);
    }
    else {
      if ((code *)puVar4[2] != (code *)0x0) {
        (*(code *)puVar4[2])();
      }
      puVar5 = (uint *)FUN_0ca57fd4(0xc);
      puVar18 = puRam20133f48;
      iVar6 = iRam20104fc4;
      if (puVar5 == (uint *)0x0) {
        cVar23 = SCARRY4((int)&stack0xffffffe8,4);
        cVar22 = (int)&stack0xffffffec < 0;
        uVar17 = 0x20133f48;
        if (puVar4 == (uint *)0x0) {
          return puRam20133f48;
        }
        puVar5 = (uint *)&stack0xfffffff0;
        iVar6 = FUN_0ca57a5c();
        if (iVar6 == 0) {
          uVar11 = 0xca56dc5;
          uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
          iVar6 = (int)((ulonglong)uVar24 >> 0x20);
          puVar19 = (uint *)uVar24;
          if (cVar22 != cVar23) goto code_r0x0ca56e66;
          puStack_20 = puVar18;
          puVar20 = &uStack_28;
          puVar16 = (uint *)(puVar19[1] & 0xfffffffc);
          uStack_28 = uVar17;
          puStack_24 = puVar4;
          if ((puVar19[1] & 1) == 0) {
            if ((uint *)0xf < puVar16) {
              puVar4 = (uint *)puVar19[3];
              puVar18 = (uint *)puVar4[2];
              if (puVar18 != puVar19) goto LAB_0ca56e2e;
              puVar4 = (uint *)puVar4[1];
              if (puVar16 < (uint *)((uint)puVar4 & 0xfffffffc)) goto LAB_0ca56e36;
              puVar4 = (uint *)puVar18[2];
              if (puVar4 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
              iVar6 = (int)((ulonglong)uVar24 >> 0x20);
              *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar16;
              *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
              puVar4 = *(uint **)((int)uVar24 + 4);
              if (*(uint **)(iVar6 + 0xc) < puVar4) {
                *(uint **)(iVar6 + 0xc) = puVar16;
              }
              return puVar4;
            }
            FUN_0ca3dfe4(0x2ccfdb94,0x49);
          }
          else if ((uint *)0x7 < puVar16) {
            puVar4 = (uint *)(*(int *)(iVar6 + 8) + 1);
            *(uint **)(iVar6 + 8) = puVar4;
            *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar16;
            return puVar4;
          }
          do {
            FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
            FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
            uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
            unaff_r6 = (uint *)puVar4[3];
            cVar22 = SBORROW4((int)unaff_r6,(int)puVar18);
            if (unaff_r6 == puVar18) {
              if (puVar4[1] < 4) goto LAB_0ca56e04;
              puVar4 = (uint *)(puVar4[1] & 0xfffffffc);
              cVar22 = SBORROW4((int)puVar4,(int)puVar16);
              if (puVar16 <= puVar4) goto LAB_0ca56e04;
              FUN_0ca3dfe4(0x2ccfdb94,0x50);
            }
            cVar23 = '\0';
            uVar11 = 0xca56e63;
            uVar24 = FUN_0ca3dfe4(0x2ccfdb94);
            puVar5 = puVar20;
            if (cVar23 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
code_r0x0ca56e66:
            iVar6 = (int)((ulonglong)uVar24 >> 0x20);
            puVar19 = (uint *)uVar24;
            *(undefined4 *)((int)puVar5 + -4) = uVar11;
            *(uint **)((int)puVar5 + -8) = puVar5;
            *(uint **)((int)puVar5 + -0xc) = unaff_r6;
            *(uint **)((int)puVar5 + -0x10) = puVar18;
            *(uint **)((int)puVar5 + -0x14) = puVar4;
            puVar20 = (uint *)((int)puVar5 + -0x50);
            *(undefined4 *)((int)puVar5 + -0x4c) = 0;
            *(undefined4 *)((int)puVar5 + -0x48) = 0;
            *(undefined4 *)((int)puVar5 + -0x44) = 0;
            *(undefined4 *)((int)puVar5 + -0x40) = 0;
            *(undefined4 *)((int)puVar5 + -0x3c) = 0;
            *(undefined4 *)((int)puVar5 + -0x38) = 0;
            *(undefined4 *)((int)puVar5 + -0x50) = 0;
            FUN_0ca56f38(iVar6);
            FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
            iVar7 = *(int *)(iVar6 + 0x14);
            *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
            iVar8 = *(int *)(iVar6 + 0x18);
            uVar11 = *(undefined4 *)(iVar6 + 0x164);
            *(int *)((int)puVar5 + -0x50) = iVar7 + 0x170;
            *(int *)((int)puVar5 + -0x38) = iVar8 + 0x170;
            FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar11);
            puVar16 = (uint *)(*(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c));
            cVar22 = SBORROW4((int)puVar16,(int)*(uint **)((int)puVar5 + -0x50));
            *(int *)((int)puVar5 + -0x40) =
                 *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
            *(int *)((int)puVar5 + -0x3c) =
                 *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
            if (puVar16 == *(uint **)((int)puVar5 + -0x50)) {
              uVar17 = *(uint *)((int)puVar5 + -0x4c);
              uVar12 = *(uint *)((int)puVar5 + -0x48);
              uVar13 = *(uint *)((int)puVar5 + -0x44);
              *puVar19 = *(uint *)((int)puVar5 + -0x50);
              puVar19[1] = uVar17;
              puVar19[2] = uVar12;
              puVar19[3] = uVar13;
              uVar17 = *(uint *)((int)puVar5 + -0x3c);
              uVar12 = *(uint *)((int)puVar5 + -0x38);
              puVar19[4] = *(uint *)((int)puVar5 + -0x40);
              puVar19[5] = uVar17;
              puVar19[6] = uVar12;
              return puVar19;
            }
            uVar21 = 0xca56ef3;
            uVar11 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
            puVar18 = (uint *)0x0;
            puVar4 = (uint *)0x0;
            if (cVar22 == '\0') {
              *(undefined4 *)((int)puVar5 + -0x54) = uVar21;
              *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
              *(undefined4 *)((int)puVar5 + -0x5c) = 0;
              FUN_0ca5553c(uVar11,(undefined1 *)((int)puVar5 + -0x7c));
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
        if ((puVar18[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
          iVar6 = FUN_0ca42594(puVar18);
          if (iVar6 < 0) {
            uVar12 = 0;
            puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
          }
          else {
            FUN_0ca5690c(puVar18,puVar4);
            uVar12 = puVar4[-1];
            unaff_r6 = (uint *)(uVar12 & 1);
            if (unaff_r6 == (uint *)0x0) {
              func_0x0cbbb510(&iStack_38,0,0x20);
              FUN_0c9e8620(0,&iStack_38,8,0);
              uVar17 = 0x2ce28000;
              FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar4,iStack_38,uStack_34,uStack_30,
                           uStack_2c,uStack_28,puStack_24,puStack_20,uStack_1c);
              iVar6 = FUN_0ca42720(puVar18);
              if (iVar6 < 0) goto LAB_0ca56cc4;
              puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
              return puVar4;
            }
            puVar4[-1] = uVar12 & 0xfffffffe;
            uVar12 = uVar12 & 0xfffffffc;
            puVar5 = puVar4 + -2;
            puVar18[7] = puVar18[7] - uVar12;
            puVar19 = (uint *)((int)puVar5 + uVar12);
            uVar17 = puVar19[1];
            if ((int)(uVar17 << 0x1e) < 0) goto LAB_0ca56cce;
            unaff_r6 = (uint *)(uVar17 << 0x1f);
            if ((int)unaff_r6 < 0) {
              *puVar19 = uVar12;
              puVar19[1] = uVar17 | 2;
            }
            else {
              uVar17 = uVar17 & 0xfffffffc;
              unaff_r6 = (uint *)((int)puVar19 + uVar17);
              if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
              if (*(uint *)((int)puVar19 + uVar17) != uVar17) goto LAB_0ca56cd8;
              uVar13 = puVar19[3];
              if (uVar13 == 0) goto LAB_0ca56d04;
              uVar15 = puVar19[2];
              *(uint *)(uVar13 + 8) = uVar15;
              if (uVar15 != 0) {
                *(uint *)(uVar15 + 0xc) = puVar19[3];
              }
              uVar12 = uVar12 + uVar17;
              puVar4[-1] = puVar4[-1] & 3 | uVar12;
              *unaff_r6 = uVar12;
              puVar19 = unaff_r6;
            }
            if ((int)(puVar4[-1] << 0x1e) < 0) {
              puVar5 = (uint *)((int)puVar5 - puVar4[-2]);
              uVar17 = puVar5[1];
              unaff_r6 = (uint *)(uVar17 << 0x1f);
              if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
              if (puVar4[-2] != (uVar17 & 0xfffffffc)) goto LAB_0ca56ce2;
              uVar13 = puVar5[3];
              if (uVar13 == 0) goto LAB_0ca56d0c;
              uVar15 = puVar5[2];
              *(uint *)(uVar13 + 8) = uVar15;
              if (uVar15 != 0) {
                *(uint *)(uVar15 + 0xc) = puVar5[3];
              }
              uVar12 = uVar12 + (uVar17 & 0xfffffffc);
              puVar5[1] = puVar5[1] & 3 | uVar12;
              *puVar19 = uVar12;
            }
            uVar12 = puVar5[1];
            uVar13 = uVar12 & 0xfffffffc;
            uVar17 = uVar12;
            if (uVar13 < 0x10) goto LAB_0ca56cec;
            uVar17 = uVar12 << 0x1f;
            if ((int)uVar17 < 0) goto LAB_0ca56cf8;
            if (uVar13 < 0x400000) {
              iVar7 = (0x1f - LZCOUNT(uVar12 >> 4)) * 0x10;
              iVar6 = iVar7 + 0x2c;
            }
            else {
              iVar6 = 0x14c;
              iVar7 = 0x120;
            }
            uVar17 = iVar7 + (int)puVar18;
            uVar24 = CONCAT44(iVar6 + (int)puVar18,puVar5);
            uVar15 = iVar6 + (int)puVar18;
            uVar3 = *(uint *)(uVar17 + 0x34);
            if (*(uint *)(uVar17 + 0x34) == 0) {
              uVar13 = 0;
              goto LAB_0ca56d14;
            }
            do {
              uVar12 = uVar3;
              uVar17 = *(uint *)(uVar12 + 4);
              if ((uVar17 == 0) || (uVar17 = uVar17 & 0xfffffffc, uVar13 <= uVar17)) {
                *(uint **)(uVar15 + 8) = puVar5;
                puVar5[2] = uVar12;
                puVar5[3] = uVar15;
                *(uint **)(uVar12 + 0xc) = puVar5;
                goto LAB_0ca56be2;
              }
              uVar17 = *(uint *)(uVar12 + 8);
              uVar15 = uVar12;
              uVar3 = uVar17;
            } while (uVar17 != 0);
          }
          *(uint **)(uVar12 + 8) = puVar5;
          puVar5[2] = uVar17;
          puVar5[3] = uVar12;
LAB_0ca56be2:
          while (puVar5 = (uint *)FUN_0ca42720(puVar18), (int)puVar5 < 0) {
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
            uVar13 = 0;
            FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
            FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
            uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
            iVar6 = (int)uVar24;
            *(int *)(uVar17 + 0x34) = iVar6;
            *(uint *)(iVar6 + 8) = uVar13;
            *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar24 >> 0x20);
          }
        }
        return puVar5;
      }
      puVar5[1] = (uint)puRam200d7b90;
      puVar5[2] = (uint)puVar4;
      *puVar5 = 0x200d7b8c;
      *puRam200d7b90 = (uint)puVar5;
      puRam200d7b90 = puVar5;
      if (iVar6 == 0) {
        iRam20104fc4 = func_0x0c596ed8(&UNK_0c5f5639,1);
        if (iRam20104fc4 != 0) {
          func_0x0c597040(iRam20104fc4,1);
          puVar4 = (uint *)(*(code *)0x1c065055)(iRam20104fc4,1);
          return puVar4;
        }
        puStack_20 = (uint *)0x2cdc4288;
        puVar5 = (uint *)FUN_0ca4ef40(4,0,0x2cc44a18,0x2cc44910);
        piVar14 = (int *)*piRam200d7b8c;
        piVar2 = piRam200d7b8c;
        while (piVar1 = piVar14, piVar2 != (int *)0x200d7b8c) {
          piVar14 = (int *)piVar2[1];
          piVar1[1] = (int)piVar14;
          *piVar14 = *piVar2;
          FUN_0ca57f88(piVar2[2]);
          puVar5 = (uint *)FUN_0ca57f88(piVar2);
          piVar14 = (int *)*piVar1;
          piVar2 = piVar1;
        }
      }
    }
    return puVar5;
  }
  if (param_2 != 0x12) {
    return param_1;
  }
  if (puRam20112220 == (undefined4 *)0x0) {
    puVar4 = (uint *)FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc946f0);
    return puVar4;
  }
  uVar11 = *puRam20112220;
  iVar6 = func_0x0c597210(uVar11,0);
  if (iVar6 == 0) {
    iVar6 = FUN_0c89e6c8(uVar11);
    uStack_2c = uStack_2c & 0xff000000;
    func_0x0c5964d0(iVar6,uStack_2c,0);
    func_0x0c596f60(iVar6,0xff,0);
    func_0x0c596248(iVar6,0x150,0x1e0);
  }
  if (puRam20112220 == (undefined4 *)0x0) {
    iStack_38 = 0x2cde74a8;
    puVar4 = (uint *)FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc946f0);
    return puVar4;
  }
  if (((undefined4 *)puRam20112220[0xf] == (undefined4 *)0x0) ||
     (iVar7 = func_0x0c596428(*(undefined4 *)puRam20112220[0xf]), iVar7 == 0)) {
    iVar7 = func_0x0c597210(iVar6,0);
    if (iVar7 == 0) {
LAB_0c7df6ca:
      iVar7 = FUN_0c89e6c8(iVar6);
      func_0x0c596f60(iVar7,0);
      func_0x0c596248(iVar7,0x150,0x1e0);
    }
    else {
      iVar8 = func_0x0c596168(iVar7,0x2cdfa648);
      if (iVar8 != 0) {
        func_0x0c597748(iVar7);
        goto LAB_0c7df6ca;
      }
    }
    iVar8 = func_0x0c597210(iVar7,0);
    if (iVar8 == 0) {
      iVar8 = func_0x0c5965a8(iVar7);
    }
    func_0x0c5963e8(iVar8,0x2cca3a94);
    func_0x0c597290(iVar8,2,0,0xa0);
    iVar8 = func_0x0c597210(iVar7,1);
    if (iVar8 == 0) {
      iVar8 = func_0x0c597170(iVar7);
      FUN_0c909364(iVar8,0x20119f74,0xff,0);
    }
    uVar11 = FUN_0ca41974(0x2cca3abc);
    func_0x0c595c20(iVar8,uVar11);
    uStack_28 = CONCAT13(uStack_28._3_1_,0x990000);
    uStack_28 = CONCAT22(uStack_28._2_2_,0x9999);
    func_0x0c5966a0(iVar8,uStack_28,0);
    func_0x0c597290(iVar8,2,0,0xf8);
    goto LAB_0c7df67a;
  }
  iVar7 = func_0x0c597210(iVar6,0);
  if (iVar7 == 0) {
LAB_0c7df5ba:
    uVar11 = func_0x0c596100(iVar6,0,1);
    puStack_24 = (uint *)uVar11;
    puVar4 = (uint *)func_0x0c596100(iVar6,0,2);
    puStack_24 = puVar4;
    iVar7 = FUN_0c889960(iVar6);
    if (puRam20112220 == (undefined4 *)0x0) {
      iStack_38 = 0x2cde747c;
      FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc946f0);
    }
    else {
      FUN_0c88997c(iVar7,puRam20112220 + 1);
      func_0x0c5975c0(iVar7,0);
      func_0x0c595bc8(iVar7,0);
      func_0x0c596568(iVar7,0);
      func_0x0c595d88(iVar7,0);
      func_0x0c596f00(iVar7,8,0);
      func_0x0c596f60(iVar7,0);
      func_0x0c595e38(iVar7,0,0x38);
      func_0x0c596248(iVar7,uVar11,puVar4 + -0xe);
      func_0x0c596568(iVar7,8,0);
      func_0x0c595d88(iVar7,0x14,0);
      if (iVar7 != 0) {
        func_0x0c5973a8(iVar7,0);
        FUN_0c8899d8(iVar7);
        goto LAB_0c7df66a;
      }
    }
    iStack_38 = 0x2cde749c;
    FUN_0ca4ef40(3,0,0x2cca3ad0,0x2cc946f0);
  }
  else {
    iVar8 = func_0x0c596168(iVar7,0x2cdfa648);
    if (iVar8 == 0) {
      func_0x0c597748(iVar7);
      goto LAB_0c7df5ba;
    }
    iVar8 = FUN_0c7df43c(iVar7,0);
    iVar9 = FUN_0c88a0b8(iVar7);
    iVar10 = func_0x0c597318(iVar7);
    FUN_0c8899d8(iVar7);
    if (0 < iVar8) {
      if (iVar8 <= iVar9) {
        iVar9 = iVar8 + -1;
      }
      if (0 < iVar9) {
        FUN_0c889c18(iVar7,iVar9,iVar8);
      }
      if (0 < iVar10) {
        func_0x0c595d70(iVar7,iVar10,0);
      }
    }
LAB_0c7df66a:
    iStack_38 = 0x2cde749c;
    FUN_0ca4ef40(6,0,0x2cc9cf58,0x2cc946f0);
  }
LAB_0c7df67a:
  iVar7 = FUN_0c89e7cc(iVar6);
  uVar11 = (**(code **)(iRam200eb21c + 0x24))(0x1d);
  if (iVar7 == 0) {
    iStack_38 = iVar7;
    iVar7 = FUN_0c89e6e4(iVar6,uVar11,0,0);
    puStack_24 = (uint *)CONCAT13(puStack_24._3_1_,0xffffff);
    FUN_0c5f9860(iVar7,puStack_24);
  }
  else {
    FUN_0c5f97ec(iVar7);
  }
  puVar4 = (uint *)(*(code *)0x1c029345)(iVar7,0x10);
  return puVar4;
}



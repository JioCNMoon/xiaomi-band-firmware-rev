// FUN_0c72f154 @ 0xc72f154  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c72f154(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  uint *puVar15;
  uint unaff_r4;
  byte bVar16;
  char *pcVar17;
  uint *unaff_r6;
  int iVar18;
  int iVar19;
  undefined4 *puVar20;
  undefined4 uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  undefined4 *puVar26;
  uint *puVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  char cVar30;
  char cVar31;
  bool bVar32;
  undefined8 uVar33;
  int iStack_104;
  uint uStack_100;
  uint uStack_fc;
  uint uStack_f8;
  undefined2 uStack_f4;
  undefined4 uStack_f2;
  undefined2 uStack_ee;
  undefined1 uStack_73;
  uint *puStack_60;
  uint uStack_5c;
  char *pcStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint *puStack_3c;
  uint uStack_38;
  char *pcStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  puVar7 = (uint *)FUN_0c72d6f8();
  if ((puVar7 == (uint *)0x0) || (pcVar17 = *(char **)(param_1 + 0x114), *pcVar17 != '\t')) {
    return puVar7;
  }
  bVar16 = pcVar17[7];
  func_0x0c596e18(0x2010c944,0,0x20);
  uStack_48 = (uint)(byte)pcVar17[0xd];
  uStack_4c = (uint)(byte)pcVar17[0xe];
  uStack_50 = (uint)(byte)pcVar17[0xf];
  uStack_54 = (uint)(byte)pcVar17[0x10];
  pcStack_58 = (char *)(uint)(byte)pcVar17[0x11];
  FUN_0ca46938(0x2010c944,0x20,0x2cbfa08c,pcVar17[0x12]);
  uStack_50 = 0x2010c944;
  pcStack_58 = (char *)0x2cdd8668;
  uStack_54 = (uint)bVar16;
  puVar8 = (uint *)FUN_0ca4ef40(6,0,0x2cc83b38,0x2cc83358);
  bVar16 = pcVar17[7];
  if (7 < bVar16) {
    if (bVar16 != 0xc) {
      return puVar8;
    }
    if (pcVar17[0x8e] == '\0') {
      pcStack_58 = (char *)0x2cdd8650;
      FUN_0ca4ef40(4,0,0x2cc83b64,0x2cc83358);
    }
    else {
      *(undefined1 *)(puVar7 + 0xcd) = 0;
      uVar24 = (uint)(byte)pcVar17[0x90];
      if (uVar24 == 0) {
        pcStack_58 = (char *)0x2cdd8650;
        FUN_0ca4ef40(4,0,0x2cc83b80,0x2cc83358);
      }
      else {
        if (0x13 < uVar24) {
          uVar24 = 0x14;
        }
        pcStack_58 = (char *)0x2cdd8650;
        uStack_54 = uVar24;
        uStack_38 = uVar24;
        FUN_0ca4ef40(6,0,0x2cc83b9c,0x2cc83358);
        uVar24 = 0;
        puStack_3c = puVar7;
        pcStack_34 = pcVar17;
        do {
          iVar23 = uVar24 * 0x34;
          iVar19 = *(int *)(pcStack_34 + 0x94);
          iVar18 = iVar19 + iVar23;
          if (*(int *)(iVar18 + 0xc) == 0x16) {
            func_0x0c596e18(0x2010c944,0,0x20);
            uStack_48 = (uint)*(byte *)(iVar19 + iVar23);
            uStack_4c = (uint)*(byte *)(iVar18 + 1);
            uStack_50 = (uint)*(byte *)(iVar18 + 2);
            uStack_54 = (uint)*(byte *)(iVar18 + 3);
            pcStack_58 = (char *)(uint)*(byte *)(iVar18 + 4);
            FUN_0ca46938(0x2010c944,0x20,0x2cbfa08c,*(undefined1 *)(iVar18 + 5));
            uStack_4c = *(uint *)(iVar18 + 8);
            uStack_44 = (uint)*(byte *)(iVar18 + 0x11);
            if (uStack_4c == 0) {
              uStack_4c = 0x2cbe70b8;
            }
            uStack_48 = (uint)*(char *)(iVar18 + 0x12);
            uStack_50 = 0x2010c944;
            pcStack_58 = (char *)0x2cdd8650;
            uStack_54 = uVar24;
            FUN_0ca4ef40(6,0,0x2cc83bb8,0x2cc83358);
            puVar7 = puStack_3c;
            if ((char)puStack_3c[0x19b] != '\0') {
              iVar25 = 0;
              puVar8 = puStack_3c + 0xce;
              do {
                iVar9 = FUN_0ca4ed90(puVar8,iVar18,6);
                puVar8 = (uint *)((int)puVar8 + 0x29);
                if (iVar9 == 0) {
                  if (iVar25 < 0x14) {
                    pcStack_58 = (char *)0x2cdd8650;
                    puStack_3c = puVar7;
                    FUN_0ca4ef40(6,0,0x2cc83bf0,0x2cc83358);
                    goto LAB_0c72f25c;
                  }
                  break;
                }
                iVar25 = iVar25 + 1;
              } while (iVar25 < (int)(uint)(byte)puVar7[0x19b]);
            }
            uVar22 = (uint)(byte)puVar7[0xcd];
            puStack_3c = puVar7;
            if (0x13 < uVar22) goto LAB_0c72f3ce;
            iVar25 = uVar22 * 0x29;
            *(undefined4 *)((int)puVar7 + iVar25) = *(undefined4 *)(iVar19 + iVar23);
            *(undefined2 *)((int)puVar7 + iVar25 + 4) = *(undefined2 *)(iVar18 + 4);
            iVar19 = iVar25 + 6 + (int)puVar7;
            pcVar17 = *(char **)(iVar18 + 8);
            if ((pcVar17 == (char *)0x0) || (*pcVar17 == '\0')) {
              FUN_0ca46938(iVar19,0x20,0x2cc83c10,(byte)puVar7[0xcd] + 1);
            }
            else {
              FUN_0ca4ee20(iVar19,pcVar17,0x1f);
              *(undefined1 *)((int)puStack_3c + uVar22 * 0x29 + 0x25) = 0;
            }
            *(undefined1 *)((int)puStack_3c + uVar22 * 0x29 + 0x26) = *(undefined1 *)(iVar18 + 0x12)
            ;
            uVar1 = *(undefined1 *)(iVar18 + 0x11);
            *(undefined1 *)((int)puStack_3c + uVar22 * 0x29 + 0x28) = 0;
            *(undefined1 *)((int)puStack_3c + uVar22 * 0x29 + 0x27) = uVar1;
            *(char *)(puStack_3c + 0xcd) = (char)puStack_3c[0xcd] + '\x01';
          }
LAB_0c72f25c:
          uVar24 = uVar24 + 1;
        } while (uStack_38 != uVar24);
        uVar22 = (uint)(byte)puStack_3c[0xcd];
LAB_0c72f3ce:
        uStack_50 = (uint)(byte)puStack_3c[0x19b];
        *(undefined1 *)((int)puStack_3c + 0x336) = 1;
        pcStack_58 = (char *)0x2cdd8650;
        uStack_54 = uVar22;
        FUN_0ca4ef40(6,0,0x2cc83c20,0x2cc83358);
      }
    }
    FUN_0c72d710(0);
    puVar7 = puRam2010c8fc;
    if (puRam2010c8fc == (uint *)0x0) {
      return (uint *)0x2;
    }
    if (puRam2010c8fc == (uint *)0x0) {
      return puRam2010c8fc;
    }
    uVar24 = puRam2010c8fc[5];
    puRam2010c8fc[5] = uVar24 + 1;
    puVar8 = puVar7 + 3;
    puVar13 = (uint *)*puVar8;
    puVar5 = puVar7;
    puVar15 = (uint *)*puVar13;
    if (puVar13 != puVar8) {
      do {
        if (((char)puVar13[4] == '\0') && ((code *)puVar13[2] != (code *)0x0)) {
          puVar5 = (uint *)(*(code *)puVar13[2])(2,0,puVar13[3]);
        }
        bVar32 = puVar15 != puVar8;
        puVar13 = puVar15;
        puVar15 = (uint *)*puVar15;
      } while (bVar32);
      uVar24 = puVar7[5] - 1;
    }
    puVar7[5] = uVar24;
    if ((int)uVar24 < 1) {
      if ((char)puVar7[6] != '\0') {
        puVar5 = (uint *)puVar7[3];
        puVar15 = (uint *)*puVar5;
        puVar13 = puVar5;
        while (puVar27 = puVar15, puVar13 != puVar8) {
          if ((char)puVar13[4] == '\0') {
            puVar5 = puVar13;
            puVar15 = (uint *)*puVar27;
            puVar13 = puVar27;
          }
          else {
            puVar5 = (uint *)puVar13[1];
            puVar27[1] = (uint)puVar5;
            *puVar5 = *puVar13;
            puVar5 = (uint *)FUN_0ca57f88();
            puVar15 = (uint *)*puVar27;
            puVar13 = puVar27;
          }
        }
        *(undefined1 *)(puVar7 + 6) = 0;
      }
      if (*(char *)((int)puVar7 + 0x19) != '\0') {
        if ((code *)puVar7[2] != (code *)0x0) {
          (*(code *)puVar7[2])(puVar7);
        }
        puVar13 = (uint *)puVar7[3];
        iVar18 = (int)puVar13 - (int)puVar8;
        puVar15 = (uint *)*puVar13;
        puVar5 = puRam20133f48;
        while (puVar27 = puVar15, puRam20133f48 = puVar5, puVar13 != puVar8) {
          puVar5 = (uint *)puVar13[1];
          puVar27[1] = (uint)puVar5;
          *puVar5 = *puVar13;
          FUN_0ca57f88();
          iVar18 = (int)puVar27 - (int)puVar8;
          puVar15 = (uint *)*puVar27;
          puVar5 = puRam20133f48;
          puVar13 = puVar27;
        }
        cVar31 = SBORROW4((int)puVar13,(int)puVar8);
        cVar30 = iVar18 < 0;
        uVar24 = 0x20133f48;
        if (puVar7 == (uint *)0x0) {
          return puVar5;
        }
        puVar8 = (uint *)&stack0xfffffff0;
        iVar18 = FUN_0ca57a5c();
        if (iVar18 == 0) {
          uVar28 = 0xca56dc5;
          uVar33 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
          iVar18 = (int)((ulonglong)uVar33 >> 0x20);
          puVar13 = (uint *)uVar33;
          if (cVar30 != cVar31) goto code_r0x0ca56e66;
          puVar27 = &uStack_28;
          puVar15 = (uint *)(puVar13[1] & 0xfffffffc);
          uStack_28 = uVar24;
          if ((puVar13[1] & 1) == 0) {
            if ((uint *)0xf < puVar15) {
              puVar7 = (uint *)puVar13[3];
              puVar5 = (uint *)puVar7[2];
              if (puVar5 != puVar13) goto LAB_0ca56e2e;
              puVar7 = (uint *)puVar7[1];
              if (puVar15 < (uint *)((uint)puVar7 & 0xfffffffc)) goto LAB_0ca56e36;
              puVar7 = (uint *)puVar5[2];
              if (puVar7 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
              iVar18 = (int)((ulonglong)uVar33 >> 0x20);
              *(int *)(iVar18 + 0x14) = *(int *)(iVar18 + 0x14) + (int)puVar15;
              *(int *)(iVar18 + 4) = *(int *)(iVar18 + 4) + 1;
              puVar7 = *(uint **)((int)uVar33 + 4);
              if (*(uint **)(iVar18 + 0xc) < puVar7) {
                *(uint **)(iVar18 + 0xc) = puVar15;
              }
              return puVar7;
            }
            FUN_0ca3dfe4(0x2ccfdb94,0x49);
          }
          else if ((uint *)0x7 < puVar15) {
            puVar7 = (uint *)(*(int *)(iVar18 + 8) + 1);
            *(uint **)(iVar18 + 8) = puVar7;
            *(int *)(iVar18 + 0x10) = *(int *)(iVar18 + 0x10) + (int)puVar15;
            return puVar7;
          }
          do {
            FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
            FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
            uVar33 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
            unaff_r6 = (uint *)puVar7[3];
            cVar30 = SBORROW4((int)unaff_r6,(int)puVar5);
            if (unaff_r6 == puVar5) {
              if (puVar7[1] < 4) goto LAB_0ca56e04;
              puVar7 = (uint *)(puVar7[1] & 0xfffffffc);
              cVar30 = SBORROW4((int)puVar7,(int)puVar15);
              if (puVar15 <= puVar7) goto LAB_0ca56e04;
              FUN_0ca3dfe4(0x2ccfdb94,0x50);
            }
            cVar31 = '\0';
            uVar28 = 0xca56e63;
            uVar33 = FUN_0ca3dfe4(0x2ccfdb94);
            puVar8 = puVar27;
            if (cVar31 != cVar30) {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
code_r0x0ca56e66:
            iVar18 = (int)((ulonglong)uVar33 >> 0x20);
            puVar13 = (uint *)uVar33;
            *(undefined4 *)((int)puVar8 + -4) = uVar28;
            *(uint **)((int)puVar8 + -8) = puVar8;
            *(uint **)((int)puVar8 + -0xc) = unaff_r6;
            *(uint **)((int)puVar8 + -0x10) = puVar5;
            *(uint **)((int)puVar8 + -0x14) = puVar7;
            puVar7 = (uint *)0x0;
            puVar27 = (uint *)((int)puVar8 + -0x50);
            *(undefined4 *)((int)puVar8 + -0x4c) = 0;
            *(undefined4 *)((int)puVar8 + -0x48) = 0;
            *(undefined4 *)((int)puVar8 + -0x44) = 0;
            *(undefined4 *)((int)puVar8 + -0x40) = 0;
            *(undefined4 *)((int)puVar8 + -0x3c) = 0;
            *(undefined4 *)((int)puVar8 + -0x38) = 0;
            *(undefined4 *)((int)puVar8 + -0x50) = 0;
            FUN_0ca56f38(iVar18);
            FUN_0ca572b0(iVar18,0xca56dc9,(undefined1 *)((int)puVar8 + -0x50));
            iVar19 = *(int *)(iVar18 + 0x14);
            *(int *)((int)puVar8 + -0x40) = *(int *)((int)puVar8 + -0x40) + 0x170;
            iVar23 = *(int *)(iVar18 + 0x18);
            uVar28 = *(undefined4 *)(iVar18 + 0x164);
            *(int *)((int)puVar8 + -0x50) = iVar19 + 0x170;
            *(int *)((int)puVar8 + -0x38) = iVar23 + 0x170;
            FUN_0ca56148((undefined1 *)((int)puVar8 + -0x34),uVar28);
            puVar15 = (uint *)(*(int *)((int)puVar8 + -0x40) + *(int *)((int)puVar8 + -0x3c));
            cVar30 = SBORROW4((int)puVar15,(int)*(uint **)((int)puVar8 + -0x50));
            *(int *)((int)puVar8 + -0x40) =
                 *(int *)((int)puVar8 + -0x40) - *(int *)((int)puVar8 + -0x20);
            *(int *)((int)puVar8 + -0x3c) =
                 *(int *)((int)puVar8 + -0x20) + *(int *)((int)puVar8 + -0x3c);
            if (puVar15 == *(uint **)((int)puVar8 + -0x50)) {
              uVar24 = *(uint *)((int)puVar8 + -0x4c);
              uVar22 = *(uint *)((int)puVar8 + -0x48);
              uVar12 = *(uint *)((int)puVar8 + -0x44);
              *puVar13 = *(uint *)((int)puVar8 + -0x50);
              puVar13[1] = uVar24;
              puVar13[2] = uVar22;
              puVar13[3] = uVar12;
              uVar24 = *(uint *)((int)puVar8 + -0x3c);
              uVar22 = *(uint *)((int)puVar8 + -0x38);
              puVar13[4] = *(uint *)((int)puVar8 + -0x40);
              puVar13[5] = uVar24;
              puVar13[6] = uVar22;
              return puVar13;
            }
            uVar29 = 0xca56ef3;
            uVar28 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
            puVar5 = (uint *)0x0;
            if (cVar30 == '\0') {
              *(undefined4 *)((int)puVar8 + -0x54) = uVar29;
              *(undefined1 **)((int)puVar8 + -0x58) = (undefined1 *)((int)puVar8 + -0x50);
              *(undefined4 *)((int)puVar8 + -0x5c) = 0;
              FUN_0ca5553c(uVar28,(undefined1 *)((int)puVar8 + -0x7c));
              *(undefined4 *)((int)puVar8 + -0x88) = *(undefined4 *)((int)puVar8 + -0x6c);
              *(undefined4 *)((int)puVar8 + -0x8c) = *(undefined4 *)((int)puVar8 + -0x78);
              *(undefined4 *)((int)puVar8 + -0x90) = *(undefined4 *)((int)puVar8 + -0x74);
              *(undefined4 *)((int)puVar8 + -0x94) = *(undefined4 *)((int)puVar8 + -0x7c);
              *(undefined4 *)((int)puVar8 + -0x98) = *(undefined4 *)((int)puVar8 + -0x70);
              puVar7 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
              return puVar7;
            }
          } while( true );
        }
        if ((puVar5[0x59] == 0) || (puVar8 = (uint *)FUN_0ca55ee0(), (int)puVar8 < 0)) {
          iVar18 = FUN_0ca42594(puVar5);
          if (iVar18 < 0) {
            uVar22 = 0;
            puVar8 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
          }
          else {
            FUN_0ca5690c(puVar5,puVar7);
            uVar22 = puVar7[-1];
            unaff_r6 = (uint *)(uVar22 & 1);
            if (unaff_r6 == (uint *)0x0) {
              func_0x0cbbb510(&uStack_38,0,0x20);
              FUN_0c9e8620(0,&uStack_38,8,0);
              puStack_60 = puVar7;
              uVar24 = 0x2ce28000;
              uStack_4c = uStack_28;
              uStack_50 = uStack_2c;
              uStack_54 = uStack_30;
              pcStack_58 = pcStack_34;
              uStack_5c = uStack_38;
              uStack_48 = unaff_r4;
              uStack_44 = unaff_r4;
              FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
              iVar18 = FUN_0ca42720(puVar5);
              if (iVar18 < 0) goto LAB_0ca56cc4;
              puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
              return puVar7;
            }
            puVar7[-1] = uVar22 & 0xfffffffe;
            uVar22 = uVar22 & 0xfffffffc;
            puVar8 = puVar7 + -2;
            puVar5[7] = puVar5[7] - uVar22;
            puVar13 = (uint *)((int)puVar8 + uVar22);
            uVar24 = puVar13[1];
            if ((int)(uVar24 << 0x1e) < 0) goto LAB_0ca56cce;
            unaff_r6 = (uint *)(uVar24 << 0x1f);
            if ((int)unaff_r6 < 0) {
              *puVar13 = uVar22;
              puVar13[1] = uVar24 | 2;
            }
            else {
              uVar24 = uVar24 & 0xfffffffc;
              unaff_r6 = (uint *)((int)puVar13 + uVar24);
              if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
              if (*(uint *)((int)puVar13 + uVar24) != uVar24) goto LAB_0ca56cd8;
              uVar12 = puVar13[3];
              if (uVar12 == 0) goto LAB_0ca56d04;
              uVar14 = puVar13[2];
              *(uint *)(uVar12 + 8) = uVar14;
              if (uVar14 != 0) {
                *(uint *)(uVar14 + 0xc) = puVar13[3];
              }
              uVar22 = uVar22 + uVar24;
              puVar7[-1] = puVar7[-1] & 3 | uVar22;
              *unaff_r6 = uVar22;
              puVar13 = unaff_r6;
            }
            if ((int)(puVar7[-1] << 0x1e) < 0) {
              puVar8 = (uint *)((int)puVar8 - puVar7[-2]);
              uVar24 = puVar8[1];
              unaff_r6 = (uint *)(uVar24 << 0x1f);
              if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
              if (puVar7[-2] != (uVar24 & 0xfffffffc)) goto LAB_0ca56ce2;
              uVar12 = puVar8[3];
              if (uVar12 == 0) goto LAB_0ca56d0c;
              uVar14 = puVar8[2];
              *(uint *)(uVar12 + 8) = uVar14;
              if (uVar14 != 0) {
                *(uint *)(uVar14 + 0xc) = puVar8[3];
              }
              uVar22 = uVar22 + (uVar24 & 0xfffffffc);
              puVar8[1] = puVar8[1] & 3 | uVar22;
              *puVar13 = uVar22;
            }
            uVar22 = puVar8[1];
            uVar12 = uVar22 & 0xfffffffc;
            uVar24 = uVar22;
            if (uVar12 < 0x10) goto LAB_0ca56cec;
            uVar24 = uVar22 << 0x1f;
            if ((int)uVar24 < 0) goto LAB_0ca56cf8;
            if (uVar12 < 0x400000) {
              iVar19 = (0x1f - LZCOUNT(uVar22 >> 4)) * 0x10;
              iVar18 = iVar19 + 0x2c;
            }
            else {
              iVar18 = 0x14c;
              iVar19 = 0x120;
            }
            uVar24 = iVar19 + (int)puVar5;
            uVar33 = CONCAT44(iVar18 + (int)puVar5,puVar8);
            uVar14 = iVar18 + (int)puVar5;
            uVar4 = *(uint *)(uVar24 + 0x34);
            if (*(uint *)(uVar24 + 0x34) == 0) {
              uVar12 = 0;
              goto LAB_0ca56d14;
            }
            do {
              uVar22 = uVar4;
              uVar24 = *(uint *)(uVar22 + 4);
              if ((uVar24 == 0) || (uVar24 = uVar24 & 0xfffffffc, uVar12 <= uVar24)) {
                *(uint **)(uVar14 + 8) = puVar8;
                puVar8[2] = uVar22;
                puVar8[3] = uVar14;
                *(uint **)(uVar22 + 0xc) = puVar8;
                goto LAB_0ca56be2;
              }
              uVar24 = *(uint *)(uVar22 + 8);
              uVar14 = uVar22;
              uVar4 = uVar24;
            } while (uVar24 != 0);
          }
          *(uint **)(uVar22 + 8) = puVar8;
          puVar8[2] = uVar24;
          puVar8[3] = uVar22;
LAB_0ca56be2:
          while (puVar8 = (uint *)FUN_0ca42720(puVar5), (int)puVar8 < 0) {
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
            uVar33 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
            iVar18 = (int)uVar33;
            *(int *)(uVar24 + 0x34) = iVar18;
            *(uint *)(iVar18 + 8) = uVar12;
            *(int *)(iVar18 + 0xc) = (int)((ulonglong)uVar33 >> 0x20);
          }
        }
        return puVar8;
      }
    }
    return puVar5;
  }
  if (bVar16 < 4) {
    if (bVar16 != 0) {
      return puVar8;
    }
    if ((*(char *)((int)puVar7 + 0x335) != '\0') && (*(char *)((int)puVar7 + 0x336) == '\0')) {
      pcStack_58 = (char *)0x2cdd8668;
      FUN_0ca4ef40(6,0,0x2cc83c44,0x2cc83358);
      uStack_2c = 1;
      FUN_0c72d710(2,0);
      FUN_0c72d710(4,&uStack_2c);
      FUN_0c72d710(0,0);
      puVar8 = (uint *)FUN_0c8f7474(0x1603,1,0);
    }
    *(undefined1 *)((int)puVar7 + 0x335) = 0;
    return puVar8;
  }
  if (pcVar17[0xc] == '\0') {
    puVar7 = (uint *)FUN_0ca4ef40(4,0,0x2cc8397c,0x2cc83358,0x2cdd8638);
    return puVar7;
  }
  puVar8 = puVar7;
  if ((char)puVar7[0x19b] != '\0') {
    iVar18 = 0x338;
    iVar19 = 0;
LAB_0c72eb3e:
    uVar24 = (int)puVar7 + iVar18;
    puVar8 = (uint *)FUN_0ca4ed90(uVar24,pcVar17 + 0xd,6);
    if (puVar8 != (uint *)0x0) goto LAB_0c72eb2e;
    if (iVar19 < 0x14) {
      switch(pcVar17[7]) {
      case '\x04':
        if (pcVar17[0x8c] == '\0') {
          cVar30 = '\0';
        }
        else {
          cVar30 = pcVar17[0x8d];
        }
        iVar23 = (int)puVar7 + iVar19 * 0x29;
        cVar31 = *(char *)(iVar23 + 0x35f);
        cVar2 = *(char *)((int)puVar7 + 0x692);
        iStack_104 = iVar19 * 4;
        FUN_0ca4ef40(6,0,0x2cc839ac,0x2cc83358,0x2cdd8618,iVar18 + 6 + (int)puVar7,cVar30,cVar31,
                     cVar2);
        uVar22 = 0;
        if (cVar2 == '\0') {
          *(undefined1 *)((int)puVar7 + 0x692) = 0;
          *(undefined1 *)(iVar23 + 0x35f) = 0;
          *(undefined1 *)((int)puVar7 + 0x337) = 0;
          puVar7[0x19c] = 0;
          puVar7[0x19d] = 0;
          puVar7[0x19e] = 0;
          puVar7[0x19f] = 0;
          if (((cVar31 == '\x02') && (cVar30 != '\t')) && (puVar7[0x1a2] == 0)) {
            bVar16 = *(byte *)((int)puVar7 + 0x693) ^ 1;
            goto LAB_0c72f044;
          }
        }
        else {
          if ((cVar31 == '\x02') || ((cVar30 != '\x01' && (cVar30 != '\x04')))) {
            *(undefined1 *)((int)puVar7 + 0x692) = 0;
          }
          else {
            uStack_f8 = 2;
            FUN_0c72d710(4,&uStack_f8);
            *(undefined1 *)((int)puVar7 + 0x692) = 0;
            iVar23 = iVar19 * 0x29 + (int)puVar7;
          }
          *(undefined1 *)(iVar23 + 0x35f) = 0;
          *(undefined1 *)((int)puVar7 + 0x337) = 0;
          puVar7[0x19c] = 0;
          puVar7[0x19d] = 0;
          puVar7[0x19e] = 0;
          puVar7[0x19f] = 0;
        }
        break;
      case '\x05':
        FUN_0ca4ef40(6,0,0x2cc839f0,0x2cc83358,0x2cdd8618,iVar18 + 6 + (int)puVar7);
        uVar22 = 1;
        goto LAB_0c72eddc;
      case '\x06':
        FUN_0ca4ef40(6,0,0x2cc83994,0x2cc83358,0x2cdd8618,iVar18 + 6 + (int)puVar7);
        uVar22 = 2;
        *(undefined1 *)((int)puVar7 + iVar19 * 0x29 + 0x35f) = 2;
        *(undefined1 *)((int)puVar7 + 0x337) = 1;
        *(undefined2 *)((int)puVar7 + 0x692) = 0;
        *(char *)((int)puVar7 + 0x66d) = (char)iVar19;
        puVar7[0x19c] = uVar24;
        break;
      case '\a':
        FUN_0ca4ef40(6,0,0x2cc83a08,0x2cc83358,0x2cdd8618,iVar18 + 6 + (int)puVar7);
        uVar22 = 3;
LAB_0c72eddc:
        *(char *)((int)puVar7 + iVar19 * 0x29 + 0x35f) = (char)uVar22;
        break;
      default:
        iStack_104 = iVar19 << 2;
        bVar16 = 0;
LAB_0c72f044:
        iVar19 = iStack_104 * 8 + iVar19 * 9;
        uStack_100 = (uint)*(byte *)((int)puVar7 + iVar19 + 0x35f);
        FUN_0c72d710(1,&uStack_100);
        FUN_0c72d710(0);
        puVar8 = (uint *)FUN_0c8f7474(0x1601,uVar24,0);
        if (bVar16 != 0) {
          FUN_0ca4ef40(6,0,0x2cc83a24,0x2cc83358,0x2cdd8600,iVar18 + 6 + (int)puVar7);
          *(undefined1 *)((int)puVar7 + 0x693) = 1;
          *(undefined1 *)((int)puVar7 + iVar19 + 0x35f) = 1;
          puVar7[0x19c] = uVar24;
          func_0x0c596e18(&uStack_f8,0,0xcc);
          uStack_f4 = 0x103;
          uStack_f2 = *(undefined4 *)((int)puVar7 + iVar19 + 0x338);
          uStack_ee = *(undefined2 *)((int)puVar7 + iVar19 + 0x33c);
          uStack_f8 = 0x1f001d;
          FUN_0c8ee76c(&uStack_f8,0);
          uStack_fc = (uint)*(byte *)((int)puVar7 + iVar19 + 0x35f);
          puVar8 = (uint *)FUN_0c72d710(1,&uStack_fc);
        }
        goto LAB_0c72ec1c;
      }
      uStack_100 = uVar22;
      FUN_0c72d710(1,&uStack_100);
      FUN_0c72d710(0);
      puVar8 = (uint *)FUN_0c8f7474(0x1601,uVar24,0);
      goto LAB_0c72ec1c;
    }
  }
LAB_0c72eb6e:
  if ((char)puVar7[0xcd] == '\0') {
    return puVar8;
  }
  iVar18 = 0;
  uVar24 = 0;
  while( true ) {
    puVar20 = (undefined4 *)((int)puVar7 + iVar18);
    puVar8 = (uint *)FUN_0ca4ed90(puVar20,pcVar17 + 0xd,6);
    if (puVar8 == (uint *)0x0) break;
    uVar24 = uVar24 + 1;
    iVar18 = iVar18 + 0x29;
    if ((uint)(byte)puVar7[0xcd] <= (uVar24 & 0xff)) {
      return puVar8;
    }
  }
  switch(pcVar17[7]) {
  case '\x04':
    if (pcVar17[0x8c] == '\0') {
      cVar30 = '\0';
    }
    else {
      cVar30 = pcVar17[0x8d];
    }
    cVar31 = *(char *)((int)puVar7 + uVar24 * 0x29 + 0x27);
    cVar2 = *(char *)((int)puVar7 + 0x692);
    FUN_0ca4ef40(6,0,0x2cc83ab4,0x2cc83358,0x2cdd85e0,iVar18 + 6 + (int)puVar7,cVar30,cVar31,cVar2);
    if (((cVar2 != '\0') && (cVar31 != '\x02')) && ((cVar30 == '\x01' || (cVar30 == '\x04')))) {
      uStack_f8 = 2;
      FUN_0c72d710(4);
    }
    *(undefined1 *)((int)puVar7 + 0x692) = 0;
    *(undefined1 *)((int)puVar7 + uVar24 * 0x29 + 0x27) = 0;
    *(undefined1 *)((int)puVar7 + 0x337) = 0;
    puVar7[0x19c] = 0;
    puVar7[0x19d] = 0;
    puVar7[0x19e] = 0;
    puVar7[0x19f] = 0;
    uStack_f8 = 0;
    break;
  case '\x05':
    FUN_0ca4ef40(6,0,0x2cc839f0,0x2cc83358,0x2cdd85e0,iVar18 + 6 + (int)puVar7);
    uStack_f8 = 1;
    *(undefined1 *)((int)puVar7 + uVar24 * 0x29 + 0x27) = 1;
    break;
  case '\x06':
    FUN_0ca4ef40(6,0,0x2cc83a48,0x2cc83358,0x2cdd85e0,iVar18 + 6 + (int)puVar7);
    *(undefined1 *)((int)puVar7 + uVar24 * 0x29 + 0x27) = 2;
    *(undefined1 *)((int)puVar7 + 0x337) = 1;
    *(undefined1 *)((int)puVar7 + 0x692) = 0;
    if ((char)puVar7[0x19b] == '\0') {
      uVar22 = 0;
    }
    else {
      puVar8 = puVar7 + 0xce;
      iVar18 = 0;
      do {
        iVar19 = FUN_0ca4ed90(puVar8,puVar20,6);
        if (iVar19 == 0) {
          *(undefined1 *)((int)puVar7 + iVar18 * 0x29 + 0x35f) = 2;
          *(char *)((int)puVar7 + 0x66d) = (char)iVar18;
          puVar7[0x19c] = (uint)puVar8;
          uStack_f8 = (uint)*(byte *)((int)puVar7 + uVar24 * 0x29 + 0x27);
          goto LAB_0c72ec00;
        }
        uVar22 = (uint)(byte)puVar7[0x19b];
        iVar18 = iVar18 + 1;
        puVar8 = (uint *)((int)puVar8 + 0x29);
      } while (iVar18 < (int)uVar22);
      if (0x13 < uVar22) {
        FUN_0ca4ef40(4,0,0x2cc83a68,0x2cc83358,0x2cdd85cc,0x14);
        uStack_f8 = 5;
        puVar8 = (uint *)FUN_0c72d710(4,&uStack_f8);
        goto LAB_0c72ec1c;
      }
    }
    puVar26 = (undefined4 *)((int)puVar7 + uVar22 * 0x29 + 0x338);
    puVar3 = puVar26;
    puVar11 = puVar20;
    do {
      puVar10 = puVar11;
      puVar6 = puVar3;
      uVar21 = puVar10[1];
      uVar29 = puVar10[2];
      uVar28 = puVar10[3];
      puVar11 = puVar10 + 4;
      *puVar6 = *puVar10;
      puVar6[1] = uVar21;
      puVar6[2] = uVar29;
      puVar6[3] = uVar28;
      puVar3 = puVar6 + 4;
    } while (puVar11 != puVar20 + 8);
    uVar28 = puVar10[5];
    puVar6[4] = *puVar11;
    puVar6[5] = uVar28;
    *(undefined1 *)(puVar6 + 6) = *(undefined1 *)(puVar10 + 6);
    *(undefined1 *)((int)puVar7 + uVar22 * 0x29 + 0x35f) = 2;
    *(char *)((int)puVar7 + 0x66d) = (char)uVar22;
    puVar7[0x19c] = (uint)puVar26;
    cVar30 = (char)puVar7[0x19b] + '\x01';
    *(char *)(puVar7 + 0x19b) = cVar30;
    FUN_0ca4ef40(6,0,0x2cc83a8c,0x2cc83358,0x2cdd85cc,cVar30);
    FUN_0c72d888(puVar7);
    uStack_f8 = (uint)*(byte *)((int)puVar7 + uVar24 * 0x29 + 0x27);
    break;
  case '\a':
    FUN_0ca4ef40(6,0,0x2cc83a08,0x2cc83358,0x2cdd85e0,iVar18 + 6 + (int)puVar7);
    uStack_f8 = 3;
    *(undefined1 *)((int)puVar7 + uVar24 * 0x29 + 0x27) = 3;
    break;
  default:
    uStack_f8 = (uint)*(byte *)((int)puVar7 + uVar24 * 0x29 + 0x27);
  }
LAB_0c72ec00:
  FUN_0c72d710(1,&uStack_f8);
  FUN_0c72d710(0);
  puVar8 = (uint *)FUN_0c8f7474(0x1601,puVar20,0);
LAB_0c72ec1c:
  bVar16 = pcVar17[7];
  if ((bVar16 & 0xfd) == 4) {
    func_0x0c596e18(&uStack_f8,0,200);
    uStack_f8 = CONCAT31(uStack_f8._1_3_,5);
    uStack_f2._0_3_ = CONCAT12(0x1e,(undefined2)uStack_f2);
    uStack_73 = bVar16 == 6;
    puVar8 = (uint *)FUN_0c903338(&uStack_f8);
    if ((int)puVar8 < 0) {
      puVar8 = (uint *)FUN_0ca4ef40(3,0,0x2cc83afc,0x2cc83358,0x2cdd85ac,bVar16 == 6,puVar8);
    }
  }
  return puVar8;
LAB_0c72eb2e:
  iVar19 = iVar19 + 1;
  iVar18 = iVar18 + 0x29;
  if ((int)(uint)(byte)puVar7[0x19b] <= iVar19) goto LAB_0c72eb6e;
  goto LAB_0c72eb3e;
}



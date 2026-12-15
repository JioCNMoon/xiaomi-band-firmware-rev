// FUN_0c8f4aa0 @ 0xc8f4aa0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c8f4aa0(int param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  int iVar4;
  int *piVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  undefined1 uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 uVar15;
  ushort uVar16;
  undefined4 uVar17;
  char *pcVar18;
  int *piVar19;
  int *piVar20;
  undefined4 uVar21;
  undefined1 uVar22;
  short *psVar23;
  uint uVar24;
  char *pcVar25;
  uint uVar26;
  undefined4 uVar27;
  int *piVar28;
  undefined4 *unaff_r6;
  int iVar29;
  undefined1 *puVar30;
  undefined1 uVar31;
  int *piVar32;
  undefined1 uVar33;
  char cVar34;
  char cVar35;
  bool bVar36;
  undefined8 unaff_d8;
  undefined8 uVar37;
  undefined4 uStack_188;
  undefined4 uStack_184;
  uint uStack_180;
  undefined4 uStack_178;
  undefined1 *puStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  int *piStack_154;
  int *piStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  int *piStack_13c;
  undefined4 uStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  int *piStack_120;
  undefined4 uStack_11c;
  int *piStack_118;
  int *piStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int *piStack_104;
  int *piStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int *piStack_d0;
  undefined4 uStack_cc;
  int *piStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  uint uStack_a0;
  int *piStack_9c;
  int *piStack_98;
  int *piStack_94;
  undefined1 uStack_8c;
  undefined1 uStack_8b;
  uint uStack_84;
  uint uStack_80;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  
  if ((param_1 == 0) || (psVar23 = *(short **)(param_1 + 0x114), psVar23 == (short *)0x0)) {
    uStack_188 = 0x2ce03b78;
    uStack_184 = 0x2ccd3438;
    puVar8 = (undefined4 *)FUN_0ca4ef40(3,0,0x2ccd3a44,0x2ccd3170);
    return puVar8;
  }
  uStack_180 = (uint)*(byte *)((int)psVar23 + 1);
  uStack_188 = 0x2ce03b78;
  uStack_184 = 0x2ccd3438;
  FUN_0ca4ef40(6,0,0x2ccd3a74,0x2ccd3170);
  bVar1 = *(byte *)((int)psVar23 + 1);
  if (bVar1 == 0x6d) {
    FUN_0ca4ef40(6,0,0x2ccd35c8,0x2ccd3170,0x2ce03bc0,0x2ccd3438);
    func_0x0c596e18(&uStack_188,0,0x160);
    piVar5 = piRam2011899c;
    uStack_188 = 0x46d02;
    piVar20 = piRam2011899c + -0x39;
    if (piRam2011899c == (int *)0x2011899c) {
      iVar29 = 1;
      iVar4 = 0;
    }
    else {
      if (cRam2011898d == '\0') {
        iVar4 = 0;
        piVar9 = piVar20;
        piVar28 = (int *)(*piRam2011899c + -0xe4);
        do {
          if ((char)piVar9[0x21] != '\0') {
            iVar4 = iVar4 + 1;
          }
          bVar36 = piVar28 != (int *)0x201188b8;
          piVar9 = piVar28;
          piVar28 = (int *)(piVar28[0x39] + -0xe4);
        } while (bVar36);
      }
      else {
        iVar4 = 0;
        piVar9 = piVar20;
        piVar28 = (int *)(*piRam2011899c + -0xe4);
        do {
          if ((*(char *)((int)piVar9 + 0x106) == '\0') && ((char)piVar9[0x21] != '\0')) {
            iVar4 = iVar4 + 1;
          }
          bVar36 = piVar28 != (int *)0x201188b8;
          piVar9 = piVar28;
          piVar28 = (int *)(piVar28[0x39] + -0xe4);
        } while (bVar36);
      }
      iVar29 = iVar4 + 1;
    }
    puVar6 = (undefined1 *)ps_record_2(iVar29,0x24);
    if (puVar6 == (undefined1 *)0x0) {
      puVar8 = (undefined4 *)FUN_0ca4ef40(3,0,0x2ccd35f0,0x2ccd3170,0x2ce03bc0,0x2ccd3438);
      return puVar8;
    }
    iVar7 = 1;
    puVar6[9] = 0;
    cVar35 = cRam20118a2d;
    *(undefined4 *)(puVar6 + 4) = 0x201189ac;
    uVar24 = uRam20118aa8;
    puVar6[8] = cVar35;
    *(uint *)(puVar6 + 0xc) = uVar24;
    puVar6[0x10] = 0;
    *puVar6 = 1;
    piVar9 = (int *)(*piVar5 + -0xe4);
    if (piVar5 != (int *)0x2011899c) {
      if (cRam2011898d == '\0') {
        do {
          piVar5 = piVar9;
          if ((char)piVar20[0x21] != '\0') {
            puVar6[iVar7 * 0x24] = 0;
            *(int **)(puVar6 + iVar7 * 0x24 + 4) = piVar20 + 1;
            puVar6[iVar7 * 0x24 + 8] = *(undefined1 *)((int)piVar20 + 0x85);
            puVar6[iVar7 * 0x24 + 9] = *(undefined1 *)((int)piVar20 + 0x105);
            *(int *)(puVar6 + iVar7 * 0x24 + 0xc) = piVar20[0x40];
            if (*(byte *)(piVar20 + 0x22) < 2) {
              puVar6[iVar7 * 0x24 + 0x10] = 0;
            }
            else {
              puVar6[iVar7 * 0x24 + 0x12] = (char)piVar20[0x25];
              puVar6[iVar7 * 0x24 + 0x13] = (char)piVar20[0x24];
              puVar6[iVar7 * 0x24 + 0x1a] = (char)piVar20[0x30];
              puVar6[iVar7 * 0x24 + 0x1b] = (char)piVar20[0x2f];
              switch((char)piVar20[0x22]) {
              case '\x02':
                uVar16 = 0x8000;
                break;
              case '\x03':
                bVar1 = *(byte *)((int)piVar20 + 0x89);
                uVar16 = (ushort)((bVar1 & 1) << 6);
                if ((bVar1 & 2) != 0) {
                  uVar16 = uVar16 | 1;
                }
                if ((bVar1 & 4) != 0) {
                  uVar16 = uVar16 | 2;
                }
                if ((bVar1 & 8) != 0) {
                  uVar16 = uVar16 | 4;
                }
                if ((bVar1 & 0x10) != 0) {
                  uVar16 = uVar16 | 8;
                }
                if ((bVar1 & 0x20) != 0) {
                  uVar16 = uVar16 | 0x10;
                }
                if ((int)((uint)bVar1 << 0x19) < 0) {
                  uVar16 = uVar16 | 0x20;
                }
                break;
              case '\x04':
                uVar16 = 0x200;
                break;
              case '\x05':
                uVar16 = 0x100;
                break;
              default:
                uVar16 = 0;
              }
              *(ushort *)(puVar6 + iVar7 * 0x24 + 0x22) = uVar16;
            }
            iVar7 = iVar7 + 1;
          }
          piVar9 = (int *)(piVar5[0x39] + -0xe4);
          piVar20 = piVar5;
        } while (piVar5 != (int *)0x201188b8);
      }
      else {
        do {
          piVar5 = piVar9;
          if ((*(char *)((int)piVar20 + 0x106) == '\0') && ((char)piVar20[0x21] != '\0')) {
            puVar6[iVar7 * 0x24] = 0;
            *(int **)(puVar6 + iVar7 * 0x24 + 4) = piVar20 + 1;
            puVar6[iVar7 * 0x24 + 8] = *(undefined1 *)((int)piVar20 + 0x85);
            puVar6[iVar7 * 0x24 + 9] = *(undefined1 *)((int)piVar20 + 0x105);
            *(int *)(puVar6 + iVar7 * 0x24 + 0xc) = piVar20[0x40];
            if (*(byte *)(piVar20 + 0x22) < 2) {
              puVar6[iVar7 * 0x24 + 0x10] = 0;
            }
            else {
              puVar6[iVar7 * 0x24 + 0x12] = (char)piVar20[0x25];
              puVar6[iVar7 * 0x24 + 0x13] = (char)piVar20[0x24];
              puVar6[iVar7 * 0x24 + 0x1a] = (char)piVar20[0x30];
              puVar6[iVar7 * 0x24 + 0x1b] = (char)piVar20[0x2f];
              switch((char)piVar20[0x22]) {
              case '\x02':
                uVar16 = 0x8000;
                break;
              case '\x03':
                bVar1 = *(byte *)((int)piVar20 + 0x89);
                uVar16 = (ushort)((bVar1 & 1) << 6);
                if ((bVar1 & 2) != 0) {
                  uVar16 = uVar16 | 1;
                }
                if ((bVar1 & 4) != 0) {
                  uVar16 = uVar16 | 2;
                }
                if ((bVar1 & 8) != 0) {
                  uVar16 = uVar16 | 4;
                }
                if ((bVar1 & 0x10) != 0) {
                  uVar16 = uVar16 | 8;
                }
                if ((bVar1 & 0x20) != 0) {
                  uVar16 = uVar16 | 0x10;
                }
                if ((int)((uint)bVar1 << 0x19) < 0) {
                  uVar16 = uVar16 | 0x20;
                }
                break;
              case '\x04':
                uVar16 = 0x200;
                break;
              case '\x05':
                uVar16 = 0x100;
                break;
              default:
                uVar16 = 0;
              }
              *(ushort *)(puVar6 + iVar7 * 0x24 + 0x22) = uVar16;
            }
            iVar7 = iVar7 + 1;
          }
          piVar9 = (int *)(piVar5[0x39] + -0xe4);
          piVar20 = piVar5;
        } while (piVar5 != (int *)0x201188b8);
      }
    }
    if (0 < iVar29) {
      iVar7 = 0;
      puVar30 = puVar6;
      do {
        FUN_0c8f3c74(puVar30);
        puVar30 = puVar30 + 0x24;
        bVar36 = iVar7 < iVar4;
        iVar7 = iVar7 + 1;
      } while (bVar36);
    }
    uStack_178 = CONCAT22(uStack_178._2_2_,(short)iVar29);
    uStack_180 = CONCAT22(uStack_180._2_2_,0x47);
    puStack_174 = puVar6;
    iVar4 = FUN_0c8ee6ac(&uStack_188,0);
    cVar35 = iVar4 < 0;
    cVar34 = '\0';
    if ((bool)cVar35) {
      cVar35 = '\0';
      FUN_0ca4ef40(3,0,0x2ccd3618,0x2ccd3170,0x2ce03bc0,0x2ccd3438);
    }
    puVar8 = puRam20133f48;
    puVar30 = (undefined1 *)0x20133f48;
    if (puVar6 == (undefined1 *)0x0) {
      return puRam20133f48;
    }
    puVar11 = &stack0xfffffff0;
    iVar4 = FUN_0ca57a5c();
    if (iVar4 == 0) {
      uVar27 = 0xca56dc5;
      uVar37 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar4 = (int)((ulonglong)uVar37 >> 0x20);
      puVar10 = (undefined4 *)uVar37;
      if (cVar35 != cVar34) goto code_r0x0ca56e66;
      puVar13 = &stack0xffffffd8;
      puVar30 = (undefined1 *)(puVar10[1] & 0xfffffffc);
      if ((puVar10[1] & 1) == 0) {
        if ((undefined1 *)0xf < puVar30) {
          puVar6 = (undefined1 *)puVar10[3];
          puVar8 = *(undefined4 **)(puVar6 + 8);
          if (puVar8 != puVar10) goto LAB_0ca56e2e;
          puVar6 = *(undefined1 **)(puVar6 + 4);
          if (puVar30 < (undefined1 *)((uint)puVar6 & 0xfffffffc)) goto LAB_0ca56e36;
          puVar6 = (undefined1 *)puVar8[2];
          if (puVar6 != (undefined1 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar4 = (int)((ulonglong)uVar37 >> 0x20);
          *(undefined1 **)(iVar4 + 0x14) = puVar30 + *(int *)(iVar4 + 0x14);
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
          puVar8 = *(undefined4 **)((int)uVar37 + 4);
          if (*(undefined4 **)(iVar4 + 0xc) < puVar8) {
            *(undefined1 **)(iVar4 + 0xc) = puVar30;
          }
          return puVar8;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if ((undefined1 *)0x7 < puVar30) {
        puVar8 = (undefined4 *)(*(int *)(iVar4 + 8) + 1);
        *(undefined4 **)(iVar4 + 8) = puVar8;
        *(undefined1 **)(iVar4 + 0x10) = puVar30 + *(int *)(iVar4 + 0x10);
        return puVar8;
      }
      do {
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar37 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        unaff_r6 = *(undefined4 **)(puVar6 + 0xc);
        cVar35 = SBORROW4((int)unaff_r6,(int)puVar8);
        if (unaff_r6 == puVar8) {
          if (*(uint *)(puVar6 + 4) < 4) goto LAB_0ca56e04;
          puVar6 = (undefined1 *)(*(uint *)(puVar6 + 4) & 0xfffffffc);
          cVar35 = SBORROW4((int)puVar6,(int)puVar30);
          if (puVar30 <= puVar6) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar34 = '\0';
        uVar27 = 0xca56e63;
        uVar37 = FUN_0ca3dfe4(0x2ccfdb94);
        puVar11 = puVar13;
        if (cVar34 != cVar35) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar4 = (int)((ulonglong)uVar37 >> 0x20);
        puVar10 = (undefined4 *)uVar37;
        *(undefined4 *)(puVar11 + -4) = uVar27;
        *(undefined1 **)(puVar11 + -8) = puVar11;
        *(undefined4 **)(puVar11 + -0xc) = unaff_r6;
        *(undefined4 **)(puVar11 + -0x10) = puVar8;
        *(undefined1 **)(puVar11 + -0x14) = puVar6;
        puVar6 = (undefined1 *)0x0;
        puVar13 = puVar11 + -0x50;
        *(undefined4 *)(puVar11 + -0x4c) = 0;
        *(undefined4 *)(puVar11 + -0x48) = 0;
        *(undefined4 *)(puVar11 + -0x44) = 0;
        *(undefined4 *)(puVar11 + -0x40) = 0;
        *(undefined4 *)(puVar11 + -0x3c) = 0;
        *(undefined4 *)(puVar11 + -0x38) = 0;
        *(undefined4 *)(puVar11 + -0x50) = 0;
        FUN_0ca56f38(iVar4);
        FUN_0ca572b0(iVar4,0xca56dc9,puVar11 + -0x50);
        iVar29 = *(int *)(iVar4 + 0x14);
        *(int *)(puVar11 + -0x40) = *(int *)(puVar11 + -0x40) + 0x170;
        iVar7 = *(int *)(iVar4 + 0x18);
        uVar27 = *(undefined4 *)(iVar4 + 0x164);
        *(int *)(puVar11 + -0x50) = iVar29 + 0x170;
        *(int *)(puVar11 + -0x38) = iVar7 + 0x170;
        FUN_0ca56148(puVar11 + -0x34,uVar27);
        puVar30 = (undefined1 *)(*(int *)(puVar11 + -0x40) + *(int *)(puVar11 + -0x3c));
        cVar35 = SBORROW4((int)puVar30,(int)*(undefined1 **)(puVar11 + -0x50));
        *(int *)(puVar11 + -0x40) = *(int *)(puVar11 + -0x40) - *(int *)(puVar11 + -0x20);
        *(int *)(puVar11 + -0x3c) = *(int *)(puVar11 + -0x20) + *(int *)(puVar11 + -0x3c);
        if (puVar30 == *(undefined1 **)(puVar11 + -0x50)) {
          uVar27 = *(undefined4 *)(puVar11 + -0x4c);
          uVar17 = *(undefined4 *)(puVar11 + -0x48);
          uVar21 = *(undefined4 *)(puVar11 + -0x44);
          *puVar10 = *(undefined4 *)(puVar11 + -0x50);
          puVar10[1] = uVar27;
          puVar10[2] = uVar17;
          puVar10[3] = uVar21;
          uVar27 = *(undefined4 *)(puVar11 + -0x3c);
          uVar17 = *(undefined4 *)(puVar11 + -0x38);
          puVar10[4] = *(undefined4 *)(puVar11 + -0x40);
          puVar10[5] = uVar27;
          puVar10[6] = uVar17;
          return puVar10;
        }
        uVar17 = 0xca56ef3;
        uVar27 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar8 = (undefined4 *)0x0;
        if (cVar35 == '\0') {
          *(undefined4 *)(puVar11 + -0x54) = uVar17;
          *(undefined1 **)(puVar11 + -0x58) = puVar11 + -0x50;
          *(undefined4 *)(puVar11 + -0x5c) = 0;
          FUN_0ca5553c(uVar27,puVar11 + -0x7c);
          *(undefined4 *)(puVar11 + -0x88) = *(undefined4 *)(puVar11 + -0x6c);
          *(undefined4 *)(puVar11 + -0x8c) = *(undefined4 *)(puVar11 + -0x78);
          *(undefined4 *)(puVar11 + -0x90) = *(undefined4 *)(puVar11 + -0x74);
          *(undefined4 *)(puVar11 + -0x94) = *(undefined4 *)(puVar11 + -0x7c);
          *(undefined4 *)(puVar11 + -0x98) = *(undefined4 *)(puVar11 + -0x70);
          puVar8 = (undefined4 *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar8;
        }
      } while( true );
    }
    if ((puVar8[0x59] == 0) || (puVar10 = (undefined4 *)FUN_0ca55ee0(), (int)puVar10 < 0)) {
      iVar4 = FUN_0ca42594(puVar8);
      if (iVar4 < 0) {
        puVar6 = (undefined1 *)0x0;
        puVar11 = (undefined1 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar8,puVar6);
        uVar24 = *(uint *)(puVar6 + -4);
        unaff_r6 = (undefined4 *)(uVar24 & 1);
        if (unaff_r6 == (undefined4 *)0x0) {
          func_0x0cbbb510(&uStack_38,0,0x20);
          FUN_0c9e8620(0,&uStack_38,8,0);
          puVar30 = (undefined1 *)0x2ce28000;
          uStack_4c = (undefined4)((ulonglong)unaff_d8 >> 0x20);
          uStack_54 = uStack_30;
          uStack_58 = uStack_34;
          uStack_5c = uStack_38;
          puStack_60 = puVar6;
          uStack_50 = (int)unaff_d8;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
          iVar4 = FUN_0ca42720(puVar8);
          if (iVar4 < 0) goto LAB_0ca56cc4;
          puVar8 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar8;
        }
        *(uint *)(puVar6 + -4) = uVar24 & 0xfffffffe;
        puVar13 = (undefined1 *)(uVar24 & 0xfffffffc);
        puVar11 = puVar6 + -8;
        puVar8[7] = puVar8[7] - (int)puVar13;
        puVar10 = (undefined4 *)(puVar11 + (int)puVar13);
        puVar30 = (undefined1 *)puVar10[1];
        if ((int)puVar30 << 0x1e < 0) goto LAB_0ca56cce;
        unaff_r6 = (undefined4 *)((int)puVar30 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar10 = puVar13;
          puVar10[1] = (uint)puVar30 | 2;
        }
        else {
          puVar30 = (undefined1 *)((uint)puVar30 & 0xfffffffc);
          unaff_r6 = (undefined4 *)((int)puVar10 + (int)puVar30);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(undefined1 **)((int)puVar10 + (int)puVar30) != puVar30) goto LAB_0ca56cd8;
          iVar4 = puVar10[3];
          if (iVar4 == 0) goto LAB_0ca56d04;
          iVar29 = puVar10[2];
          *(int *)(iVar4 + 8) = iVar29;
          if (iVar29 != 0) {
            *(undefined4 *)(iVar29 + 0xc) = puVar10[3];
          }
          puVar13 = puVar13 + (int)puVar30;
          *(uint *)(puVar6 + -4) = *(uint *)(puVar6 + -4) & 3 | (uint)puVar13;
          *unaff_r6 = puVar13;
          puVar10 = unaff_r6;
        }
        if (*(int *)(puVar6 + -4) << 0x1e < 0) {
          puVar11 = puVar11 + -*(uint *)(puVar6 + -8);
          puVar30 = *(undefined1 **)(puVar11 + 4);
          unaff_r6 = (undefined4 *)((int)puVar30 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (*(uint *)(puVar6 + -8) != ((uint)puVar30 & 0xfffffffc)) goto LAB_0ca56ce2;
          iVar4 = *(int *)(puVar11 + 0xc);
          if (iVar4 == 0) goto LAB_0ca56d0c;
          iVar29 = *(int *)(puVar11 + 8);
          *(int *)(iVar4 + 8) = iVar29;
          if (iVar29 != 0) {
            *(undefined4 *)(iVar29 + 0xc) = *(undefined4 *)(puVar11 + 0xc);
          }
          *(uint *)(puVar11 + 4) =
               *(uint *)(puVar11 + 4) & 3 | (uint)(puVar13 + ((uint)puVar30 & 0xfffffffc));
          *puVar10 = puVar13 + ((uint)puVar30 & 0xfffffffc);
        }
        puVar6 = *(undefined1 **)(puVar11 + 4);
        puVar13 = (undefined1 *)((uint)puVar6 & 0xfffffffc);
        puVar30 = puVar6;
        if (puVar13 < (undefined1 *)0x10) goto LAB_0ca56cec;
        puVar30 = (undefined1 *)((int)puVar6 << 0x1f);
        if ((int)puVar30 < 0) goto LAB_0ca56cf8;
        if (puVar13 < (undefined1 *)0x400000) {
          iVar29 = (0x1f - LZCOUNT((uint)puVar6 >> 4)) * 0x10;
          iVar4 = iVar29 + 0x2c;
        }
        else {
          iVar4 = 0x14c;
          iVar29 = 0x120;
        }
        puVar30 = (undefined1 *)(iVar29 + (int)puVar8);
        uVar37 = CONCAT44((undefined1 *)(iVar4 + (int)puVar8),puVar11);
        puVar14 = (undefined1 *)(iVar4 + (int)puVar8);
        puVar2 = *(undefined1 **)(puVar30 + 0x34);
        if (*(undefined1 **)(puVar30 + 0x34) == (undefined1 *)0x0) {
          iVar4 = 0;
          goto LAB_0ca56d14;
        }
        do {
          puVar6 = puVar2;
          puVar30 = *(undefined1 **)(puVar6 + 4);
          if ((puVar30 == (undefined1 *)0x0) ||
             (puVar30 = (undefined1 *)((uint)puVar30 & 0xfffffffc), puVar13 <= puVar30)) {
            *(undefined1 **)(puVar14 + 8) = puVar11;
            *(undefined1 **)(puVar11 + 8) = puVar6;
            *(undefined1 **)(puVar11 + 0xc) = puVar14;
            *(undefined1 **)(puVar6 + 0xc) = puVar11;
            goto LAB_0ca56be2;
          }
          puVar30 = *(undefined1 **)(puVar6 + 8);
          puVar14 = puVar6;
          puVar2 = puVar30;
        } while (puVar30 != (undefined1 *)0x0);
      }
      *(undefined1 **)(puVar6 + 8) = puVar11;
      *(undefined1 **)(puVar11 + 8) = puVar30;
      *(undefined1 **)(puVar11 + 0xc) = puVar6;
LAB_0ca56be2:
      while (puVar10 = (undefined4 *)FUN_0ca42720(puVar8), (int)puVar10 < 0) {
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
        iVar4 = 0;
        FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
        FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
        uVar37 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar29 = (int)uVar37;
        *(int *)(puVar30 + 0x34) = iVar29;
        *(int *)(iVar29 + 8) = iVar4;
        *(int *)(iVar29 + 0xc) = (int)((ulonglong)uVar37 >> 0x20);
      }
    }
    return puVar10;
  }
  if (bVar1 == 0x6e) {
    if (*psVar23 != 0x6e02) {
      return (undefined4 *)0x6e;
    }
    uStack_188 = 0x2ce03b4c;
    uStack_184 = 0x2ccd3438;
    FUN_0ca4ef40(6,0,0x2ccd3aa0,0x2ccd3170);
    uVar16 = psVar23[8];
    pcVar18 = *(char **)(psVar23 + 10);
    if (uVar16 != 0) {
      pcVar25 = pcVar18;
      uVar24 = 0;
      do {
        uVar26 = uVar24;
        FUN_0c8f3c74(pcVar25);
        uVar24 = uVar26 + 1;
        pcVar25 = pcVar25 + 0x24;
      } while (uVar16 != uVar24);
      uStack_a0 = uVar26;
      FUN_0c8f4948();
      cVar35 = *pcVar18;
      uVar24 = 0;
      do {
        if (cVar35 == '\0') {
          cVar35 = pcVar18[8];
          cVar34 = pcVar18[9];
          func_0x0c596e18(&uStack_8c,0,0x5c);
          if (pcVar18[0x10] != '\0') {
            uStack_80 = (uint)(byte)pcVar18[0x12];
            uStack_84 = (uint)(byte)pcVar18[0x13];
            uStack_54 = (uint)(byte)pcVar18[0x1a];
            uStack_58 = (uint)(byte)pcVar18[0x1b];
            uVar26 = (uint)*(ushort *)(pcVar18 + 0x22);
            if (uVar26 == 0x8000) {
              uStack_8c = 2;
            }
            else if (uVar26 == 0x100) {
              uStack_8c = 5;
            }
            else if (uVar26 == 0x200) {
              uStack_8c = 4;
            }
            else if (uVar26 != 0) {
              uVar15 = 3;
              uStack_8c = 3;
              if ((int)(uVar26 << 0x1f) < 0) {
                piStack_98 = (int *)0x63;
                piStack_94 = (int *)0x22;
                uStack_bc = 0x13;
                uStack_b8 = 0x53;
                uStack_b4 = 0x52;
                uStack_b0 = 0x33;
                piStack_ac = (int *)0x73;
                uStack_a8 = 0x72;
                piStack_a4 = (int *)0x32;
                piStack_9c = (int *)0x12;
                uStack_fc = 0xb;
                uStack_f8 = 0x4b;
                uStack_f4 = 0x4a;
                uStack_f0 = 0x2b;
                piStack_ec = (int *)0x6b;
                uStack_e8 = 0x6a;
                piStack_e4 = (int *)0x2a;
                uStack_e0 = 0x1b;
                uStack_dc = 0x5b;
                uStack_d8 = 0x5a;
                uStack_d4 = 0x3b;
                piStack_d0 = (int *)0x7b;
                uStack_cc = 0x7a;
                piStack_c8 = (int *)0x3a;
                piStack_c4 = (int *)0x1a;
                uStack_c0 = 10;
                uStack_178 = 7;
                puStack_174 = (undefined1 *)0x47;
                uStack_170 = 0x46;
                uStack_8b = 2;
                uStack_16c = 0x27;
                uStack_138 = 0x6e;
                piStack_100 = (int *)0x67;
                uStack_10c = 0x66;
                piStack_104 = (int *)0x26;
                uStack_108 = 0x17;
                uStack_168 = 0x57;
                uStack_164 = 0x56;
                uStack_160 = 0x37;
                piStack_15c = (int *)0x77;
                uStack_158 = 0x76;
                piStack_154 = (int *)0x36;
                piStack_150 = (int *)0x16;
                uStack_14c = 0xf;
                uStack_148 = 0x4f;
                uStack_144 = 0x4e;
                uStack_140 = 0x2f;
                piStack_13c = (int *)0x6f;
                piStack_134 = (int *)0x2e;
                uStack_130 = 0x1f;
                uStack_12c = 0x5f;
                uStack_128 = 0x5e;
                uStack_124 = 0x3f;
                piStack_120 = (int *)0x7f;
                uStack_11c = 0x7e;
                piStack_118 = (int *)0x3e;
                piStack_114 = (int *)0x1e;
                uVar12 = 0x43;
                uStack_110 = 0xe;
                uVar3 = 0x42;
                uVar33 = 0x23;
                uVar31 = 0x62;
                uVar22 = 6;
              }
              else {
                piStack_98 = (int *)0x61;
                piStack_94 = (int *)0x20;
                uStack_bc = 0x11;
                uStack_b8 = 0x51;
                uStack_b4 = 0x50;
                uStack_b0 = 0x31;
                piStack_ac = (int *)0x71;
                uStack_a8 = 0x70;
                piStack_a4 = (int *)0x30;
                piStack_9c = (int *)0x10;
                uStack_fc = 9;
                uStack_f8 = 0x49;
                uStack_f4 = 0x48;
                uStack_f0 = 0x29;
                piStack_ec = (int *)0x69;
                uStack_e8 = 0x68;
                piStack_e4 = (int *)0x28;
                uStack_e0 = 0x19;
                uStack_dc = 0x59;
                uStack_d8 = 0x58;
                uStack_d4 = 0x39;
                piStack_d0 = (int *)0x79;
                uStack_cc = 0x78;
                piStack_c8 = (int *)0x38;
                piStack_c4 = (int *)0x18;
                uStack_c0 = 8;
                uStack_178 = 5;
                puStack_174 = (undefined1 *)0x45;
                uStack_170 = 0x44;
                uStack_16c = 0x25;
                piStack_100 = (int *)0x65;
                uStack_10c = 100;
                piStack_104 = (int *)0x24;
                uStack_108 = 0x15;
                uStack_168 = 0x55;
                uStack_164 = 0x54;
                uStack_160 = 0x35;
                piStack_15c = (int *)0x75;
                uStack_158 = 0x74;
                piStack_154 = (int *)0x34;
                piStack_150 = (int *)0x14;
                uStack_14c = 0xd;
                uStack_148 = 0x4d;
                uStack_144 = 0x4c;
                uStack_140 = 0x2d;
                piStack_13c = (int *)0x6d;
                uStack_138 = 0x6c;
                piStack_134 = (int *)0x2c;
                uStack_130 = 0x1d;
                uStack_12c = 0x5d;
                uStack_128 = 0x5c;
                uStack_124 = 0x3d;
                piStack_120 = (int *)0x7d;
                uStack_11c = 0x7c;
                piStack_118 = (int *)0x3c;
                piStack_114 = (int *)0x1c;
                uVar15 = 1;
                uStack_110 = 0xc;
                uVar12 = 0x41;
                uVar3 = 0x40;
                uVar33 = 0x21;
                uVar31 = 0x60;
                uVar22 = 4;
              }
              if ((*(ushort *)(pcVar18 + 0x22) & 2) != 0) {
                uVar15 = (undefined1)uStack_178;
                uVar12 = SUB41(puStack_174,0);
                uVar3 = (undefined1)uStack_170;
                uVar33 = (undefined1)uStack_16c;
                uVar31 = (undefined1)uStack_10c;
                piStack_98 = piStack_100;
                piStack_94 = piStack_104;
                uStack_bc = uStack_108;
                uStack_b8 = uStack_168;
                uStack_b4 = uStack_164;
                uStack_b0 = uStack_160;
                piStack_ac = piStack_15c;
                uStack_a8 = uStack_158;
                piStack_a4 = piStack_154;
                piStack_9c = piStack_150;
                uStack_fc = uStack_14c;
                uStack_f8 = uStack_148;
                uStack_f4 = uStack_144;
                uStack_f0 = uStack_140;
                piStack_ec = piStack_13c;
                uStack_e8 = uStack_138;
                piStack_e4 = piStack_134;
                uStack_e0 = uStack_130;
                uStack_dc = uStack_12c;
                uStack_d8 = uStack_128;
                uStack_d4 = uStack_124;
                piStack_d0 = piStack_120;
                uStack_cc = uStack_11c;
                piStack_c8 = piStack_118;
                piStack_c4 = piStack_114;
                uStack_c0 = uStack_110;
                uStack_8b = uVar22;
              }
              if ((int)(uVar26 << 0x1d) < 0) {
                uVar3 = (undefined1)uStack_f4;
                uVar33 = (undefined1)uStack_f0;
                piStack_98 = piStack_ec;
                uVar31 = (undefined1)uStack_e8;
                piStack_94 = piStack_e4;
                uStack_8b = (undefined1)uStack_c0;
                uStack_bc = uStack_e0;
                uVar15 = (undefined1)uStack_fc;
                uVar12 = (undefined1)uStack_f8;
                uStack_b8 = uStack_dc;
                uStack_b4 = uStack_d8;
                uStack_b0 = uStack_d4;
                piStack_ac = piStack_d0;
                uStack_a8 = uStack_cc;
                piStack_a4 = piStack_c8;
                piStack_9c = piStack_c4;
              }
              if ((int)(uVar26 << 0x1c) < 0) {
                uVar3 = (undefined1)uStack_b4;
                uVar33 = (undefined1)uStack_b0;
                piStack_98 = piStack_ac;
                uVar31 = (undefined1)uStack_a8;
                piStack_94 = piStack_a4;
                uStack_8b = SUB41(piStack_9c,0);
                uVar15 = (undefined1)uStack_bc;
                uVar12 = (undefined1)uStack_b8;
              }
              if ((int)(uVar26 << 0x1b) < 0) {
                uStack_8b = SUB41(piStack_94,0);
                uVar12 = SUB41(piStack_98,0);
                uVar3 = uVar31;
                uVar15 = uVar33;
              }
              if ((int)(uVar26 << 0x1a) < 0) {
                uVar15 = uVar12;
                uStack_8b = uVar3;
              }
              if ((int)(uVar26 << 0x19) < 0) {
                uStack_8b = uVar15;
              }
            }
          }
          piVar9 = (int *)ps_record_2(1,0x118);
          piVar9[0x39] = 0x20118994;
          piVar9[0x3a] = (int)piRam20118998;
          *piRam20118998 = (int)(piVar9 + 0x39);
          *(char *)((int)piVar9 + 0x85) = cVar35;
          *(char *)((int)piVar9 + 0x105) = cVar34;
          *(undefined1 *)(piVar9 + 0x41) = 1;
          *(undefined1 *)(piVar9 + 0x21) = 1;
          piRam20118998 = piVar9 + 0x39;
          func_0x0c595e30(piVar9 + 0x22,&uStack_8c,0x5c);
          piVar20 = piRam2011899c;
          piVar5 = piRam20118994;
          piVar9[0x3c] = 5;
          piVar9[0x3d] = 0;
          piVar9[0x3e] = 5;
          piVar9[0x3f] = 0;
          piStack_94 = piVar20 + -0x39;
          piStack_98 = (int *)(*piVar5 + -0xe4);
          iVar4 = 1;
          while( true ) {
            piVar32 = piStack_94;
            piVar28 = (int *)*piVar20;
            if (piVar20 != (int *)0x2011899c) {
              do {
                piVar19 = piVar28 + -0x39;
                if (iVar4 == *piVar32) goto LAB_0c8f5060;
                piVar28 = (int *)*piVar28;
                piVar32 = piVar19;
              } while (piVar19 != (int *)0x201188b8);
            }
            piVar28 = piStack_98;
            piVar32 = piVar5 + -0x39;
            if (piVar5 == (int *)0x20118994) break;
            while (piVar19 = piVar28, iVar4 != *piVar32) {
              piVar28 = (int *)(piVar19[0x39] + -0xe4);
              piVar32 = piVar19;
              if (piVar19 == (int *)0x201188b0) goto LAB_0c8f50de;
            }
LAB_0c8f5060:
            iVar4 = iVar4 + 1;
          }
LAB_0c8f50de:
          *piVar9 = iVar4;
          uRam20118991 = 1;
          piStack_9c = piVar9;
          FUN_0c27ea2c(0x20118948);
          FUN_0ca4ecfc(piVar9 + 1,*(undefined4 *)(pcVar18 + 4),0x80);
        }
        else {
          uVar26 = *(uint *)(pcVar18 + 0xc);
          if (uVar26 < uRam20118aa8) {
            uStack_184 = 0x2ccd3438;
            uStack_188 = 0x2ce03b30;
            FUN_0ca4ef40(6,0,0x2ccd3ac4,0x2ccd3170);
          }
          else {
            cRam20118a2d = pcVar18[8];
            uRam20118aa8 = uVar26;
            FUN_0c54c84c(0x2ccd3ae4);
            if (piRam2011899c != (int *)0x2011899c) {
              piVar5 = piRam2011899c + -0x39;
              piVar20 = (int *)(*piRam2011899c + -0xe4);
              if (cRam2011898d == '\0') {
                do {
                  if ((char)piVar5[0x21] != '\0') {
                    if (((*(char *)((int)piVar5 + 0x105) == '\x01') ||
                        ((*(char *)((int)piVar5 + 0x105) != '\x02' &&
                         (*(byte *)((int)piVar5 + 0x85) - 1 < 2)))) && ((uint)piVar5[0x40] < uVar26)
                       ) {
                      *(undefined1 *)((int)piVar5 + 0x105) = 2;
                    }
                  }
                  bVar36 = piVar20 != (int *)0x201188b8;
                  piVar5 = piVar20;
                  piVar20 = (int *)(piVar20[0x39] + -0xe4);
                } while (bVar36);
              }
              else {
                do {
                  if ((*(char *)((int)piVar5 + 0x106) == '\0') && ((char)piVar5[0x21] != '\0')) {
                    if (((*(char *)((int)piVar5 + 0x105) == '\x01') ||
                        ((*(char *)((int)piVar5 + 0x105) != '\x02' &&
                         (*(byte *)((int)piVar5 + 0x85) - 1 < 2)))) && ((uint)piVar5[0x40] < uVar26)
                       ) {
                      *(undefined1 *)((int)piVar5 + 0x105) = 2;
                    }
                  }
                  bVar36 = piVar20 != (int *)0x201188b8;
                  piVar5 = piVar20;
                  piVar20 = (int *)(piVar20[0x39] + -0xe4);
                } while (bVar36);
              }
            }
          }
        }
        pcVar18 = pcVar18 + 0x24;
        bVar36 = uStack_a0 == uVar24;
        uVar24 = uVar24 + 1;
        if (bVar36) goto code_r0x0c27ea2c;
        cVar35 = *pcVar18;
      } while( true );
    }
  }
  else {
    if (bVar1 != 0xf) {
      uStack_188 = 0x2ce03b78;
      uStack_184 = 0x2ccd3438;
      puVar8 = (undefined4 *)FUN_0ca4ef40(3,0,0x2ccd3b50,0x2ccd3170);
      return puVar8;
    }
    if ((*psVar23 != 0xf02) || (*(char *)((int)psVar23 + 0x17) == '\0')) {
      return (undefined4 *)0xf;
    }
    bVar1 = *(byte *)(psVar23 + 0xc);
    uVar24 = (uint)bVar1;
    uStack_184 = 0x2ccd3438;
    uStack_188 = 0x2ce03b08;
    uStack_180 = uVar24;
    puVar8 = (undefined4 *)FUN_0ca4ef40(6,0,0x2ccd3b04,0x2ccd3170);
    if (bRam200eb410 == uVar24) {
      return puVar8;
    }
    bRam200eb410 = bVar1;
    FUN_0c54c618(0x2ccd3b2c,(int)(char)bVar1);
    if (uVar24 != 0) goto code_r0x0c27ea2c;
  }
  FUN_0c8f4948();
code_r0x0c27ea2c:
  if (iRam20118988 != 0) {
    return (undefined4 *)0x0;
  }
  iRam20118960 = iRam20118960 + 1;
  iRam20118988 = 1;
  uVar27 = *(undefined4 *)(iRam2011894c + 0x144);
  do {
    iVar4 = FUN_0ca2a76c(uVar27,0x2ccef414,1);
    if (iVar4 != -1) {
      if (iVar4 != 1) goto LAB_0c27ea96;
      goto LAB_0c27ea5e;
    }
    piVar5 = (int *)FUN_0ca40254();
  } while (*piVar5 == 4);
  while ((piVar5 = (int *)FUN_0ca40254(), *piVar5 != 0xb &&
         (piVar5 = (int *)FUN_0ca40254(), *piVar5 != 0xb))) {
LAB_0c27ea96:
    FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
  }
LAB_0c27ea5e:
  iRam20118960 = iRam20118960 + -1;
  return (undefined4 *)0x0;
}



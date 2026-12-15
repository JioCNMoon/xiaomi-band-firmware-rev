// FUN_0c8f4274 @ 0xc8f4274  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c8f4274(void)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  ushort uVar12;
  undefined4 uVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  undefined4 uVar17;
  int *piVar18;
  undefined1 *unaff_r4;
  int iVar19;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  int iVar20;
  undefined1 *puVar21;
  undefined1 **ppuVar22;
  undefined1 **ppuVar23;
  undefined4 uVar24;
  char cVar25;
  char cVar26;
  bool bVar27;
  undefined8 uVar28;
  undefined1 uStack_188;
  undefined1 uStack_187;
  undefined2 uStack_186;
  undefined2 uStack_180;
  undefined2 uStack_178;
  undefined1 *puStack_174;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 *puStack_4c;
  undefined1 *puStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  undefined4 *puStack_20;
  
  FUN_0ca4ef40(6,0,0x2ccd363c,0x2ccd3170);
  puStack_24 = unaff_r4;
  puStack_20 = unaff_r5;
  FUN_0ca4ef40(6,0,0x2ccd35c8,0x2ccd3170,0x2ce03bc0,0x2ccd3438);
  func_0x0c596e18(&uStack_188,0,0x160);
  piVar16 = piRam2011899c;
  uStack_187 = 0x6e;
  uStack_188 = 2;
  uStack_186 = 4;
  piVar18 = piRam2011899c + -0x39;
  if (piRam2011899c == (int *)0x2011899c) {
    iVar20 = 1;
    iVar19 = 0;
  }
  else {
    if (cRam2011898d == '\0') {
      iVar19 = 0;
      piVar15 = piVar18;
      piVar14 = (int *)(*piRam2011899c + -0xe4);
      do {
        if ((char)piVar15[0x21] != '\0') {
          iVar19 = iVar19 + 1;
        }
        bVar27 = piVar14 != (int *)0x201188b8;
        piVar15 = piVar14;
        piVar14 = (int *)(piVar14[0x39] + -0xe4);
      } while (bVar27);
    }
    else {
      iVar19 = 0;
      piVar15 = piVar18;
      piVar14 = (int *)(*piRam2011899c + -0xe4);
      do {
        if ((*(char *)((int)piVar15 + 0x106) == '\0') && ((char)piVar15[0x21] != '\0')) {
          iVar19 = iVar19 + 1;
        }
        bVar27 = piVar14 != (int *)0x201188b8;
        piVar15 = piVar14;
        piVar14 = (int *)(piVar14[0x39] + -0xe4);
      } while (bVar27);
    }
    iVar20 = iVar19 + 1;
  }
  puVar4 = (undefined1 *)ps_record_2(iVar20,0x24);
  if (puVar4 == (undefined1 *)0x0) {
    puVar8 = (undefined4 *)FUN_0ca4ef40(3,0,0x2ccd35f0,0x2ccd3170,0x2ce03bc0,0x2ccd3438);
    return puVar8;
  }
  iVar5 = 1;
  puVar4[9] = 0;
  uVar2 = uRam20118a2d;
  *(undefined4 *)(puVar4 + 4) = 0x201189ac;
  uVar24 = uRam20118aa8;
  puVar4[8] = uVar2;
  *(undefined4 *)(puVar4 + 0xc) = uVar24;
  puVar4[0x10] = 0;
  *puVar4 = 1;
  piVar15 = (int *)(*piVar16 + -0xe4);
  if (piVar16 != (int *)0x2011899c) {
    if (cRam2011898d == '\0') {
      do {
        piVar16 = piVar15;
        if ((char)piVar18[0x21] != '\0') {
          puVar4[iVar5 * 0x24] = 0;
          *(int **)(puVar4 + iVar5 * 0x24 + 4) = piVar18 + 1;
          puVar4[iVar5 * 0x24 + 8] = *(undefined1 *)((int)piVar18 + 0x85);
          puVar4[iVar5 * 0x24 + 9] = *(undefined1 *)((int)piVar18 + 0x105);
          *(int *)(puVar4 + iVar5 * 0x24 + 0xc) = piVar18[0x40];
          if (*(byte *)(piVar18 + 0x22) < 2) {
            puVar4[iVar5 * 0x24 + 0x10] = 0;
          }
          else {
            puVar4[iVar5 * 0x24 + 0x12] = (char)piVar18[0x25];
            puVar4[iVar5 * 0x24 + 0x13] = (char)piVar18[0x24];
            puVar4[iVar5 * 0x24 + 0x1a] = (char)piVar18[0x30];
            puVar4[iVar5 * 0x24 + 0x1b] = (char)piVar18[0x2f];
            switch((char)piVar18[0x22]) {
            case '\x02':
              uVar12 = 0x8000;
              break;
            case '\x03':
              bVar1 = *(byte *)((int)piVar18 + 0x89);
              uVar12 = (ushort)((bVar1 & 1) << 6);
              if ((bVar1 & 2) != 0) {
                uVar12 = uVar12 | 1;
              }
              if ((bVar1 & 4) != 0) {
                uVar12 = uVar12 | 2;
              }
              if ((bVar1 & 8) != 0) {
                uVar12 = uVar12 | 4;
              }
              if ((bVar1 & 0x10) != 0) {
                uVar12 = uVar12 | 8;
              }
              if ((bVar1 & 0x20) != 0) {
                uVar12 = uVar12 | 0x10;
              }
              if ((int)((uint)bVar1 << 0x19) < 0) {
                uVar12 = uVar12 | 0x20;
              }
              break;
            case '\x04':
              uVar12 = 0x200;
              break;
            case '\x05':
              uVar12 = 0x100;
              break;
            default:
              uVar12 = 0;
            }
            *(ushort *)(puVar4 + iVar5 * 0x24 + 0x22) = uVar12;
          }
          iVar5 = iVar5 + 1;
        }
        piVar15 = (int *)(piVar16[0x39] + -0xe4);
        piVar18 = piVar16;
      } while (piVar16 != (int *)0x201188b8);
    }
    else {
      do {
        piVar16 = piVar15;
        if ((*(char *)((int)piVar18 + 0x106) == '\0') && ((char)piVar18[0x21] != '\0')) {
          puVar4[iVar5 * 0x24] = 0;
          *(int **)(puVar4 + iVar5 * 0x24 + 4) = piVar18 + 1;
          puVar4[iVar5 * 0x24 + 8] = *(undefined1 *)((int)piVar18 + 0x85);
          puVar4[iVar5 * 0x24 + 9] = *(undefined1 *)((int)piVar18 + 0x105);
          *(int *)(puVar4 + iVar5 * 0x24 + 0xc) = piVar18[0x40];
          if (*(byte *)(piVar18 + 0x22) < 2) {
            puVar4[iVar5 * 0x24 + 0x10] = 0;
          }
          else {
            puVar4[iVar5 * 0x24 + 0x12] = (char)piVar18[0x25];
            puVar4[iVar5 * 0x24 + 0x13] = (char)piVar18[0x24];
            puVar4[iVar5 * 0x24 + 0x1a] = (char)piVar18[0x30];
            puVar4[iVar5 * 0x24 + 0x1b] = (char)piVar18[0x2f];
            switch((char)piVar18[0x22]) {
            case '\x02':
              uVar12 = 0x8000;
              break;
            case '\x03':
              bVar1 = *(byte *)((int)piVar18 + 0x89);
              uVar12 = (ushort)((bVar1 & 1) << 6);
              if ((bVar1 & 2) != 0) {
                uVar12 = uVar12 | 1;
              }
              if ((bVar1 & 4) != 0) {
                uVar12 = uVar12 | 2;
              }
              if ((bVar1 & 8) != 0) {
                uVar12 = uVar12 | 4;
              }
              if ((bVar1 & 0x10) != 0) {
                uVar12 = uVar12 | 8;
              }
              if ((bVar1 & 0x20) != 0) {
                uVar12 = uVar12 | 0x10;
              }
              if ((int)((uint)bVar1 << 0x19) < 0) {
                uVar12 = uVar12 | 0x20;
              }
              break;
            case '\x04':
              uVar12 = 0x200;
              break;
            case '\x05':
              uVar12 = 0x100;
              break;
            default:
              uVar12 = 0;
            }
            *(ushort *)(puVar4 + iVar5 * 0x24 + 0x22) = uVar12;
          }
          iVar5 = iVar5 + 1;
        }
        piVar15 = (int *)(piVar16[0x39] + -0xe4);
        piVar18 = piVar16;
      } while (piVar16 != (int *)0x201188b8);
    }
  }
  if (0 < iVar20) {
    iVar5 = 0;
    puVar21 = puVar4;
    do {
      FUN_0c8f3c74(puVar21);
      puVar21 = puVar21 + 0x24;
      bVar27 = iVar5 < iVar19;
      iVar5 = iVar5 + 1;
    } while (bVar27);
  }
  uStack_178 = (undefined2)iVar20;
  uStack_180 = 0x47;
  puStack_174 = puVar4;
  iVar19 = FUN_0c8ee6ac(&uStack_188,0);
  cVar26 = iVar19 < 0;
  cVar25 = '\0';
  if ((bool)cVar26) {
    cVar26 = '\0';
    FUN_0ca4ef40(3,0,0x2ccd3618,0x2ccd3170,0x2ce03bc0,0x2ccd3438);
  }
  puVar8 = puRam20133f48;
  puVar21 = (undefined1 *)0x20133f48;
  if (puVar4 == (undefined1 *)0x0) {
    return puRam20133f48;
  }
  ppuVar23 = (undefined1 **)&stack0xfffffff0;
  iVar19 = FUN_0ca57a5c();
  if (iVar19 == 0) {
    uVar24 = 0xca56dc5;
    uVar28 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar19 = (int)((ulonglong)uVar28 >> 0x20);
    puVar6 = (undefined4 *)uVar28;
    if (cVar26 != cVar25) goto code_r0x0ca56e66;
    puStack_20 = puVar8;
    ppuVar22 = &puStack_28;
    puVar7 = (undefined1 *)(puVar6[1] & 0xfffffffc);
    puStack_28 = puVar21;
    puStack_24 = puVar4;
    if ((puVar6[1] & 1) == 0) {
      if ((undefined1 *)0xf < puVar7) {
        puVar4 = (undefined1 *)puVar6[3];
        puVar8 = *(undefined4 **)(puVar4 + 8);
        if (puVar8 != puVar6) goto LAB_0ca56e2e;
        puVar4 = *(undefined1 **)(puVar4 + 4);
        if (puVar7 < (undefined1 *)((uint)puVar4 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar4 = (undefined1 *)puVar8[2];
        if (puVar4 != (undefined1 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar19 = (int)((ulonglong)uVar28 >> 0x20);
        *(undefined1 **)(iVar19 + 0x14) = puVar7 + *(int *)(iVar19 + 0x14);
        *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + 1;
        puVar8 = *(undefined4 **)((int)uVar28 + 4);
        if (*(undefined4 **)(iVar19 + 0xc) < puVar8) {
          *(undefined1 **)(iVar19 + 0xc) = puVar7;
        }
        return puVar8;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined1 *)0x7 < puVar7) {
      puVar8 = (undefined4 *)(*(int *)(iVar19 + 8) + 1);
      *(undefined4 **)(iVar19 + 8) = puVar8;
      *(undefined1 **)(iVar19 + 0x10) = puVar7 + *(int *)(iVar19 + 0x10);
      return puVar8;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar28 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(undefined4 **)(puVar4 + 0xc);
      cVar26 = SBORROW4((int)unaff_r6,(int)puVar8);
      if (unaff_r6 == puVar8) {
        if (*(uint *)(puVar4 + 4) < 4) goto LAB_0ca56e04;
        puVar4 = (undefined1 *)(*(uint *)(puVar4 + 4) & 0xfffffffc);
        cVar26 = SBORROW4((int)puVar4,(int)puVar7);
        if (puVar7 <= puVar4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar25 = '\0';
      uVar24 = 0xca56e63;
      uVar28 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar23 = ppuVar22;
      if (cVar25 != cVar26) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar19 = (int)((ulonglong)uVar28 >> 0x20);
      puVar6 = (undefined4 *)uVar28;
      *(undefined4 *)((int)ppuVar23 + -4) = uVar24;
      *(undefined1 ***)((int)ppuVar23 + -8) = ppuVar23;
      *(undefined4 **)((int)ppuVar23 + -0xc) = unaff_r6;
      *(undefined4 **)((int)ppuVar23 + -0x10) = puVar8;
      *(undefined1 **)((int)ppuVar23 + -0x14) = puVar4;
      ppuVar22 = (undefined1 **)((int)ppuVar23 + -0x50);
      *(undefined4 *)((int)ppuVar23 + -0x4c) = 0;
      *(undefined4 *)((int)ppuVar23 + -0x48) = 0;
      *(undefined4 *)((int)ppuVar23 + -0x44) = 0;
      *(undefined4 *)((int)ppuVar23 + -0x40) = 0;
      *(undefined4 *)((int)ppuVar23 + -0x3c) = 0;
      *(undefined4 *)((int)ppuVar23 + -0x38) = 0;
      *(undefined4 *)((int)ppuVar23 + -0x50) = 0;
      FUN_0ca56f38(iVar19);
      FUN_0ca572b0(iVar19,0xca56dc9,(undefined1 *)((int)ppuVar23 + -0x50));
      iVar20 = *(int *)(iVar19 + 0x14);
      *(int *)((int)ppuVar23 + -0x40) = *(int *)((int)ppuVar23 + -0x40) + 0x170;
      iVar5 = *(int *)(iVar19 + 0x18);
      uVar24 = *(undefined4 *)(iVar19 + 0x164);
      *(int *)((int)ppuVar23 + -0x50) = iVar20 + 0x170;
      *(int *)((int)ppuVar23 + -0x38) = iVar5 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppuVar23 + -0x34),uVar24);
      puVar7 = (undefined1 *)(*(int *)((int)ppuVar23 + -0x40) + *(int *)((int)ppuVar23 + -0x3c));
      cVar26 = SBORROW4((int)puVar7,(int)*(undefined1 **)((int)ppuVar23 + -0x50));
      *(int *)((int)ppuVar23 + -0x40) =
           *(int *)((int)ppuVar23 + -0x40) - *(int *)((int)ppuVar23 + -0x20);
      *(int *)((int)ppuVar23 + -0x3c) =
           *(int *)((int)ppuVar23 + -0x20) + *(int *)((int)ppuVar23 + -0x3c);
      if (puVar7 == *(undefined1 **)((int)ppuVar23 + -0x50)) {
        uVar24 = *(undefined4 *)((int)ppuVar23 + -0x4c);
        uVar13 = *(undefined4 *)((int)ppuVar23 + -0x48);
        uVar17 = *(undefined4 *)((int)ppuVar23 + -0x44);
        *puVar6 = *(undefined4 *)((int)ppuVar23 + -0x50);
        puVar6[1] = uVar24;
        puVar6[2] = uVar13;
        puVar6[3] = uVar17;
        uVar24 = *(undefined4 *)((int)ppuVar23 + -0x3c);
        uVar13 = *(undefined4 *)((int)ppuVar23 + -0x38);
        puVar6[4] = *(undefined4 *)((int)ppuVar23 + -0x40);
        puVar6[5] = uVar24;
        puVar6[6] = uVar13;
        return puVar6;
      }
      uVar13 = 0xca56ef3;
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar8 = (undefined4 *)0x0;
      puVar4 = (undefined1 *)0x0;
      if (cVar26 == '\0') {
        *(undefined4 *)((int)ppuVar23 + -0x54) = uVar13;
        *(undefined1 **)((int)ppuVar23 + -0x58) = (undefined1 *)((int)ppuVar23 + -0x50);
        *(undefined4 *)((int)ppuVar23 + -0x5c) = 0;
        FUN_0ca5553c(uVar24,(undefined1 *)((int)ppuVar23 + -0x7c));
        *(undefined4 *)((int)ppuVar23 + -0x88) = *(undefined4 *)((int)ppuVar23 + -0x6c);
        *(undefined4 *)((int)ppuVar23 + -0x8c) = *(undefined4 *)((int)ppuVar23 + -0x78);
        *(undefined4 *)((int)ppuVar23 + -0x90) = *(undefined4 *)((int)ppuVar23 + -0x74);
        *(undefined4 *)((int)ppuVar23 + -0x94) = *(undefined4 *)((int)ppuVar23 + -0x7c);
        *(undefined4 *)((int)ppuVar23 + -0x98) = *(undefined4 *)((int)ppuVar23 + -0x70);
        puVar8 = (undefined4 *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar8;
      }
    } while( true );
  }
  if ((puVar8[0x59] == 0) || (puVar6 = (undefined4 *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
    iVar19 = FUN_0ca42594(puVar8);
    if (iVar19 < 0) {
      puVar4 = (undefined1 *)0x0;
      puVar7 = (undefined1 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar8,puVar4);
      uVar9 = *(uint *)(puVar4 + -4);
      unaff_r6 = (undefined4 *)(uVar9 & 1);
      if (unaff_r6 == (undefined4 *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        puStack_44 = puStack_20;
        puVar21 = (undefined1 *)0x2ce28000;
        puStack_48 = puStack_24;
        puStack_4c = puStack_28;
        uStack_50 = uStack_2c;
        uStack_54 = uStack_30;
        uStack_58 = uStack_34;
        uStack_5c = uStack_38;
        puStack_60 = puVar4;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar19 = FUN_0ca42720(puVar8);
        if (iVar19 < 0) goto LAB_0ca56cc4;
        puVar8 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar8;
      }
      *(uint *)(puVar4 + -4) = uVar9 & 0xfffffffe;
      puVar10 = (undefined1 *)(uVar9 & 0xfffffffc);
      puVar7 = puVar4 + -8;
      puVar8[7] = puVar8[7] - (int)puVar10;
      puVar6 = (undefined4 *)(puVar7 + (int)puVar10);
      puVar21 = (undefined1 *)puVar6[1];
      if ((int)puVar21 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (undefined4 *)((int)puVar21 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar6 = puVar10;
        puVar6[1] = (uint)puVar21 | 2;
      }
      else {
        puVar21 = (undefined1 *)((uint)puVar21 & 0xfffffffc);
        unaff_r6 = (undefined4 *)((int)puVar6 + (int)puVar21);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(undefined1 **)((int)puVar6 + (int)puVar21) != puVar21) goto LAB_0ca56cd8;
        iVar19 = puVar6[3];
        if (iVar19 == 0) goto LAB_0ca56d04;
        iVar20 = puVar6[2];
        *(int *)(iVar19 + 8) = iVar20;
        if (iVar20 != 0) {
          *(undefined4 *)(iVar20 + 0xc) = puVar6[3];
        }
        puVar10 = puVar10 + (int)puVar21;
        *(uint *)(puVar4 + -4) = *(uint *)(puVar4 + -4) & 3 | (uint)puVar10;
        *unaff_r6 = puVar10;
        puVar6 = unaff_r6;
      }
      if (*(int *)(puVar4 + -4) << 0x1e < 0) {
        puVar7 = puVar7 + -*(uint *)(puVar4 + -8);
        puVar21 = *(undefined1 **)(puVar7 + 4);
        unaff_r6 = (undefined4 *)((int)puVar21 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(puVar4 + -8) != ((uint)puVar21 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar19 = *(int *)(puVar7 + 0xc);
        if (iVar19 == 0) goto LAB_0ca56d0c;
        iVar20 = *(int *)(puVar7 + 8);
        *(int *)(iVar19 + 8) = iVar20;
        if (iVar20 != 0) {
          *(undefined4 *)(iVar20 + 0xc) = *(undefined4 *)(puVar7 + 0xc);
        }
        *(uint *)(puVar7 + 4) =
             *(uint *)(puVar7 + 4) & 3 | (uint)(puVar10 + ((uint)puVar21 & 0xfffffffc));
        *puVar6 = puVar10 + ((uint)puVar21 & 0xfffffffc);
      }
      puVar4 = *(undefined1 **)(puVar7 + 4);
      puVar10 = (undefined1 *)((uint)puVar4 & 0xfffffffc);
      puVar21 = puVar4;
      if (puVar10 < (undefined1 *)0x10) goto LAB_0ca56cec;
      puVar21 = (undefined1 *)((int)puVar4 << 0x1f);
      if ((int)puVar21 < 0) goto LAB_0ca56cf8;
      if (puVar10 < (undefined1 *)0x400000) {
        iVar20 = (0x1f - LZCOUNT((uint)puVar4 >> 4)) * 0x10;
        iVar19 = iVar20 + 0x2c;
      }
      else {
        iVar19 = 0x14c;
        iVar20 = 0x120;
      }
      puVar21 = (undefined1 *)(iVar20 + (int)puVar8);
      uVar28 = CONCAT44((undefined1 *)(iVar19 + (int)puVar8),puVar7);
      puVar11 = (undefined1 *)(iVar19 + (int)puVar8);
      puVar3 = *(undefined1 **)(puVar21 + 0x34);
      if (*(undefined1 **)(puVar21 + 0x34) == (undefined1 *)0x0) {
        iVar19 = 0;
        goto LAB_0ca56d14;
      }
      do {
        puVar4 = puVar3;
        puVar21 = *(undefined1 **)(puVar4 + 4);
        if ((puVar21 == (undefined1 *)0x0) ||
           (puVar21 = (undefined1 *)((uint)puVar21 & 0xfffffffc), puVar10 <= puVar21)) {
          *(undefined1 **)(puVar11 + 8) = puVar7;
          *(undefined1 **)(puVar7 + 8) = puVar4;
          *(undefined1 **)(puVar7 + 0xc) = puVar11;
          *(undefined1 **)(puVar4 + 0xc) = puVar7;
          goto LAB_0ca56be2;
        }
        puVar21 = *(undefined1 **)(puVar4 + 8);
        puVar11 = puVar4;
        puVar3 = puVar21;
      } while (puVar21 != (undefined1 *)0x0);
    }
    *(undefined1 **)(puVar4 + 8) = puVar7;
    *(undefined1 **)(puVar7 + 8) = puVar21;
    *(undefined1 **)(puVar7 + 0xc) = puVar4;
LAB_0ca56be2:
    while (puVar6 = (undefined4 *)FUN_0ca42720(puVar8), (int)puVar6 < 0) {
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
      iVar19 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar28 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar20 = (int)uVar28;
      *(int *)(puVar21 + 0x34) = iVar20;
      *(int *)(iVar20 + 8) = iVar19;
      *(int *)(iVar20 + 0xc) = (int)((ulonglong)uVar28 >> 0x20);
    }
  }
  return puVar6;
}



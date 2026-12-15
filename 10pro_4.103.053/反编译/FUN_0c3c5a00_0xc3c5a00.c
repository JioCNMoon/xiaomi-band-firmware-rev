// FUN_0c3c5a00 @ 0xc3c5a00  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c3c5a00(uint *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  uint *puVar8;
  int *extraout_r1;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 unaff_r4;
  int iVar12;
  undefined4 uVar13;
  undefined1 *unaff_r5;
  uint uVar14;
  uint *puVar15;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  uint *puVar16;
  undefined4 uVar17;
  undefined *in_lr;
  uint uVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  undefined4 *puVar22;
  undefined8 uVar23;
  undefined1 auStack_a8 [8];
  uint uStack_a0;
  undefined4 uStack_40;
  undefined1 *puStack_3c;
  undefined1 auStack_22 [2];
  undefined4 uStack_20;
  uint uStack_1c;
  undefined1 auStack_18 [4];
  
  uVar14 = *param_1;
  puVar1 = auStack_18;
  puVar4 = param_1;
  if (uVar14 == 0) {
LAB_0c3c5a3e:
    return puVar4;
  }
  iVar3 = FUN_0c3a11b8(*(undefined4 *)(uVar14 + 0x158));
  if (iVar3 != 0) {
    FUN_0c3c4fd4(1,0x2cc123f0,0x2cc123e0,0xb4);
    iVar12 = 200;
    cVar21 = SCARRY4((int)puVar1,4);
    cVar20 = (int)&stack0xffffffec < 0;
    iVar5 = 0x2cc12434;
    iVar3 = 0;
    goto code_r0x0c3c5920;
  }
  puVar4 = (uint *)param_1[0xb];
  if (-1 < (int)puVar4) {
    switch((char)param_1[8]) {
    case '\f':
    case '\x11':
      iVar12 = 0;
      cVar21 = SCARRY4((int)puVar1,4);
      cVar20 = (int)&stack0xffffffec < 0;
      iVar5 = iVar12;
      iVar3 = iVar12;
      goto code_r0x0c3c5920;
    default:
      goto LAB_0c3c5a3e;
    case '\x15':
    case '\x1d':
      goto code_r0x0c3c5a84;
    }
  }
  uStack_20 = FUN_0c27b2fc();
  FUN_0c3c5000(3,0x2cc12448,0x2cc123e0,0xb9);
  if (param_1[0xb] == 0xffffffea) {
    iVar12 = 0xca;
  }
  else {
    iVar12 = 0x12d;
    if (param_1[0xb] != 0xfffffffe) {
      iVar12 = 300;
    }
  }
  iVar5 = FUN_0c27b2fc();
  iVar3 = 0;
code_r0x0c3c5a78:
  cVar21 = SCARRY4((int)puVar1,4);
  cVar20 = (int)&stack0xffffffec < 0;
  goto code_r0x0c3c5920;
code_r0x0c3c5a84:
  FUN_0c3a0924(*(undefined4 *)(uVar14 + 0x158));
  iVar5 = FUN_0c3a094c();
  if (iVar5 != 0) {
    iVar5 = FUN_0c3b7130(*(undefined4 *)(iVar5 + 4),param_1[0x36]);
    if (iVar5 == 0) {
      uStack_20 = FUN_0c3a11b8(*(undefined4 *)(uVar14 + 0x158));
      uStack_1c = param_1[0x36];
      FUN_0c3c5000(3,0x2cc12484,0x2cc123e0,0xc2);
      iVar12 = 200;
      iVar5 = 0x2cc124d0;
      iVar3 = 0;
    }
    else {
      iVar3 = func_0x0c5975d8();
      iVar3 = FUN_0c3a05f8(iVar3 + 1,0x36);
      func_0x0c596378(iVar3,iVar5);
      FUN_0ca57f88(iVar5);
      iVar5 = 0;
      iVar12 = 0;
    }
    goto code_r0x0c3c5a78;
  }
  in_lr = &UNK_0c3c5b31;
  FUN_0ca3dfe4(0x2cc11fe8,0x43);
  iVar3 = uVar14 - 7;
  uStack_40 = 0xd0;
  puStack_3c = (undefined1 *)uVar14;
  FUN_0c3a0924();
  piVar6 = (int *)FUN_0c3a094c();
  if (piVar6 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cc11fe8,0x43,0);
    uVar14 = 0xd0;
LAB_0c3c5c4a:
    FUN_0c3c5000(3,0x2cc1252c,0x2cc124e4,0xe9);
    iVar12 = 200;
    iVar5 = 0x2cc12560;
  }
  else {
    uVar14 = ps_record_2(0x160,1);
    if (uVar14 == 0) {
      puStack_3c = &stack0xffffffd8;
      puVar4 = (uint *)FUN_0ca4ef74(3,0x2cc124f8);
      return puVar4;
    }
    *(int *)(uVar14 + 0x150) = extraout_r1[3];
    *(int *)(uVar14 + 0x154) = extraout_r1[4];
    *(int *)(uVar14 + 0x14c) = extraout_r1[2];
    uVar13 = FUN_0c3a1168(iVar3);
    *(undefined4 *)(uVar14 + 0x158) = uVar13;
    iVar3 = *piVar6;
    if (iVar3 == 0) goto LAB_0c3c5c4a;
    if ((*extraout_r1 != 0) && (iVar3 = extraout_r1[1], iVar3 != 0)) {
      if (iVar5 == 0) {
        iVar3 = FUN_0c3b726c(*extraout_r1);
        if (iVar3 != 0) goto LAB_0c3c5c28;
        iVar3 = extraout_r1[1];
      }
      iVar3 = FUN_0c3b726c(iVar3);
      if (iVar3 == 0) {
        iVar3 = FUN_0c3b7048(piVar6[1],*extraout_r1);
        iVar12 = FUN_0c3b7048(piVar6[1],extraout_r1[1]);
        if (iVar3 == 0) {
          if (iVar12 != 0) {
            FUN_0ca57f88();
          }
        }
        else {
          if (iVar12 != 0) {
            iVar2 = FUN_0ca29b30(iVar3,auStack_a8);
            if ((iVar2 == 0) && ((uStack_a0 & 0xf000) == 0x4000)) {
              FUN_0c3c5000(3,0x2cc12584,0x2cc124e4,0xfd,iVar3);
              FUN_0ca57f88(iVar3);
              FUN_0ca57f88(iVar12);
              puVar4 = (uint *)FUN_0c3c5920(uVar14,0xca,0x2cc125c8,0);
            }
            else {
              *(uint *)uVar14 = uVar14;
              if (iVar5 == 0) {
                iVar5 = FUN_0c280700(*piVar6,uVar14,iVar3,iVar12,0,0xc3c5a01);
              }
              else {
                iVar5 = FUN_0c28042c(*piVar6,uVar14,iVar3,iVar12,0xc3c5a01);
              }
              FUN_0ca57f88(iVar3);
              puVar4 = (uint *)FUN_0ca57f88(iVar12);
              if (iVar5 != 0) {
                puVar4 = (uint *)FUN_0c3c5000(3,0x2cc125f0,0x2cc124e4,0x109,iVar5);
              }
            }
            return puVar4;
          }
          FUN_0ca57f88(iVar3);
        }
      }
    }
LAB_0c3c5c28:
    iVar3 = 0;
    iVar12 = 0xca;
    iVar5 = 0x2cc12570;
  }
  cVar21 = SCARRY4((int)auStack_a8,0x68);
  cVar20 = (int)&uStack_40 < 0;
  register0x00000054 = (BADSPACEBASE *)&uStack_20;
  unaff_r4 = uStack_40;
  unaff_r5 = puStack_3c;
  unaff_r7 = puVar1;
code_r0x0c3c5920:
  *(undefined **)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r9;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r8;
  *(undefined1 **)((int)register0x00000054 + -0x10) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r6;
  *(undefined1 **)((int)register0x00000054 + -0x18) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r4;
  *(int *)((int)register0x00000054 + -0x20) = iVar3;
  uVar13 = *(undefined4 *)(uVar14 + 0x158);
  iVar2 = FUN_0c3a11b8(uVar13);
  if (iVar2 == 0) {
    if (iVar12 == 0) {
      cVar20 = iVar3 < 0;
      cVar21 = '\0';
      if (iVar3 == 0) {
        iVar5 = FUN_0c3a0bd0(uVar13,*(undefined4 *)(uVar14 + 0x14c));
        cVar20 = iVar5 < 0;
        cVar19 = '\0';
        cVar21 = '\0';
        if (iVar5 == 0) {
          cVar20 = '\0';
          FUN_0c3c5000(3,0x2cc11118,0x2cc12398,0x89);
          cVar21 = cVar19;
        }
      }
      else {
        iVar5 = FUN_0c3a0bd0(uVar13,*(undefined4 *)(uVar14 + 0x14c),iVar3);
        if (iVar5 == 0) {
          cVar20 = '\0';
          FUN_0c3c5000(3,0x2cc11118,0x2cc12398,0x87);
        }
      }
    }
    else {
      iVar5 = FUN_0c3a0bd0(uVar13,*(undefined4 *)(uVar14 + 0x150),iVar5,iVar12);
      cVar20 = iVar5 < 0;
      cVar21 = '\0';
      if (iVar5 == 0) {
        cVar20 = '\0';
        FUN_0c3c5000(3,0x2cc112d8,0x2cc12398,0x84);
      }
    }
    iVar5 = FUN_0c3a0bd0(uVar13,*(undefined4 *)(uVar14 + 0x154));
    if (iVar5 == 0) {
      cVar20 = '\0';
      FUN_0c3c5000(3,0x2cc123a8,0x2cc12398,0x8c);
    }
    FUN_0c3a0c34(uVar13,*(undefined4 *)(uVar14 + 0x14c));
    FUN_0c3a0c34(uVar13,*(undefined4 *)(uVar14 + 0x150));
    FUN_0c3a0c34(uVar13,*(undefined4 *)(uVar14 + 0x154));
  }
  if (iVar3 != 0) {
    FUN_0c3a067c(iVar3);
  }
  FUN_0c3a1188(uVar13);
  FUN_0c27f214(uVar14);
  puVar4 = puRam20133f48;
  puVar15 = *(uint **)((int)register0x00000054 + -0x14);
  uVar17 = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -0x10);
  uVar11 = 0x20133f48;
  uVar13 = *(undefined4 *)((int)register0x00000054 + -4);
  if (uVar14 == 0) {
    return puRam20133f48;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = uVar17;
  *(undefined4 *)((int)register0x00000054 + -8) = uVar13;
  puVar22 = (undefined4 *)((int)register0x00000054 + -0xc);
  *puVar22 = *(undefined4 *)((int)register0x00000054 + -0x18);
  puVar7 = (uint *)((int)register0x00000054 + -0x10);
  *puVar7 = *(undefined4 *)((int)register0x00000054 + -0x1c);
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar13 = 0xca56dc5;
    uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar23 >> 0x20);
    puVar8 = (uint *)uVar23;
    if (cVar20 != cVar21) {
      *(char *)((int)register0x00000054 + -2) = (char)uVar23;
      goto code_r0x0ca56e66;
    }
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar13;
    *(uint **)((int)register0x00000054 + -0x18) = puVar7;
    *(uint **)((int)register0x00000054 + -0x1c) = puVar15;
    *(uint **)((int)register0x00000054 + -0x20) = puVar4;
    *(uint *)((int)register0x00000054 + -0x24) = uVar14;
    puVar16 = (uint *)((int)register0x00000054 + -0x28);
    *puVar16 = uVar11;
    uVar11 = puVar8[1] & 0xfffffffc;
    if ((puVar8[1] & 1) == 0) {
      if (0xf < uVar11) {
        uVar14 = puVar8[3];
        puVar4 = *(uint **)(uVar14 + 8);
        if (puVar4 != puVar8) goto LAB_0ca56e2e;
        uVar14 = *(uint *)(uVar14 + 4);
        if (uVar11 < (uVar14 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar14 = puVar4[2];
        if (uVar14 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar23 >> 0x20);
        *(uint *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + uVar11;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar4 = *(uint **)((int)uVar23 + 4);
        if (*(uint **)(iVar3 + 0xc) < puVar4) {
          *(uint *)(iVar3 + 0xc) = uVar11;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar11) {
      puVar4 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar4;
      *(uint *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + uVar11;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      puVar15 = *(uint **)(uVar14 + 0xc);
      cVar21 = SBORROW4((int)puVar15,(int)puVar4);
      if (puVar15 == puVar4) {
        if (*(uint *)(uVar14 + 4) < 4) goto LAB_0ca56e04;
        uVar14 = *(uint *)(uVar14 + 4) & 0xfffffffc;
        cVar21 = SBORROW4(uVar14,uVar11);
        if (uVar11 <= uVar14) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar20 = '\0';
      uVar13 = 0xca56e63;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar7 = puVar16;
      if (cVar20 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar23 >> 0x20);
      puVar8 = (uint *)uVar23;
      puVar7[-1] = uVar13;
      puVar7[-2] = (uint)puVar7;
      puVar7[-3] = (uint)puVar15;
      puVar7[-4] = (uint)puVar4;
      puVar7[-5] = uVar14;
      uVar14 = 0;
      puVar16 = puVar7 + -0x14;
      puVar7[-0x13] = 0;
      puVar7[-0x12] = 0;
      puVar7[-0x11] = 0;
      puVar7[-0x10] = 0;
      puVar7[-0xf] = 0;
      puVar7[-0xe] = 0;
      puVar7[-0x14] = 0;
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,puVar7 + -0x14);
      iVar5 = *(int *)(iVar3 + 0x14);
      puVar7[-0x10] = puVar7[-0x10] + 0x170;
      iVar12 = *(int *)(iVar3 + 0x18);
      uVar13 = *(undefined4 *)(iVar3 + 0x164);
      puVar7[-0x14] = iVar5 + 0x170;
      puVar7[-0xe] = iVar12 + 0x170;
      FUN_0ca56148(puVar7 + -0xd,uVar13);
      uVar11 = puVar7[-0x10] + puVar7[-0xf];
      cVar21 = SBORROW4(uVar11,puVar7[-0x14]);
      puVar7[-0x10] = puVar7[-0x10] - puVar7[-8];
      puVar7[-0xf] = puVar7[-8] + puVar7[-0xf];
      if (uVar11 == puVar7[-0x14]) {
        uVar14 = puVar7[-0x13];
        uVar11 = puVar7[-0x12];
        uVar9 = puVar7[-0x11];
        *puVar8 = puVar7[-0x14];
        puVar8[1] = uVar14;
        puVar8[2] = uVar11;
        puVar8[3] = uVar9;
        uVar14 = puVar7[-0xf];
        uVar11 = puVar7[-0xe];
        puVar8[4] = puVar7[-0x10];
        puVar8[5] = uVar14;
        puVar8[6] = uVar11;
        return puVar8;
      }
      uVar17 = 0xca56ef3;
      uVar13 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      if (cVar21 == '\0') {
        puVar7[-0x15] = uVar17;
        puVar7[-0x16] = (uint)(puVar7 + -0x14);
        puVar7[-0x17] = 0;
        FUN_0ca5553c(uVar13,puVar7 + -0x1f);
        puVar7[-0x22] = puVar7[-0x1b];
        puVar7[-0x23] = puVar7[-0x1e];
        puVar7[-0x24] = puVar7[-0x1d];
        puVar7[-0x25] = puVar7[-0x1f];
        puVar7[-0x26] = puVar7[-0x1c];
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  uVar13 = *puVar7;
  uVar17 = *puVar22;
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
  *puVar22 = puVar15;
  *(undefined4 *)((int)register0x00000054 + -0x10) = uVar17;
  *(undefined4 *)((int)register0x00000054 + -0x14) = uVar13;
  puVar22 = (undefined4 *)((int)register0x00000054 + -0x38);
  if ((puVar4[0x59] == 0) || (puVar7 = (uint *)FUN_0ca55ee0(), (int)puVar7 < 0)) {
    iVar3 = FUN_0ca42594(puVar4);
    if (iVar3 < 0) {
      uVar14 = 0;
      iVar3 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,uVar14);
      uVar9 = *(uint *)(uVar14 - 4);
      puVar15 = (uint *)(uVar9 & 1);
      if (puVar15 == (uint *)0x0) {
        func_0x0cbbb510(puVar22,0,0x20);
        FUN_0c9e8620(0,puVar22,8,0);
        *(uint *)((int)register0x00000054 + -0x60) = uVar14;
        *(undefined4 *)((int)register0x00000054 + -0x40) =
             *(undefined4 *)((int)register0x00000054 + -0x1c);
        *(undefined4 *)((int)register0x00000054 + -0x44) =
             *(undefined4 *)((int)register0x00000054 + -0x20);
        uVar11 = 0x2ce28000;
        *(undefined4 *)((int)register0x00000054 + -0x48) =
             *(undefined4 *)((int)register0x00000054 + -0x24);
        *(undefined4 *)((int)register0x00000054 + -0x4c) =
             *(undefined4 *)((int)register0x00000054 + -0x28);
        *(undefined4 *)((int)register0x00000054 + -0x50) =
             *(undefined4 *)((int)register0x00000054 + -0x2c);
        *(undefined4 *)((int)register0x00000054 + -0x54) =
             *(undefined4 *)((int)register0x00000054 + -0x30);
        *(undefined4 *)((int)register0x00000054 + -0x58) =
             *(undefined4 *)((int)register0x00000054 + -0x34);
        *(undefined4 *)((int)register0x00000054 + -0x5c) = *puVar22;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar3 = FUN_0ca42720(puVar4);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      *(uint *)(uVar14 - 4) = uVar9 & 0xfffffffe;
      uVar9 = uVar9 & 0xfffffffc;
      iVar3 = uVar14 - 8;
      puVar4[7] = puVar4[7] - uVar9;
      puVar7 = (uint *)(iVar3 + uVar9);
      uVar11 = puVar7[1];
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      puVar15 = (uint *)(uVar11 << 0x1f);
      if ((int)puVar15 < 0) {
        *puVar7 = uVar9;
        puVar7[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        puVar15 = (uint *)((int)puVar7 + uVar11);
        if (-1 < (int)(puVar15[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar7 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar10 = puVar7[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar18 = puVar7[2];
        *(uint *)(uVar10 + 8) = uVar18;
        if (uVar18 != 0) {
          *(uint *)(uVar18 + 0xc) = puVar7[3];
        }
        uVar9 = uVar9 + uVar11;
        *(uint *)(uVar14 - 4) = *(uint *)(uVar14 - 4) & 3 | uVar9;
        *puVar15 = uVar9;
        puVar7 = puVar15;
      }
      if (*(int *)(uVar14 - 4) << 0x1e < 0) {
        iVar3 = iVar3 - *(uint *)(uVar14 - 8);
        uVar11 = *(uint *)(iVar3 + 4);
        puVar15 = (uint *)(uVar11 << 0x1f);
        if ((int)puVar15 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar14 - 8) != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = *(uint *)(iVar3 + 0xc);
        if (uVar10 == 0) goto LAB_0ca56d0c;
        iVar5 = *(int *)(iVar3 + 8);
        *(int *)(uVar10 + 8) = iVar5;
        if (iVar5 != 0) {
          *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar3 + 0xc);
        }
        uVar9 = uVar9 + (uVar11 & 0xfffffffc);
        *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 3 | uVar9;
        *puVar7 = uVar9;
      }
      uVar14 = *(uint *)(iVar3 + 4);
      uVar9 = uVar14 & 0xfffffffc;
      uVar11 = uVar14;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar14 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar12 = (0x1f - LZCOUNT(uVar14 >> 4)) * 0x10;
        iVar5 = iVar12 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar12 = 0x120;
      }
      uVar11 = iVar12 + (int)puVar4;
      uVar23 = CONCAT44(iVar5 + (int)puVar4,iVar3);
      uVar10 = iVar5 + (int)puVar4;
      uVar18 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar14 = uVar18;
        uVar11 = *(uint *)(uVar14 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar9 <= uVar11)) {
          *(int *)(uVar10 + 8) = iVar3;
          *(uint *)(iVar3 + 8) = uVar14;
          *(uint *)(iVar3 + 0xc) = uVar10;
          *(int *)(uVar14 + 0xc) = iVar3;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar14 + 8);
        uVar10 = uVar14;
        uVar18 = uVar11;
      } while (uVar11 != 0);
    }
    *(int *)(uVar14 + 8) = iVar3;
    *(uint *)(iVar3 + 8) = uVar11;
    *(uint *)(iVar3 + 0xc) = uVar14;
LAB_0ca56be2:
    while (puVar7 = (uint *)FUN_0ca42720(puVar4), (int)puVar7 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar15);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar10 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar3 = (int)uVar23;
      *(int *)(uVar11 + 0x34) = iVar3;
      *(uint *)(iVar3 + 8) = uVar10;
      *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
    }
  }
  return puVar7;
}



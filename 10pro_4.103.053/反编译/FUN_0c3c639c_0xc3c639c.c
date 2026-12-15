// FUN_0c3c639c @ 0xc3c639c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

char * FUN_0c3c639c(uint *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char *unaff_r4;
  uint *puVar16;
  uint *unaff_r6;
  char *pcVar17;
  int iVar18;
  undefined4 unaff_r9;
  uint *puVar19;
  char **ppcVar20;
  char **ppcVar21;
  uint uVar22;
  char cVar23;
  char cVar24;
  char cVar25;
  undefined8 uVar26;
  undefined4 *in_stack_00000000;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  char *pcStack_28;
  char *pcStack_24;
  uint *puStack_20;
  
  FUN_0c3a0924();
  puVar5 = (undefined4 *)FUN_0c3a094c();
  if (puVar5 == (undefined4 *)0x0) {
    FUN_0ca3dfe4(0x2cc11fe8,0x43,0);
    pcVar6 = unaff_r4;
  }
  else {
    pcVar6 = (char *)FUN_0ca57fd4(0x74);
    if (pcVar6 == (char *)0x0) {
      uVar7 = 0x2cc126b8;
code_r0x0c3c5000:
      pcVar6 = (char *)FUN_0ca4ef74(3,uVar7);
      return pcVar6;
    }
    pcVar6[0x50] = '\0';
    pcVar6[0x51] = '\0';
    pcVar6[0x52] = '\0';
    pcVar6[0x53] = '\0';
    pcVar6[0x54] = '\0';
    pcVar6[0x55] = '\0';
    pcVar6[0x56] = '\0';
    pcVar6[0x57] = '\0';
    pcVar6[0x4c] = '\0';
    pcVar6[0x4d] = '\0';
    pcVar6[0x4e] = '\0';
    pcVar6[0x4f] = '\0';
    pcVar6[0x40] = -1;
    pcVar6[0x41] = -1;
    pcVar6[0x42] = -1;
    pcVar6[0x43] = -1;
    pcVar6[0x70] = '\0';
    pcVar6[0x71] = '\0';
    pcVar6[0x72] = '\0';
    pcVar6[0x73] = '\0';
    uVar7 = FUN_0c3a1168(param_1);
    unaff_r9 = 3;
    uVar14 = in_stack_00000000[3];
    pcVar6[0x68] = '\x03';
    pcVar6[0x69] = '\0';
    pcVar6[0x6a] = '\0';
    pcVar6[0x6b] = '\0';
    *(undefined4 *)(pcVar6 + 0x6c) = uVar7;
    *(undefined4 *)(pcVar6 + 0x60) = uVar14;
    uVar7 = in_stack_00000000[2];
    *(undefined4 *)(pcVar6 + 100) = in_stack_00000000[4];
    *(undefined4 *)(pcVar6 + 0x5c) = uVar7;
    uVar7 = FUN_0ca4e878(puVar5[1]);
    *(undefined4 *)(pcVar6 + 0x70) = uVar7;
    param_1 = (uint *)*puVar5;
    if (param_1 != (uint *)0x0) {
      pcVar17 = (char *)*in_stack_00000000;
      if ((pcVar17 != (char *)0x0) && (*pcVar17 != '\0')) {
        if (*pcVar17 == '/') {
          iVar8 = ps_record_2(0x100,1);
          pcStack_28 = pcVar17;
          FUN_0ca468b8(iVar8,0x2cc126e8,0x2cbbc578,puVar5[1]);
        }
        else {
          iVar8 = FUN_0c3b7048(puVar5[1],pcVar17);
          if (iVar8 == 0) {
            pcStack_28 = (char *)*in_stack_00000000;
            FUN_0c3c5000(3,0x2cc126f4,0x2cc126ac,0x2e1);
            iVar8 = 0xca;
            uVar7 = 0x2cc12570;
            param_1 = (uint *)0x0;
            goto FUN_0c3c6184;
          }
        }
        pcVar6[0x44] = '\0';
        pcVar6[0x45] = '\0';
        pcVar6[0x46] = '\0';
        pcVar6[0x47] = -0x80;
        pcVar6[0x48] = '\0';
        pcVar6[0x49] = '\0';
        pcVar6[0x4a] = '\0';
        pcVar6[0x4b] = '\0';
        *(int *)(pcVar6 + 0x4c) = iVar8;
        *(char **)pcVar6 = pcVar6;
        pcVar6[0x58] = '\x01';
        pcVar6[0x59] = '\0';
        pcVar6[0x5a] = '\0';
        pcVar6[0x5b] = '\0';
        iVar8 = FUN_0c27e734(*puVar5,pcVar6,0xc3c51b9,0xc3c6259);
        if (iVar8 == 0) {
          return (char *)0x0;
        }
        uVar7 = 0x2cc1272c;
        goto code_r0x0c3c5000;
      }
      param_1 = (uint *)0x0;
      iVar8 = 0xca;
      uVar7 = 0x2cc12570;
      goto FUN_0c3c6184;
    }
  }
  FUN_0c3c5000(unaff_r9,0x2cc1252c,0x2cc126ac,0x2cc);
  iVar8 = 200;
  uVar7 = 0x2cc12560;
FUN_0c3c6184:
  cVar25 = SCARRY4((int)&puStack_20,4);
  cVar24 = (int)&stack0xffffffe4 < 0;
  uVar14 = *(undefined4 *)(pcVar6 + 0x6c);
  puStack_20 = param_1;
  iVar4 = FUN_0c3a11b8(uVar14);
  if (iVar4 == 0) {
    if (iVar8 == 0) {
      cVar24 = (int)param_1 < 0;
      cVar25 = '\0';
      if (param_1 == (uint *)0x0) {
        iVar8 = FUN_0c3a0bd0(uVar14,*(undefined4 *)(pcVar6 + 0x5c));
        cVar24 = iVar8 < 0;
        cVar23 = '\0';
        cVar25 = '\0';
        if (iVar8 == 0) {
          cVar24 = '\0';
          FUN_0c3c5000(3,0x2cc11118,0x2cc1263c,0x1a1);
          cVar25 = cVar23;
        }
      }
      else {
        iVar8 = FUN_0c3a0bd0(uVar14,*(undefined4 *)(pcVar6 + 0x5c),param_1);
        if (iVar8 == 0) {
          cVar24 = '\0';
          FUN_0c3c5000(3,0x2cc11118,0x2cc1263c,0x19f);
        }
      }
    }
    else {
      iVar8 = FUN_0c3a0bd0(uVar14,*(undefined4 *)(pcVar6 + 0x60),uVar7,iVar8);
      cVar24 = iVar8 < 0;
      cVar25 = '\0';
      if (iVar8 == 0) {
        cVar24 = '\0';
        FUN_0c3c5000(3,0x2cc112d8,0x2cc1263c,0x19c);
      }
    }
    iVar8 = FUN_0c3a0bd0(uVar14,*(undefined4 *)(pcVar6 + 100));
    if (iVar8 == 0) {
      cVar24 = '\0';
      FUN_0c3c5000(3,0x2cc123a8,0x2cc1263c,0x1a4);
    }
    FUN_0c3a0c34(uVar14,*(undefined4 *)(pcVar6 + 0x5c));
    FUN_0c3a0c34(uVar14,*(undefined4 *)(pcVar6 + 0x60));
    FUN_0c3a0c34(uVar14,*(undefined4 *)(pcVar6 + 100));
  }
  if (param_1 != (uint *)0x0) {
    FUN_0c3a067c(param_1);
  }
  FUN_0c3a1188(uVar14);
  if (pcVar6 == (char *)0x0) {
    return pcVar6;
  }
  if (*(int *)(pcVar6 + 0x4c) != 0) {
    FUN_0ca57f88();
  }
  if (*(int *)(pcVar6 + 0x50) != 0) {
    FUN_0c3a067c();
  }
  iVar8 = *(int *)(pcVar6 + 0x54);
  if (iVar8 != 0) {
    iVar13 = *(int *)(iVar8 + 0x2c);
    iVar18 = iVar8 + 0x28;
    cVar25 = SBORROW4(iVar18,iVar13);
    iVar4 = iVar18 - iVar13;
    iVar3 = *(int *)(iVar13 + 4);
    while (iVar1 = iVar3, iVar18 != iVar13) {
      FUN_0c3c5e74(iVar13 + -0x20);
      cVar25 = SBORROW4(iVar1,iVar18);
      iVar4 = iVar1 - iVar18;
      iVar3 = *(int *)(iVar1 + 4);
      iVar13 = iVar1;
    }
    cVar24 = iVar4 < 0;
    FUN_0ca57f88(*(undefined4 *)(iVar8 + 4));
    FUN_0ca57f88(iVar8);
  }
  if (*(int *)(pcVar6 + 0x70) != 0) {
    FUN_0ca57f88();
  }
  puVar16 = puRam20133f48;
  pcVar17 = (char *)0x20133f48;
  if (pcVar6 == (char *)0x0) {
    return (char *)puRam20133f48;
  }
  ppcVar21 = (char **)&stack0xfffffff0;
  iVar8 = FUN_0ca57a5c();
  if (iVar8 == 0) {
    uVar7 = 0xca56dc5;
    uVar26 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar8 = (int)((ulonglong)uVar26 >> 0x20);
    puVar19 = (uint *)uVar26;
    if (cVar24 != cVar25) goto code_r0x0ca56e66;
    puStack_20 = puVar16;
    ppcVar20 = &pcStack_28;
    pcVar9 = (char *)(puVar19[1] & 0xfffffffc);
    pcStack_28 = pcVar17;
    pcStack_24 = pcVar6;
    if ((puVar19[1] & 1) == 0) {
      if ((char *)0xf < pcVar9) {
        pcVar6 = (char *)puVar19[3];
        puVar16 = *(uint **)(pcVar6 + 8);
        if (puVar16 != puVar19) goto LAB_0ca56e2e;
        pcVar6 = *(char **)(pcVar6 + 4);
        if (pcVar9 < (char *)((uint)pcVar6 & 0xfffffffc)) goto LAB_0ca56e36;
        pcVar6 = (char *)puVar16[2];
        if (pcVar6 != (char *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar8 = (int)((ulonglong)uVar26 >> 0x20);
        *(char **)(iVar8 + 0x14) = pcVar9 + *(int *)(iVar8 + 0x14);
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        pcVar6 = *(char **)((int)uVar26 + 4);
        if (*(char **)(iVar8 + 0xc) < pcVar6) {
          *(char **)(iVar8 + 0xc) = pcVar9;
        }
        return pcVar6;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((char *)0x7 < pcVar9) {
      pcVar6 = (char *)(*(int *)(iVar8 + 8) + 1);
      *(char **)(iVar8 + 8) = pcVar6;
      *(char **)(iVar8 + 0x10) = pcVar9 + *(int *)(iVar8 + 0x10);
      return pcVar6;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar26 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(pcVar6 + 0xc);
      cVar25 = SBORROW4((int)unaff_r6,(int)puVar16);
      if (unaff_r6 == puVar16) {
        if (*(uint *)(pcVar6 + 4) < 4) goto LAB_0ca56e04;
        pcVar6 = (char *)(*(uint *)(pcVar6 + 4) & 0xfffffffc);
        cVar25 = SBORROW4((int)pcVar6,(int)pcVar9);
        if (pcVar9 <= pcVar6) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar24 = '\0';
      uVar7 = 0xca56e63;
      uVar26 = FUN_0ca3dfe4(0x2ccfdb94);
      ppcVar21 = ppcVar20;
      if (cVar24 != cVar25) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar8 = (int)((ulonglong)uVar26 >> 0x20);
      pcVar17 = (char *)uVar26;
      *(undefined4 *)((int)ppcVar21 + -4) = uVar7;
      *(char ***)((int)ppcVar21 + -8) = ppcVar21;
      *(uint **)((int)ppcVar21 + -0xc) = unaff_r6;
      *(uint **)((int)ppcVar21 + -0x10) = puVar16;
      *(char **)((int)ppcVar21 + -0x14) = pcVar6;
      ppcVar20 = (char **)((int)ppcVar21 + -0x50);
      *(undefined4 *)((int)ppcVar21 + -0x4c) = 0;
      *(undefined4 *)((int)ppcVar21 + -0x48) = 0;
      *(undefined4 *)((int)ppcVar21 + -0x44) = 0;
      *(undefined4 *)((int)ppcVar21 + -0x40) = 0;
      *(undefined4 *)((int)ppcVar21 + -0x3c) = 0;
      *(undefined4 *)((int)ppcVar21 + -0x38) = 0;
      *(undefined4 *)((int)ppcVar21 + -0x50) = 0;
      FUN_0ca56f38(iVar8);
      FUN_0ca572b0(iVar8,0xca56dc9,(undefined1 *)((int)ppcVar21 + -0x50));
      iVar4 = *(int *)(iVar8 + 0x14);
      *(int *)((int)ppcVar21 + -0x40) = *(int *)((int)ppcVar21 + -0x40) + 0x170;
      iVar13 = *(int *)(iVar8 + 0x18);
      uVar7 = *(undefined4 *)(iVar8 + 0x164);
      *(int *)((int)ppcVar21 + -0x50) = iVar4 + 0x170;
      *(int *)((int)ppcVar21 + -0x38) = iVar13 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppcVar21 + -0x34),uVar7);
      pcVar9 = (char *)(*(int *)((int)ppcVar21 + -0x40) + *(int *)((int)ppcVar21 + -0x3c));
      cVar25 = SBORROW4((int)pcVar9,(int)*(char **)((int)ppcVar21 + -0x50));
      *(int *)((int)ppcVar21 + -0x40) =
           *(int *)((int)ppcVar21 + -0x40) - *(int *)((int)ppcVar21 + -0x20);
      *(int *)((int)ppcVar21 + -0x3c) =
           *(int *)((int)ppcVar21 + -0x20) + *(int *)((int)ppcVar21 + -0x3c);
      if (pcVar9 == *(char **)((int)ppcVar21 + -0x50)) {
        uVar7 = *(undefined4 *)((int)ppcVar21 + -0x4c);
        uVar14 = *(undefined4 *)((int)ppcVar21 + -0x48);
        uVar15 = *(undefined4 *)((int)ppcVar21 + -0x44);
        *(undefined4 *)pcVar17 = *(undefined4 *)((int)ppcVar21 + -0x50);
        *(undefined4 *)(pcVar17 + 4) = uVar7;
        *(undefined4 *)(pcVar17 + 8) = uVar14;
        *(undefined4 *)(pcVar17 + 0xc) = uVar15;
        uVar7 = *(undefined4 *)((int)ppcVar21 + -0x3c);
        uVar14 = *(undefined4 *)((int)ppcVar21 + -0x38);
        *(undefined4 *)(pcVar17 + 0x10) = *(undefined4 *)((int)ppcVar21 + -0x40);
        *(undefined4 *)(pcVar17 + 0x14) = uVar7;
        *(undefined4 *)(pcVar17 + 0x18) = uVar14;
        return pcVar17;
      }
      uVar14 = 0xca56ef3;
      uVar7 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar16 = (uint *)0x0;
      pcVar6 = (char *)0x0;
      if (cVar25 == '\0') {
        *(undefined4 *)((int)ppcVar21 + -0x54) = uVar14;
        *(undefined1 **)((int)ppcVar21 + -0x58) = (undefined1 *)((int)ppcVar21 + -0x50);
        *(undefined4 *)((int)ppcVar21 + -0x5c) = 0;
        FUN_0ca5553c(uVar7,(undefined1 *)((int)ppcVar21 + -0x7c));
        *(undefined4 *)((int)ppcVar21 + -0x88) = *(undefined4 *)((int)ppcVar21 + -0x6c);
        *(undefined4 *)((int)ppcVar21 + -0x8c) = *(undefined4 *)((int)ppcVar21 + -0x78);
        *(undefined4 *)((int)ppcVar21 + -0x90) = *(undefined4 *)((int)ppcVar21 + -0x74);
        *(undefined4 *)((int)ppcVar21 + -0x94) = *(undefined4 *)((int)ppcVar21 + -0x7c);
        *(undefined4 *)((int)ppcVar21 + -0x98) = *(undefined4 *)((int)ppcVar21 + -0x70);
        pcVar6 = (char *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return pcVar6;
      }
    } while( true );
  }
  if ((puVar16[0x59] == 0) || (pcVar9 = (char *)FUN_0ca55ee0(), (int)pcVar9 < 0)) {
    iVar8 = FUN_0ca42594(puVar16);
    if (iVar8 < 0) {
      pcVar6 = (char *)0x0;
      pcVar9 = (char *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar16,pcVar6);
      uVar10 = *(uint *)(pcVar6 + 0xfffffffc);
      unaff_r6 = (uint *)(uVar10 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        pcVar17 = (char *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,pcVar6,uStack_38,uStack_34,uStack_30,uStack_2c,
                     pcStack_28,pcStack_24,puStack_20,unaff_r4);
        iVar8 = FUN_0ca42720(puVar16);
        if (iVar8 < 0) goto LAB_0ca56cc4;
        pcVar6 = (char *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return pcVar6;
      }
      *(uint *)(pcVar6 + 0xfffffffc) = uVar10 & 0xfffffffe;
      pcVar11 = (char *)(uVar10 & 0xfffffffc);
      pcVar9 = pcVar6 + 0xfffffff8;
      puVar16[7] = puVar16[7] - (int)pcVar11;
      puVar19 = (uint *)(pcVar9 + (int)pcVar11);
      pcVar17 = (char *)puVar19[1];
      if ((int)pcVar17 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)((int)pcVar17 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar19 = (uint)pcVar11;
        puVar19[1] = (uint)pcVar17 | 2;
      }
      else {
        pcVar17 = (char *)((uint)pcVar17 & 0xfffffffc);
        unaff_r6 = (uint *)((int)puVar19 + (int)pcVar17);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(char **)((int)puVar19 + (int)pcVar17) != pcVar17) goto LAB_0ca56cd8;
        uVar10 = puVar19[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar22 = puVar19[2];
        *(uint *)(uVar10 + 8) = uVar22;
        if (uVar22 != 0) {
          *(uint *)(uVar22 + 0xc) = puVar19[3];
        }
        pcVar11 = pcVar11 + (int)pcVar17;
        *(uint *)(pcVar6 + 0xfffffffc) = *(uint *)(pcVar6 + 0xfffffffc) & 3 | (uint)pcVar11;
        *unaff_r6 = (uint)pcVar11;
        puVar19 = unaff_r6;
      }
      if (*(int *)(pcVar6 + 0xfffffffc) << 0x1e < 0) {
        pcVar9 = pcVar9 + -*(uint *)(pcVar6 + 0xfffffff8);
        pcVar17 = *(char **)(pcVar9 + 4);
        unaff_r6 = (uint *)((int)pcVar17 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(pcVar6 + 0xfffffff8) != ((uint)pcVar17 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = *(uint *)(pcVar9 + 0xc);
        if (uVar10 == 0) goto LAB_0ca56d0c;
        iVar8 = *(int *)(pcVar9 + 8);
        *(int *)(uVar10 + 8) = iVar8;
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(pcVar9 + 0xc);
        }
        *(uint *)(pcVar9 + 4) =
             *(uint *)(pcVar9 + 4) & 3 | (uint)(pcVar11 + ((uint)pcVar17 & 0xfffffffc));
        *puVar19 = (uint)(pcVar11 + ((uint)pcVar17 & 0xfffffffc));
      }
      pcVar6 = *(char **)(pcVar9 + 4);
      pcVar11 = (char *)((uint)pcVar6 & 0xfffffffc);
      pcVar17 = pcVar6;
      if (pcVar11 < (char *)0x10) goto LAB_0ca56cec;
      pcVar17 = (char *)((int)pcVar6 << 0x1f);
      if ((int)pcVar17 < 0) goto LAB_0ca56cf8;
      if (pcVar11 < (char *)0x400000) {
        iVar4 = (0x1f - LZCOUNT((uint)pcVar6 >> 4)) * 0x10;
        iVar8 = iVar4 + 0x2c;
      }
      else {
        iVar8 = 0x14c;
        iVar4 = 0x120;
      }
      pcVar17 = (char *)((int)puVar16 + iVar4);
      uVar26 = CONCAT44((char *)((int)puVar16 + iVar8),pcVar9);
      pcVar12 = (char *)((int)puVar16 + iVar8);
      pcVar2 = *(char **)(pcVar17 + 0x34);
      if (*(char **)(pcVar17 + 0x34) == (char *)0x0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        pcVar6 = pcVar2;
        pcVar17 = *(char **)(pcVar6 + 4);
        if ((pcVar17 == (char *)0x0) ||
           (pcVar17 = (char *)((uint)pcVar17 & 0xfffffffc), pcVar11 <= pcVar17)) {
          *(char **)(pcVar12 + 8) = pcVar9;
          *(char **)(pcVar9 + 8) = pcVar6;
          *(char **)(pcVar9 + 0xc) = pcVar12;
          *(char **)(pcVar6 + 0xc) = pcVar9;
          goto LAB_0ca56be2;
        }
        pcVar17 = *(char **)(pcVar6 + 8);
        pcVar12 = pcVar6;
        pcVar2 = pcVar17;
      } while (pcVar17 != (char *)0x0);
    }
    *(char **)(pcVar6 + 8) = pcVar9;
    *(char **)(pcVar9 + 8) = pcVar17;
    *(char **)(pcVar9 + 0xc) = pcVar6;
LAB_0ca56be2:
    while (pcVar9 = (char *)FUN_0ca42720(puVar16), (int)pcVar9 < 0) {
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
      uVar10 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar26 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar8 = (int)uVar26;
      *(int *)(pcVar17 + 0x34) = iVar8;
      *(uint *)(iVar8 + 8) = uVar10;
      *(int *)(iVar8 + 0xc) = (int)((ulonglong)uVar26 >> 0x20);
    }
  }
  return pcVar9;
}



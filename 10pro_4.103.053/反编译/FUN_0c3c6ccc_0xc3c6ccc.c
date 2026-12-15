// FUN_0c3c6ccc @ 0xc3c6ccc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

char * FUN_0c3c6ccc(char *param_1,undefined4 *param_2,uint param_3)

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
  int iVar12;
  undefined4 uVar13;
  char *pcVar14;
  undefined4 uVar15;
  char *pcVar16;
  char *unaff_r4;
  char *unaff_r6;
  int iVar17;
  char *pcVar18;
  char **ppcVar19;
  char **ppcVar20;
  char cVar21;
  char cVar22;
  char cVar23;
  undefined8 uVar24;
  undefined4 uStack_38;
  undefined4 uStack_34;
  char *pcStack_30;
  undefined4 uStack_2c;
  char *pcStack_28;
  char *pcStack_24;
  char *pcStack_20;
  
  FUN_0c3a0924();
  puVar5 = (undefined4 *)FUN_0c3a094c();
  if (puVar5 == (undefined4 *)0x0) {
    FUN_0ca3dfe4(0x2cc11fe8,0x43,0);
    pcVar6 = unaff_r4;
LAB_0c3c6e2c:
    FUN_0c3c5000(3,0x2cc1252c,0x2cc126ac,0x2cc);
    iVar8 = 200;
    uVar7 = 0x2cc12560;
    goto FUN_0c3c6184;
  }
  pcVar6 = (char *)FUN_0ca57fd4(0x74);
  if (pcVar6 == (char *)0x0) {
    uVar7 = 0x2cc126b8;
    goto code_r0x0c3c5000;
  }
  pcVar6[0x4c] = '\0';
  pcVar6[0x4d] = '\0';
  pcVar6[0x4e] = '\0';
  pcVar6[0x4f] = '\0';
  pcVar6[0x50] = '\0';
  pcVar6[0x51] = '\0';
  pcVar6[0x52] = '\0';
  pcVar6[0x53] = '\0';
  pcVar6[0x40] = -1;
  pcVar6[0x41] = -1;
  pcVar6[0x42] = -1;
  pcVar6[0x43] = -1;
  pcVar6[0x54] = '\0';
  pcVar6[0x55] = '\0';
  pcVar6[0x56] = '\0';
  pcVar6[0x57] = '\0';
  pcVar6[0x70] = '\0';
  pcVar6[0x71] = '\0';
  pcVar6[0x72] = '\0';
  pcVar6[0x73] = '\0';
  uVar7 = FUN_0c3a1168(param_1);
  uVar13 = param_2[4];
  *(undefined4 *)(pcVar6 + 0x6c) = uVar7;
  *(undefined4 *)(pcVar6 + 0x5c) = uVar13;
  uVar7 = param_2[6];
  *(undefined4 *)(pcVar6 + 0x60) = param_2[5];
  *(undefined4 *)(pcVar6 + 100) = uVar7;
  *(uint *)(pcVar6 + 0x68) = param_3;
  uVar7 = FUN_0ca4e878(puVar5[1]);
  *(undefined4 *)(pcVar6 + 0x70) = uVar7;
  param_1 = (char *)*puVar5;
  if (param_1 == (char *)0x0) goto LAB_0c3c6e2c;
  pcVar14 = (char *)*param_2;
  if ((pcVar14 == (char *)0x0) || (*pcVar14 == '\0')) {
LAB_0c3c6d70:
    param_1 = (char *)0x0;
    iVar8 = 0xca;
    uVar7 = 0x2cc12570;
    goto FUN_0c3c6184;
  }
  if (param_3 < 2) {
    iVar8 = FUN_0c3b726c(pcVar14);
    if (iVar8 != 0) goto LAB_0c3c6d70;
    pcVar14 = (char *)*param_2;
LAB_0c3c6d90:
    iVar8 = FUN_0c3b7048(puVar5[1],pcVar14);
    if (iVar8 == 0) {
      pcStack_30 = (char *)*param_2;
      FUN_0c3c5000(3,0x2cc126f4,0x2cc126ac,0x2e1);
      iVar8 = 0xca;
      uVar7 = 0x2cc12570;
      param_1 = (char *)0x0;
      goto FUN_0c3c6184;
    }
  }
  else {
    if ((*pcVar14 != '/') || (1 < param_3 - 2)) goto LAB_0c3c6d90;
    pcStack_24 = pcVar14;
    iVar8 = ps_record_2(0x100,1);
    pcStack_30 = pcStack_24;
    FUN_0ca468b8(iVar8,0x2cc126e8,0x2cbbc578,puVar5[1]);
  }
  pcVar14 = (char *)param_2[1];
  *(int *)(pcVar6 + 0x4c) = iVar8;
  if ((pcVar14 != (char *)0x0) && (*pcVar14 != '\0')) {
    cVar23 = *(char *)(param_2 + 3);
    pcVar6[0x48] = '\0';
    pcVar6[0x49] = '\0';
    pcVar6[0x4a] = '\0';
    pcVar6[0x4b] = '\0';
    if (cVar23 == '\0') {
      uVar7 = 0x26;
    }
    else {
      uVar7 = 0x16;
    }
    *(undefined4 *)(pcVar6 + 0x58) = uVar7;
    iVar8 = func_0x0c5975d8();
    *(int *)(pcVar6 + 0x44) = iVar8;
    uVar7 = FUN_0c3a05f8(iVar8 + 1,0xd);
    uVar13 = param_2[1];
    *(undefined4 *)(pcVar6 + 0x50) = uVar7;
    func_0x0c595e30(uVar7,uVar13,*(undefined4 *)(pcVar6 + 0x44));
    *(char **)pcVar6 = pcVar6;
    iVar8 = FUN_0c27e734(*puVar5,pcVar6,0xc3c51b9,0xc3c6259);
    if (iVar8 == 0) {
      return (char *)0x0;
    }
    uVar7 = 0x2cc1272c;
code_r0x0c3c5000:
    pcVar6 = (char *)FUN_0ca4ef74(3,uVar7);
    return pcVar6;
  }
  FUN_0c3c5000(3,0x2cc1282c,0x2cc126ac,0x2e8);
  param_1 = (char *)0x0;
  iVar8 = 0xca;
  uVar7 = 0x2cc1285c;
FUN_0c3c6184:
  cVar23 = SCARRY4((int)&pcStack_28,0xc);
  cVar21 = (int)&stack0xffffffe4 < 0;
  uVar13 = *(undefined4 *)(pcVar6 + 0x6c);
  pcStack_20 = param_1;
  iVar4 = FUN_0c3a11b8(uVar13);
  if (iVar4 == 0) {
    if (iVar8 == 0) {
      cVar21 = (int)param_1 < 0;
      cVar23 = '\0';
      if (param_1 == (char *)0x0) {
        iVar8 = FUN_0c3a0bd0(uVar13,*(undefined4 *)(pcVar6 + 0x5c));
        cVar21 = iVar8 < 0;
        cVar22 = '\0';
        cVar23 = '\0';
        if (iVar8 == 0) {
          cVar21 = '\0';
          FUN_0c3c5000(3,0x2cc11118,0x2cc1263c,0x1a1);
          cVar23 = cVar22;
        }
      }
      else {
        iVar8 = FUN_0c3a0bd0(uVar13,*(undefined4 *)(pcVar6 + 0x5c),param_1);
        if (iVar8 == 0) {
          cVar21 = '\0';
          FUN_0c3c5000(3,0x2cc11118,0x2cc1263c,0x19f);
        }
      }
    }
    else {
      iVar8 = FUN_0c3a0bd0(uVar13,*(undefined4 *)(pcVar6 + 0x60),uVar7,iVar8);
      cVar21 = iVar8 < 0;
      cVar23 = '\0';
      if (iVar8 == 0) {
        cVar21 = '\0';
        FUN_0c3c5000(3,0x2cc112d8,0x2cc1263c,0x19c);
      }
    }
    iVar8 = FUN_0c3a0bd0(uVar13,*(undefined4 *)(pcVar6 + 100));
    if (iVar8 == 0) {
      cVar21 = '\0';
      FUN_0c3c5000(3,0x2cc123a8,0x2cc1263c,0x1a4);
    }
    FUN_0c3a0c34(uVar13,*(undefined4 *)(pcVar6 + 0x5c));
    FUN_0c3a0c34(uVar13,*(undefined4 *)(pcVar6 + 0x60));
    FUN_0c3a0c34(uVar13,*(undefined4 *)(pcVar6 + 100));
  }
  if (param_1 != (char *)0x0) {
    FUN_0c3a067c(param_1);
  }
  FUN_0c3a1188(uVar13);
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
    iVar12 = *(int *)(iVar8 + 0x2c);
    iVar17 = iVar8 + 0x28;
    cVar23 = SBORROW4(iVar17,iVar12);
    iVar4 = iVar17 - iVar12;
    iVar3 = *(int *)(iVar12 + 4);
    while (iVar1 = iVar3, iVar17 != iVar12) {
      FUN_0c3c5e74(iVar12 + -0x20);
      cVar23 = SBORROW4(iVar1,iVar17);
      iVar4 = iVar1 - iVar17;
      iVar3 = *(int *)(iVar1 + 4);
      iVar12 = iVar1;
    }
    cVar21 = iVar4 < 0;
    FUN_0ca57f88(*(undefined4 *)(iVar8 + 4));
    FUN_0ca57f88(iVar8);
  }
  if (*(int *)(pcVar6 + 0x70) != 0) {
    FUN_0ca57f88();
  }
  pcVar14 = pcRam20133f48;
  pcVar16 = (char *)0x20133f48;
  if (pcVar6 == (char *)0x0) {
    return pcRam20133f48;
  }
  ppcVar20 = (char **)&stack0xfffffff0;
  iVar8 = FUN_0ca57a5c();
  if (iVar8 == 0) {
    uVar7 = 0xca56dc5;
    uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar8 = (int)((ulonglong)uVar24 >> 0x20);
    pcVar9 = (char *)uVar24;
    if (cVar21 != cVar23) goto code_r0x0ca56e66;
    pcStack_20 = pcVar14;
    ppcVar19 = &pcStack_28;
    pcVar18 = (char *)(*(uint *)(pcVar9 + 4) & 0xfffffffc);
    pcStack_28 = pcVar16;
    pcStack_24 = pcVar6;
    if ((*(uint *)(pcVar9 + 4) & 1) == 0) {
      if ((char *)0xf < pcVar18) {
        pcVar6 = *(char **)(pcVar9 + 0xc);
        pcVar14 = *(char **)(pcVar6 + 8);
        if (pcVar14 != pcVar9) goto LAB_0ca56e2e;
        pcVar6 = *(char **)(pcVar6 + 4);
        if (pcVar18 < (char *)((uint)pcVar6 & 0xfffffffc)) goto LAB_0ca56e36;
        pcVar6 = *(char **)(pcVar14 + 8);
        if (pcVar6 != (char *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar8 = (int)((ulonglong)uVar24 >> 0x20);
        *(char **)(iVar8 + 0x14) = pcVar18 + *(int *)(iVar8 + 0x14);
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        pcVar6 = *(char **)((int)uVar24 + 4);
        if (*(char **)(iVar8 + 0xc) < pcVar6) {
          *(char **)(iVar8 + 0xc) = pcVar18;
        }
        return pcVar6;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((char *)0x7 < pcVar18) {
      pcVar6 = (char *)(*(int *)(iVar8 + 8) + 1);
      *(char **)(iVar8 + 8) = pcVar6;
      *(char **)(iVar8 + 0x10) = pcVar18 + *(int *)(iVar8 + 0x10);
      return pcVar6;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(char **)(pcVar6 + 0xc);
      cVar23 = SBORROW4((int)unaff_r6,(int)pcVar14);
      if (unaff_r6 == pcVar14) {
        if (*(uint *)(pcVar6 + 4) < 4) goto LAB_0ca56e04;
        pcVar6 = (char *)(*(uint *)(pcVar6 + 4) & 0xfffffffc);
        cVar23 = SBORROW4((int)pcVar6,(int)pcVar18);
        if (pcVar18 <= pcVar6) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      uVar7 = 0xca56e63;
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94);
      ppcVar20 = ppcVar19;
      if (cVar21 != cVar23) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar8 = (int)((ulonglong)uVar24 >> 0x20);
      pcVar16 = (char *)uVar24;
      *(undefined4 *)((int)ppcVar20 + -4) = uVar7;
      *(char ***)((int)ppcVar20 + -8) = ppcVar20;
      *(char **)((int)ppcVar20 + -0xc) = unaff_r6;
      *(char **)((int)ppcVar20 + -0x10) = pcVar14;
      *(char **)((int)ppcVar20 + -0x14) = pcVar6;
      ppcVar19 = (char **)((int)ppcVar20 + -0x50);
      *(undefined4 *)((int)ppcVar20 + -0x4c) = 0;
      *(undefined4 *)((int)ppcVar20 + -0x48) = 0;
      *(undefined4 *)((int)ppcVar20 + -0x44) = 0;
      *(undefined4 *)((int)ppcVar20 + -0x40) = 0;
      *(undefined4 *)((int)ppcVar20 + -0x3c) = 0;
      *(undefined4 *)((int)ppcVar20 + -0x38) = 0;
      *(undefined4 *)((int)ppcVar20 + -0x50) = 0;
      FUN_0ca56f38(iVar8);
      FUN_0ca572b0(iVar8,0xca56dc9,(undefined1 *)((int)ppcVar20 + -0x50));
      iVar4 = *(int *)(iVar8 + 0x14);
      *(int *)((int)ppcVar20 + -0x40) = *(int *)((int)ppcVar20 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar8 + 0x18);
      uVar7 = *(undefined4 *)(iVar8 + 0x164);
      *(int *)((int)ppcVar20 + -0x50) = iVar4 + 0x170;
      *(int *)((int)ppcVar20 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppcVar20 + -0x34),uVar7);
      pcVar18 = (char *)(*(int *)((int)ppcVar20 + -0x40) + *(int *)((int)ppcVar20 + -0x3c));
      cVar23 = SBORROW4((int)pcVar18,(int)*(char **)((int)ppcVar20 + -0x50));
      *(int *)((int)ppcVar20 + -0x40) =
           *(int *)((int)ppcVar20 + -0x40) - *(int *)((int)ppcVar20 + -0x20);
      *(int *)((int)ppcVar20 + -0x3c) =
           *(int *)((int)ppcVar20 + -0x20) + *(int *)((int)ppcVar20 + -0x3c);
      if (pcVar18 == *(char **)((int)ppcVar20 + -0x50)) {
        uVar7 = *(undefined4 *)((int)ppcVar20 + -0x4c);
        uVar13 = *(undefined4 *)((int)ppcVar20 + -0x48);
        uVar15 = *(undefined4 *)((int)ppcVar20 + -0x44);
        *(undefined4 *)pcVar16 = *(undefined4 *)((int)ppcVar20 + -0x50);
        *(undefined4 *)(pcVar16 + 4) = uVar7;
        *(undefined4 *)(pcVar16 + 8) = uVar13;
        *(undefined4 *)(pcVar16 + 0xc) = uVar15;
        uVar7 = *(undefined4 *)((int)ppcVar20 + -0x3c);
        uVar13 = *(undefined4 *)((int)ppcVar20 + -0x38);
        *(undefined4 *)(pcVar16 + 0x10) = *(undefined4 *)((int)ppcVar20 + -0x40);
        *(undefined4 *)(pcVar16 + 0x14) = uVar7;
        *(undefined4 *)(pcVar16 + 0x18) = uVar13;
        return pcVar16;
      }
      uVar13 = 0xca56ef3;
      uVar7 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      pcVar14 = (char *)0x0;
      pcVar6 = (char *)0x0;
      if (cVar23 == '\0') {
        *(undefined4 *)((int)ppcVar20 + -0x54) = uVar13;
        *(undefined1 **)((int)ppcVar20 + -0x58) = (undefined1 *)((int)ppcVar20 + -0x50);
        *(undefined4 *)((int)ppcVar20 + -0x5c) = 0;
        FUN_0ca5553c(uVar7,(undefined1 *)((int)ppcVar20 + -0x7c));
        *(undefined4 *)((int)ppcVar20 + -0x88) = *(undefined4 *)((int)ppcVar20 + -0x6c);
        *(undefined4 *)((int)ppcVar20 + -0x8c) = *(undefined4 *)((int)ppcVar20 + -0x78);
        *(undefined4 *)((int)ppcVar20 + -0x90) = *(undefined4 *)((int)ppcVar20 + -0x74);
        *(undefined4 *)((int)ppcVar20 + -0x94) = *(undefined4 *)((int)ppcVar20 + -0x7c);
        *(undefined4 *)((int)ppcVar20 + -0x98) = *(undefined4 *)((int)ppcVar20 + -0x70);
        pcVar6 = (char *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return pcVar6;
      }
    } while( true );
  }
  if ((*(int *)(pcVar14 + 0x164) == 0) || (pcVar9 = (char *)FUN_0ca55ee0(), (int)pcVar9 < 0)) {
    iVar8 = FUN_0ca42594(pcVar14);
    if (iVar8 < 0) {
      pcVar6 = (char *)0x0;
      pcVar9 = (char *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(pcVar14,pcVar6);
      uVar10 = *(uint *)(pcVar6 + 0xfffffffc);
      unaff_r6 = (char *)(uVar10 & 1);
      if (unaff_r6 == (char *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        pcVar16 = (char *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,pcVar6,uStack_38,uStack_34,pcStack_30,uStack_2c,
                     pcStack_28,pcStack_24,pcStack_20,unaff_r4);
        iVar8 = FUN_0ca42720(pcVar14);
        if (iVar8 < 0) goto LAB_0ca56cc4;
        pcVar6 = (char *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return pcVar6;
      }
      *(uint *)(pcVar6 + 0xfffffffc) = uVar10 & 0xfffffffe;
      pcVar11 = (char *)(uVar10 & 0xfffffffc);
      pcVar9 = pcVar6 + 0xfffffff8;
      *(int *)(pcVar14 + 0x1c) = *(int *)(pcVar14 + 0x1c) - (int)pcVar11;
      pcVar18 = pcVar9 + (int)pcVar11;
      pcVar16 = *(char **)(pcVar18 + 4);
      if ((int)pcVar16 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (char *)((int)pcVar16 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *(char **)pcVar18 = pcVar11;
        *(uint *)(pcVar18 + 4) = (uint)pcVar16 | 2;
      }
      else {
        pcVar16 = (char *)((uint)pcVar16 & 0xfffffffc);
        unaff_r6 = pcVar18 + (int)pcVar16;
        if (-1 < *(int *)(unaff_r6 + 4) << 0x1e) goto LAB_0ca56cd8;
        if (*(char **)(pcVar18 + (int)pcVar16) != pcVar16) goto LAB_0ca56cd8;
        iVar8 = *(int *)(pcVar18 + 0xc);
        if (iVar8 == 0) goto LAB_0ca56d04;
        iVar4 = *(int *)(pcVar18 + 8);
        *(int *)(iVar8 + 8) = iVar4;
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(pcVar18 + 0xc);
        }
        pcVar11 = pcVar11 + (int)pcVar16;
        *(uint *)(pcVar6 + 0xfffffffc) = *(uint *)(pcVar6 + 0xfffffffc) & 3 | (uint)pcVar11;
        *(char **)unaff_r6 = pcVar11;
        pcVar18 = unaff_r6;
      }
      if (*(int *)(pcVar6 + 0xfffffffc) << 0x1e < 0) {
        pcVar9 = pcVar9 + -*(uint *)(pcVar6 + 0xfffffff8);
        pcVar16 = *(char **)(pcVar9 + 4);
        unaff_r6 = (char *)((int)pcVar16 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(pcVar6 + 0xfffffff8) != ((uint)pcVar16 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar8 = *(int *)(pcVar9 + 0xc);
        if (iVar8 == 0) goto LAB_0ca56d0c;
        iVar4 = *(int *)(pcVar9 + 8);
        *(int *)(iVar8 + 8) = iVar4;
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(pcVar9 + 0xc);
        }
        *(uint *)(pcVar9 + 4) =
             *(uint *)(pcVar9 + 4) & 3 | (uint)(pcVar11 + ((uint)pcVar16 & 0xfffffffc));
        *(char **)pcVar18 = pcVar11 + ((uint)pcVar16 & 0xfffffffc);
      }
      pcVar6 = *(char **)(pcVar9 + 4);
      pcVar18 = (char *)((uint)pcVar6 & 0xfffffffc);
      pcVar16 = pcVar6;
      if (pcVar18 < (char *)0x10) goto LAB_0ca56cec;
      pcVar16 = (char *)((int)pcVar6 << 0x1f);
      if ((int)pcVar16 < 0) goto LAB_0ca56cf8;
      if (pcVar18 < (char *)0x400000) {
        iVar4 = (0x1f - LZCOUNT((uint)pcVar6 >> 4)) * 0x10;
        iVar8 = iVar4 + 0x2c;
      }
      else {
        iVar8 = 0x14c;
        iVar4 = 0x120;
      }
      pcVar16 = pcVar14 + iVar4;
      uVar24 = CONCAT44(pcVar14 + iVar8,pcVar9);
      pcVar11 = pcVar14 + iVar8;
      pcVar2 = *(char **)(pcVar16 + 0x34);
      if (*(char **)(pcVar16 + 0x34) == (char *)0x0) {
        iVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        pcVar6 = pcVar2;
        pcVar16 = *(char **)(pcVar6 + 4);
        if ((pcVar16 == (char *)0x0) ||
           (pcVar16 = (char *)((uint)pcVar16 & 0xfffffffc), pcVar18 <= pcVar16)) {
          *(char **)(pcVar11 + 8) = pcVar9;
          *(char **)(pcVar9 + 8) = pcVar6;
          *(char **)(pcVar9 + 0xc) = pcVar11;
          *(char **)(pcVar6 + 0xc) = pcVar9;
          goto LAB_0ca56be2;
        }
        pcVar16 = *(char **)(pcVar6 + 8);
        pcVar11 = pcVar6;
        pcVar2 = pcVar16;
      } while (pcVar16 != (char *)0x0);
    }
    *(char **)(pcVar6 + 8) = pcVar9;
    *(char **)(pcVar9 + 8) = pcVar16;
    *(char **)(pcVar9 + 0xc) = pcVar6;
LAB_0ca56be2:
    while (pcVar9 = (char *)FUN_0ca42720(pcVar14), (int)pcVar9 < 0) {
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
      iVar8 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar4 = (int)uVar24;
      *(int *)(pcVar16 + 0x34) = iVar4;
      *(int *)(iVar4 + 8) = iVar8;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar24 >> 0x20);
    }
  }
  return pcVar9;
}



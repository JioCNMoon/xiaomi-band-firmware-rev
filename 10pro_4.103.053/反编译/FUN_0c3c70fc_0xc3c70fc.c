// FUN_0c3c70fc @ 0xc3c70fc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

char * FUN_0c3c70fc(char *param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  undefined4 uVar12;
  char *pcVar13;
  int iVar14;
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
  puVar4 = (undefined4 *)FUN_0c3a094c();
  if (puVar4 == (undefined4 *)0x0) {
    FUN_0ca3dfe4(0x2cc11fe8,0x43,0);
    pcVar5 = unaff_r4;
LAB_0c3c7234:
    FUN_0c3c5000(3,0x2cc1252c,0x2cc126ac,0x2cc);
    iVar7 = 200;
    uVar6 = 0x2cc12560;
    goto FUN_0c3c6184;
  }
  pcVar5 = (char *)FUN_0ca57fd4(0x74);
  if (pcVar5 == (char *)0x0) {
    uVar6 = 0x2cc126b8;
    goto code_r0x0c3c5000;
  }
  pcVar5[0x4c] = '\0';
  pcVar5[0x4d] = '\0';
  pcVar5[0x4e] = '\0';
  pcVar5[0x4f] = '\0';
  pcVar5[0x50] = '\0';
  pcVar5[0x51] = '\0';
  pcVar5[0x52] = '\0';
  pcVar5[0x53] = '\0';
  pcVar5[0x40] = -1;
  pcVar5[0x41] = -1;
  pcVar5[0x42] = -1;
  pcVar5[0x43] = -1;
  pcVar5[0x54] = '\0';
  pcVar5[0x55] = '\0';
  pcVar5[0x56] = '\0';
  pcVar5[0x57] = '\0';
  pcVar5[0x70] = '\0';
  pcVar5[0x71] = '\0';
  pcVar5[0x72] = '\0';
  pcVar5[0x73] = '\0';
  uVar6 = FUN_0c3a1168(param_1);
  uVar12 = param_2[3];
  *(undefined4 *)(pcVar5 + 0x6c) = uVar6;
  *(undefined4 *)(pcVar5 + 0x5c) = uVar12;
  uVar6 = param_2[5];
  *(undefined4 *)(pcVar5 + 0x60) = param_2[4];
  *(undefined4 *)(pcVar5 + 100) = uVar6;
  *(uint *)(pcVar5 + 0x68) = param_3;
  uVar6 = FUN_0ca4e878(puVar4[1]);
  *(undefined4 *)(pcVar5 + 0x70) = uVar6;
  param_1 = (char *)*puVar4;
  if (param_1 == (char *)0x0) goto LAB_0c3c7234;
  pcVar13 = (char *)*param_2;
  if ((pcVar13 == (char *)0x0) || (*pcVar13 == '\0')) {
LAB_0c3c71a0:
    param_1 = (char *)0x0;
    iVar7 = 0xca;
    uVar6 = 0x2cc12570;
    goto FUN_0c3c6184;
  }
  if (param_3 < 2) {
    iVar7 = FUN_0c3b726c(pcVar13);
    if (iVar7 != 0) goto LAB_0c3c71a0;
    pcVar13 = (char *)*param_2;
LAB_0c3c71c0:
    iVar7 = FUN_0c3b7048(puVar4[1],pcVar13);
    if (iVar7 == 0) {
      pcStack_30 = (char *)*param_2;
      FUN_0c3c5000(3,0x2cc126f4,0x2cc126ac,0x2e1);
      iVar7 = 0xca;
      uVar6 = 0x2cc12570;
      param_1 = (char *)0x0;
      goto FUN_0c3c6184;
    }
  }
  else {
    if ((*pcVar13 != '/') || (1 < param_3 - 2)) goto LAB_0c3c71c0;
    pcStack_24 = pcVar13;
    iVar7 = ps_record_2(0x100,1);
    pcStack_30 = pcStack_24;
    FUN_0ca468b8(iVar7,0x2cc126e8,0x2cbbc578,puVar4[1]);
  }
  iVar14 = param_2[1];
  *(int *)(pcVar5 + 0x4c) = iVar7;
  if ((-1 < iVar14) && ((uint)param_2[2] < 0x80000001)) {
    *(undefined4 *)(pcVar5 + 0x44) = param_2[2];
    *(int *)(pcVar5 + 0x48) = iVar14;
    *(char **)pcVar5 = pcVar5;
    pcVar5[0x58] = '\x01';
    pcVar5[0x59] = '\0';
    pcVar5[0x5a] = '\0';
    pcVar5[0x5b] = '\0';
    iVar7 = FUN_0c27e734(*puVar4,pcVar5,0xc3c51b9,0xc3c6259);
    if (iVar7 == 0) {
      return (char *)0x0;
    }
    uVar6 = 0x2cc1272c;
code_r0x0c3c5000:
    pcVar5 = (char *)FUN_0ca4ef74(3,uVar6);
    return pcVar5;
  }
  FUN_0c3c5000(3,0x2cc12924,0x2cc126ac,0x318);
  uVar6 = FUN_0c27b2fc(0xffffffea);
  param_1 = (char *)0x0;
  iVar7 = 0xca;
FUN_0c3c6184:
  cVar23 = SCARRY4((int)&pcStack_28,0xc);
  cVar21 = (int)&stack0xffffffe4 < 0;
  uVar12 = *(undefined4 *)(pcVar5 + 0x6c);
  pcStack_20 = param_1;
  iVar14 = FUN_0c3a11b8(uVar12);
  if (iVar14 == 0) {
    if (iVar7 == 0) {
      cVar21 = (int)param_1 < 0;
      cVar23 = '\0';
      if (param_1 == (char *)0x0) {
        iVar7 = FUN_0c3a0bd0(uVar12,*(undefined4 *)(pcVar5 + 0x5c));
        cVar21 = iVar7 < 0;
        cVar22 = '\0';
        cVar23 = '\0';
        if (iVar7 == 0) {
          cVar21 = '\0';
          FUN_0c3c5000(3,0x2cc11118,0x2cc1263c,0x1a1);
          cVar23 = cVar22;
        }
      }
      else {
        iVar7 = FUN_0c3a0bd0(uVar12,*(undefined4 *)(pcVar5 + 0x5c),param_1);
        if (iVar7 == 0) {
          cVar21 = '\0';
          FUN_0c3c5000(3,0x2cc11118,0x2cc1263c,0x19f);
        }
      }
    }
    else {
      iVar7 = FUN_0c3a0bd0(uVar12,*(undefined4 *)(pcVar5 + 0x60),uVar6,iVar7);
      cVar21 = iVar7 < 0;
      cVar23 = '\0';
      if (iVar7 == 0) {
        cVar21 = '\0';
        FUN_0c3c5000(3,0x2cc112d8,0x2cc1263c,0x19c);
      }
    }
    iVar7 = FUN_0c3a0bd0(uVar12,*(undefined4 *)(pcVar5 + 100));
    if (iVar7 == 0) {
      cVar21 = '\0';
      FUN_0c3c5000(3,0x2cc123a8,0x2cc1263c,0x1a4);
    }
    FUN_0c3a0c34(uVar12,*(undefined4 *)(pcVar5 + 0x5c));
    FUN_0c3a0c34(uVar12,*(undefined4 *)(pcVar5 + 0x60));
    FUN_0c3a0c34(uVar12,*(undefined4 *)(pcVar5 + 100));
  }
  if (param_1 != (char *)0x0) {
    FUN_0c3a067c(param_1);
  }
  FUN_0c3a1188(uVar12);
  if (pcVar5 == (char *)0x0) {
    return pcVar5;
  }
  if (*(int *)(pcVar5 + 0x4c) != 0) {
    FUN_0ca57f88();
  }
  if (*(int *)(pcVar5 + 0x50) != 0) {
    FUN_0c3a067c();
  }
  iVar7 = *(int *)(pcVar5 + 0x54);
  if (iVar7 != 0) {
    iVar11 = *(int *)(iVar7 + 0x2c);
    iVar17 = iVar7 + 0x28;
    cVar23 = SBORROW4(iVar17,iVar11);
    iVar14 = iVar17 - iVar11;
    iVar3 = *(int *)(iVar11 + 4);
    while (iVar1 = iVar3, iVar17 != iVar11) {
      FUN_0c3c5e74(iVar11 + -0x20);
      cVar23 = SBORROW4(iVar1,iVar17);
      iVar14 = iVar1 - iVar17;
      iVar3 = *(int *)(iVar1 + 4);
      iVar11 = iVar1;
    }
    cVar21 = iVar14 < 0;
    FUN_0ca57f88(*(undefined4 *)(iVar7 + 4));
    FUN_0ca57f88(iVar7);
  }
  if (*(int *)(pcVar5 + 0x70) != 0) {
    FUN_0ca57f88();
  }
  pcVar13 = pcRam20133f48;
  pcVar16 = (char *)0x20133f48;
  if (pcVar5 == (char *)0x0) {
    return pcRam20133f48;
  }
  ppcVar20 = (char **)&stack0xfffffff0;
  iVar7 = FUN_0ca57a5c();
  if (iVar7 == 0) {
    uVar6 = 0xca56dc5;
    uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar7 = (int)((ulonglong)uVar24 >> 0x20);
    pcVar8 = (char *)uVar24;
    if (cVar21 != cVar23) goto code_r0x0ca56e66;
    pcStack_20 = pcVar13;
    ppcVar19 = &pcStack_28;
    pcVar18 = (char *)(*(uint *)(pcVar8 + 4) & 0xfffffffc);
    pcStack_28 = pcVar16;
    pcStack_24 = pcVar5;
    if ((*(uint *)(pcVar8 + 4) & 1) == 0) {
      if ((char *)0xf < pcVar18) {
        pcVar5 = *(char **)(pcVar8 + 0xc);
        pcVar13 = *(char **)(pcVar5 + 8);
        if (pcVar13 != pcVar8) goto LAB_0ca56e2e;
        pcVar5 = *(char **)(pcVar5 + 4);
        if (pcVar18 < (char *)((uint)pcVar5 & 0xfffffffc)) goto LAB_0ca56e36;
        pcVar5 = *(char **)(pcVar13 + 8);
        if (pcVar5 != (char *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar7 = (int)((ulonglong)uVar24 >> 0x20);
        *(char **)(iVar7 + 0x14) = pcVar18 + *(int *)(iVar7 + 0x14);
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        pcVar5 = *(char **)((int)uVar24 + 4);
        if (*(char **)(iVar7 + 0xc) < pcVar5) {
          *(char **)(iVar7 + 0xc) = pcVar18;
        }
        return pcVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((char *)0x7 < pcVar18) {
      pcVar5 = (char *)(*(int *)(iVar7 + 8) + 1);
      *(char **)(iVar7 + 8) = pcVar5;
      *(char **)(iVar7 + 0x10) = pcVar18 + *(int *)(iVar7 + 0x10);
      return pcVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(char **)(pcVar5 + 0xc);
      cVar23 = SBORROW4((int)unaff_r6,(int)pcVar13);
      if (unaff_r6 == pcVar13) {
        if (*(uint *)(pcVar5 + 4) < 4) goto LAB_0ca56e04;
        pcVar5 = (char *)(*(uint *)(pcVar5 + 4) & 0xfffffffc);
        cVar23 = SBORROW4((int)pcVar5,(int)pcVar18);
        if (pcVar18 <= pcVar5) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      uVar6 = 0xca56e63;
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94);
      ppcVar20 = ppcVar19;
      if (cVar21 != cVar23) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar7 = (int)((ulonglong)uVar24 >> 0x20);
      pcVar16 = (char *)uVar24;
      *(undefined4 *)((int)ppcVar20 + -4) = uVar6;
      *(char ***)((int)ppcVar20 + -8) = ppcVar20;
      *(char **)((int)ppcVar20 + -0xc) = unaff_r6;
      *(char **)((int)ppcVar20 + -0x10) = pcVar13;
      *(char **)((int)ppcVar20 + -0x14) = pcVar5;
      ppcVar19 = (char **)((int)ppcVar20 + -0x50);
      *(undefined4 *)((int)ppcVar20 + -0x4c) = 0;
      *(undefined4 *)((int)ppcVar20 + -0x48) = 0;
      *(undefined4 *)((int)ppcVar20 + -0x44) = 0;
      *(undefined4 *)((int)ppcVar20 + -0x40) = 0;
      *(undefined4 *)((int)ppcVar20 + -0x3c) = 0;
      *(undefined4 *)((int)ppcVar20 + -0x38) = 0;
      *(undefined4 *)((int)ppcVar20 + -0x50) = 0;
      FUN_0ca56f38(iVar7);
      FUN_0ca572b0(iVar7,0xca56dc9,(undefined1 *)((int)ppcVar20 + -0x50));
      iVar14 = *(int *)(iVar7 + 0x14);
      *(int *)((int)ppcVar20 + -0x40) = *(int *)((int)ppcVar20 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar7 + 0x18);
      uVar6 = *(undefined4 *)(iVar7 + 0x164);
      *(int *)((int)ppcVar20 + -0x50) = iVar14 + 0x170;
      *(int *)((int)ppcVar20 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppcVar20 + -0x34),uVar6);
      pcVar18 = (char *)(*(int *)((int)ppcVar20 + -0x40) + *(int *)((int)ppcVar20 + -0x3c));
      cVar23 = SBORROW4((int)pcVar18,(int)*(char **)((int)ppcVar20 + -0x50));
      *(int *)((int)ppcVar20 + -0x40) =
           *(int *)((int)ppcVar20 + -0x40) - *(int *)((int)ppcVar20 + -0x20);
      *(int *)((int)ppcVar20 + -0x3c) =
           *(int *)((int)ppcVar20 + -0x20) + *(int *)((int)ppcVar20 + -0x3c);
      if (pcVar18 == *(char **)((int)ppcVar20 + -0x50)) {
        uVar6 = *(undefined4 *)((int)ppcVar20 + -0x4c);
        uVar12 = *(undefined4 *)((int)ppcVar20 + -0x48);
        uVar15 = *(undefined4 *)((int)ppcVar20 + -0x44);
        *(undefined4 *)pcVar16 = *(undefined4 *)((int)ppcVar20 + -0x50);
        *(undefined4 *)(pcVar16 + 4) = uVar6;
        *(undefined4 *)(pcVar16 + 8) = uVar12;
        *(undefined4 *)(pcVar16 + 0xc) = uVar15;
        uVar6 = *(undefined4 *)((int)ppcVar20 + -0x3c);
        uVar12 = *(undefined4 *)((int)ppcVar20 + -0x38);
        *(undefined4 *)(pcVar16 + 0x10) = *(undefined4 *)((int)ppcVar20 + -0x40);
        *(undefined4 *)(pcVar16 + 0x14) = uVar6;
        *(undefined4 *)(pcVar16 + 0x18) = uVar12;
        return pcVar16;
      }
      uVar12 = 0xca56ef3;
      uVar6 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      pcVar13 = (char *)0x0;
      pcVar5 = (char *)0x0;
      if (cVar23 == '\0') {
        *(undefined4 *)((int)ppcVar20 + -0x54) = uVar12;
        *(undefined1 **)((int)ppcVar20 + -0x58) = (undefined1 *)((int)ppcVar20 + -0x50);
        *(undefined4 *)((int)ppcVar20 + -0x5c) = 0;
        FUN_0ca5553c(uVar6,(undefined1 *)((int)ppcVar20 + -0x7c));
        *(undefined4 *)((int)ppcVar20 + -0x88) = *(undefined4 *)((int)ppcVar20 + -0x6c);
        *(undefined4 *)((int)ppcVar20 + -0x8c) = *(undefined4 *)((int)ppcVar20 + -0x78);
        *(undefined4 *)((int)ppcVar20 + -0x90) = *(undefined4 *)((int)ppcVar20 + -0x74);
        *(undefined4 *)((int)ppcVar20 + -0x94) = *(undefined4 *)((int)ppcVar20 + -0x7c);
        *(undefined4 *)((int)ppcVar20 + -0x98) = *(undefined4 *)((int)ppcVar20 + -0x70);
        pcVar5 = (char *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return pcVar5;
      }
    } while( true );
  }
  if ((*(int *)(pcVar13 + 0x164) == 0) || (pcVar8 = (char *)FUN_0ca55ee0(), (int)pcVar8 < 0)) {
    iVar7 = FUN_0ca42594(pcVar13);
    if (iVar7 < 0) {
      pcVar5 = (char *)0x0;
      pcVar8 = (char *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(pcVar13,pcVar5);
      uVar9 = *(uint *)(pcVar5 + 0xfffffffc);
      unaff_r6 = (char *)(uVar9 & 1);
      if (unaff_r6 == (char *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        pcVar16 = (char *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,pcVar5,uStack_38,uStack_34,pcStack_30,uStack_2c,
                     pcStack_28,pcStack_24,pcStack_20,unaff_r4);
        iVar7 = FUN_0ca42720(pcVar13);
        if (iVar7 < 0) goto LAB_0ca56cc4;
        pcVar5 = (char *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return pcVar5;
      }
      *(uint *)(pcVar5 + 0xfffffffc) = uVar9 & 0xfffffffe;
      pcVar10 = (char *)(uVar9 & 0xfffffffc);
      pcVar8 = pcVar5 + 0xfffffff8;
      *(int *)(pcVar13 + 0x1c) = *(int *)(pcVar13 + 0x1c) - (int)pcVar10;
      pcVar18 = pcVar8 + (int)pcVar10;
      pcVar16 = *(char **)(pcVar18 + 4);
      if ((int)pcVar16 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (char *)((int)pcVar16 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *(char **)pcVar18 = pcVar10;
        *(uint *)(pcVar18 + 4) = (uint)pcVar16 | 2;
      }
      else {
        pcVar16 = (char *)((uint)pcVar16 & 0xfffffffc);
        unaff_r6 = pcVar18 + (int)pcVar16;
        if (-1 < *(int *)(unaff_r6 + 4) << 0x1e) goto LAB_0ca56cd8;
        if (*(char **)(pcVar18 + (int)pcVar16) != pcVar16) goto LAB_0ca56cd8;
        iVar7 = *(int *)(pcVar18 + 0xc);
        if (iVar7 == 0) goto LAB_0ca56d04;
        iVar14 = *(int *)(pcVar18 + 8);
        *(int *)(iVar7 + 8) = iVar14;
        if (iVar14 != 0) {
          *(undefined4 *)(iVar14 + 0xc) = *(undefined4 *)(pcVar18 + 0xc);
        }
        pcVar10 = pcVar10 + (int)pcVar16;
        *(uint *)(pcVar5 + 0xfffffffc) = *(uint *)(pcVar5 + 0xfffffffc) & 3 | (uint)pcVar10;
        *(char **)unaff_r6 = pcVar10;
        pcVar18 = unaff_r6;
      }
      if (*(int *)(pcVar5 + 0xfffffffc) << 0x1e < 0) {
        pcVar8 = pcVar8 + -*(uint *)(pcVar5 + 0xfffffff8);
        pcVar16 = *(char **)(pcVar8 + 4);
        unaff_r6 = (char *)((int)pcVar16 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(pcVar5 + 0xfffffff8) != ((uint)pcVar16 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar7 = *(int *)(pcVar8 + 0xc);
        if (iVar7 == 0) goto LAB_0ca56d0c;
        iVar14 = *(int *)(pcVar8 + 8);
        *(int *)(iVar7 + 8) = iVar14;
        if (iVar14 != 0) {
          *(undefined4 *)(iVar14 + 0xc) = *(undefined4 *)(pcVar8 + 0xc);
        }
        *(uint *)(pcVar8 + 4) =
             *(uint *)(pcVar8 + 4) & 3 | (uint)(pcVar10 + ((uint)pcVar16 & 0xfffffffc));
        *(char **)pcVar18 = pcVar10 + ((uint)pcVar16 & 0xfffffffc);
      }
      pcVar5 = *(char **)(pcVar8 + 4);
      pcVar18 = (char *)((uint)pcVar5 & 0xfffffffc);
      pcVar16 = pcVar5;
      if (pcVar18 < (char *)0x10) goto LAB_0ca56cec;
      pcVar16 = (char *)((int)pcVar5 << 0x1f);
      if ((int)pcVar16 < 0) goto LAB_0ca56cf8;
      if (pcVar18 < (char *)0x400000) {
        iVar14 = (0x1f - LZCOUNT((uint)pcVar5 >> 4)) * 0x10;
        iVar7 = iVar14 + 0x2c;
      }
      else {
        iVar7 = 0x14c;
        iVar14 = 0x120;
      }
      pcVar16 = pcVar13 + iVar14;
      uVar24 = CONCAT44(pcVar13 + iVar7,pcVar8);
      pcVar10 = pcVar13 + iVar7;
      pcVar2 = *(char **)(pcVar16 + 0x34);
      if (*(char **)(pcVar16 + 0x34) == (char *)0x0) {
        iVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        pcVar5 = pcVar2;
        pcVar16 = *(char **)(pcVar5 + 4);
        if ((pcVar16 == (char *)0x0) ||
           (pcVar16 = (char *)((uint)pcVar16 & 0xfffffffc), pcVar18 <= pcVar16)) {
          *(char **)(pcVar10 + 8) = pcVar8;
          *(char **)(pcVar8 + 8) = pcVar5;
          *(char **)(pcVar8 + 0xc) = pcVar10;
          *(char **)(pcVar5 + 0xc) = pcVar8;
          goto LAB_0ca56be2;
        }
        pcVar16 = *(char **)(pcVar5 + 8);
        pcVar10 = pcVar5;
        pcVar2 = pcVar16;
      } while (pcVar16 != (char *)0x0);
    }
    *(char **)(pcVar5 + 8) = pcVar8;
    *(char **)(pcVar8 + 8) = pcVar16;
    *(char **)(pcVar8 + 0xc) = pcVar5;
LAB_0ca56be2:
    while (pcVar8 = (char *)FUN_0ca42720(pcVar13), (int)pcVar8 < 0) {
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
      iVar7 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar14 = (int)uVar24;
      *(int *)(pcVar16 + 0x34) = iVar14;
      *(int *)(iVar14 + 8) = iVar7;
      *(int *)(iVar14 + 0xc) = (int)((ulonglong)uVar24 >> 0x20);
    }
  }
  return pcVar8;
}



// FUN_0c3c6eb4 @ 0xc3c6eb4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0c3c61a8) */
/* WARNING: Removing unreachable block (ram,0x0c3c620e) */
/* WARNING: Removing unreachable block (ram,0x0c3c61d6) */
/* WARNING: Type propagation algorithm not settling */

char * FUN_0c3c6eb4(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  char *pcVar12;
  int iVar13;
  undefined4 uVar14;
  char *pcVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  char *pcVar18;
  char *unaff_r4;
  char *unaff_r6;
  int iVar19;
  char *pcVar20;
  char **ppcVar21;
  char **ppcVar22;
  char cVar23;
  char cVar24;
  undefined8 uVar25;
  undefined4 uStack_38;
  undefined4 uStack_34;
  char *pcStack_30;
  undefined4 uStack_2c;
  char *pcStack_28;
  char *pcStack_24;
  
  FUN_0c3a0924();
  piVar6 = (int *)FUN_0c3a094c();
  if (piVar6 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cc11fe8,0x43,0);
    pcVar7 = unaff_r4;
LAB_0c3c703e:
    FUN_0c3c5000(3,0x2cc128cc,0x2cc126ac,0x309);
    iVar9 = 0xca;
    uVar8 = 0x2cc12908;
  }
  else {
    pcVar7 = (char *)FUN_0ca57fd4(0x74);
    if (pcVar7 == (char *)0x0) {
      uVar8 = 0x2cc126b8;
      goto code_r0x0c3c5000;
    }
    pcVar7[0x4c] = '\0';
    pcVar7[0x4d] = '\0';
    pcVar7[0x4e] = '\0';
    pcVar7[0x4f] = '\0';
    pcVar7[0x50] = '\0';
    pcVar7[0x51] = '\0';
    pcVar7[0x52] = '\0';
    pcVar7[0x53] = '\0';
    pcVar7[0x40] = -1;
    pcVar7[0x41] = -1;
    pcVar7[0x42] = -1;
    pcVar7[0x43] = -1;
    pcVar7[0x54] = '\0';
    pcVar7[0x55] = '\0';
    pcVar7[0x56] = '\0';
    pcVar7[0x57] = '\0';
    pcVar7[0x70] = '\0';
    pcVar7[0x71] = '\0';
    pcVar7[0x72] = '\0';
    pcVar7[0x73] = '\0';
    uVar8 = FUN_0c3a1168(param_1);
    uVar14 = param_2[4];
    *(uint *)(pcVar7 + 0x68) = param_3;
    *(undefined4 *)(pcVar7 + 0x6c) = uVar8;
    *(undefined4 *)(pcVar7 + 0x5c) = uVar14;
    *(undefined4 *)(pcVar7 + 0x60) = param_2[5];
    *(undefined4 *)(pcVar7 + 100) = param_2[6];
    uVar8 = FUN_0ca4e878(piVar6[1]);
    *(undefined4 *)(pcVar7 + 0x70) = uVar8;
    if (*piVar6 == 0) {
      FUN_0c3c5000(3,0x2cc1252c,0x2cc126ac,0x2cc);
      iVar9 = 200;
      uVar8 = 0x2cc12560;
      goto FUN_0c3c6184;
    }
    pcVar15 = (char *)*param_2;
    if ((pcVar15 == (char *)0x0) || (*pcVar15 == '\0')) {
LAB_0c3c6f58:
      iVar9 = 0xca;
      uVar8 = 0x2cc12570;
      goto FUN_0c3c6184;
    }
    if (param_3 < 2) {
      iVar9 = FUN_0c3b726c(pcVar15);
      if (iVar9 != 0) goto LAB_0c3c6f58;
      pcVar15 = (char *)*param_2;
LAB_0c3c6f78:
      iVar9 = FUN_0c3b7048(piVar6[1],pcVar15);
      if (iVar9 == 0) {
        pcStack_30 = (char *)*param_2;
        FUN_0c3c5000(3,0x2cc126f4,0x2cc126ac,0x2e1);
        iVar9 = 0xca;
        uVar8 = 0x2cc12570;
        goto FUN_0c3c6184;
      }
    }
    else {
      if ((*pcVar15 != '/') || (1 < param_3 - 2)) goto LAB_0c3c6f78;
      pcStack_24 = pcVar15;
      iVar9 = ps_record_2(0x100,1);
      pcStack_30 = pcStack_24;
      FUN_0ca468b8(iVar9,0x2cc126e8,0x2cbbc578,piVar6[1]);
    }
    *(int *)(pcVar7 + 0x4c) = iVar9;
    uVar25 = FUN_0c3a09f4(param_1);
    uVar8 = (undefined4)uVar25;
    puVar16 = (undefined4 *)param_2[1];
    if (puVar16 != (undefined4 *)0x0) {
      uVar25 = FUN_0c3a0100(uVar8,(int)((ulonglong)uVar25 >> 0x20),*puVar16,puVar16[1]);
      if (-1 < (int)uVar25) {
        cVar4 = *(char *)(param_2 + 3);
        if ((int)param_2[2] < 0) {
          if (cVar4 == '\0') goto LAB_0c3c7012;
LAB_0c3c700a:
          uVar14 = 0x16;
          pcVar7[0x48] = '\0';
          pcVar7[0x49] = '\0';
          pcVar7[0x4a] = '\0';
          pcVar7[0x4b] = '\0';
        }
        else {
          *(undefined4 *)(pcVar7 + 0x48) = param_2[2];
          if (cVar4 != '\0') goto LAB_0c3c700a;
          uVar14 = 6;
        }
        puVar16 = (undefined4 *)param_2[1];
        *(undefined4 *)(pcVar7 + 0x58) = uVar14;
        cVar4 = FUN_0c3a0100(uVar8,(int)((ulonglong)uVar25 >> 0x20),*puVar16,puVar16[1]);
        if ((byte)(cVar4 - 5U) < 2) {
          uVar8 = FUN_0c3a01e0(uVar8,pcVar7 + 0x44,*(undefined4 *)param_2[1],
                               ((undefined4 *)param_2[1])[1]);
          uVar14 = FUN_0c3a05f8(*(int *)(pcVar7 + 0x44) + 1,0xd);
          *(undefined4 *)(pcVar7 + 0x50) = uVar14;
          func_0x0c595e30(uVar14,uVar8,*(undefined4 *)(pcVar7 + 0x44));
          *(char **)pcVar7 = pcVar7;
          iVar9 = FUN_0c27e734(*piVar6,pcVar7,0xc3c51b9,0xc3c6259);
          if (iVar9 == 0) {
            return (char *)0x0;
          }
          uVar8 = 0x2cc1272c;
code_r0x0c3c5000:
          pcVar7 = (char *)FUN_0ca4ef74(3,uVar8);
          return pcVar7;
        }
        goto LAB_0c3c703e;
      }
    }
LAB_0c3c7012:
    FUN_0c3c5000(3,0x2cc1286c,0x2cc126ac,0x2f8);
    iVar9 = 0xca;
    uVar8 = 0x2cc128b4;
  }
FUN_0c3c6184:
  cVar4 = SCARRY4((int)&pcStack_28,8);
  cVar23 = (int)&stack0xffffffe0 < 0;
  uVar14 = *(undefined4 *)(pcVar7 + 0x6c);
  iVar5 = FUN_0c3a11b8(uVar14);
  if (iVar5 == 0) {
    if (iVar9 == 0) {
      iVar9 = FUN_0c3a0bd0(uVar14,*(undefined4 *)(pcVar7 + 0x5c));
      cVar23 = iVar9 < 0;
      cVar24 = '\0';
      cVar4 = '\0';
      if (iVar9 == 0) {
        cVar23 = '\0';
        FUN_0c3c5000(3,0x2cc11118,0x2cc1263c,0x1a1);
        cVar4 = cVar24;
      }
    }
    else {
      iVar9 = FUN_0c3a0bd0(uVar14,*(undefined4 *)(pcVar7 + 0x60),uVar8,iVar9);
      cVar23 = iVar9 < 0;
      cVar4 = '\0';
      if (iVar9 == 0) {
        cVar23 = '\0';
        FUN_0c3c5000(3,0x2cc112d8,0x2cc1263c,0x19c);
      }
    }
    iVar9 = FUN_0c3a0bd0(uVar14,*(undefined4 *)(pcVar7 + 100));
    if (iVar9 == 0) {
      cVar23 = '\0';
      FUN_0c3c5000(3,0x2cc123a8,0x2cc1263c,0x1a4);
    }
    FUN_0c3a0c34(uVar14,*(undefined4 *)(pcVar7 + 0x5c));
    FUN_0c3a0c34(uVar14,*(undefined4 *)(pcVar7 + 0x60));
    FUN_0c3a0c34(uVar14,*(undefined4 *)(pcVar7 + 100));
  }
  FUN_0c3a1188(uVar14);
  if (pcVar7 == (char *)0x0) {
    return pcVar7;
  }
  if (*(int *)(pcVar7 + 0x4c) != 0) {
    FUN_0ca57f88();
  }
  if (*(int *)(pcVar7 + 0x50) != 0) {
    FUN_0c3a067c();
  }
  iVar9 = *(int *)(pcVar7 + 0x54);
  if (iVar9 != 0) {
    iVar13 = *(int *)(iVar9 + 0x2c);
    iVar19 = iVar9 + 0x28;
    cVar4 = SBORROW4(iVar19,iVar13);
    iVar5 = iVar19 - iVar13;
    iVar3 = *(int *)(iVar13 + 4);
    while (iVar1 = iVar3, iVar19 != iVar13) {
      FUN_0c3c5e74(iVar13 + -0x20);
      cVar4 = SBORROW4(iVar1,iVar19);
      iVar5 = iVar1 - iVar19;
      iVar3 = *(int *)(iVar1 + 4);
      iVar13 = iVar1;
    }
    cVar23 = iVar5 < 0;
    FUN_0ca57f88(*(undefined4 *)(iVar9 + 4));
    FUN_0ca57f88(iVar9);
  }
  if (*(int *)(pcVar7 + 0x70) != 0) {
    FUN_0ca57f88();
  }
  pcVar15 = pcRam20133f48;
  pcVar18 = (char *)0x20133f48;
  if (pcVar7 == (char *)0x0) {
    return pcRam20133f48;
  }
  ppcVar22 = (char **)&stack0xfffffff0;
  iVar9 = FUN_0ca57a5c();
  if (iVar9 == 0) {
    uVar8 = 0xca56dc5;
    uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar9 = (int)((ulonglong)uVar25 >> 0x20);
    pcVar10 = (char *)uVar25;
    if (cVar23 != cVar4) goto code_r0x0ca56e66;
    ppcVar21 = &pcStack_28;
    pcVar20 = (char *)(*(uint *)(pcVar10 + 4) & 0xfffffffc);
    pcStack_28 = pcVar18;
    pcStack_24 = pcVar7;
    if ((*(uint *)(pcVar10 + 4) & 1) == 0) {
      if ((char *)0xf < pcVar20) {
        pcVar7 = *(char **)(pcVar10 + 0xc);
        pcVar15 = *(char **)(pcVar7 + 8);
        if (pcVar15 != pcVar10) goto LAB_0ca56e2e;
        pcVar7 = *(char **)(pcVar7 + 4);
        if (pcVar20 < (char *)((uint)pcVar7 & 0xfffffffc)) goto LAB_0ca56e36;
        pcVar7 = *(char **)(pcVar15 + 8);
        if (pcVar7 != (char *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar9 = (int)((ulonglong)uVar25 >> 0x20);
        *(char **)(iVar9 + 0x14) = pcVar20 + *(int *)(iVar9 + 0x14);
        *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
        pcVar7 = *(char **)((int)uVar25 + 4);
        if (*(char **)(iVar9 + 0xc) < pcVar7) {
          *(char **)(iVar9 + 0xc) = pcVar20;
        }
        return pcVar7;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((char *)0x7 < pcVar20) {
      pcVar7 = (char *)(*(int *)(iVar9 + 8) + 1);
      *(char **)(iVar9 + 8) = pcVar7;
      *(char **)(iVar9 + 0x10) = pcVar20 + *(int *)(iVar9 + 0x10);
      return pcVar7;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar25 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(char **)(pcVar7 + 0xc);
      cVar4 = SBORROW4((int)unaff_r6,(int)pcVar15);
      if (unaff_r6 == pcVar15) {
        if (*(uint *)(pcVar7 + 4) < 4) goto LAB_0ca56e04;
        pcVar7 = (char *)(*(uint *)(pcVar7 + 4) & 0xfffffffc);
        cVar4 = SBORROW4((int)pcVar7,(int)pcVar20);
        if (pcVar20 <= pcVar7) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar23 = '\0';
      uVar8 = 0xca56e63;
      uVar25 = FUN_0ca3dfe4(0x2ccfdb94);
      ppcVar22 = ppcVar21;
      if (cVar23 != cVar4) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar9 = (int)((ulonglong)uVar25 >> 0x20);
      pcVar18 = (char *)uVar25;
      *(undefined4 *)((int)ppcVar22 + -4) = uVar8;
      *(char ***)((int)ppcVar22 + -8) = ppcVar22;
      *(char **)((int)ppcVar22 + -0xc) = unaff_r6;
      *(char **)((int)ppcVar22 + -0x10) = pcVar15;
      *(char **)((int)ppcVar22 + -0x14) = pcVar7;
      ppcVar21 = (char **)((int)ppcVar22 + -0x50);
      *(undefined4 *)((int)ppcVar22 + -0x4c) = 0;
      *(undefined4 *)((int)ppcVar22 + -0x48) = 0;
      *(undefined4 *)((int)ppcVar22 + -0x44) = 0;
      *(undefined4 *)((int)ppcVar22 + -0x40) = 0;
      *(undefined4 *)((int)ppcVar22 + -0x3c) = 0;
      *(undefined4 *)((int)ppcVar22 + -0x38) = 0;
      *(undefined4 *)((int)ppcVar22 + -0x50) = 0;
      FUN_0ca56f38(iVar9);
      FUN_0ca572b0(iVar9,0xca56dc9,(undefined1 *)((int)ppcVar22 + -0x50));
      iVar5 = *(int *)(iVar9 + 0x14);
      *(int *)((int)ppcVar22 + -0x40) = *(int *)((int)ppcVar22 + -0x40) + 0x170;
      iVar13 = *(int *)(iVar9 + 0x18);
      uVar8 = *(undefined4 *)(iVar9 + 0x164);
      *(int *)((int)ppcVar22 + -0x50) = iVar5 + 0x170;
      *(int *)((int)ppcVar22 + -0x38) = iVar13 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppcVar22 + -0x34),uVar8);
      pcVar20 = (char *)(*(int *)((int)ppcVar22 + -0x40) + *(int *)((int)ppcVar22 + -0x3c));
      cVar4 = SBORROW4((int)pcVar20,(int)*(char **)((int)ppcVar22 + -0x50));
      *(int *)((int)ppcVar22 + -0x40) =
           *(int *)((int)ppcVar22 + -0x40) - *(int *)((int)ppcVar22 + -0x20);
      *(int *)((int)ppcVar22 + -0x3c) =
           *(int *)((int)ppcVar22 + -0x20) + *(int *)((int)ppcVar22 + -0x3c);
      if (pcVar20 == *(char **)((int)ppcVar22 + -0x50)) {
        uVar8 = *(undefined4 *)((int)ppcVar22 + -0x4c);
        uVar14 = *(undefined4 *)((int)ppcVar22 + -0x48);
        uVar17 = *(undefined4 *)((int)ppcVar22 + -0x44);
        *(undefined4 *)pcVar18 = *(undefined4 *)((int)ppcVar22 + -0x50);
        *(undefined4 *)(pcVar18 + 4) = uVar8;
        *(undefined4 *)(pcVar18 + 8) = uVar14;
        *(undefined4 *)(pcVar18 + 0xc) = uVar17;
        uVar8 = *(undefined4 *)((int)ppcVar22 + -0x3c);
        uVar14 = *(undefined4 *)((int)ppcVar22 + -0x38);
        *(undefined4 *)(pcVar18 + 0x10) = *(undefined4 *)((int)ppcVar22 + -0x40);
        *(undefined4 *)(pcVar18 + 0x14) = uVar8;
        *(undefined4 *)(pcVar18 + 0x18) = uVar14;
        return pcVar18;
      }
      uVar14 = 0xca56ef3;
      uVar8 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      pcVar15 = (char *)0x0;
      pcVar7 = (char *)0x0;
      if (cVar4 == '\0') {
        *(undefined4 *)((int)ppcVar22 + -0x54) = uVar14;
        *(undefined1 **)((int)ppcVar22 + -0x58) = (undefined1 *)((int)ppcVar22 + -0x50);
        *(undefined4 *)((int)ppcVar22 + -0x5c) = 0;
        FUN_0ca5553c(uVar8,(undefined1 *)((int)ppcVar22 + -0x7c));
        *(undefined4 *)((int)ppcVar22 + -0x88) = *(undefined4 *)((int)ppcVar22 + -0x6c);
        *(undefined4 *)((int)ppcVar22 + -0x8c) = *(undefined4 *)((int)ppcVar22 + -0x78);
        *(undefined4 *)((int)ppcVar22 + -0x90) = *(undefined4 *)((int)ppcVar22 + -0x74);
        *(undefined4 *)((int)ppcVar22 + -0x94) = *(undefined4 *)((int)ppcVar22 + -0x7c);
        *(undefined4 *)((int)ppcVar22 + -0x98) = *(undefined4 *)((int)ppcVar22 + -0x70);
        pcVar7 = (char *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return pcVar7;
      }
    } while( true );
  }
  if ((*(int *)(pcVar15 + 0x164) == 0) || (pcVar10 = (char *)FUN_0ca55ee0(), (int)pcVar10 < 0)) {
    iVar9 = FUN_0ca42594(pcVar15);
    if (iVar9 < 0) {
      pcVar7 = (char *)0x0;
      pcVar10 = (char *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(pcVar15,pcVar7);
      uVar11 = *(uint *)(pcVar7 + 0xfffffffc);
      unaff_r6 = (char *)(uVar11 & 1);
      if (unaff_r6 == (char *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        pcVar18 = (char *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,pcVar7,uStack_38,uStack_34,pcStack_30,uStack_2c,
                     pcStack_28,pcStack_24,0,unaff_r4);
        iVar9 = FUN_0ca42720(pcVar15);
        if (iVar9 < 0) goto LAB_0ca56cc4;
        pcVar7 = (char *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return pcVar7;
      }
      *(uint *)(pcVar7 + 0xfffffffc) = uVar11 & 0xfffffffe;
      pcVar12 = (char *)(uVar11 & 0xfffffffc);
      pcVar10 = pcVar7 + 0xfffffff8;
      *(int *)(pcVar15 + 0x1c) = *(int *)(pcVar15 + 0x1c) - (int)pcVar12;
      pcVar20 = pcVar10 + (int)pcVar12;
      pcVar18 = *(char **)(pcVar20 + 4);
      if ((int)pcVar18 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (char *)((int)pcVar18 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *(char **)pcVar20 = pcVar12;
        *(uint *)(pcVar20 + 4) = (uint)pcVar18 | 2;
      }
      else {
        pcVar18 = (char *)((uint)pcVar18 & 0xfffffffc);
        unaff_r6 = pcVar20 + (int)pcVar18;
        if (-1 < *(int *)(unaff_r6 + 4) << 0x1e) goto LAB_0ca56cd8;
        if (*(char **)(pcVar20 + (int)pcVar18) != pcVar18) goto LAB_0ca56cd8;
        iVar9 = *(int *)(pcVar20 + 0xc);
        if (iVar9 == 0) goto LAB_0ca56d04;
        iVar5 = *(int *)(pcVar20 + 8);
        *(int *)(iVar9 + 8) = iVar5;
        if (iVar5 != 0) {
          *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(pcVar20 + 0xc);
        }
        pcVar12 = pcVar12 + (int)pcVar18;
        *(uint *)(pcVar7 + 0xfffffffc) = *(uint *)(pcVar7 + 0xfffffffc) & 3 | (uint)pcVar12;
        *(char **)unaff_r6 = pcVar12;
        pcVar20 = unaff_r6;
      }
      if (*(int *)(pcVar7 + 0xfffffffc) << 0x1e < 0) {
        pcVar10 = pcVar10 + -*(uint *)(pcVar7 + 0xfffffff8);
        pcVar18 = *(char **)(pcVar10 + 4);
        unaff_r6 = (char *)((int)pcVar18 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(pcVar7 + 0xfffffff8) != ((uint)pcVar18 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar9 = *(int *)(pcVar10 + 0xc);
        if (iVar9 == 0) goto LAB_0ca56d0c;
        iVar5 = *(int *)(pcVar10 + 8);
        *(int *)(iVar9 + 8) = iVar5;
        if (iVar5 != 0) {
          *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(pcVar10 + 0xc);
        }
        *(uint *)(pcVar10 + 4) =
             *(uint *)(pcVar10 + 4) & 3 | (uint)(pcVar12 + ((uint)pcVar18 & 0xfffffffc));
        *(char **)pcVar20 = pcVar12 + ((uint)pcVar18 & 0xfffffffc);
      }
      pcVar7 = *(char **)(pcVar10 + 4);
      pcVar20 = (char *)((uint)pcVar7 & 0xfffffffc);
      pcVar18 = pcVar7;
      if (pcVar20 < (char *)0x10) goto LAB_0ca56cec;
      pcVar18 = (char *)((int)pcVar7 << 0x1f);
      if ((int)pcVar18 < 0) goto LAB_0ca56cf8;
      if (pcVar20 < (char *)0x400000) {
        iVar5 = (0x1f - LZCOUNT((uint)pcVar7 >> 4)) * 0x10;
        iVar9 = iVar5 + 0x2c;
      }
      else {
        iVar9 = 0x14c;
        iVar5 = 0x120;
      }
      pcVar18 = pcVar15 + iVar5;
      uVar25 = CONCAT44(pcVar15 + iVar9,pcVar10);
      pcVar12 = pcVar15 + iVar9;
      pcVar2 = *(char **)(pcVar18 + 0x34);
      if (*(char **)(pcVar18 + 0x34) == (char *)0x0) {
        iVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        pcVar7 = pcVar2;
        pcVar18 = *(char **)(pcVar7 + 4);
        if ((pcVar18 == (char *)0x0) ||
           (pcVar18 = (char *)((uint)pcVar18 & 0xfffffffc), pcVar20 <= pcVar18)) {
          *(char **)(pcVar12 + 8) = pcVar10;
          *(char **)(pcVar10 + 8) = pcVar7;
          *(char **)(pcVar10 + 0xc) = pcVar12;
          *(char **)(pcVar7 + 0xc) = pcVar10;
          goto LAB_0ca56be2;
        }
        pcVar18 = *(char **)(pcVar7 + 8);
        pcVar12 = pcVar7;
        pcVar2 = pcVar18;
      } while (pcVar18 != (char *)0x0);
    }
    *(char **)(pcVar7 + 8) = pcVar10;
    *(char **)(pcVar10 + 8) = pcVar18;
    *(char **)(pcVar10 + 0xc) = pcVar7;
LAB_0ca56be2:
    while (pcVar10 = (char *)FUN_0ca42720(pcVar15), (int)pcVar10 < 0) {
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
      iVar9 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar25;
      *(int *)(pcVar18 + 0x34) = iVar5;
      *(int *)(iVar5 + 8) = iVar9;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar25 >> 0x20);
    }
  }
  return pcVar10;
}



// FUN_0c1dca58 @ 0xc1dca58  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

char * FUN_0c1dca58(char *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 uVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  char *pcVar12;
  int *piVar13;
  char *pcVar14;
  char *unaff_r6;
  char *pcVar15;
  char **ppcVar16;
  char **ppcVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  undefined8 uVar21;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  undefined1 auStack_ec [140];
  char *pcStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  char *pcStack_4c;
  char *pcStack_48;
  char *pcStack_44;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  char *pcStack_28;
  char *pcStack_24;
  char *pcStack_20;
  
  if (param_2 == (char *)0x0) {
    return param_1;
  }
  if (*param_2 == '\n') {
    pcVar3 = param_1;
    piVar13 = piRam200cec58;
    if (piRam200cec58 == (int *)0x200cec58) {
      return param_1;
    }
    do {
      pcVar8 = (code *)piVar13[2];
      while (pcVar8 != (code *)0x0) {
        pcVar3 = (char *)(*pcVar8)(param_1,param_2);
        piVar13 = (int *)*piVar13;
        if (piVar13 == (int *)0x200cec58) {
          return pcVar3;
        }
        pcVar8 = (code *)piVar13[2];
      }
      piVar13 = (int *)*piVar13;
    } while (piVar13 != (int *)0x200cec58);
    return pcVar3;
  }
  if (*param_2 != '\v') {
    return param_1;
  }
  func_0x0c596e18(auStack_ec,0,0xcc);
  FUN_0caa8730(&uStack_110,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 4));
  uStack_fc = uStack_110;
  uStack_f8 = uStack_10c;
  uStack_f4 = uStack_108;
  iStack_f0 = iStack_104;
  iVar2 = FUN_0caa9494(&uStack_fc,0x2ce07a58,auStack_ec);
  if (iVar2 == 0) {
    iVar2 = iStack_f0;
    if (iStack_f0 == 0) {
      iVar2 = 0x2cbccee8;
    }
    pcVar14 = (char *)FUN_0ca4ef40(3,0,0x2cbccef0,0x2cbcb8a4,0x2cbccee0,0x2cd78548,iVar2);
    pcVar3 = (char *)0x0;
    piVar13 = piRam200cec50;
joined_r0x0c1dcb5c:
    piRam200cec50 = piVar13;
    if (piVar13 == (int *)0x200cec50) {
      return pcVar14;
    }
  }
  else {
    pcVar3 = (char *)FUN_0ca57fd4(0xcc);
    if (pcVar3 == (char *)0x0) {
      pcVar14 = (char *)FUN_0ca4ef40(3,0,0x2cbccf1c,0x2cbcb8a4,0x2cbccee0,0x2cd78548);
      piVar13 = piRam200cec50;
      goto joined_r0x0c1dcb5c;
    }
    func_0x0c595e30(pcVar3,auStack_ec,0xcc);
    piVar13 = piRam200cec50;
    if (piRam200cec50 == (int *)0x200cec50) goto LAB_0c1dcb1c;
  }
  do {
    if (((char)piVar13[2] == *pcVar3) && ((code *)piVar13[3] != (code *)0x0)) {
      (*(code *)piVar13[3])(param_1,*(undefined4 *)(param_2 + 8),pcVar3);
    }
    piVar13 = (int *)*piVar13;
  } while (piVar13 != (int *)0x200cec50);
LAB_0c1dcb1c:
  FUN_0caa95fc(0x2ce07a58,pcVar3);
  pcVar14 = pcRam20133f48;
  cVar20 = SCARRY4((int)&uStack_110,0xf4);
  cVar19 = (int)&stack0xffffffe4 < 0;
  pcVar12 = (char *)0x20133f48;
  if (pcVar3 == (char *)0x0) {
    return pcRam20133f48;
  }
  ppcVar17 = (char **)&stack0xfffffff0;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar18 = 0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar21 >> 0x20);
    pcVar4 = (char *)uVar21;
    if (cVar19 != cVar20) goto code_r0x0ca56e66;
    pcStack_20 = pcVar14;
    ppcVar16 = &pcStack_28;
    pcVar15 = (char *)(*(uint *)(pcVar4 + 4) & 0xfffffffc);
    pcStack_28 = pcVar12;
    pcStack_24 = pcVar3;
    if ((*(uint *)(pcVar4 + 4) & 1) == 0) {
      if ((char *)0xf < pcVar15) {
        pcVar3 = *(char **)(pcVar4 + 0xc);
        pcVar14 = *(char **)(pcVar3 + 8);
        if (pcVar14 != pcVar4) goto LAB_0ca56e2e;
        pcVar3 = *(char **)(pcVar3 + 4);
        if (pcVar15 < (char *)((uint)pcVar3 & 0xfffffffc)) goto LAB_0ca56e36;
        pcVar3 = *(char **)(pcVar14 + 8);
        if (pcVar3 != (char *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar21 >> 0x20);
        *(char **)(iVar2 + 0x14) = pcVar15 + *(int *)(iVar2 + 0x14);
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        pcVar3 = *(char **)((int)uVar21 + 4);
        if (*(char **)(iVar2 + 0xc) < pcVar3) {
          *(char **)(iVar2 + 0xc) = pcVar15;
        }
        return pcVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((char *)0x7 < pcVar15) {
      pcVar3 = (char *)(*(int *)(iVar2 + 8) + 1);
      *(char **)(iVar2 + 8) = pcVar3;
      *(char **)(iVar2 + 0x10) = pcVar15 + *(int *)(iVar2 + 0x10);
      return pcVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(char **)(pcVar3 + 0xc);
      cVar19 = SBORROW4((int)unaff_r6,(int)pcVar14);
      if (unaff_r6 == pcVar14) {
        if (*(uint *)(pcVar3 + 4) < 4) goto LAB_0ca56e04;
        pcVar3 = (char *)(*(uint *)(pcVar3 + 4) & 0xfffffffc);
        cVar19 = SBORROW4((int)pcVar3,(int)pcVar15);
        if (pcVar15 <= pcVar3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar20 = '\0';
      uVar18 = 0xca56e63;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
      ppcVar17 = ppcVar16;
      if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar21 >> 0x20);
      pcVar12 = (char *)uVar21;
      *(undefined4 *)((int)ppcVar17 + -4) = uVar18;
      *(char ***)((int)ppcVar17 + -8) = ppcVar17;
      *(char **)((int)ppcVar17 + -0xc) = unaff_r6;
      *(char **)((int)ppcVar17 + -0x10) = pcVar14;
      *(char **)((int)ppcVar17 + -0x14) = pcVar3;
      ppcVar16 = (char **)((int)ppcVar17 + -0x50);
      *(undefined4 *)((int)ppcVar17 + -0x4c) = 0;
      *(undefined4 *)((int)ppcVar17 + -0x48) = 0;
      *(undefined4 *)((int)ppcVar17 + -0x44) = 0;
      *(undefined4 *)((int)ppcVar17 + -0x40) = 0;
      *(undefined4 *)((int)ppcVar17 + -0x3c) = 0;
      *(undefined4 *)((int)ppcVar17 + -0x38) = 0;
      *(undefined4 *)((int)ppcVar17 + -0x50) = 0;
      FUN_0ca56f38(iVar2);
      FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)ppcVar17 + -0x50));
      iVar9 = *(int *)(iVar2 + 0x14);
      *(int *)((int)ppcVar17 + -0x40) = *(int *)((int)ppcVar17 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar2 + 0x18);
      uVar18 = *(undefined4 *)(iVar2 + 0x164);
      *(int *)((int)ppcVar17 + -0x50) = iVar9 + 0x170;
      *(int *)((int)ppcVar17 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppcVar17 + -0x34),uVar18);
      pcVar15 = (char *)(*(int *)((int)ppcVar17 + -0x40) + *(int *)((int)ppcVar17 + -0x3c));
      cVar19 = SBORROW4((int)pcVar15,(int)*(char **)((int)ppcVar17 + -0x50));
      *(int *)((int)ppcVar17 + -0x40) =
           *(int *)((int)ppcVar17 + -0x40) - *(int *)((int)ppcVar17 + -0x20);
      *(int *)((int)ppcVar17 + -0x3c) =
           *(int *)((int)ppcVar17 + -0x20) + *(int *)((int)ppcVar17 + -0x3c);
      if (pcVar15 == *(char **)((int)ppcVar17 + -0x50)) {
        uVar18 = *(undefined4 *)((int)ppcVar17 + -0x4c);
        uVar7 = *(undefined4 *)((int)ppcVar17 + -0x48);
        uVar11 = *(undefined4 *)((int)ppcVar17 + -0x44);
        *(undefined4 *)pcVar12 = *(undefined4 *)((int)ppcVar17 + -0x50);
        *(undefined4 *)(pcVar12 + 4) = uVar18;
        *(undefined4 *)(pcVar12 + 8) = uVar7;
        *(undefined4 *)(pcVar12 + 0xc) = uVar11;
        uVar18 = *(undefined4 *)((int)ppcVar17 + -0x3c);
        uVar7 = *(undefined4 *)((int)ppcVar17 + -0x38);
        *(undefined4 *)(pcVar12 + 0x10) = *(undefined4 *)((int)ppcVar17 + -0x40);
        *(undefined4 *)(pcVar12 + 0x14) = uVar18;
        *(undefined4 *)(pcVar12 + 0x18) = uVar7;
        return pcVar12;
      }
      uVar7 = 0xca56ef3;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      pcVar14 = (char *)0x0;
      pcVar3 = (char *)0x0;
      if (cVar19 == '\0') {
        *(undefined4 *)((int)ppcVar17 + -0x54) = uVar7;
        *(undefined1 **)((int)ppcVar17 + -0x58) = (undefined1 *)((int)ppcVar17 + -0x50);
        *(undefined4 *)((int)ppcVar17 + -0x5c) = 0;
        FUN_0ca5553c(uVar18,(undefined1 *)((int)ppcVar17 + -0x7c));
        *(undefined4 *)((int)ppcVar17 + -0x88) = *(undefined4 *)((int)ppcVar17 + -0x6c);
        *(undefined4 *)((int)ppcVar17 + -0x8c) = *(undefined4 *)((int)ppcVar17 + -0x78);
        *(undefined4 *)((int)ppcVar17 + -0x90) = *(undefined4 *)((int)ppcVar17 + -0x74);
        *(undefined4 *)((int)ppcVar17 + -0x94) = *(undefined4 *)((int)ppcVar17 + -0x7c);
        *(undefined4 *)((int)ppcVar17 + -0x98) = *(undefined4 *)((int)ppcVar17 + -0x70);
        pcVar3 = (char *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return pcVar3;
      }
    } while( true );
  }
  if ((*(int *)(pcVar14 + 0x164) == 0) || (pcVar4 = (char *)FUN_0ca55ee0(), (int)pcVar4 < 0)) {
    iVar2 = FUN_0ca42594(pcVar14);
    if (iVar2 < 0) {
      pcVar3 = (char *)0x0;
      pcVar4 = (char *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(pcVar14,pcVar3);
      uVar5 = *(uint *)(pcVar3 + -4);
      unaff_r6 = (char *)(uVar5 & 1);
      if (unaff_r6 == (char *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        pcStack_44 = pcStack_20;
        pcVar12 = (char *)0x2ce28000;
        pcStack_48 = pcStack_24;
        pcStack_4c = pcStack_28;
        uStack_50 = uStack_2c;
        uStack_54 = uStack_30;
        uStack_58 = uStack_34;
        uStack_5c = uStack_38;
        pcStack_60 = pcVar3;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar2 = FUN_0ca42720(pcVar14);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        pcVar3 = (char *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return pcVar3;
      }
      *(uint *)(pcVar3 + -4) = uVar5 & 0xfffffffe;
      pcVar6 = (char *)(uVar5 & 0xfffffffc);
      pcVar4 = pcVar3 + -8;
      *(int *)(pcVar14 + 0x1c) = *(int *)(pcVar14 + 0x1c) - (int)pcVar6;
      pcVar15 = pcVar4 + (int)pcVar6;
      pcVar12 = *(char **)(pcVar15 + 4);
      if ((int)pcVar12 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (char *)((int)pcVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *(char **)pcVar15 = pcVar6;
        *(uint *)(pcVar15 + 4) = (uint)pcVar12 | 2;
      }
      else {
        pcVar12 = (char *)((uint)pcVar12 & 0xfffffffc);
        unaff_r6 = pcVar15 + (int)pcVar12;
        if (-1 < *(int *)(unaff_r6 + 4) << 0x1e) goto LAB_0ca56cd8;
        if (*(char **)(pcVar15 + (int)pcVar12) != pcVar12) goto LAB_0ca56cd8;
        iVar2 = *(int *)(pcVar15 + 0xc);
        if (iVar2 == 0) goto LAB_0ca56d04;
        iVar9 = *(int *)(pcVar15 + 8);
        *(int *)(iVar2 + 8) = iVar9;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(pcVar15 + 0xc);
        }
        pcVar6 = pcVar6 + (int)pcVar12;
        *(uint *)(pcVar3 + -4) = *(uint *)(pcVar3 + -4) & 3 | (uint)pcVar6;
        *(char **)unaff_r6 = pcVar6;
        pcVar15 = unaff_r6;
      }
      if (*(int *)(pcVar3 + -4) << 0x1e < 0) {
        pcVar4 = pcVar4 + -*(uint *)(pcVar3 + -8);
        pcVar12 = *(char **)(pcVar4 + 4);
        unaff_r6 = (char *)((int)pcVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(pcVar3 + -8) != ((uint)pcVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar2 = *(int *)(pcVar4 + 0xc);
        if (iVar2 == 0) goto LAB_0ca56d0c;
        iVar9 = *(int *)(pcVar4 + 8);
        *(int *)(iVar2 + 8) = iVar9;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(pcVar4 + 0xc);
        }
        *(uint *)(pcVar4 + 4) =
             *(uint *)(pcVar4 + 4) & 3 | (uint)(pcVar6 + ((uint)pcVar12 & 0xfffffffc));
        *(char **)pcVar15 = pcVar6 + ((uint)pcVar12 & 0xfffffffc);
      }
      pcVar3 = *(char **)(pcVar4 + 4);
      pcVar15 = (char *)((uint)pcVar3 & 0xfffffffc);
      pcVar12 = pcVar3;
      if (pcVar15 < (char *)0x10) goto LAB_0ca56cec;
      pcVar12 = (char *)((int)pcVar3 << 0x1f);
      if ((int)pcVar12 < 0) goto LAB_0ca56cf8;
      if (pcVar15 < (char *)0x400000) {
        iVar9 = (0x1f - LZCOUNT((uint)pcVar3 >> 4)) * 0x10;
        iVar2 = iVar9 + 0x2c;
      }
      else {
        iVar2 = 0x14c;
        iVar9 = 0x120;
      }
      pcVar12 = pcVar14 + iVar9;
      uVar21 = CONCAT44(pcVar14 + iVar2,pcVar4);
      pcVar6 = pcVar14 + iVar2;
      pcVar1 = *(char **)(pcVar12 + 0x34);
      if (*(char **)(pcVar12 + 0x34) == (char *)0x0) {
        iVar2 = 0;
        goto LAB_0ca56d14;
      }
      do {
        pcVar3 = pcVar1;
        pcVar12 = *(char **)(pcVar3 + 4);
        if ((pcVar12 == (char *)0x0) ||
           (pcVar12 = (char *)((uint)pcVar12 & 0xfffffffc), pcVar15 <= pcVar12)) {
          *(char **)(pcVar6 + 8) = pcVar4;
          *(char **)(pcVar4 + 8) = pcVar3;
          *(char **)(pcVar4 + 0xc) = pcVar6;
          *(char **)(pcVar3 + 0xc) = pcVar4;
          goto LAB_0ca56be2;
        }
        pcVar12 = *(char **)(pcVar3 + 8);
        pcVar6 = pcVar3;
        pcVar1 = pcVar12;
      } while (pcVar12 != (char *)0x0);
    }
    *(char **)(pcVar3 + 8) = pcVar4;
    *(char **)(pcVar4 + 8) = pcVar12;
    *(char **)(pcVar4 + 0xc) = pcVar3;
LAB_0ca56be2:
    while (pcVar4 = (char *)FUN_0ca42720(pcVar14), (int)pcVar4 < 0) {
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
      iVar2 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar9 = (int)uVar21;
      *(int *)(pcVar12 + 0x34) = iVar9;
      *(int *)(iVar9 + 8) = iVar2;
      *(int *)(iVar9 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return pcVar4;
}



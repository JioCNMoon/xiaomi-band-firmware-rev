// FUN_0c98a9a0 @ 0xc98a9a0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

char * FUN_0c98a9a0(char *param_1)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  char *pcVar12;
  char *unaff_r6;
  undefined1 uVar13;
  char *pcVar14;
  char **ppcVar15;
  char **ppcVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined1 auStack_d8 [16];
  undefined2 uStack_c8;
  undefined2 uStack_b0;
  undefined1 uStack_ac;
  char *pcStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  char *pcStack_4c;
  char *pcStack_48;
  char *pcStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  char *pcStack_28;
  char *pcStack_24;
  char *pcStack_20;
  undefined4 uStack_1c;
  
  if (*param_1 != '\0') {
    if ((param_1[1] == '\0') || (param_1[1] == -0x10)) {
      uVar13 = 2;
      goto LAB_0c98a9b2;
    }
    FUN_0ca4ef40(3,0,0x2ccf1280);
  }
  uVar13 = 0;
LAB_0c98a9b2:
  FUN_0c27b8c0();
  iVar2 = FUN_0c27ac24();
  FUN_0c2799f4(iVar2 + 0x7c);
  *(undefined1 *)(iVar2 + 0x78) = uVar13;
  FUN_0c279a10(iVar2 + 0x7c);
  uVar13 = *(undefined1 *)(iVar2 + 0x78);
  func_0x0c596e18(auStack_d8,0,0xc0);
  auStack_d8[0] = 2;
  uStack_c8 = 7;
  uStack_b0 = 3;
  uStack_ac = uVar13;
  FUN_0c988ab0(0xc9891e1,auStack_d8);
  pcVar4 = pcRam20133f48;
  cVar19 = SCARRY4((int)auStack_d8,0xc0);
  cVar18 = (int)&stack0xffffffe8 < 0;
  pcVar12 = (char *)0x20133f48;
  if (param_1 == (char *)0x0) {
    return pcRam20133f48;
  }
  ppcVar16 = (char **)&stack0xfffffff0;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar17 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar20 >> 0x20);
    pcVar3 = (char *)uVar20;
    if (cVar18 != cVar19) goto code_r0x0ca56e66;
    pcStack_20 = pcVar4;
    ppcVar15 = &pcStack_28;
    pcVar14 = (char *)(*(uint *)(pcVar3 + 4) & 0xfffffffc);
    pcStack_28 = pcVar12;
    pcStack_24 = param_1;
    if ((*(uint *)(pcVar3 + 4) & 1) == 0) {
      if ((char *)0xf < pcVar14) {
        param_1 = *(char **)(pcVar3 + 0xc);
        pcVar4 = *(char **)(param_1 + 8);
        if (pcVar4 != pcVar3) goto LAB_0ca56e2e;
        param_1 = *(char **)(param_1 + 4);
        if (pcVar14 < (char *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = *(char **)(pcVar4 + 8);
        if (param_1 != (char *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar20 >> 0x20);
        *(char **)(iVar2 + 0x14) = pcVar14 + *(int *)(iVar2 + 0x14);
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        pcVar4 = *(char **)((int)uVar20 + 4);
        if (*(char **)(iVar2 + 0xc) < pcVar4) {
          *(char **)(iVar2 + 0xc) = pcVar14;
        }
        return pcVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((char *)0x7 < pcVar14) {
      pcVar4 = (char *)(*(int *)(iVar2 + 8) + 1);
      *(char **)(iVar2 + 8) = pcVar4;
      *(char **)(iVar2 + 0x10) = pcVar14 + *(int *)(iVar2 + 0x10);
      return pcVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(char **)(param_1 + 0xc);
      cVar18 = SBORROW4((int)unaff_r6,(int)pcVar4);
      if (unaff_r6 == pcVar4) {
        if (*(uint *)(param_1 + 4) < 4) goto LAB_0ca56e04;
        param_1 = (char *)(*(uint *)(param_1 + 4) & 0xfffffffc);
        cVar18 = SBORROW4((int)param_1,(int)pcVar14);
        if (pcVar14 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar17 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      ppcVar16 = ppcVar15;
      if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar20 >> 0x20);
      pcVar12 = (char *)uVar20;
      *(undefined4 *)((int)ppcVar16 + -4) = uVar17;
      *(char ***)((int)ppcVar16 + -8) = ppcVar16;
      *(char **)((int)ppcVar16 + -0xc) = unaff_r6;
      *(char **)((int)ppcVar16 + -0x10) = pcVar4;
      *(char **)((int)ppcVar16 + -0x14) = param_1;
      ppcVar15 = (char **)((int)ppcVar16 + -0x50);
      *(undefined4 *)((int)ppcVar16 + -0x4c) = 0;
      *(undefined4 *)((int)ppcVar16 + -0x48) = 0;
      *(undefined4 *)((int)ppcVar16 + -0x44) = 0;
      *(undefined4 *)((int)ppcVar16 + -0x40) = 0;
      *(undefined4 *)((int)ppcVar16 + -0x3c) = 0;
      *(undefined4 *)((int)ppcVar16 + -0x38) = 0;
      *(undefined4 *)((int)ppcVar16 + -0x50) = 0;
      FUN_0ca56f38(iVar2);
      FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)ppcVar16 + -0x50));
      iVar9 = *(int *)(iVar2 + 0x14);
      *(int *)((int)ppcVar16 + -0x40) = *(int *)((int)ppcVar16 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar2 + 0x18);
      uVar17 = *(undefined4 *)(iVar2 + 0x164);
      *(int *)((int)ppcVar16 + -0x50) = iVar9 + 0x170;
      *(int *)((int)ppcVar16 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppcVar16 + -0x34),uVar17);
      pcVar14 = (char *)(*(int *)((int)ppcVar16 + -0x40) + *(int *)((int)ppcVar16 + -0x3c));
      cVar18 = SBORROW4((int)pcVar14,(int)*(char **)((int)ppcVar16 + -0x50));
      *(int *)((int)ppcVar16 + -0x40) =
           *(int *)((int)ppcVar16 + -0x40) - *(int *)((int)ppcVar16 + -0x20);
      *(int *)((int)ppcVar16 + -0x3c) =
           *(int *)((int)ppcVar16 + -0x20) + *(int *)((int)ppcVar16 + -0x3c);
      if (pcVar14 == *(char **)((int)ppcVar16 + -0x50)) {
        uVar17 = *(undefined4 *)((int)ppcVar16 + -0x4c);
        uVar8 = *(undefined4 *)((int)ppcVar16 + -0x48);
        uVar11 = *(undefined4 *)((int)ppcVar16 + -0x44);
        *(undefined4 *)pcVar12 = *(undefined4 *)((int)ppcVar16 + -0x50);
        *(undefined4 *)(pcVar12 + 4) = uVar17;
        *(undefined4 *)(pcVar12 + 8) = uVar8;
        *(undefined4 *)(pcVar12 + 0xc) = uVar11;
        uVar17 = *(undefined4 *)((int)ppcVar16 + -0x3c);
        uVar8 = *(undefined4 *)((int)ppcVar16 + -0x38);
        *(undefined4 *)(pcVar12 + 0x10) = *(undefined4 *)((int)ppcVar16 + -0x40);
        *(undefined4 *)(pcVar12 + 0x14) = uVar17;
        *(undefined4 *)(pcVar12 + 0x18) = uVar8;
        return pcVar12;
      }
      uVar8 = 0xca56ef3;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      pcVar4 = (char *)0x0;
      param_1 = (char *)0x0;
      if (cVar18 == '\0') {
        *(undefined4 *)((int)ppcVar16 + -0x54) = uVar8;
        *(undefined1 **)((int)ppcVar16 + -0x58) = (undefined1 *)((int)ppcVar16 + -0x50);
        *(undefined4 *)((int)ppcVar16 + -0x5c) = 0;
        FUN_0ca5553c(uVar17,(undefined1 *)((int)ppcVar16 + -0x7c));
        *(undefined4 *)((int)ppcVar16 + -0x88) = *(undefined4 *)((int)ppcVar16 + -0x6c);
        *(undefined4 *)((int)ppcVar16 + -0x8c) = *(undefined4 *)((int)ppcVar16 + -0x78);
        *(undefined4 *)((int)ppcVar16 + -0x90) = *(undefined4 *)((int)ppcVar16 + -0x74);
        *(undefined4 *)((int)ppcVar16 + -0x94) = *(undefined4 *)((int)ppcVar16 + -0x7c);
        *(undefined4 *)((int)ppcVar16 + -0x98) = *(undefined4 *)((int)ppcVar16 + -0x70);
        pcVar4 = (char *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return pcVar4;
      }
    } while( true );
  }
  if ((*(int *)(pcVar4 + 0x164) == 0) || (pcVar3 = (char *)FUN_0ca55ee0(), (int)pcVar3 < 0)) {
    iVar2 = FUN_0ca42594(pcVar4);
    if (iVar2 < 0) {
      pcVar14 = (char *)0x0;
      pcVar3 = (char *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(pcVar4,param_1);
      uVar5 = *(uint *)(param_1 + -4);
      unaff_r6 = (char *)(uVar5 & 1);
      if (unaff_r6 == (char *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uStack_40 = uStack_1c;
        pcStack_44 = pcStack_20;
        pcVar12 = (char *)0x2ce28000;
        pcStack_48 = pcStack_24;
        pcStack_4c = pcStack_28;
        uStack_50 = uStack_2c;
        uStack_54 = uStack_30;
        uStack_58 = uStack_34;
        uStack_5c = uStack_38;
        pcStack_60 = param_1;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar2 = FUN_0ca42720(pcVar4);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        pcVar4 = (char *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return pcVar4;
      }
      *(uint *)(param_1 + -4) = uVar5 & 0xfffffffe;
      pcVar6 = (char *)(uVar5 & 0xfffffffc);
      pcVar3 = param_1 + -8;
      *(int *)(pcVar4 + 0x1c) = *(int *)(pcVar4 + 0x1c) - (int)pcVar6;
      pcVar14 = pcVar3 + (int)pcVar6;
      pcVar12 = *(char **)(pcVar14 + 4);
      if ((int)pcVar12 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (char *)((int)pcVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *(char **)pcVar14 = pcVar6;
        *(uint *)(pcVar14 + 4) = (uint)pcVar12 | 2;
      }
      else {
        pcVar12 = (char *)((uint)pcVar12 & 0xfffffffc);
        unaff_r6 = pcVar14 + (int)pcVar12;
        if (-1 < *(int *)(unaff_r6 + 4) << 0x1e) goto LAB_0ca56cd8;
        if (*(char **)(pcVar14 + (int)pcVar12) != pcVar12) goto LAB_0ca56cd8;
        iVar2 = *(int *)(pcVar14 + 0xc);
        if (iVar2 == 0) goto LAB_0ca56d04;
        iVar9 = *(int *)(pcVar14 + 8);
        *(int *)(iVar2 + 8) = iVar9;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(pcVar14 + 0xc);
        }
        pcVar6 = pcVar6 + (int)pcVar12;
        *(uint *)(param_1 + -4) = *(uint *)(param_1 + -4) & 3 | (uint)pcVar6;
        *(char **)unaff_r6 = pcVar6;
        pcVar14 = unaff_r6;
      }
      if (*(int *)(param_1 + -4) << 0x1e < 0) {
        pcVar3 = pcVar3 + -*(uint *)(param_1 + -8);
        pcVar12 = *(char **)(pcVar3 + 4);
        unaff_r6 = (char *)((int)pcVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_1 + -8) != ((uint)pcVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar2 = *(int *)(pcVar3 + 0xc);
        if (iVar2 == 0) goto LAB_0ca56d0c;
        iVar9 = *(int *)(pcVar3 + 8);
        *(int *)(iVar2 + 8) = iVar9;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(pcVar3 + 0xc);
        }
        *(uint *)(pcVar3 + 4) =
             *(uint *)(pcVar3 + 4) & 3 | (uint)(pcVar6 + ((uint)pcVar12 & 0xfffffffc));
        *(char **)pcVar14 = pcVar6 + ((uint)pcVar12 & 0xfffffffc);
      }
      pcVar14 = *(char **)(pcVar3 + 4);
      pcVar6 = (char *)((uint)pcVar14 & 0xfffffffc);
      pcVar12 = pcVar14;
      if (pcVar6 < (char *)0x10) goto LAB_0ca56cec;
      pcVar12 = (char *)((int)pcVar14 << 0x1f);
      if ((int)pcVar12 < 0) goto LAB_0ca56cf8;
      if (pcVar6 < (char *)0x400000) {
        iVar9 = (0x1f - LZCOUNT((uint)pcVar14 >> 4)) * 0x10;
        iVar2 = iVar9 + 0x2c;
      }
      else {
        iVar2 = 0x14c;
        iVar9 = 0x120;
      }
      pcVar12 = pcVar4 + iVar9;
      uVar20 = CONCAT44(pcVar4 + iVar2,pcVar3);
      pcVar7 = pcVar4 + iVar2;
      pcVar1 = *(char **)(pcVar12 + 0x34);
      if (*(char **)(pcVar12 + 0x34) == (char *)0x0) {
        iVar2 = 0;
        goto LAB_0ca56d14;
      }
      do {
        pcVar14 = pcVar1;
        pcVar12 = *(char **)(pcVar14 + 4);
        if ((pcVar12 == (char *)0x0) ||
           (pcVar12 = (char *)((uint)pcVar12 & 0xfffffffc), pcVar6 <= pcVar12)) {
          *(char **)(pcVar7 + 8) = pcVar3;
          *(char **)(pcVar3 + 8) = pcVar14;
          *(char **)(pcVar3 + 0xc) = pcVar7;
          *(char **)(pcVar14 + 0xc) = pcVar3;
          goto LAB_0ca56be2;
        }
        pcVar12 = *(char **)(pcVar14 + 8);
        pcVar7 = pcVar14;
        pcVar1 = pcVar12;
      } while (pcVar12 != (char *)0x0);
    }
    *(char **)(pcVar14 + 8) = pcVar3;
    *(char **)(pcVar3 + 8) = pcVar12;
    *(char **)(pcVar3 + 0xc) = pcVar14;
LAB_0ca56be2:
    while (pcVar3 = (char *)FUN_0ca42720(pcVar4), (int)pcVar3 < 0) {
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
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar9 = (int)uVar20;
      *(int *)(pcVar12 + 0x34) = iVar9;
      *(int *)(iVar9 + 8) = iVar2;
      *(int *)(iVar9 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return pcVar3;
}



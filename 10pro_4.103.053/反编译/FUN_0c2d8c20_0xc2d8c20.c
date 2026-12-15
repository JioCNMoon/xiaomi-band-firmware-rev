// FUN_0c2d8c20 @ 0xc2d8c20  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

char * FUN_0c2d8c20(char *param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined4 unaff_r4;
  char *pcVar11;
  undefined4 unaff_r5;
  int iVar12;
  char *unaff_r6;
  char *pcVar13;
  uint uVar14;
  char *pcVar15;
  char **ppcVar16;
  char **ppcVar17;
  undefined4 uVar18;
  char in_NG;
  char cVar19;
  char in_OV;
  char cVar20;
  undefined8 uVar21;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  char *pcStack_28;
  
  if (param_1 == (char *)0x0) {
    return (char *)0x0;
  }
  uVar5 = *(uint *)(param_1 + 0x12c0);
  pcStack_28 = param_4;
  if (uVar5 != 0) {
    uVar14 = 0;
    pcVar11 = param_1;
    do {
      while ((*pcVar11 == '\x01' && (iVar2 = *(int *)(pcVar11 + 8), iVar2 != 0))) {
        iVar12 = *(int *)(pcVar11 + 0x14) + -1 + (uint)(*(int *)(pcVar11 + 0x10) != 0);
        iVar8 = *(int *)(pcVar11 + 0x10) + -1;
        if (-1 < iVar12) {
          do {
            FUN_0ca57f88(*(undefined4 *)(iVar2 + iVar8 * 4));
            iVar6 = iVar8 + -1;
            iVar12 = iVar12 - (uint)(iVar8 == 0);
            *(undefined4 *)(*(int *)(pcVar11 + 8) + iVar8 * 4) = 0;
            iVar2 = *(int *)(pcVar11 + 8);
            iVar8 = iVar6;
          } while (iVar12 != -1 || iVar6 != -1);
        }
        FUN_0ca57f88();
        pcVar11[8] = '\0';
        pcVar11[9] = '\0';
        pcVar11[10] = '\0';
        pcVar11[0xb] = '\0';
        uVar5 = *(uint *)(param_1 + 0x12c0);
        uVar14 = uVar14 + 1;
        in_OV = SBORROW4(uVar14,uVar5);
        in_NG = (int)(uVar14 - uVar5) < 0;
        pcVar11 = pcVar11 + 0x30;
        if (uVar5 <= uVar14) goto LAB_0c2d835e;
      }
      uVar14 = uVar14 + 1;
      in_OV = SBORROW4(uVar14,uVar5);
      in_NG = (int)(uVar14 - uVar5) < 0;
      pcVar11 = pcVar11 + 0x30;
    } while (uVar14 < uVar5);
  }
LAB_0c2d835e:
  FUN_0ca57f88(*(undefined4 *)(param_1 + 0x12c8));
  pcVar11 = pcRam20133f48;
  pcVar10 = (char *)0x20133f48;
  if (param_1 == (char *)0x0) {
    return pcRam20133f48;
  }
  ppcVar17 = (char **)&stack0xfffffff0;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar18 = 0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar21 >> 0x20);
    pcVar3 = (char *)uVar21;
    if (in_NG != in_OV) goto code_r0x0ca56e66;
    ppcVar16 = &pcStack_28;
    pcVar13 = (char *)(*(uint *)(pcVar3 + 4) & 0xfffffffc);
    pcStack_28 = pcVar10;
    if ((*(uint *)(pcVar3 + 4) & 1) == 0) {
      if ((char *)0xf < pcVar13) {
        param_1 = *(char **)(pcVar3 + 0xc);
        pcVar11 = *(char **)(param_1 + 8);
        if (pcVar11 != pcVar3) goto LAB_0ca56e2e;
        param_1 = *(char **)(param_1 + 4);
        if (pcVar13 < (char *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = *(char **)(pcVar11 + 8);
        if (param_1 != (char *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar21 >> 0x20);
        *(char **)(iVar2 + 0x14) = pcVar13 + *(int *)(iVar2 + 0x14);
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        pcVar11 = *(char **)((int)uVar21 + 4);
        if (*(char **)(iVar2 + 0xc) < pcVar11) {
          *(char **)(iVar2 + 0xc) = pcVar13;
        }
        return pcVar11;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((char *)0x7 < pcVar13) {
      pcVar11 = (char *)(*(int *)(iVar2 + 8) + 1);
      *(char **)(iVar2 + 8) = pcVar11;
      *(char **)(iVar2 + 0x10) = pcVar13 + *(int *)(iVar2 + 0x10);
      return pcVar11;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(char **)(param_1 + 0xc);
      cVar20 = SBORROW4((int)unaff_r6,(int)pcVar11);
      if (unaff_r6 == pcVar11) {
        if (*(uint *)(param_1 + 4) < 4) goto LAB_0ca56e04;
        param_1 = (char *)(*(uint *)(param_1 + 4) & 0xfffffffc);
        cVar20 = SBORROW4((int)param_1,(int)pcVar13);
        if (pcVar13 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar18 = 0xca56e63;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
      ppcVar17 = ppcVar16;
      if (cVar19 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar21 >> 0x20);
      pcVar10 = (char *)uVar21;
      *(undefined4 *)((int)ppcVar17 + -4) = uVar18;
      *(char ***)((int)ppcVar17 + -8) = ppcVar17;
      *(char **)((int)ppcVar17 + -0xc) = unaff_r6;
      *(char **)((int)ppcVar17 + -0x10) = pcVar11;
      *(char **)((int)ppcVar17 + -0x14) = param_1;
      param_1 = (char *)0x0;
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
      iVar8 = *(int *)(iVar2 + 0x14);
      *(int *)((int)ppcVar17 + -0x40) = *(int *)((int)ppcVar17 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar2 + 0x18);
      uVar18 = *(undefined4 *)(iVar2 + 0x164);
      *(int *)((int)ppcVar17 + -0x50) = iVar8 + 0x170;
      *(int *)((int)ppcVar17 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppcVar17 + -0x34),uVar18);
      pcVar13 = (char *)(*(int *)((int)ppcVar17 + -0x40) + *(int *)((int)ppcVar17 + -0x3c));
      cVar20 = SBORROW4((int)pcVar13,(int)*(char **)((int)ppcVar17 + -0x50));
      *(int *)((int)ppcVar17 + -0x40) =
           *(int *)((int)ppcVar17 + -0x40) - *(int *)((int)ppcVar17 + -0x20);
      *(int *)((int)ppcVar17 + -0x3c) =
           *(int *)((int)ppcVar17 + -0x20) + *(int *)((int)ppcVar17 + -0x3c);
      if (pcVar13 == *(char **)((int)ppcVar17 + -0x50)) {
        uVar18 = *(undefined4 *)((int)ppcVar17 + -0x4c);
        uVar7 = *(undefined4 *)((int)ppcVar17 + -0x48);
        uVar9 = *(undefined4 *)((int)ppcVar17 + -0x44);
        *(undefined4 *)pcVar10 = *(undefined4 *)((int)ppcVar17 + -0x50);
        *(undefined4 *)(pcVar10 + 4) = uVar18;
        *(undefined4 *)(pcVar10 + 8) = uVar7;
        *(undefined4 *)(pcVar10 + 0xc) = uVar9;
        uVar18 = *(undefined4 *)((int)ppcVar17 + -0x3c);
        uVar7 = *(undefined4 *)((int)ppcVar17 + -0x38);
        *(undefined4 *)(pcVar10 + 0x10) = *(undefined4 *)((int)ppcVar17 + -0x40);
        *(undefined4 *)(pcVar10 + 0x14) = uVar18;
        *(undefined4 *)(pcVar10 + 0x18) = uVar7;
        return pcVar10;
      }
      uVar7 = 0xca56ef3;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      pcVar11 = (char *)0x0;
      if (cVar20 == '\0') {
        *(undefined4 *)((int)ppcVar17 + -0x54) = uVar7;
        *(undefined1 **)((int)ppcVar17 + -0x58) = (undefined1 *)((int)ppcVar17 + -0x50);
        *(undefined4 *)((int)ppcVar17 + -0x5c) = 0;
        FUN_0ca5553c(uVar18,(undefined1 *)((int)ppcVar17 + -0x7c));
        *(undefined4 *)((int)ppcVar17 + -0x88) = *(undefined4 *)((int)ppcVar17 + -0x6c);
        *(undefined4 *)((int)ppcVar17 + -0x8c) = *(undefined4 *)((int)ppcVar17 + -0x78);
        *(undefined4 *)((int)ppcVar17 + -0x90) = *(undefined4 *)((int)ppcVar17 + -0x74);
        *(undefined4 *)((int)ppcVar17 + -0x94) = *(undefined4 *)((int)ppcVar17 + -0x7c);
        *(undefined4 *)((int)ppcVar17 + -0x98) = *(undefined4 *)((int)ppcVar17 + -0x70);
        pcVar11 = (char *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return pcVar11;
      }
    } while( true );
  }
  if ((*(int *)(pcVar11 + 0x164) == 0) || (pcVar3 = (char *)FUN_0ca55ee0(), (int)pcVar3 < 0)) {
    iVar2 = FUN_0ca42594(pcVar11);
    if (iVar2 < 0) {
      pcVar13 = (char *)0x0;
      pcVar3 = (char *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(pcVar11,param_1);
      uVar5 = *(uint *)(param_1 + -4);
      pcVar13 = (char *)(uVar5 & 1);
      if (pcVar13 == (char *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        pcVar10 = (char *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     pcStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar2 = FUN_0ca42720(pcVar11);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        pcVar11 = (char *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return pcVar11;
      }
      *(uint *)(param_1 + -4) = uVar5 & 0xfffffffe;
      pcVar4 = (char *)(uVar5 & 0xfffffffc);
      pcVar3 = param_1 + -8;
      *(int *)(pcVar11 + 0x1c) = *(int *)(pcVar11 + 0x1c) - (int)pcVar4;
      pcVar15 = pcVar3 + (int)pcVar4;
      pcVar10 = *(char **)(pcVar15 + 4);
      unaff_r6 = pcVar13;
      if ((int)pcVar10 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (char *)((int)pcVar10 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *(char **)pcVar15 = pcVar4;
        *(uint *)(pcVar15 + 4) = (uint)pcVar10 | 2;
      }
      else {
        pcVar10 = (char *)((uint)pcVar10 & 0xfffffffc);
        unaff_r6 = pcVar15 + (int)pcVar10;
        if (-1 < *(int *)(unaff_r6 + 4) << 0x1e) goto LAB_0ca56cd8;
        if (*(char **)(pcVar15 + (int)pcVar10) != pcVar10) goto LAB_0ca56cd8;
        iVar2 = *(int *)(pcVar15 + 0xc);
        if (iVar2 == 0) goto LAB_0ca56d04;
        iVar8 = *(int *)(pcVar15 + 8);
        *(int *)(iVar2 + 8) = iVar8;
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(pcVar15 + 0xc);
        }
        pcVar4 = pcVar4 + (int)pcVar10;
        *(uint *)(param_1 + -4) = *(uint *)(param_1 + -4) & 3 | (uint)pcVar4;
        *(char **)unaff_r6 = pcVar4;
        pcVar15 = unaff_r6;
      }
      if (*(int *)(param_1 + -4) << 0x1e < 0) {
        pcVar3 = pcVar3 + -*(uint *)(param_1 + -8);
        pcVar10 = *(char **)(pcVar3 + 4);
        unaff_r6 = (char *)((int)pcVar10 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_1 + -8) != ((uint)pcVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar2 = *(int *)(pcVar3 + 0xc);
        if (iVar2 == 0) goto LAB_0ca56d0c;
        iVar8 = *(int *)(pcVar3 + 8);
        *(int *)(iVar2 + 8) = iVar8;
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(pcVar3 + 0xc);
        }
        *(uint *)(pcVar3 + 4) =
             *(uint *)(pcVar3 + 4) & 3 | (uint)(pcVar4 + ((uint)pcVar10 & 0xfffffffc));
        *(char **)pcVar15 = pcVar4 + ((uint)pcVar10 & 0xfffffffc);
      }
      pcVar13 = *(char **)(pcVar3 + 4);
      pcVar15 = (char *)((uint)pcVar13 & 0xfffffffc);
      pcVar10 = pcVar13;
      if (pcVar15 < (char *)0x10) goto LAB_0ca56cec;
      pcVar10 = (char *)((int)pcVar13 << 0x1f);
      if ((int)pcVar10 < 0) goto LAB_0ca56cf8;
      if (pcVar15 < (char *)0x400000) {
        iVar8 = (0x1f - LZCOUNT((uint)pcVar13 >> 4)) * 0x10;
        iVar2 = iVar8 + 0x2c;
      }
      else {
        iVar2 = 0x14c;
        iVar8 = 0x120;
      }
      pcVar10 = pcVar11 + iVar8;
      uVar21 = CONCAT44(pcVar11 + iVar2,pcVar3);
      pcVar4 = pcVar11 + iVar2;
      pcVar1 = *(char **)(pcVar10 + 0x34);
      if (*(char **)(pcVar10 + 0x34) == (char *)0x0) {
        iVar2 = 0;
        goto LAB_0ca56d14;
      }
      do {
        pcVar13 = pcVar1;
        pcVar10 = *(char **)(pcVar13 + 4);
        if ((pcVar10 == (char *)0x0) ||
           (pcVar10 = (char *)((uint)pcVar10 & 0xfffffffc), pcVar15 <= pcVar10)) {
          *(char **)(pcVar4 + 8) = pcVar3;
          *(char **)(pcVar3 + 8) = pcVar13;
          *(char **)(pcVar3 + 0xc) = pcVar4;
          *(char **)(pcVar13 + 0xc) = pcVar3;
          goto LAB_0ca56be2;
        }
        pcVar10 = *(char **)(pcVar13 + 8);
        pcVar4 = pcVar13;
        pcVar1 = pcVar10;
      } while (pcVar10 != (char *)0x0);
    }
    *(char **)(pcVar13 + 8) = pcVar3;
    *(char **)(pcVar3 + 8) = pcVar10;
    *(char **)(pcVar3 + 0xc) = pcVar13;
LAB_0ca56be2:
    while (pcVar3 = (char *)FUN_0ca42720(pcVar11), (int)pcVar3 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      pcVar13 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,pcVar13);
      unaff_r6 = pcVar13;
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
      iVar8 = (int)uVar21;
      *(int *)(pcVar10 + 0x34) = iVar8;
      *(int *)(iVar8 + 8) = iVar2;
      *(int *)(iVar8 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return pcVar3;
}



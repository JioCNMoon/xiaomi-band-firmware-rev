// FUN_0cb6d9b8 @ 0xcb6d9b8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

char * FUN_0cb6d9b8(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 unaff_r4;
  int iVar12;
  char *unaff_r6;
  char *pcVar13;
  char **ppcVar14;
  char **ppcVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  char *pcStack_28;
  undefined4 uStack_24;
  char *pcStack_20;
  
  iVar3 = FUN_0cb698cc(0);
  pcVar4 = pcRam20133f48;
  if (iVar3 != 0) {
    pcVar4 = *(char **)(iVar3 + 0x13c);
    if (pcVar4 != (char *)0x0) {
      pcVar4 = (char *)FUN_0cbb5f4c();
    }
    if (*param_1 == '\0') {
      pcStack_28 = *(char **)(param_1 + 3);
      uStack_24 = (char *)CONCAT13(1,CONCAT12(param_1[2],*(undefined2 *)(param_1 + 7)));
      pcVar4 = (char *)FUN_0cb69da0(&pcStack_28);
      if (pcVar4 != (char *)0x0) {
        iVar12 = *(int *)(iVar3 + 0x50);
        pcVar5 = pcVar4;
        do {
          if (iVar12 == 0) {
            iVar12 = 0x40;
LAB_0cb6da3e:
            pcVar4 = pcVar4 + iVar12;
            *(undefined4 *)(param_1 + 3) = *(undefined4 *)pcVar4;
            *(undefined2 *)(param_1 + 7) = *(undefined2 *)(pcVar4 + 4);
            param_1[2] = pcVar4[6] & 1;
            *(char **)(iVar3 + 0x13c) = param_1;
            return pcVar5;
          }
          pcVar5 = (char *)FUN_0cb73394(iVar12,&pcStack_28);
          if ((pcVar5 != (char *)0x0) && ((int)((uint)*(byte *)(iVar12 + 8) << 0x1e) < 0)) {
            iVar12 = 0x38;
            goto LAB_0cb6da3e;
          }
          iVar12 = *(int *)(iVar12 + -8);
        } while( true );
      }
    }
    *(char **)(iVar3 + 0x13c) = param_1;
    return pcVar4;
  }
  cVar18 = SCARRY4((int)&pcStack_28,0xc);
  cVar17 = (int)&stack0xffffffe4 < 0;
  pcVar5 = (char *)0x20133f48;
  if (param_1 == (char *)0x0) {
    return pcRam20133f48;
  }
  ppcVar15 = (char **)&stack0xfffffff0;
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar16 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar19 >> 0x20);
    pcVar2 = (char *)uVar19;
    if (cVar17 != cVar18) goto code_r0x0ca56e66;
    pcStack_20 = pcVar4;
    ppcVar14 = &pcStack_28;
    pcVar13 = (char *)(*(uint *)(pcVar2 + 4) & 0xfffffffc);
    pcStack_28 = pcVar5;
    uStack_24 = param_1;
    if ((*(uint *)(pcVar2 + 4) & 1) == 0) {
      if ((char *)0xf < pcVar13) {
        param_1 = *(char **)(pcVar2 + 0xc);
        pcVar4 = *(char **)(param_1 + 8);
        if (pcVar4 != pcVar2) goto LAB_0ca56e2e;
        param_1 = *(char **)(param_1 + 4);
        if (pcVar13 < (char *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = *(char **)(pcVar4 + 8);
        if (param_1 != (char *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar19 >> 0x20);
        *(char **)(iVar3 + 0x14) = pcVar13 + *(int *)(iVar3 + 0x14);
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        pcVar4 = *(char **)((int)uVar19 + 4);
        if (*(char **)(iVar3 + 0xc) < pcVar4) {
          *(char **)(iVar3 + 0xc) = pcVar13;
        }
        return pcVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((char *)0x7 < pcVar13) {
      pcVar4 = (char *)(*(int *)(iVar3 + 8) + 1);
      *(char **)(iVar3 + 8) = pcVar4;
      *(char **)(iVar3 + 0x10) = pcVar13 + *(int *)(iVar3 + 0x10);
      return pcVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(char **)(param_1 + 0xc);
      cVar17 = SBORROW4((int)unaff_r6,(int)pcVar4);
      if (unaff_r6 == pcVar4) {
        if (*(uint *)(param_1 + 4) < 4) goto LAB_0ca56e04;
        param_1 = (char *)(*(uint *)(param_1 + 4) & 0xfffffffc);
        cVar17 = SBORROW4((int)param_1,(int)pcVar13);
        if (pcVar13 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar16 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      ppcVar15 = ppcVar14;
      if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar19 >> 0x20);
      pcVar5 = (char *)uVar19;
      *(undefined4 *)((int)ppcVar15 + -4) = uVar16;
      *(char ***)((int)ppcVar15 + -8) = ppcVar15;
      *(char **)((int)ppcVar15 + -0xc) = unaff_r6;
      *(char **)((int)ppcVar15 + -0x10) = pcVar4;
      *(char **)((int)ppcVar15 + -0x14) = param_1;
      ppcVar14 = (char **)((int)ppcVar15 + -0x50);
      *(undefined4 *)((int)ppcVar15 + -0x4c) = 0;
      *(undefined4 *)((int)ppcVar15 + -0x48) = 0;
      *(undefined4 *)((int)ppcVar15 + -0x44) = 0;
      *(undefined4 *)((int)ppcVar15 + -0x40) = 0;
      *(undefined4 *)((int)ppcVar15 + -0x3c) = 0;
      *(undefined4 *)((int)ppcVar15 + -0x38) = 0;
      *(undefined4 *)((int)ppcVar15 + -0x50) = 0;
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)ppcVar15 + -0x50));
      iVar12 = *(int *)(iVar3 + 0x14);
      *(int *)((int)ppcVar15 + -0x40) = *(int *)((int)ppcVar15 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar3 + 0x18);
      uVar16 = *(undefined4 *)(iVar3 + 0x164);
      *(int *)((int)ppcVar15 + -0x50) = iVar12 + 0x170;
      *(int *)((int)ppcVar15 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppcVar15 + -0x34),uVar16);
      pcVar13 = (char *)(*(int *)((int)ppcVar15 + -0x40) + *(int *)((int)ppcVar15 + -0x3c));
      cVar17 = SBORROW4((int)pcVar13,(int)*(char **)((int)ppcVar15 + -0x50));
      *(int *)((int)ppcVar15 + -0x40) =
           *(int *)((int)ppcVar15 + -0x40) - *(int *)((int)ppcVar15 + -0x20);
      *(int *)((int)ppcVar15 + -0x3c) =
           *(int *)((int)ppcVar15 + -0x20) + *(int *)((int)ppcVar15 + -0x3c);
      if (pcVar13 == *(char **)((int)ppcVar15 + -0x50)) {
        uVar16 = *(undefined4 *)((int)ppcVar15 + -0x4c);
        uVar9 = *(undefined4 *)((int)ppcVar15 + -0x48);
        uVar11 = *(undefined4 *)((int)ppcVar15 + -0x44);
        *(undefined4 *)pcVar5 = *(undefined4 *)((int)ppcVar15 + -0x50);
        *(undefined4 *)(pcVar5 + 4) = uVar16;
        *(undefined4 *)(pcVar5 + 8) = uVar9;
        *(undefined4 *)(pcVar5 + 0xc) = uVar11;
        uVar16 = *(undefined4 *)((int)ppcVar15 + -0x3c);
        uVar9 = *(undefined4 *)((int)ppcVar15 + -0x38);
        *(undefined4 *)(pcVar5 + 0x10) = *(undefined4 *)((int)ppcVar15 + -0x40);
        *(undefined4 *)(pcVar5 + 0x14) = uVar16;
        *(undefined4 *)(pcVar5 + 0x18) = uVar9;
        return pcVar5;
      }
      uVar9 = 0xca56ef3;
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      pcVar4 = (char *)0x0;
      param_1 = (char *)0x0;
      if (cVar17 == '\0') {
        *(undefined4 *)((int)ppcVar15 + -0x54) = uVar9;
        *(undefined1 **)((int)ppcVar15 + -0x58) = (undefined1 *)((int)ppcVar15 + -0x50);
        *(undefined4 *)((int)ppcVar15 + -0x5c) = 0;
        FUN_0ca5553c(uVar16,(undefined1 *)((int)ppcVar15 + -0x7c));
        *(undefined4 *)((int)ppcVar15 + -0x88) = *(undefined4 *)((int)ppcVar15 + -0x6c);
        *(undefined4 *)((int)ppcVar15 + -0x8c) = *(undefined4 *)((int)ppcVar15 + -0x78);
        *(undefined4 *)((int)ppcVar15 + -0x90) = *(undefined4 *)((int)ppcVar15 + -0x74);
        *(undefined4 *)((int)ppcVar15 + -0x94) = *(undefined4 *)((int)ppcVar15 + -0x7c);
        *(undefined4 *)((int)ppcVar15 + -0x98) = *(undefined4 *)((int)ppcVar15 + -0x70);
        pcVar4 = (char *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return pcVar4;
      }
    } while( true );
  }
  if ((*(int *)(pcVar4 + 0x164) == 0) || (pcVar2 = (char *)FUN_0ca55ee0(), (int)pcVar2 < 0)) {
    iVar3 = FUN_0ca42594(pcVar4);
    if (iVar3 < 0) {
      pcVar13 = (char *)0x0;
      pcVar2 = (char *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(pcVar4,param_1);
      uVar6 = *(uint *)(param_1 + -4);
      unaff_r6 = (char *)(uVar6 & 1);
      if (unaff_r6 == (char *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        pcVar5 = (char *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     pcStack_28,uStack_24,pcStack_20,unaff_r4);
        iVar3 = FUN_0ca42720(pcVar4);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        pcVar4 = (char *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return pcVar4;
      }
      *(uint *)(param_1 + -4) = uVar6 & 0xfffffffe;
      pcVar7 = (char *)(uVar6 & 0xfffffffc);
      pcVar2 = param_1 + -8;
      *(int *)(pcVar4 + 0x1c) = *(int *)(pcVar4 + 0x1c) - (int)pcVar7;
      pcVar13 = pcVar2 + (int)pcVar7;
      pcVar5 = *(char **)(pcVar13 + 4);
      if ((int)pcVar5 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (char *)((int)pcVar5 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *(char **)pcVar13 = pcVar7;
        *(uint *)(pcVar13 + 4) = (uint)pcVar5 | 2;
      }
      else {
        pcVar5 = (char *)((uint)pcVar5 & 0xfffffffc);
        unaff_r6 = pcVar13 + (int)pcVar5;
        if (-1 < *(int *)(unaff_r6 + 4) << 0x1e) goto LAB_0ca56cd8;
        if (*(char **)(pcVar13 + (int)pcVar5) != pcVar5) goto LAB_0ca56cd8;
        iVar3 = *(int *)(pcVar13 + 0xc);
        if (iVar3 == 0) goto LAB_0ca56d04;
        iVar12 = *(int *)(pcVar13 + 8);
        *(int *)(iVar3 + 8) = iVar12;
        if (iVar12 != 0) {
          *(undefined4 *)(iVar12 + 0xc) = *(undefined4 *)(pcVar13 + 0xc);
        }
        pcVar7 = pcVar7 + (int)pcVar5;
        *(uint *)(param_1 + -4) = *(uint *)(param_1 + -4) & 3 | (uint)pcVar7;
        *(char **)unaff_r6 = pcVar7;
        pcVar13 = unaff_r6;
      }
      if (*(int *)(param_1 + -4) << 0x1e < 0) {
        pcVar2 = pcVar2 + -*(uint *)(param_1 + -8);
        pcVar5 = *(char **)(pcVar2 + 4);
        unaff_r6 = (char *)((int)pcVar5 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_1 + -8) != ((uint)pcVar5 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar3 = *(int *)(pcVar2 + 0xc);
        if (iVar3 == 0) goto LAB_0ca56d0c;
        iVar12 = *(int *)(pcVar2 + 8);
        *(int *)(iVar3 + 8) = iVar12;
        if (iVar12 != 0) {
          *(undefined4 *)(iVar12 + 0xc) = *(undefined4 *)(pcVar2 + 0xc);
        }
        *(uint *)(pcVar2 + 4) =
             *(uint *)(pcVar2 + 4) & 3 | (uint)(pcVar7 + ((uint)pcVar5 & 0xfffffffc));
        *(char **)pcVar13 = pcVar7 + ((uint)pcVar5 & 0xfffffffc);
      }
      pcVar13 = *(char **)(pcVar2 + 4);
      pcVar7 = (char *)((uint)pcVar13 & 0xfffffffc);
      pcVar5 = pcVar13;
      if (pcVar7 < (char *)0x10) goto LAB_0ca56cec;
      pcVar5 = (char *)((int)pcVar13 << 0x1f);
      if ((int)pcVar5 < 0) goto LAB_0ca56cf8;
      if (pcVar7 < (char *)0x400000) {
        iVar12 = (0x1f - LZCOUNT((uint)pcVar13 >> 4)) * 0x10;
        iVar3 = iVar12 + 0x2c;
      }
      else {
        iVar3 = 0x14c;
        iVar12 = 0x120;
      }
      pcVar5 = pcVar4 + iVar12;
      uVar19 = CONCAT44(pcVar4 + iVar3,pcVar2);
      pcVar8 = pcVar4 + iVar3;
      pcVar1 = *(char **)(pcVar5 + 0x34);
      if (*(char **)(pcVar5 + 0x34) == (char *)0x0) {
        iVar3 = 0;
        goto LAB_0ca56d14;
      }
      do {
        pcVar13 = pcVar1;
        pcVar5 = *(char **)(pcVar13 + 4);
        if ((pcVar5 == (char *)0x0) ||
           (pcVar5 = (char *)((uint)pcVar5 & 0xfffffffc), pcVar7 <= pcVar5)) {
          *(char **)(pcVar8 + 8) = pcVar2;
          *(char **)(pcVar2 + 8) = pcVar13;
          *(char **)(pcVar2 + 0xc) = pcVar8;
          *(char **)(pcVar13 + 0xc) = pcVar2;
          goto LAB_0ca56be2;
        }
        pcVar5 = *(char **)(pcVar13 + 8);
        pcVar8 = pcVar13;
        pcVar1 = pcVar5;
      } while (pcVar5 != (char *)0x0);
    }
    *(char **)(pcVar13 + 8) = pcVar2;
    *(char **)(pcVar2 + 8) = pcVar5;
    *(char **)(pcVar2 + 0xc) = pcVar13;
LAB_0ca56be2:
    while (pcVar2 = (char *)FUN_0ca42720(pcVar4), (int)pcVar2 < 0) {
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
      iVar3 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar12 = (int)uVar19;
      *(int *)(pcVar5 + 0x34) = iVar12;
      *(int *)(iVar12 + 8) = iVar3;
      *(int *)(iVar12 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return pcVar2;
}



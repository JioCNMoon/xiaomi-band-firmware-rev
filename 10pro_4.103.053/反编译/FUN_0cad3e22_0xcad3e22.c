// FUN_0cad3e22 @ 0xcad3e22  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

char * FUN_0cad3e22(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  char *pcVar12;
  char *unaff_r6;
  char *pcVar13;
  char **ppcVar14;
  char **ppcVar15;
  undefined4 uVar16;
  char cVar17;
  char in_NG;
  char in_OV;
  char cVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  char *pcStack_28;
  char *pcStack_24;
  char *pcStack_20;
  undefined4 in_stack_ffffffe4;
  undefined4 uStack_10;
  
  if (param_1 == (char *)0x0) {
    return (char *)0x0;
  }
  uStack_10 = param_4;
  FUN_0cad3dfe(*(undefined4 *)(param_1 + 0x2950));
  if (*param_1 == '\0') {
    FUN_0cacd5ac();
  }
  else {
    FUN_0cad6938(*(undefined4 *)(param_1 + 0x2938));
  }
  FUN_0cad601c(*(undefined4 *)(param_1 + 0x2a24));
  FUN_0cad369c(*(undefined4 *)(param_1 + 0x2a28));
  FUN_0cad7084(*(undefined4 *)(param_1 + 0x28f8));
  pcVar3 = pcRam20133f48;
  pcVar12 = (char *)0x20133f48;
  if (param_1 == (char *)0x0) {
    return pcRam20133f48;
  }
  ppcVar15 = (char **)&uStack_10;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar16 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar19 >> 0x20);
    pcVar2 = (char *)uVar19;
    if (in_NG != in_OV) goto code_r0x0ca56e66;
    pcStack_20 = pcVar3;
    ppcVar14 = &pcStack_28;
    pcVar13 = (char *)(*(uint *)(pcVar2 + 4) & 0xfffffffc);
    pcStack_28 = pcVar12;
    pcStack_24 = param_1;
    if ((*(uint *)(pcVar2 + 4) & 1) == 0) {
      if ((char *)0xf < pcVar13) {
        param_1 = *(char **)(pcVar2 + 0xc);
        pcVar3 = *(char **)(param_1 + 8);
        if (pcVar3 != pcVar2) goto LAB_0ca56e2e;
        param_1 = *(char **)(param_1 + 4);
        if (pcVar13 < (char *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = *(char **)(pcVar3 + 8);
        if (param_1 != (char *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar19 >> 0x20);
        *(char **)(iVar4 + 0x14) = pcVar13 + *(int *)(iVar4 + 0x14);
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        pcVar3 = *(char **)((int)uVar19 + 4);
        if (*(char **)(iVar4 + 0xc) < pcVar3) {
          *(char **)(iVar4 + 0xc) = pcVar13;
        }
        return pcVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((char *)0x7 < pcVar13) {
      pcVar3 = (char *)(*(int *)(iVar4 + 8) + 1);
      *(char **)(iVar4 + 8) = pcVar3;
      *(char **)(iVar4 + 0x10) = pcVar13 + *(int *)(iVar4 + 0x10);
      return pcVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(char **)(param_1 + 0xc);
      cVar18 = SBORROW4((int)unaff_r6,(int)pcVar3);
      if (unaff_r6 == pcVar3) {
        if (*(uint *)(param_1 + 4) < 4) goto LAB_0ca56e04;
        param_1 = (char *)(*(uint *)(param_1 + 4) & 0xfffffffc);
        cVar18 = SBORROW4((int)param_1,(int)pcVar13);
        if (pcVar13 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar16 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      ppcVar15 = ppcVar14;
      if (cVar17 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar19 >> 0x20);
      pcVar12 = (char *)uVar19;
      ppcVar15[-1] = (char *)uVar16;
      ppcVar15[-2] = (char *)ppcVar15;
      ppcVar15[-3] = unaff_r6;
      ppcVar15[-4] = pcVar3;
      ppcVar15[-5] = param_1;
      ppcVar14 = ppcVar15 + -0x14;
      ppcVar15[-0x13] = (char *)0x0;
      ppcVar15[-0x12] = (char *)0x0;
      ppcVar15[-0x11] = (char *)0x0;
      ppcVar15[-0x10] = (char *)0x0;
      ppcVar15[-0xf] = (char *)0x0;
      ppcVar15[-0xe] = (char *)0x0;
      ppcVar15[-0x14] = (char *)0x0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,ppcVar15 + -0x14);
      iVar9 = *(int *)(iVar4 + 0x14);
      ppcVar15[-0x10] = (char *)((int)ppcVar15[-0x10] + 0x170);
      iVar10 = *(int *)(iVar4 + 0x18);
      uVar16 = *(undefined4 *)(iVar4 + 0x164);
      ppcVar15[-0x14] = (char *)(iVar9 + 0x170);
      ppcVar15[-0xe] = (char *)(iVar10 + 0x170);
      FUN_0ca56148(ppcVar15 + -0xd,uVar16);
      pcVar13 = (char *)((int)ppcVar15[-0x10] + (int)ppcVar15[-0xf]);
      cVar18 = SBORROW4((int)pcVar13,(int)ppcVar15[-0x14]);
      ppcVar15[-0x10] = (char *)((int)ppcVar15[-0x10] - (int)ppcVar15[-8]);
      ppcVar15[-0xf] = (char *)((int)ppcVar15[-8] + (int)ppcVar15[-0xf]);
      if (pcVar13 == ppcVar15[-0x14]) {
        uVar16 = ppcVar15[-0x13];
        uVar8 = ppcVar15[-0x12];
        uVar11 = ppcVar15[-0x11];
        *(char **)pcVar12 = ppcVar15[-0x14];
        *(undefined4 *)(pcVar12 + 4) = uVar16;
        *(undefined4 *)(pcVar12 + 8) = uVar8;
        *(undefined4 *)(pcVar12 + 0xc) = uVar11;
        uVar16 = ppcVar15[-0xf];
        uVar8 = ppcVar15[-0xe];
        *(char **)(pcVar12 + 0x10) = ppcVar15[-0x10];
        *(undefined4 *)(pcVar12 + 0x14) = uVar16;
        *(undefined4 *)(pcVar12 + 0x18) = uVar8;
        return pcVar12;
      }
      uVar8 = 0xca56ef3;
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      pcVar3 = (char *)0x0;
      param_1 = (char *)0x0;
      if (cVar18 == '\0') {
        ppcVar15[-0x15] = (char *)uVar8;
        ppcVar15[-0x16] = (char *)(ppcVar15 + -0x14);
        ppcVar15[-0x17] = (char *)0x0;
        FUN_0ca5553c(uVar16,ppcVar15 + -0x1f);
        ppcVar15[-0x22] = ppcVar15[-0x1b];
        ppcVar15[-0x23] = ppcVar15[-0x1e];
        ppcVar15[-0x24] = ppcVar15[-0x1d];
        ppcVar15[-0x25] = ppcVar15[-0x1f];
        ppcVar15[-0x26] = ppcVar15[-0x1c];
        pcVar3 = (char *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return pcVar3;
      }
    } while( true );
  }
  if ((*(int *)(pcVar3 + 0x164) == 0) || (pcVar2 = (char *)FUN_0ca55ee0(), (int)pcVar2 < 0)) {
    iVar4 = FUN_0ca42594(pcVar3);
    if (iVar4 < 0) {
      pcVar13 = (char *)0x0;
      pcVar2 = (char *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(pcVar3,param_1);
      uVar5 = *(uint *)(param_1 + -4);
      unaff_r6 = (char *)(uVar5 & 1);
      if (unaff_r6 == (char *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        pcVar12 = (char *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     pcStack_28,pcStack_24,pcStack_20,in_stack_ffffffe4);
        iVar4 = FUN_0ca42720(pcVar3);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        pcVar3 = (char *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return pcVar3;
      }
      *(uint *)(param_1 + -4) = uVar5 & 0xfffffffe;
      pcVar6 = (char *)(uVar5 & 0xfffffffc);
      pcVar2 = param_1 + -8;
      *(int *)(pcVar3 + 0x1c) = *(int *)(pcVar3 + 0x1c) - (int)pcVar6;
      pcVar13 = pcVar2 + (int)pcVar6;
      pcVar12 = *(char **)(pcVar13 + 4);
      if ((int)pcVar12 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (char *)((int)pcVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *(char **)pcVar13 = pcVar6;
        *(uint *)(pcVar13 + 4) = (uint)pcVar12 | 2;
      }
      else {
        pcVar12 = (char *)((uint)pcVar12 & 0xfffffffc);
        unaff_r6 = pcVar13 + (int)pcVar12;
        if (-1 < *(int *)(unaff_r6 + 4) << 0x1e) goto LAB_0ca56cd8;
        if (*(char **)(pcVar13 + (int)pcVar12) != pcVar12) goto LAB_0ca56cd8;
        iVar4 = *(int *)(pcVar13 + 0xc);
        if (iVar4 == 0) goto LAB_0ca56d04;
        iVar9 = *(int *)(pcVar13 + 8);
        *(int *)(iVar4 + 8) = iVar9;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(pcVar13 + 0xc);
        }
        pcVar6 = pcVar6 + (int)pcVar12;
        *(uint *)(param_1 + -4) = *(uint *)(param_1 + -4) & 3 | (uint)pcVar6;
        *(char **)unaff_r6 = pcVar6;
        pcVar13 = unaff_r6;
      }
      if (*(int *)(param_1 + -4) << 0x1e < 0) {
        pcVar2 = pcVar2 + -*(uint *)(param_1 + -8);
        pcVar12 = *(char **)(pcVar2 + 4);
        unaff_r6 = (char *)((int)pcVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_1 + -8) != ((uint)pcVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar4 = *(int *)(pcVar2 + 0xc);
        if (iVar4 == 0) goto LAB_0ca56d0c;
        iVar9 = *(int *)(pcVar2 + 8);
        *(int *)(iVar4 + 8) = iVar9;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(pcVar2 + 0xc);
        }
        *(uint *)(pcVar2 + 4) =
             *(uint *)(pcVar2 + 4) & 3 | (uint)(pcVar6 + ((uint)pcVar12 & 0xfffffffc));
        *(char **)pcVar13 = pcVar6 + ((uint)pcVar12 & 0xfffffffc);
      }
      pcVar13 = *(char **)(pcVar2 + 4);
      pcVar6 = (char *)((uint)pcVar13 & 0xfffffffc);
      pcVar12 = pcVar13;
      if (pcVar6 < (char *)0x10) goto LAB_0ca56cec;
      pcVar12 = (char *)((int)pcVar13 << 0x1f);
      if ((int)pcVar12 < 0) goto LAB_0ca56cf8;
      if (pcVar6 < (char *)0x400000) {
        iVar9 = (0x1f - LZCOUNT((uint)pcVar13 >> 4)) * 0x10;
        iVar4 = iVar9 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar9 = 0x120;
      }
      pcVar12 = pcVar3 + iVar9;
      uVar19 = CONCAT44(pcVar3 + iVar4,pcVar2);
      pcVar7 = pcVar3 + iVar4;
      pcVar1 = *(char **)(pcVar12 + 0x34);
      if (*(char **)(pcVar12 + 0x34) == (char *)0x0) {
        iVar4 = 0;
        goto LAB_0ca56d14;
      }
      do {
        pcVar13 = pcVar1;
        pcVar12 = *(char **)(pcVar13 + 4);
        if ((pcVar12 == (char *)0x0) ||
           (pcVar12 = (char *)((uint)pcVar12 & 0xfffffffc), pcVar6 <= pcVar12)) {
          *(char **)(pcVar7 + 8) = pcVar2;
          *(char **)(pcVar2 + 8) = pcVar13;
          *(char **)(pcVar2 + 0xc) = pcVar7;
          *(char **)(pcVar13 + 0xc) = pcVar2;
          goto LAB_0ca56be2;
        }
        pcVar12 = *(char **)(pcVar13 + 8);
        pcVar7 = pcVar13;
        pcVar1 = pcVar12;
      } while (pcVar12 != (char *)0x0);
    }
    *(char **)(pcVar13 + 8) = pcVar2;
    *(char **)(pcVar2 + 8) = pcVar12;
    *(char **)(pcVar2 + 0xc) = pcVar13;
LAB_0ca56be2:
    while (pcVar2 = (char *)FUN_0ca42720(pcVar3), (int)pcVar2 < 0) {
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
      iVar4 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar9 = (int)uVar19;
      *(int *)(pcVar12 + 0x34) = iVar9;
      *(int *)(iVar9 + 8) = iVar4;
      *(int *)(iVar9 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return pcVar2;
}



// FUN_0cbaeb2c @ 0xcbaeb2c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

char * FUN_0cbaeb2c(int param_1,undefined4 param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  char *unaff_r6;
  char *pcVar14;
  char **ppcVar15;
  char **ppcVar16;
  undefined4 uVar17;
  char cVar18;
  char in_NG;
  char in_OV;
  char cVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  char *pcStack_28;
  char *pcStack_24;
  char *pcStack_20;
  undefined4 uStack_1c;
  
  if (((*param_3 == '\0') && (param_1 != 0)) && (iVar12 = *(int *)*puRam2014fb2c, iVar12 != 0)) {
    do {
      iVar13 = *(int *)(iVar12 + 0xc);
      in_NG = iVar13 < 0;
      if ((iVar13 != 0) && (in_NG = *(int *)(iVar12 + 0x20) << 0x18 < 0, (bool)in_NG)) {
        iVar4 = FUN_0ca4ed90(iVar13 + 0x38,param_3 + 1,6);
        in_NG = iVar4 < 0;
        in_OV = '\0';
        if ((iVar4 == 0) &&
           (in_NG = (int)((uint)*(byte *)(iVar13 + 0x3e) << 0x1f) < 0, !(bool)in_NG)) {
          uVar11 = *(uint *)(iVar12 + 0x20);
          if (param_3[7] == '\0') {
            if ((uVar11 & 0x40) != 0) break;
            *(uint *)(iVar12 + 0x20) = uVar11 | 0x40;
            if ((int)(uVar11 << 0x11) < 0) {
LAB_0cbaebae:
              in_OV = '\0';
              in_NG = '\0';
              FUN_0cbacea4(iVar12);
              break;
            }
            uVar8 = 0xb;
          }
          else {
            in_OV = '\0';
            in_NG = '\0';
            if ((uVar11 & 0x40) == 0) break;
            *(uint *)(iVar12 + 0x20) = uVar11 & 0xffffffbf;
            if ((int)(uVar11 << 0x11) < 0) goto LAB_0cbaebae;
            uVar8 = 1;
          }
          in_OV = '\0';
          in_NG = '\0';
          *(undefined1 *)(iVar12 + 0x26) = uVar8;
          break;
        }
      }
      in_OV = '\0';
      iVar12 = *(int *)(iVar12 + -8);
    } while (iVar12 != 0);
  }
  pcVar3 = pcRam20133f48;
  pcVar10 = (char *)0x20133f48;
  if (param_3 == (char *)0x0) {
    return pcRam20133f48;
  }
  ppcVar16 = (char **)&stack0xfffffff0;
  iVar12 = FUN_0ca57a5c();
  if (iVar12 == 0) {
    uVar17 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar12 = (int)((ulonglong)uVar20 >> 0x20);
    pcVar2 = (char *)uVar20;
    if (in_NG != in_OV) goto code_r0x0ca56e66;
    pcStack_20 = pcVar3;
    ppcVar15 = &pcStack_28;
    pcVar14 = (char *)(*(uint *)(pcVar2 + 4) & 0xfffffffc);
    pcStack_28 = pcVar10;
    pcStack_24 = param_3;
    if ((*(uint *)(pcVar2 + 4) & 1) == 0) {
      if ((char *)0xf < pcVar14) {
        param_3 = *(char **)(pcVar2 + 0xc);
        pcVar3 = *(char **)(param_3 + 8);
        if (pcVar3 != pcVar2) goto LAB_0ca56e2e;
        param_3 = *(char **)(param_3 + 4);
        if (pcVar14 < (char *)((uint)param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = *(char **)(pcVar3 + 8);
        if (param_3 != (char *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar12 = (int)((ulonglong)uVar20 >> 0x20);
        *(char **)(iVar12 + 0x14) = pcVar14 + *(int *)(iVar12 + 0x14);
        *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
        pcVar3 = *(char **)((int)uVar20 + 4);
        if (*(char **)(iVar12 + 0xc) < pcVar3) {
          *(char **)(iVar12 + 0xc) = pcVar14;
        }
        return pcVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((char *)0x7 < pcVar14) {
      pcVar3 = (char *)(*(int *)(iVar12 + 8) + 1);
      *(char **)(iVar12 + 8) = pcVar3;
      *(char **)(iVar12 + 0x10) = pcVar14 + *(int *)(iVar12 + 0x10);
      return pcVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(char **)(param_3 + 0xc);
      cVar19 = SBORROW4((int)unaff_r6,(int)pcVar3);
      if (unaff_r6 == pcVar3) {
        if (*(uint *)(param_3 + 4) < 4) goto LAB_0ca56e04;
        param_3 = (char *)(*(uint *)(param_3 + 4) & 0xfffffffc);
        cVar19 = SBORROW4((int)param_3,(int)pcVar14);
        if (pcVar14 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar17 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      ppcVar16 = ppcVar15;
      if (cVar18 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar12 = (int)((ulonglong)uVar20 >> 0x20);
      pcVar10 = (char *)uVar20;
      *(undefined4 *)((int)ppcVar16 + -4) = uVar17;
      *(char ***)((int)ppcVar16 + -8) = ppcVar16;
      *(char **)((int)ppcVar16 + -0xc) = unaff_r6;
      *(char **)((int)ppcVar16 + -0x10) = pcVar3;
      *(char **)((int)ppcVar16 + -0x14) = param_3;
      ppcVar15 = (char **)((int)ppcVar16 + -0x50);
      *(undefined4 *)((int)ppcVar16 + -0x4c) = 0;
      *(undefined4 *)((int)ppcVar16 + -0x48) = 0;
      *(undefined4 *)((int)ppcVar16 + -0x44) = 0;
      *(undefined4 *)((int)ppcVar16 + -0x40) = 0;
      *(undefined4 *)((int)ppcVar16 + -0x3c) = 0;
      *(undefined4 *)((int)ppcVar16 + -0x38) = 0;
      *(undefined4 *)((int)ppcVar16 + -0x50) = 0;
      FUN_0ca56f38(iVar12);
      FUN_0ca572b0(iVar12,0xca56dc9,(undefined1 *)((int)ppcVar16 + -0x50));
      iVar13 = *(int *)(iVar12 + 0x14);
      *(int *)((int)ppcVar16 + -0x40) = *(int *)((int)ppcVar16 + -0x40) + 0x170;
      iVar4 = *(int *)(iVar12 + 0x18);
      uVar17 = *(undefined4 *)(iVar12 + 0x164);
      *(int *)((int)ppcVar16 + -0x50) = iVar13 + 0x170;
      *(int *)((int)ppcVar16 + -0x38) = iVar4 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppcVar16 + -0x34),uVar17);
      pcVar14 = (char *)(*(int *)((int)ppcVar16 + -0x40) + *(int *)((int)ppcVar16 + -0x3c));
      cVar19 = SBORROW4((int)pcVar14,(int)*(char **)((int)ppcVar16 + -0x50));
      *(int *)((int)ppcVar16 + -0x40) =
           *(int *)((int)ppcVar16 + -0x40) - *(int *)((int)ppcVar16 + -0x20);
      *(int *)((int)ppcVar16 + -0x3c) =
           *(int *)((int)ppcVar16 + -0x20) + *(int *)((int)ppcVar16 + -0x3c);
      if (pcVar14 == *(char **)((int)ppcVar16 + -0x50)) {
        uVar17 = *(undefined4 *)((int)ppcVar16 + -0x4c);
        uVar7 = *(undefined4 *)((int)ppcVar16 + -0x48);
        uVar9 = *(undefined4 *)((int)ppcVar16 + -0x44);
        *(undefined4 *)pcVar10 = *(undefined4 *)((int)ppcVar16 + -0x50);
        *(undefined4 *)(pcVar10 + 4) = uVar17;
        *(undefined4 *)(pcVar10 + 8) = uVar7;
        *(undefined4 *)(pcVar10 + 0xc) = uVar9;
        uVar17 = *(undefined4 *)((int)ppcVar16 + -0x3c);
        uVar7 = *(undefined4 *)((int)ppcVar16 + -0x38);
        *(undefined4 *)(pcVar10 + 0x10) = *(undefined4 *)((int)ppcVar16 + -0x40);
        *(undefined4 *)(pcVar10 + 0x14) = uVar17;
        *(undefined4 *)(pcVar10 + 0x18) = uVar7;
        return pcVar10;
      }
      uVar7 = 0xca56ef3;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      pcVar3 = (char *)0x0;
      param_3 = (char *)0x0;
      if (cVar19 == '\0') {
        *(undefined4 *)((int)ppcVar16 + -0x54) = uVar7;
        *(undefined1 **)((int)ppcVar16 + -0x58) = (undefined1 *)((int)ppcVar16 + -0x50);
        *(undefined4 *)((int)ppcVar16 + -0x5c) = 0;
        FUN_0ca5553c(uVar17,(undefined1 *)((int)ppcVar16 + -0x7c));
        *(undefined4 *)((int)ppcVar16 + -0x88) = *(undefined4 *)((int)ppcVar16 + -0x6c);
        *(undefined4 *)((int)ppcVar16 + -0x8c) = *(undefined4 *)((int)ppcVar16 + -0x78);
        *(undefined4 *)((int)ppcVar16 + -0x90) = *(undefined4 *)((int)ppcVar16 + -0x74);
        *(undefined4 *)((int)ppcVar16 + -0x94) = *(undefined4 *)((int)ppcVar16 + -0x7c);
        *(undefined4 *)((int)ppcVar16 + -0x98) = *(undefined4 *)((int)ppcVar16 + -0x70);
        pcVar3 = (char *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return pcVar3;
      }
    } while( true );
  }
  if ((*(int *)(pcVar3 + 0x164) == 0) || (pcVar2 = (char *)FUN_0ca55ee0(), (int)pcVar2 < 0)) {
    iVar12 = FUN_0ca42594(pcVar3);
    if (iVar12 < 0) {
      pcVar14 = (char *)0x0;
      pcVar2 = (char *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(pcVar3,param_3);
      uVar11 = *(uint *)(param_3 + -4);
      unaff_r6 = (char *)(uVar11 & 1);
      if (unaff_r6 == (char *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        pcVar10 = (char *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     pcStack_28,pcStack_24,pcStack_20,uStack_1c);
        iVar12 = FUN_0ca42720(pcVar3);
        if (iVar12 < 0) goto LAB_0ca56cc4;
        pcVar3 = (char *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return pcVar3;
      }
      *(uint *)(param_3 + -4) = uVar11 & 0xfffffffe;
      pcVar5 = (char *)(uVar11 & 0xfffffffc);
      pcVar2 = param_3 + -8;
      *(int *)(pcVar3 + 0x1c) = *(int *)(pcVar3 + 0x1c) - (int)pcVar5;
      pcVar14 = pcVar2 + (int)pcVar5;
      pcVar10 = *(char **)(pcVar14 + 4);
      if ((int)pcVar10 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (char *)((int)pcVar10 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *(char **)pcVar14 = pcVar5;
        *(uint *)(pcVar14 + 4) = (uint)pcVar10 | 2;
      }
      else {
        pcVar10 = (char *)((uint)pcVar10 & 0xfffffffc);
        unaff_r6 = pcVar14 + (int)pcVar10;
        if (-1 < *(int *)(unaff_r6 + 4) << 0x1e) goto LAB_0ca56cd8;
        if (*(char **)(pcVar14 + (int)pcVar10) != pcVar10) goto LAB_0ca56cd8;
        iVar12 = *(int *)(pcVar14 + 0xc);
        if (iVar12 == 0) goto LAB_0ca56d04;
        iVar13 = *(int *)(pcVar14 + 8);
        *(int *)(iVar12 + 8) = iVar13;
        if (iVar13 != 0) {
          *(undefined4 *)(iVar13 + 0xc) = *(undefined4 *)(pcVar14 + 0xc);
        }
        pcVar5 = pcVar5 + (int)pcVar10;
        *(uint *)(param_3 + -4) = *(uint *)(param_3 + -4) & 3 | (uint)pcVar5;
        *(char **)unaff_r6 = pcVar5;
        pcVar14 = unaff_r6;
      }
      if (*(int *)(param_3 + -4) << 0x1e < 0) {
        pcVar2 = pcVar2 + -*(uint *)(param_3 + -8);
        pcVar10 = *(char **)(pcVar2 + 4);
        unaff_r6 = (char *)((int)pcVar10 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 + -8) != ((uint)pcVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar12 = *(int *)(pcVar2 + 0xc);
        if (iVar12 == 0) goto LAB_0ca56d0c;
        iVar13 = *(int *)(pcVar2 + 8);
        *(int *)(iVar12 + 8) = iVar13;
        if (iVar13 != 0) {
          *(undefined4 *)(iVar13 + 0xc) = *(undefined4 *)(pcVar2 + 0xc);
        }
        *(uint *)(pcVar2 + 4) =
             *(uint *)(pcVar2 + 4) & 3 | (uint)(pcVar5 + ((uint)pcVar10 & 0xfffffffc));
        *(char **)pcVar14 = pcVar5 + ((uint)pcVar10 & 0xfffffffc);
      }
      pcVar14 = *(char **)(pcVar2 + 4);
      pcVar5 = (char *)((uint)pcVar14 & 0xfffffffc);
      pcVar10 = pcVar14;
      if (pcVar5 < (char *)0x10) goto LAB_0ca56cec;
      pcVar10 = (char *)((int)pcVar14 << 0x1f);
      if ((int)pcVar10 < 0) goto LAB_0ca56cf8;
      if (pcVar5 < (char *)0x400000) {
        iVar13 = (0x1f - LZCOUNT((uint)pcVar14 >> 4)) * 0x10;
        iVar12 = iVar13 + 0x2c;
      }
      else {
        iVar12 = 0x14c;
        iVar13 = 0x120;
      }
      pcVar10 = pcVar3 + iVar13;
      uVar20 = CONCAT44(pcVar3 + iVar12,pcVar2);
      pcVar6 = pcVar3 + iVar12;
      pcVar1 = *(char **)(pcVar10 + 0x34);
      if (*(char **)(pcVar10 + 0x34) == (char *)0x0) {
        iVar12 = 0;
        goto LAB_0ca56d14;
      }
      do {
        pcVar14 = pcVar1;
        pcVar10 = *(char **)(pcVar14 + 4);
        if ((pcVar10 == (char *)0x0) ||
           (pcVar10 = (char *)((uint)pcVar10 & 0xfffffffc), pcVar5 <= pcVar10)) {
          *(char **)(pcVar6 + 8) = pcVar2;
          *(char **)(pcVar2 + 8) = pcVar14;
          *(char **)(pcVar2 + 0xc) = pcVar6;
          *(char **)(pcVar14 + 0xc) = pcVar2;
          goto LAB_0ca56be2;
        }
        pcVar10 = *(char **)(pcVar14 + 8);
        pcVar6 = pcVar14;
        pcVar1 = pcVar10;
      } while (pcVar10 != (char *)0x0);
    }
    *(char **)(pcVar14 + 8) = pcVar2;
    *(char **)(pcVar2 + 8) = pcVar10;
    *(char **)(pcVar2 + 0xc) = pcVar14;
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
      iVar12 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar13 = (int)uVar20;
      *(int *)(pcVar10 + 0x34) = iVar13;
      *(int *)(iVar13 + 8) = iVar12;
      *(int *)(iVar13 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return pcVar2;
}



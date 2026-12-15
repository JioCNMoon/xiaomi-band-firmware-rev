// FUN_0c353db0 @ 0xc353db0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

char * FUN_0c353db0(char *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 uVar10;
  code *pcVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *unaff_r6;
  char *pcVar14;
  char *pcVar15;
  int iVar16;
  char *pcVar17;
  char **ppcVar18;
  char **ppcVar19;
  char cVar20;
  char cVar21;
  undefined8 uVar22;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  char *pcStack_28;
  undefined4 uStack_24;
  
  if (*param_1 == '\0') {
    FUN_0ca4584c(0x20101dec);
    if (cRam20101e09 == '\x01') {
      uVar2 = FUN_0c353d30(param_1 + 4);
      FUN_0c35969c(uVar2,param_1 + 0x10);
      FUN_0c3596f8(uVar2,*(undefined4 *)(param_1 + 0xc));
      FUN_0c359814(uVar2,(int)param_1[10]);
      FUN_0c359670(uVar2,1);
      FUN_0ca458a8(0x20101dec);
      if (iRam20101e14 != 0) {
        uVar2 = *(undefined4 *)(iRam20101e14 + 4);
        iVar16 = iRam20101e14 + 8;
        FUN_0ca4584c(iVar16);
        for (iVar3 = FUN_0c347f3c(uVar2); iVar3 != 0; iVar3 = FUN_0c347f5c(uVar2,iVar3)) {
          piVar4 = (int *)FUN_0c347f80(iVar3);
          piVar5 = (int *)*piVar4;
          if ((int *)*piVar4 == (int *)0x0) {
            piVar5 = piVar4;
          }
          if ((piVar4[1] != 0) && (pcVar11 = *(code **)(piVar4[1] + 8), pcVar11 != (code *)0x0)) {
            (*pcVar11)(piVar5,param_1 + 4);
          }
        }
        FUN_0ca458a8(iVar16);
      }
    }
    else {
      FUN_0ca458a8(0x20101dec);
    }
  }
  else if (*param_1 == '\x01') {
    pcVar14 = param_1 + 4;
    FUN_0ca4584c(0x20101dec);
    uVar2 = FUN_0c353d30(pcVar14);
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    pcStack_28 = (char *)0x0;
    uStack_24 = (char *)((uint)uStack_24._2_2_ << 0x10);
    FUN_0c347c04(pcVar14,&uStack_34);
    pcVar15 = param_1 + 10;
    iVar3 = FUN_0c367338(6);
    if (iVar3 != 0) {
      FUN_0ca4ef40(6,0,0x2cbfbb9c,&uStack_34,pcVar15);
    }
    iVar3 = FUN_0c35969c(uVar2,pcVar15);
    FUN_0c359db8(uVar2,2);
    FUN_0ca458a8(0x20101dec);
    if ((iVar3 != 0) && (iRam20101e14 != 0)) {
      uVar2 = *(undefined4 *)(iRam20101e14 + 4);
      iVar16 = iRam20101e14 + 8;
      FUN_0ca4584c(iVar16);
      for (iVar3 = FUN_0c347f3c(uVar2); iVar3 != 0; iVar3 = FUN_0c347f5c(uVar2,iVar3)) {
        piVar4 = (int *)FUN_0c347f80(iVar3);
        piVar5 = (int *)*piVar4;
        if ((int *)*piVar4 == (int *)0x0) {
          piVar5 = piVar4;
        }
        if ((piVar4[1] != 0) && (pcVar11 = *(code **)(piVar4[1] + 0x30), pcVar11 != (code *)0x0)) {
          (*pcVar11)(piVar5,pcVar14,pcVar15);
        }
      }
      FUN_0ca458a8(iVar16);
    }
  }
  pcVar14 = pcRam20133f48;
  cVar21 = SCARRY4((int)&uStack_38,0x18);
  cVar20 = (int)&stack0xffffffe0 < 0;
  pcVar15 = (char *)0x20133f48;
  if (param_1 == (char *)0x0) {
    return pcRam20133f48;
  }
  ppcVar19 = (char **)&stack0xfffffff0;
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar2 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar22 >> 0x20);
    pcVar6 = (char *)uVar22;
    if (cVar20 != cVar21) goto code_r0x0ca56e66;
    ppcVar18 = &pcStack_28;
    pcVar17 = (char *)(*(uint *)(pcVar6 + 4) & 0xfffffffc);
    pcStack_28 = pcVar15;
    uStack_24 = param_1;
    if ((*(uint *)(pcVar6 + 4) & 1) == 0) {
      if ((char *)0xf < pcVar17) {
        param_1 = *(char **)(pcVar6 + 0xc);
        pcVar14 = *(char **)(param_1 + 8);
        if (pcVar14 != pcVar6) goto LAB_0ca56e2e;
        param_1 = *(char **)(param_1 + 4);
        if (pcVar17 < (char *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = *(char **)(pcVar14 + 8);
        if (param_1 != (char *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar22 >> 0x20);
        *(char **)(iVar3 + 0x14) = pcVar17 + *(int *)(iVar3 + 0x14);
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        pcVar14 = *(char **)((int)uVar22 + 4);
        if (*(char **)(iVar3 + 0xc) < pcVar14) {
          *(char **)(iVar3 + 0xc) = pcVar17;
        }
        return pcVar14;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((char *)0x7 < pcVar17) {
      pcVar14 = (char *)(*(int *)(iVar3 + 8) + 1);
      *(char **)(iVar3 + 8) = pcVar14;
      *(char **)(iVar3 + 0x10) = pcVar17 + *(int *)(iVar3 + 0x10);
      return pcVar14;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(char **)(param_1 + 0xc);
      cVar20 = SBORROW4((int)unaff_r6,(int)pcVar14);
      if (unaff_r6 == pcVar14) {
        if (*(uint *)(param_1 + 4) < 4) goto LAB_0ca56e04;
        param_1 = (char *)(*(uint *)(param_1 + 4) & 0xfffffffc);
        cVar20 = SBORROW4((int)param_1,(int)pcVar17);
        if (pcVar17 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      uVar2 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      ppcVar19 = ppcVar18;
      if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar22 >> 0x20);
      pcVar15 = (char *)uVar22;
      *(undefined4 *)((int)ppcVar19 + -4) = uVar2;
      *(char ***)((int)ppcVar19 + -8) = ppcVar19;
      *(char **)((int)ppcVar19 + -0xc) = unaff_r6;
      *(char **)((int)ppcVar19 + -0x10) = pcVar14;
      *(char **)((int)ppcVar19 + -0x14) = param_1;
      ppcVar18 = (char **)((int)ppcVar19 + -0x50);
      *(undefined4 *)((int)ppcVar19 + -0x4c) = 0;
      *(undefined4 *)((int)ppcVar19 + -0x48) = 0;
      *(undefined4 *)((int)ppcVar19 + -0x44) = 0;
      *(undefined4 *)((int)ppcVar19 + -0x40) = 0;
      *(undefined4 *)((int)ppcVar19 + -0x3c) = 0;
      *(undefined4 *)((int)ppcVar19 + -0x38) = 0;
      *(undefined4 *)((int)ppcVar19 + -0x50) = 0;
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)ppcVar19 + -0x50));
      iVar16 = *(int *)(iVar3 + 0x14);
      *(int *)((int)ppcVar19 + -0x40) = *(int *)((int)ppcVar19 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar3 + 0x18);
      uVar2 = *(undefined4 *)(iVar3 + 0x164);
      *(int *)((int)ppcVar19 + -0x50) = iVar16 + 0x170;
      *(int *)((int)ppcVar19 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppcVar19 + -0x34),uVar2);
      pcVar17 = (char *)(*(int *)((int)ppcVar19 + -0x40) + *(int *)((int)ppcVar19 + -0x3c));
      cVar20 = SBORROW4((int)pcVar17,(int)*(char **)((int)ppcVar19 + -0x50));
      *(int *)((int)ppcVar19 + -0x40) =
           *(int *)((int)ppcVar19 + -0x40) - *(int *)((int)ppcVar19 + -0x20);
      *(int *)((int)ppcVar19 + -0x3c) =
           *(int *)((int)ppcVar19 + -0x20) + *(int *)((int)ppcVar19 + -0x3c);
      if (pcVar17 == *(char **)((int)ppcVar19 + -0x50)) {
        uVar2 = *(undefined4 *)((int)ppcVar19 + -0x4c);
        uVar10 = *(undefined4 *)((int)ppcVar19 + -0x48);
        uVar13 = *(undefined4 *)((int)ppcVar19 + -0x44);
        *(undefined4 *)pcVar15 = *(undefined4 *)((int)ppcVar19 + -0x50);
        *(undefined4 *)(pcVar15 + 4) = uVar2;
        *(undefined4 *)(pcVar15 + 8) = uVar10;
        *(undefined4 *)(pcVar15 + 0xc) = uVar13;
        uVar2 = *(undefined4 *)((int)ppcVar19 + -0x3c);
        uVar10 = *(undefined4 *)((int)ppcVar19 + -0x38);
        *(undefined4 *)(pcVar15 + 0x10) = *(undefined4 *)((int)ppcVar19 + -0x40);
        *(undefined4 *)(pcVar15 + 0x14) = uVar2;
        *(undefined4 *)(pcVar15 + 0x18) = uVar10;
        return pcVar15;
      }
      uVar10 = 0xca56ef3;
      uVar2 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      pcVar14 = (char *)0x0;
      param_1 = (char *)0x0;
      if (cVar20 == '\0') {
        *(undefined4 *)((int)ppcVar19 + -0x54) = uVar10;
        *(undefined1 **)((int)ppcVar19 + -0x58) = (undefined1 *)((int)ppcVar19 + -0x50);
        *(undefined4 *)((int)ppcVar19 + -0x5c) = 0;
        FUN_0ca5553c(uVar2,(undefined1 *)((int)ppcVar19 + -0x7c));
        *(undefined4 *)((int)ppcVar19 + -0x88) = *(undefined4 *)((int)ppcVar19 + -0x6c);
        *(undefined4 *)((int)ppcVar19 + -0x8c) = *(undefined4 *)((int)ppcVar19 + -0x78);
        *(undefined4 *)((int)ppcVar19 + -0x90) = *(undefined4 *)((int)ppcVar19 + -0x74);
        *(undefined4 *)((int)ppcVar19 + -0x94) = *(undefined4 *)((int)ppcVar19 + -0x7c);
        *(undefined4 *)((int)ppcVar19 + -0x98) = *(undefined4 *)((int)ppcVar19 + -0x70);
        pcVar14 = (char *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return pcVar14;
      }
    } while( true );
  }
  if ((*(int *)(pcVar14 + 0x164) == 0) || (pcVar6 = (char *)FUN_0ca55ee0(), (int)pcVar6 < 0)) {
    iVar3 = FUN_0ca42594(pcVar14);
    if (iVar3 < 0) {
      pcVar17 = (char *)0x0;
      pcVar6 = (char *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(pcVar14,param_1);
      uVar7 = *(uint *)(param_1 + -4);
      unaff_r6 = (char *)(uVar7 & 1);
      if (unaff_r6 == (char *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        pcVar15 = (char *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     pcStack_28,uStack_24,unaff_r4,unaff_r5);
        iVar3 = FUN_0ca42720(pcVar14);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        pcVar14 = (char *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return pcVar14;
      }
      *(uint *)(param_1 + -4) = uVar7 & 0xfffffffe;
      pcVar8 = (char *)(uVar7 & 0xfffffffc);
      pcVar6 = param_1 + -8;
      *(int *)(pcVar14 + 0x1c) = *(int *)(pcVar14 + 0x1c) - (int)pcVar8;
      pcVar17 = pcVar6 + (int)pcVar8;
      pcVar15 = *(char **)(pcVar17 + 4);
      if ((int)pcVar15 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (char *)((int)pcVar15 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *(char **)pcVar17 = pcVar8;
        *(uint *)(pcVar17 + 4) = (uint)pcVar15 | 2;
      }
      else {
        pcVar15 = (char *)((uint)pcVar15 & 0xfffffffc);
        unaff_r6 = pcVar17 + (int)pcVar15;
        if (-1 < *(int *)(unaff_r6 + 4) << 0x1e) goto LAB_0ca56cd8;
        if (*(char **)(pcVar17 + (int)pcVar15) != pcVar15) goto LAB_0ca56cd8;
        iVar3 = *(int *)(pcVar17 + 0xc);
        if (iVar3 == 0) goto LAB_0ca56d04;
        iVar16 = *(int *)(pcVar17 + 8);
        *(int *)(iVar3 + 8) = iVar16;
        if (iVar16 != 0) {
          *(undefined4 *)(iVar16 + 0xc) = *(undefined4 *)(pcVar17 + 0xc);
        }
        pcVar8 = pcVar8 + (int)pcVar15;
        *(uint *)(param_1 + -4) = *(uint *)(param_1 + -4) & 3 | (uint)pcVar8;
        *(char **)unaff_r6 = pcVar8;
        pcVar17 = unaff_r6;
      }
      if (*(int *)(param_1 + -4) << 0x1e < 0) {
        pcVar6 = pcVar6 + -*(uint *)(param_1 + -8);
        pcVar15 = *(char **)(pcVar6 + 4);
        unaff_r6 = (char *)((int)pcVar15 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_1 + -8) != ((uint)pcVar15 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar3 = *(int *)(pcVar6 + 0xc);
        if (iVar3 == 0) goto LAB_0ca56d0c;
        iVar16 = *(int *)(pcVar6 + 8);
        *(int *)(iVar3 + 8) = iVar16;
        if (iVar16 != 0) {
          *(undefined4 *)(iVar16 + 0xc) = *(undefined4 *)(pcVar6 + 0xc);
        }
        *(uint *)(pcVar6 + 4) =
             *(uint *)(pcVar6 + 4) & 3 | (uint)(pcVar8 + ((uint)pcVar15 & 0xfffffffc));
        *(char **)pcVar17 = pcVar8 + ((uint)pcVar15 & 0xfffffffc);
      }
      pcVar17 = *(char **)(pcVar6 + 4);
      pcVar8 = (char *)((uint)pcVar17 & 0xfffffffc);
      pcVar15 = pcVar17;
      if (pcVar8 < (char *)0x10) goto LAB_0ca56cec;
      pcVar15 = (char *)((int)pcVar17 << 0x1f);
      if ((int)pcVar15 < 0) goto LAB_0ca56cf8;
      if (pcVar8 < (char *)0x400000) {
        iVar16 = (0x1f - LZCOUNT((uint)pcVar17 >> 4)) * 0x10;
        iVar3 = iVar16 + 0x2c;
      }
      else {
        iVar3 = 0x14c;
        iVar16 = 0x120;
      }
      pcVar15 = pcVar14 + iVar16;
      uVar22 = CONCAT44(pcVar14 + iVar3,pcVar6);
      pcVar9 = pcVar14 + iVar3;
      pcVar1 = *(char **)(pcVar15 + 0x34);
      if (*(char **)(pcVar15 + 0x34) == (char *)0x0) {
        iVar3 = 0;
        goto LAB_0ca56d14;
      }
      do {
        pcVar17 = pcVar1;
        pcVar15 = *(char **)(pcVar17 + 4);
        if ((pcVar15 == (char *)0x0) ||
           (pcVar15 = (char *)((uint)pcVar15 & 0xfffffffc), pcVar8 <= pcVar15)) {
          *(char **)(pcVar9 + 8) = pcVar6;
          *(char **)(pcVar6 + 8) = pcVar17;
          *(char **)(pcVar6 + 0xc) = pcVar9;
          *(char **)(pcVar17 + 0xc) = pcVar6;
          goto LAB_0ca56be2;
        }
        pcVar15 = *(char **)(pcVar17 + 8);
        pcVar9 = pcVar17;
        pcVar1 = pcVar15;
      } while (pcVar15 != (char *)0x0);
    }
    *(char **)(pcVar17 + 8) = pcVar6;
    *(char **)(pcVar6 + 8) = pcVar15;
    *(char **)(pcVar6 + 0xc) = pcVar17;
LAB_0ca56be2:
    while (pcVar6 = (char *)FUN_0ca42720(pcVar14), (int)pcVar6 < 0) {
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
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar16 = (int)uVar22;
      *(int *)(pcVar15 + 0x34) = iVar16;
      *(int *)(iVar16 + 8) = iVar3;
      *(int *)(iVar16 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return pcVar6;
}



// FUN_0c616970 @ 0xc616970  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

char * FUN_0c616970(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  char *pcVar13;
  char *unaff_r4;
  undefined4 unaff_r5;
  char *unaff_r6;
  char *pcVar14;
  char **ppcVar15;
  char **ppcVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  char *pcStack_2c;
  char *pcStack_28;
  char *pcStack_24;
  char *pcStack_20;
  
  pcVar3 = pcRam201057e0;
  if (pcRam201057e0 == (char *)0x0) {
    return param_1;
  }
  if (pcRam201057e0[0x238] == '\0') {
    if (pcRam201055d0 == (char *)0x0) {
      return (char *)0x0;
    }
    pcVar3 = (char *)FUN_0ca57f88();
    pcRam201055d0 = (char *)0x0;
    return pcVar3;
  }
  pcVar14 = pcRam201057e0 + 0x239;
  func_0x0c596e18(pcVar14,0,0xa9);
  cVar18 = cRam2cbbe8a2;
  pcVar13 = pcRam201055d0;
  if (pcRam201057d4 == (char *)0x0) {
    if ((pcRam201055d0 != (char *)0x0) && (*pcRam201055d0 != '\0')) {
      pcVar3[0x239] = '\x01';
      FUN_0ca46938(pcVar3 + 0x23a,0x80,0x2cbe8de4,pcVar13 + 9);
      FUN_0ca46938(pcVar3 + 0x2ba,0x20,0x2cbe8de4,pcRam201055d0 + 0x489);
      uStack_30 = 0x2cdc67fc;
      pcStack_2c = pcVar3 + 0x23a;
      pcStack_28 = pcVar3 + 0x2ba;
      FUN_0ca4ef40(6,0,0x2cc4a8a0,0x2cc4a27c);
      goto LAB_0c6169e0;
    }
  }
  else if (pcRam201057d4 == (char *)0x63) {
    *(undefined2 *)(pcVar3 + 0x2da) = uRam2cbbe8a0;
    pcVar3[0x2dc] = cVar18;
    uStack_30 = 0x2cdc67fc;
    FUN_0ca4ef40(3,0,0x2cc4a8d4,0x2cc4a27c);
    goto LAB_0c6169e0;
  }
  FUN_0ca46938(pcVar3 + 0x2da,8,0x2ccb3144);
  uStack_30 = 0x2cdc67fc;
  pcStack_2c = pcRam201057d4;
  FUN_0ca4ef40(3,0,0x2cc4a904,0x2cc4a27c);
LAB_0c6169e0:
  pcVar3 = pcRam201057e0;
  if (pcRam201057e0 == (char *)0x0) {
    return (char *)0x0;
  }
  if (pcRam201057e0 == (char *)0x0) {
    return (char *)0x0;
  }
  iVar6 = *(int *)(pcRam201057e0 + 0x14);
  *(int *)(pcRam201057e0 + 0x14) = iVar6 + 1;
  pcVar13 = pcVar3 + 0xc;
  pcVar8 = *(char **)pcVar13;
  pcVar2 = pcVar3;
  pcVar5 = *(char **)pcVar8;
  pcStack_20 = unaff_r4;
  if (pcVar8 != pcVar13) {
    do {
      if ((pcVar8[0x10] == '\0') && (*(code **)(pcVar8 + 8) != (code *)0x0)) {
        pcVar2 = (char *)(**(code **)(pcVar8 + 8))(4,pcVar14,*(undefined4 *)(pcVar8 + 0xc));
      }
      bVar20 = pcVar5 != pcVar13;
      pcVar8 = pcVar5;
      pcVar5 = *(char **)pcVar5;
    } while (bVar20);
    iVar6 = *(int *)(pcVar3 + 0x14) + -1;
  }
  *(int *)(pcVar3 + 0x14) = iVar6;
  if (iVar6 < 1) {
    if (pcVar3[0x18] != '\0') {
      pcVar2 = *(char **)(pcVar3 + 0xc);
      pcVar8 = *(char **)pcVar2;
      pcVar14 = pcVar2;
      while (pcVar5 = pcVar8, pcVar14 != pcVar13) {
        if (pcVar14[0x10] == '\0') {
          pcVar2 = pcVar14;
          pcVar8 = *(char **)pcVar5;
          pcVar14 = pcVar5;
        }
        else {
          puVar9 = *(undefined4 **)(pcVar14 + 4);
          *(undefined4 **)(pcVar5 + 4) = puVar9;
          *puVar9 = *(undefined4 *)pcVar14;
          pcVar2 = (char *)FUN_0ca57f88();
          pcVar8 = *(char **)pcVar5;
          pcVar14 = pcVar5;
        }
      }
      pcVar3[0x18] = '\0';
    }
    if (pcVar3[0x19] != '\0') {
      if (*(code **)(pcVar3 + 8) != (code *)0x0) {
        (**(code **)(pcVar3 + 8))(pcVar3);
      }
      pcVar2 = *(char **)(pcVar3 + 0xc);
      iVar6 = (int)pcVar2 - (int)pcVar13;
      pcVar8 = *(char **)pcVar2;
      pcVar14 = pcRam20133f48;
      while (pcVar5 = pcVar8, pcRam20133f48 = pcVar14, pcVar2 != pcVar13) {
        puVar9 = *(undefined4 **)(pcVar2 + 4);
        *(undefined4 **)(pcVar5 + 4) = puVar9;
        *puVar9 = *(undefined4 *)pcVar2;
        FUN_0ca57f88();
        iVar6 = (int)pcVar5 - (int)pcVar13;
        pcVar8 = *(char **)pcVar5;
        pcVar14 = pcRam20133f48;
        pcVar2 = pcVar5;
      }
      cVar19 = SBORROW4((int)pcVar2,(int)pcVar13);
      cVar18 = iVar6 < 0;
      pcVar13 = (char *)0x20133f48;
      if (pcVar3 == (char *)0x0) {
        return pcVar14;
      }
      ppcVar16 = (char **)&stack0xfffffff0;
      iVar6 = FUN_0ca57a5c();
      if (iVar6 == 0) {
        uVar17 = 0xca56dc5;
        uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar6 = (int)((ulonglong)uVar21 >> 0x20);
        pcVar2 = (char *)uVar21;
        if (cVar18 != cVar19) goto code_r0x0ca56e66;
        pcStack_24 = pcVar3;
        ppcVar15 = &pcStack_28;
        pcVar8 = (char *)(*(uint *)(pcVar2 + 4) & 0xfffffffc);
        pcStack_28 = pcVar13;
        pcStack_20 = pcVar14;
        if ((*(uint *)(pcVar2 + 4) & 1) == 0) {
          if ((char *)0xf < pcVar8) {
            pcVar3 = *(char **)(pcVar2 + 0xc);
            pcVar14 = *(char **)(pcVar3 + 8);
            if (pcVar14 != pcVar2) goto LAB_0ca56e2e;
            pcVar3 = *(char **)(pcVar3 + 4);
            if (pcVar8 < (char *)((uint)pcVar3 & 0xfffffffc)) goto LAB_0ca56e36;
            pcVar3 = *(char **)(pcVar14 + 8);
            if (pcVar3 != (char *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar6 = (int)((ulonglong)uVar21 >> 0x20);
            *(char **)(iVar6 + 0x14) = pcVar8 + *(int *)(iVar6 + 0x14);
            *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
            pcVar3 = *(char **)((int)uVar21 + 4);
            if (*(char **)(iVar6 + 0xc) < pcVar3) {
              *(char **)(iVar6 + 0xc) = pcVar8;
            }
            return pcVar3;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((char *)0x7 < pcVar8) {
          pcVar3 = (char *)(*(int *)(iVar6 + 8) + 1);
          *(char **)(iVar6 + 8) = pcVar3;
          *(char **)(iVar6 + 0x10) = pcVar8 + *(int *)(iVar6 + 0x10);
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
          cVar18 = SBORROW4((int)unaff_r6,(int)pcVar14);
          if (unaff_r6 == pcVar14) {
            if (*(uint *)(pcVar3 + 4) < 4) goto LAB_0ca56e04;
            pcVar3 = (char *)(*(uint *)(pcVar3 + 4) & 0xfffffffc);
            cVar18 = SBORROW4((int)pcVar3,(int)pcVar8);
            if (pcVar8 <= pcVar3) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar19 = '\0';
          uVar17 = 0xca56e63;
          uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
          ppcVar16 = ppcVar15;
          if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar6 = (int)((ulonglong)uVar21 >> 0x20);
          pcVar13 = (char *)uVar21;
          *(undefined4 *)((int)ppcVar16 + -4) = uVar17;
          *(char ***)((int)ppcVar16 + -8) = ppcVar16;
          *(char **)((int)ppcVar16 + -0xc) = unaff_r6;
          *(char **)((int)ppcVar16 + -0x10) = pcVar14;
          *(char **)((int)ppcVar16 + -0x14) = pcVar3;
          pcVar3 = (char *)0x0;
          ppcVar15 = (char **)((int)ppcVar16 + -0x50);
          *(undefined4 *)((int)ppcVar16 + -0x4c) = 0;
          *(undefined4 *)((int)ppcVar16 + -0x48) = 0;
          *(undefined4 *)((int)ppcVar16 + -0x44) = 0;
          *(undefined4 *)((int)ppcVar16 + -0x40) = 0;
          *(undefined4 *)((int)ppcVar16 + -0x3c) = 0;
          *(undefined4 *)((int)ppcVar16 + -0x38) = 0;
          *(undefined4 *)((int)ppcVar16 + -0x50) = 0;
          FUN_0ca56f38(iVar6);
          FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)ppcVar16 + -0x50));
          iVar10 = *(int *)(iVar6 + 0x14);
          *(int *)((int)ppcVar16 + -0x40) = *(int *)((int)ppcVar16 + -0x40) + 0x170;
          iVar11 = *(int *)(iVar6 + 0x18);
          uVar17 = *(undefined4 *)(iVar6 + 0x164);
          *(int *)((int)ppcVar16 + -0x50) = iVar10 + 0x170;
          *(int *)((int)ppcVar16 + -0x38) = iVar11 + 0x170;
          FUN_0ca56148((undefined1 *)((int)ppcVar16 + -0x34),uVar17);
          pcVar8 = (char *)(*(int *)((int)ppcVar16 + -0x40) + *(int *)((int)ppcVar16 + -0x3c));
          cVar18 = SBORROW4((int)pcVar8,(int)*(char **)((int)ppcVar16 + -0x50));
          *(int *)((int)ppcVar16 + -0x40) =
               *(int *)((int)ppcVar16 + -0x40) - *(int *)((int)ppcVar16 + -0x20);
          *(int *)((int)ppcVar16 + -0x3c) =
               *(int *)((int)ppcVar16 + -0x20) + *(int *)((int)ppcVar16 + -0x3c);
          if (pcVar8 == *(char **)((int)ppcVar16 + -0x50)) {
            uVar17 = *(undefined4 *)((int)ppcVar16 + -0x4c);
            uVar7 = *(undefined4 *)((int)ppcVar16 + -0x48);
            uVar12 = *(undefined4 *)((int)ppcVar16 + -0x44);
            *(undefined4 *)pcVar13 = *(undefined4 *)((int)ppcVar16 + -0x50);
            *(undefined4 *)(pcVar13 + 4) = uVar17;
            *(undefined4 *)(pcVar13 + 8) = uVar7;
            *(undefined4 *)(pcVar13 + 0xc) = uVar12;
            uVar17 = *(undefined4 *)((int)ppcVar16 + -0x3c);
            uVar7 = *(undefined4 *)((int)ppcVar16 + -0x38);
            *(undefined4 *)(pcVar13 + 0x10) = *(undefined4 *)((int)ppcVar16 + -0x40);
            *(undefined4 *)(pcVar13 + 0x14) = uVar17;
            *(undefined4 *)(pcVar13 + 0x18) = uVar7;
            return pcVar13;
          }
          uVar7 = 0xca56ef3;
          uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          pcVar14 = (char *)0x0;
          if (cVar18 == '\0') {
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
      if ((*(int *)(pcVar14 + 0x164) == 0) || (pcVar2 = (char *)FUN_0ca55ee0(), (int)pcVar2 < 0)) {
        iVar6 = FUN_0ca42594(pcVar14);
        if (iVar6 < 0) {
          pcVar3 = (char *)0x0;
          pcVar2 = (char *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(pcVar14,pcVar3);
          uVar4 = *(uint *)(pcVar3 + 0xfffffffc);
          unaff_r6 = (char *)(uVar4 & 1);
          if (unaff_r6 == (char *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            pcVar13 = (char *)0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,pcVar3,uStack_38,uStack_34,uStack_30,
                         pcStack_2c,pcStack_28,pcStack_24,pcStack_20,unaff_r5);
            iVar6 = FUN_0ca42720(pcVar14);
            if (iVar6 < 0) goto LAB_0ca56cc4;
            pcVar3 = (char *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return pcVar3;
          }
          *(uint *)(pcVar3 + 0xfffffffc) = uVar4 & 0xfffffffe;
          pcVar5 = (char *)(uVar4 & 0xfffffffc);
          pcVar2 = pcVar3 + 0xfffffff8;
          *(int *)(pcVar14 + 0x1c) = *(int *)(pcVar14 + 0x1c) - (int)pcVar5;
          pcVar8 = pcVar2 + (int)pcVar5;
          pcVar13 = *(char **)(pcVar8 + 4);
          if ((int)pcVar13 << 0x1e < 0) goto LAB_0ca56cce;
          unaff_r6 = (char *)((int)pcVar13 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *(char **)pcVar8 = pcVar5;
            *(uint *)(pcVar8 + 4) = (uint)pcVar13 | 2;
          }
          else {
            pcVar13 = (char *)((uint)pcVar13 & 0xfffffffc);
            unaff_r6 = pcVar8 + (int)pcVar13;
            if (-1 < *(int *)(unaff_r6 + 4) << 0x1e) goto LAB_0ca56cd8;
            if (*(char **)(pcVar8 + (int)pcVar13) != pcVar13) goto LAB_0ca56cd8;
            iVar6 = *(int *)(pcVar8 + 0xc);
            if (iVar6 == 0) goto LAB_0ca56d04;
            iVar10 = *(int *)(pcVar8 + 8);
            *(int *)(iVar6 + 8) = iVar10;
            if (iVar10 != 0) {
              *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(pcVar8 + 0xc);
            }
            pcVar5 = pcVar5 + (int)pcVar13;
            *(uint *)(pcVar3 + 0xfffffffc) = *(uint *)(pcVar3 + 0xfffffffc) & 3 | (uint)pcVar5;
            *(char **)unaff_r6 = pcVar5;
            pcVar8 = unaff_r6;
          }
          if (*(int *)(pcVar3 + 0xfffffffc) << 0x1e < 0) {
            pcVar2 = pcVar2 + -*(uint *)(pcVar3 + 0xfffffff8);
            pcVar13 = *(char **)(pcVar2 + 4);
            unaff_r6 = (char *)((int)pcVar13 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (*(uint *)(pcVar3 + 0xfffffff8) != ((uint)pcVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
            iVar6 = *(int *)(pcVar2 + 0xc);
            if (iVar6 == 0) goto LAB_0ca56d0c;
            iVar10 = *(int *)(pcVar2 + 8);
            *(int *)(iVar6 + 8) = iVar10;
            if (iVar10 != 0) {
              *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(pcVar2 + 0xc);
            }
            *(uint *)(pcVar2 + 4) =
                 *(uint *)(pcVar2 + 4) & 3 | (uint)(pcVar5 + ((uint)pcVar13 & 0xfffffffc));
            *(char **)pcVar8 = pcVar5 + ((uint)pcVar13 & 0xfffffffc);
          }
          pcVar3 = *(char **)(pcVar2 + 4);
          pcVar8 = (char *)((uint)pcVar3 & 0xfffffffc);
          pcVar13 = pcVar3;
          if (pcVar8 < (char *)0x10) goto LAB_0ca56cec;
          pcVar13 = (char *)((int)pcVar3 << 0x1f);
          if ((int)pcVar13 < 0) goto LAB_0ca56cf8;
          if (pcVar8 < (char *)0x400000) {
            iVar10 = (0x1f - LZCOUNT((uint)pcVar3 >> 4)) * 0x10;
            iVar6 = iVar10 + 0x2c;
          }
          else {
            iVar6 = 0x14c;
            iVar10 = 0x120;
          }
          pcVar13 = pcVar14 + iVar10;
          uVar21 = CONCAT44(pcVar14 + iVar6,pcVar2);
          pcVar5 = pcVar14 + iVar6;
          pcVar1 = *(char **)(pcVar13 + 0x34);
          if (*(char **)(pcVar13 + 0x34) == (char *)0x0) {
            iVar6 = 0;
            goto LAB_0ca56d14;
          }
          do {
            pcVar3 = pcVar1;
            pcVar13 = *(char **)(pcVar3 + 4);
            if ((pcVar13 == (char *)0x0) ||
               (pcVar13 = (char *)((uint)pcVar13 & 0xfffffffc), pcVar8 <= pcVar13)) {
              *(char **)(pcVar5 + 8) = pcVar2;
              *(char **)(pcVar2 + 8) = pcVar3;
              *(char **)(pcVar2 + 0xc) = pcVar5;
              *(char **)(pcVar3 + 0xc) = pcVar2;
              goto LAB_0ca56be2;
            }
            pcVar13 = *(char **)(pcVar3 + 8);
            pcVar5 = pcVar3;
            pcVar1 = pcVar13;
          } while (pcVar13 != (char *)0x0);
        }
        *(char **)(pcVar3 + 8) = pcVar2;
        *(char **)(pcVar2 + 8) = pcVar13;
        *(char **)(pcVar2 + 0xc) = pcVar3;
LAB_0ca56be2:
        while (pcVar2 = (char *)FUN_0ca42720(pcVar14), (int)pcVar2 < 0) {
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
          iVar6 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar10 = (int)uVar21;
          *(int *)(pcVar13 + 0x34) = iVar10;
          *(int *)(iVar10 + 8) = iVar6;
          *(int *)(iVar10 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
        }
      }
      return pcVar2;
    }
  }
  return pcVar2;
}



// FUN_0c36fcdc @ 0xc36fcdc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

int ****** FUN_0c36fcdc(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [4];
  int *****pppppiVar4;
  int *****pppppiVar5;
  int iVar6;
  int ******ppppppiVar7;
  int *****pppppiVar8;
  int ******ppppppiVar9;
  int *****pppppiVar10;
  int *****pppppiVar11;
  char *pcVar12;
  int iVar13;
  int iVar14;
  int *****unaff_r4;
  int ******ppppppiVar15;
  int *****unaff_r5;
  int ****ppppiVar16;
  int ******ppppppiVar17;
  int ******unaff_r6;
  int ******ppppppiVar18;
  int *****pppppiVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  char cVar22;
  char cVar23;
  undefined8 uVar24;
  undefined4 *in_stack_00000000;
  uint uStack_58;
  int ****ppppiStack_54;
  int ****ppppiStack_50;
  int ****ppppiStack_4c;
  int ****ppppiStack_48;
  int ****ppppiStack_44;
  int *****pppppiStack_40;
  int *****pppppiStack_3c;
  int iStack_38;
  undefined1 auStack_34 [4];
  int ****ppppiStack_30;
  int ****ppppiStack_2c;
  int ****ppppiStack_28;
  
  FUN_0c36f784(1,0x2cc06454,0x2cc066f0,0x166,0x2cc06474,0x2cc066f0);
  pppppiVar4 = (int *****)FUN_0c3a1014(param_1);
  pppppiVar5 = (int *****)FUN_0c3a0e88(pppppiVar4,*in_stack_00000000);
  if (pppppiVar5 == (int *****)0x0) {
    FUN_0c36f758(3,0x2cc06720,0x2cc066f0,0x16d);
    FUN_0c3a0bd0(param_1,in_stack_00000000[2],0x2cc0675c,0xffffffff);
    FUN_0c3a0bd0(param_1,in_stack_00000000[3]);
    FUN_0c3a0c34(param_1,in_stack_00000000[1]);
    FUN_0c3a0c34(param_1,in_stack_00000000[2]);
    ppppppiVar7 = (int ******)FUN_0c3a0c34(param_1,in_stack_00000000[3]);
    return ppppppiVar7;
  }
  iVar6 = FUN_0c37a36c(*in_stack_00000000);
  FUN_0c36f784(1,0x2cc06768,0x2cc066f0,0x174,pppppiVar5[2],iVar6);
  if (iVar6 == 0) {
    FUN_0c3a0bd0(param_1,in_stack_00000000[1]);
  }
  else {
    FUN_0c3a0bd0(param_1,in_stack_00000000[2],0x2cc0675c,iVar6);
  }
  FUN_0c3a0bd0(param_1,in_stack_00000000[3]);
  FUN_0c3a0c34(param_1,in_stack_00000000[1]);
  FUN_0c3a0c34(param_1,in_stack_00000000[2]);
  FUN_0c3a0c34(param_1,in_stack_00000000[3]);
  ppppppiVar7 = (int ******)FUN_0c3a09a0(param_1);
  ppppiVar16 = pppppiVar5[2];
  pppppiVar8 = (int *****)func_0x0c5975d8(ppppiVar16);
  if (pppppiVar8 < (int *****)0xb) {
    auStack_34[0] = (char)((int)pppppiVar8 << 1);
    pppppiVar10 = (int *****)(auStack_34 + 1);
    if (pppppiVar8 == (int *****)0x0) goto LAB_0c36fd9e;
  }
  else {
    pppppiVar10 = (int *****)FUN_0c9c1e5c((uint)(pppppiVar8 + 4) & 0xfffffff0);
    auStack_34 = (undefined1  [4])((uint)(pppppiVar8 + 4) & 0xfffffff0 | 1);
    ppppiStack_30 = (int ****)pppppiVar8;
    ppppiStack_2c = (int ****)pppppiVar10;
  }
  pppppiVar10 = (int *****)func_0x0c595c58(pppppiVar10,ppppiVar16,pppppiVar8);
LAB_0c36fd9e:
  auVar3 = auStack_34;
  pppppiStack_40 = (int *****)&pppppiStack_40;
  pppppiStack_3c = (int *****)&pppppiStack_40;
  *(char *)((int)pppppiVar10 + (int)pppppiVar8) = '\0';
  iStack_38 = 0;
  ppppppiVar17 = (int ******)ppppppiVar7[1];
  if (ppppppiVar17 != ppppppiVar7) {
    ppppiStack_54 = (int ****)pppppiVar5;
    ppppiStack_50 = (int ****)pppppiVar4;
    uVar1 = (uint)auStack_34 & 1;
    uVar2 = (uint)auStack_34 & 1;
    ppppiStack_4c = ppppiStack_2c;
    ppppiStack_48 = (int ****)((uint)auStack_34 >> 1 & 0x7f);
    ppppiStack_44 = ppppiStack_30;
    do {
      pppppiVar5 = (int *****)ppppiStack_48;
      pppppiVar4 = (int *****)ppppiStack_4c;
      if ((int)((uint)*(byte *)(ppppppiVar17 + 2) << 0x1f) < 0) {
        if (uVar1 == 0) {
          if ((int *****)ppppiStack_48 == ppppppiVar17[3]) {
            pppppiVar8 = ppppppiVar17[4];
            pppppiVar4 = (int *****)(auStack_34 + 1);
            goto LAB_0c36fde6;
          }
        }
        else if ((int *****)ppppiStack_44 == ppppppiVar17[3]) {
          pppppiVar8 = ppppppiVar17[4];
          pppppiVar5 = (int *****)ppppiStack_44;
LAB_0c36fde6:
          iVar6 = FUN_0ca4ed90(pppppiVar8,pppppiVar4);
          if (iVar6 == 0) goto LAB_0c36fe32;
        }
LAB_0c36fdee:
        ppppppiVar17 = (int ******)ppppppiVar17[1];
      }
      else {
        pppppiVar8 = (int *****)(uint)(*(byte *)(ppppppiVar17 + 2) >> 1);
        if (uVar2 == 0) {
          if ((int *****)ppppiStack_48 == pppppiVar8) {
            pppppiVar4 = (int *****)(auStack_34 + 1);
            goto LAB_0c36fe10;
          }
          goto LAB_0c36fdee;
        }
        pppppiVar5 = (int *****)ppppiStack_44;
        if ((int *****)ppppiStack_44 != pppppiVar8) goto LAB_0c36fdee;
LAB_0c36fe10:
        if (pppppiVar8 != (int *****)0x0) {
          ppppppiVar18 = ppppppiVar17 + 2;
          pcVar12 = (char *)((int)pppppiVar4 + -1);
          do {
            ppppppiVar18 = (int ******)((int)ppppppiVar18 + 1);
            pcVar12 = pcVar12 + 1;
            if (*(char *)ppppppiVar18 != *pcVar12) goto LAB_0c36fdee;
          } while ((char *)((int)ppppppiVar17 + (int)pppppiVar8 + (8 - (int)ppppppiVar18)) !=
                   (char *)0x0);
        }
LAB_0c36fe32:
        ppppppiVar15 = (int ******)ppppppiVar17[1];
        ppppppiVar18 = ppppppiVar15;
        ppppppiVar9 = ppppppiVar7;
        while (ppppppiVar7 != ppppppiVar18) {
          if ((int)((uint)*(byte *)(ppppppiVar18 + 2) << 0x1f) < 0) {
            if ((pppppiVar5 != ppppppiVar18[3]) ||
               (iVar6 = FUN_0ca4ed90(ppppppiVar18[4],pppppiVar4,pppppiVar5), iVar6 != 0)) {
LAB_0c36ff10:
              if (ppppppiVar18 != ppppppiVar17) goto LAB_0c36ff14;
              goto LAB_0c36ff52;
            }
          }
          else {
            if (pppppiVar5 != (int *****)(uint)(*(byte *)(ppppppiVar18 + 2) >> 1))
            goto LAB_0c36ff10;
            if (pppppiVar5 != (int *****)0x0) {
              ppppppiVar9 = ppppppiVar18 + 2;
              pppppiVar8 = pppppiVar4;
              do {
                pppppiVar10 = (int *****)((int)pppppiVar8 + 1);
                ppppppiVar9 = (int ******)((int)ppppppiVar9 + 1);
                if (*(char *)ppppppiVar9 != *(char *)pppppiVar8) goto LAB_0c36ff10;
                pppppiVar8 = pppppiVar10;
              } while ((int *****)((int)pppppiVar4 + (int)pppppiVar5) != pppppiVar10);
            }
          }
          ppppppiVar18 = (int ******)ppppppiVar18[1];
          ppppppiVar9 = ppppppiVar18;
        }
        ppppppiVar18 = ppppppiVar9;
        if (ppppppiVar17 == ppppppiVar9) break;
LAB_0c36ff14:
        ppppppiVar9 = (int ******)*ppppppiVar18;
        iVar6 = 1;
        if (ppppppiVar9 != ppppppiVar17) {
          for (; ppppppiVar9 != ppppppiVar15; ppppppiVar15 = (int ******)ppppppiVar15[1]) {
            iVar6 = iVar6 + 1;
          }
          iVar6 = iVar6 + 1;
        }
        ppppppiVar7[2] = (int *****)((int)ppppppiVar7[2] - iVar6);
        iStack_38 = iStack_38 + iVar6;
        pppppiVar5 = ppppppiVar9[1];
        (*ppppppiVar17)[1] = (int ****)pppppiVar5;
        *pppppiVar5 = (int ****)*ppppppiVar17;
        pppppiStack_40[1] = (int ****)ppppppiVar17;
        *ppppppiVar17 = pppppiStack_40;
        pppppiStack_40 = (int *****)ppppppiVar9;
        ppppppiVar9[1] = (int *****)&pppppiStack_40;
LAB_0c36ff52:
        if (ppppppiVar7 == ppppppiVar18) break;
        ppppppiVar17 = (int ******)ppppppiVar18[1];
      }
    } while (ppppppiVar7 != ppppppiVar17);
    pppppiVar4 = (int *****)ppppiStack_50;
    pppppiVar5 = (int *****)ppppiStack_54;
    if (iStack_38 != 0) {
      pppppiVar8 = (int *****)pppppiStack_40[1];
      (*pppppiStack_3c)[1] = (int ***)pppppiVar8;
      *pppppiVar8 = *pppppiStack_3c;
      iStack_38 = 0;
      ppppppiVar7 = (int ******)pppppiStack_3c;
      if ((int ******)pppppiStack_3c != &pppppiStack_40) {
        do {
          ppppppiVar17 = (int ******)ppppppiVar7[1];
          if ((int)((uint)*(byte *)(ppppppiVar7 + 2) << 0x1f) < 0) {
            FUN_0c9c1eac(ppppppiVar7[4],(uint)ppppppiVar7[2] & 0xfffffffe);
          }
          FUN_0c9c1eac(ppppppiVar7,0x14);
          ppppppiVar7 = ppppppiVar17;
        } while (ppppppiVar17 != &pppppiStack_40);
      }
    }
  }
  if (((uint)auVar3 & 1) != 0) {
    FUN_0c9c1eac(ppppiStack_2c,(uint)auStack_34 & 0xfffffffe);
  }
  FUN_0c3a0c34(pppppiVar5[3],pppppiVar5[4]);
  FUN_0c3a0c34(pppppiVar5[3],pppppiVar5[5]);
  FUN_0c3a0c34(pppppiVar5[3],pppppiVar5[6]);
  FUN_0c3a0c34(pppppiVar5[3],pppppiVar5[7]);
  FUN_0c3a1588(pppppiVar4,pppppiVar5[2],0);
  FUN_0ca57f88(pppppiVar5[2]);
  ppppppiVar7 = ppppppiRam20133f48;
  cVar23 = SCARRY4((int)&uStack_58,0x34);
  cVar22 = (int)&stack0xffffffdc < 0;
  pppppiVar4 = (int *****)0x20133f48;
  if (pppppiVar5 == (int *****)0x0) {
    return ppppppiRam20133f48;
  }
  pppppiVar8 = (int *****)&stack0xfffffff0;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar20 = 0xca56dc5;
    uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar24 >> 0x20);
    ppppppiVar17 = (int ******)uVar24;
    if (cVar22 != cVar23) goto code_r0x0ca56e66;
    pppppiVar11 = &ppppiStack_28;
    pppppiVar10 = (int *****)((uint)ppppppiVar17[1] & 0xfffffffc);
    ppppiStack_28 = (int ****)pppppiVar4;
    if (((uint)ppppppiVar17[1] & 1) == 0) {
      if ((int *****)0xf < pppppiVar10) {
        pppppiVar5 = ppppppiVar17[3];
        ppppppiVar7 = (int ******)pppppiVar5[2];
        if (ppppppiVar7 != ppppppiVar17) goto LAB_0ca56e2e;
        pppppiVar5 = (int *****)pppppiVar5[1];
        if (pppppiVar10 < (int *****)((uint)pppppiVar5 & 0xfffffffc)) goto LAB_0ca56e36;
        pppppiVar5 = ppppppiVar7[2];
        if (pppppiVar5 != (int *****)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar24 >> 0x20);
        *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)pppppiVar10;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        ppppppiVar7 = *(int *******)((int)uVar24 + 4);
        if (*(int *******)(iVar6 + 0xc) < ppppppiVar7) {
          *(int ******)(iVar6 + 0xc) = pppppiVar10;
        }
        return ppppppiVar7;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *****)0x7 < pppppiVar10) {
      ppppppiVar7 = (int ******)(*(int *)(iVar6 + 8) + 1);
      *(int *******)(iVar6 + 8) = ppppppiVar7;
      *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)pppppiVar10;
      return ppppppiVar7;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (int ******)pppppiVar5[3];
      cVar22 = SBORROW4((int)unaff_r6,(int)ppppppiVar7);
      if (unaff_r6 == ppppppiVar7) {
        if (pppppiVar5[1] < (int ****)0x4) goto LAB_0ca56e04;
        pppppiVar5 = (int *****)((uint)pppppiVar5[1] & 0xfffffffc);
        cVar22 = SBORROW4((int)pppppiVar5,(int)pppppiVar10);
        if (pppppiVar10 <= pppppiVar5) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar23 = '\0';
      uVar20 = 0xca56e63;
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94);
      pppppiVar8 = pppppiVar11;
      if (cVar23 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar24 >> 0x20);
      ppppppiVar17 = (int ******)uVar24;
      *(undefined4 *)((int)pppppiVar8 + -4) = uVar20;
      *(int ******)((int)pppppiVar8 + -8) = pppppiVar8;
      *(int *******)((int)pppppiVar8 + -0xc) = unaff_r6;
      *(int *******)((int)pppppiVar8 + -0x10) = ppppppiVar7;
      *(int ******)((int)pppppiVar8 + -0x14) = pppppiVar5;
      pppppiVar5 = (int *****)0x0;
      pppppiVar11 = (int *****)((int)pppppiVar8 + -0x50);
      *(undefined4 *)((int)pppppiVar8 + -0x4c) = 0;
      *(undefined4 *)((int)pppppiVar8 + -0x48) = 0;
      *(undefined4 *)((int)pppppiVar8 + -0x44) = 0;
      *(undefined4 *)((int)pppppiVar8 + -0x40) = 0;
      *(undefined4 *)((int)pppppiVar8 + -0x3c) = 0;
      *(undefined4 *)((int)pppppiVar8 + -0x38) = 0;
      *(undefined4 *)((int)pppppiVar8 + -0x50) = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)pppppiVar8 + -0x50));
      iVar13 = *(int *)(iVar6 + 0x14);
      *(int *)((int)pppppiVar8 + -0x40) = *(int *)((int)pppppiVar8 + -0x40) + 0x170;
      iVar14 = *(int *)(iVar6 + 0x18);
      uVar20 = *(undefined4 *)(iVar6 + 0x164);
      *(int *)((int)pppppiVar8 + -0x50) = iVar13 + 0x170;
      *(int *)((int)pppppiVar8 + -0x38) = iVar14 + 0x170;
      FUN_0ca56148((undefined1 *)((int)pppppiVar8 + -0x34),uVar20);
      pppppiVar10 = (int *****)
                    (*(int *)((int)pppppiVar8 + -0x40) + *(int *)((int)pppppiVar8 + -0x3c));
      cVar22 = SBORROW4((int)pppppiVar10,(int)*(int ******)((int)pppppiVar8 + -0x50));
      *(int *)((int)pppppiVar8 + -0x40) =
           *(int *)((int)pppppiVar8 + -0x40) - *(int *)((int)pppppiVar8 + -0x20);
      *(int *)((int)pppppiVar8 + -0x3c) =
           *(int *)((int)pppppiVar8 + -0x20) + *(int *)((int)pppppiVar8 + -0x3c);
      if (pppppiVar10 == *(int ******)((int)pppppiVar8 + -0x50)) {
        pppppiVar5 = *(int ******)((int)pppppiVar8 + -0x4c);
        pppppiVar4 = *(int ******)((int)pppppiVar8 + -0x48);
        pppppiVar10 = *(int ******)((int)pppppiVar8 + -0x44);
        *ppppppiVar17 = *(int ******)((int)pppppiVar8 + -0x50);
        ppppppiVar17[1] = pppppiVar5;
        ppppppiVar17[2] = pppppiVar4;
        ppppppiVar17[3] = pppppiVar10;
        pppppiVar5 = *(int ******)((int)pppppiVar8 + -0x3c);
        pppppiVar4 = *(int ******)((int)pppppiVar8 + -0x38);
        ppppppiVar17[4] = *(int ******)((int)pppppiVar8 + -0x40);
        ppppppiVar17[5] = pppppiVar5;
        ppppppiVar17[6] = pppppiVar4;
        return ppppppiVar17;
      }
      uVar21 = 0xca56ef3;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      ppppppiVar7 = (int ******)0x0;
      if (cVar22 == '\0') {
        *(undefined4 *)((int)pppppiVar8 + -0x54) = uVar21;
        *(undefined1 **)((int)pppppiVar8 + -0x58) = (undefined1 *)((int)pppppiVar8 + -0x50);
        *(undefined4 *)((int)pppppiVar8 + -0x5c) = 0;
        FUN_0ca5553c(uVar20,(undefined1 *)((int)pppppiVar8 + -0x7c));
        *(undefined4 *)((int)pppppiVar8 + -0x88) = *(undefined4 *)((int)pppppiVar8 + -0x6c);
        *(undefined4 *)((int)pppppiVar8 + -0x8c) = *(undefined4 *)((int)pppppiVar8 + -0x78);
        *(undefined4 *)((int)pppppiVar8 + -0x90) = *(undefined4 *)((int)pppppiVar8 + -0x74);
        *(undefined4 *)((int)pppppiVar8 + -0x94) = *(undefined4 *)((int)pppppiVar8 + -0x7c);
        *(undefined4 *)((int)pppppiVar8 + -0x98) = *(undefined4 *)((int)pppppiVar8 + -0x70);
        ppppppiVar7 = (int ******)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return ppppppiVar7;
      }
    } while( true );
  }
  if ((ppppppiVar7[0x59] == (int *****)0x0) ||
     (ppppppiVar17 = (int ******)FUN_0ca55ee0(), (int)ppppppiVar17 < 0)) {
    iVar6 = FUN_0ca42594(ppppppiVar7);
    if (iVar6 < 0) {
      pppppiVar5 = (int *****)0x0;
      pppppiVar8 = (int *****)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(ppppppiVar7,pppppiVar5);
      ppppiVar16 = pppppiVar5[-1];
      ppppppiVar17 = (int ******)((uint)ppppiVar16 & 1);
      if (ppppppiVar17 == (int ******)0x0) {
        func_0x0cbbb510(&iStack_38,0,0x20);
        FUN_0c9e8620(0,&iStack_38,8,0);
        pppppiVar4 = (int *****)0x2ce28000;
        ppppiStack_4c = ppppiStack_28;
        ppppiStack_50 = ppppiStack_2c;
        ppppiStack_54 = ppppiStack_30;
        uStack_58 = (uint)auStack_34;
        ppppiStack_48 = (int ****)unaff_r4;
        ppppiStack_44 = (int ****)unaff_r5;
        pppppiStack_40 = (int *****)unaff_r6;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,pppppiVar5,iStack_38);
        iVar6 = FUN_0ca42720(ppppppiVar7);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        ppppppiVar7 = (int ******)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return ppppppiVar7;
      }
      pppppiVar5[-1] = (int ****)((uint)ppppiVar16 & 0xfffffffe);
      pppppiVar10 = (int *****)((uint)ppppiVar16 & 0xfffffffc);
      pppppiVar8 = pppppiVar5 + -2;
      ppppppiVar7[7] = (int *****)((int)ppppppiVar7[7] - (int)pppppiVar10);
      ppppppiVar18 = (int ******)((int)pppppiVar10 + (int)pppppiVar8);
      pppppiVar4 = ppppppiVar18[1];
      unaff_r6 = ppppppiVar17;
      if ((int)pppppiVar4 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (int ******)((int)pppppiVar4 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *ppppppiVar18 = pppppiVar10;
        ppppppiVar18[1] = (int *****)((uint)pppppiVar4 | 2);
      }
      else {
        pppppiVar4 = (int *****)((uint)pppppiVar4 & 0xfffffffc);
        unaff_r6 = (int ******)((int)ppppppiVar18 + (int)pppppiVar4);
        if (-1 < (int)unaff_r6[1] << 0x1e) goto LAB_0ca56cd8;
        if (*(int ******)((int)ppppppiVar18 + (int)pppppiVar4) != pppppiVar4) goto LAB_0ca56cd8;
        pppppiVar11 = ppppppiVar18[3];
        if (pppppiVar11 == (int *****)0x0) goto LAB_0ca56d04;
        pppppiVar19 = ppppppiVar18[2];
        pppppiVar11[2] = (int ****)pppppiVar19;
        if (pppppiVar19 != (int *****)0x0) {
          pppppiVar19[3] = (int ****)ppppppiVar18[3];
        }
        pppppiVar10 = (int *****)((int)pppppiVar10 + (int)pppppiVar4);
        pppppiVar5[-1] = (int ****)((uint)pppppiVar5[-1] & 3 | (uint)pppppiVar10);
        *unaff_r6 = pppppiVar10;
        ppppppiVar18 = unaff_r6;
      }
      if ((int)pppppiVar5[-1] << 0x1e < 0) {
        pppppiVar8 = (int *****)((int)pppppiVar8 - (int)pppppiVar5[-2]);
        pppppiVar4 = (int *****)pppppiVar8[1];
        unaff_r6 = (int ******)((int)pppppiVar4 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (pppppiVar5[-2] != (int ****)((uint)pppppiVar4 & 0xfffffffc)) goto LAB_0ca56ce2;
        pppppiVar11 = (int *****)pppppiVar8[3];
        if (pppppiVar11 == (int *****)0x0) goto LAB_0ca56d0c;
        ppppiVar16 = pppppiVar8[2];
        pppppiVar11[2] = ppppiVar16;
        if (ppppiVar16 != (int ****)0x0) {
          ppppiVar16[3] = (int ***)pppppiVar8[3];
        }
        pppppiVar10 = (int *****)((int)pppppiVar10 + (int)((uint)pppppiVar4 & 0xfffffffc));
        pppppiVar8[1] = (int ****)((uint)pppppiVar8[1] & 3 | (uint)pppppiVar10);
        *ppppppiVar18 = pppppiVar10;
      }
      pppppiVar5 = (int *****)pppppiVar8[1];
      pppppiVar10 = (int *****)((uint)pppppiVar5 & 0xfffffffc);
      pppppiVar4 = pppppiVar5;
      if (pppppiVar10 < (int *****)0x10) goto LAB_0ca56cec;
      pppppiVar4 = (int *****)((int)pppppiVar5 << 0x1f);
      if ((int)pppppiVar4 < 0) goto LAB_0ca56cf8;
      if (pppppiVar10 < (int *****)0x400000) {
        iVar13 = (0x1f - LZCOUNT((uint)pppppiVar5 >> 4)) * 0x10;
        iVar6 = iVar13 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar13 = 0x120;
      }
      pppppiVar4 = (int *****)(iVar13 + (int)ppppppiVar7);
      uVar24 = CONCAT44((int *****)(iVar6 + (int)ppppppiVar7),pppppiVar8);
      pppppiVar11 = (int *****)(iVar6 + (int)ppppppiVar7);
      pppppiVar19 = (int *****)pppppiVar4[0xd];
      if ((int *****)pppppiVar4[0xd] == (int *****)0x0) {
        pppppiVar11 = (int *****)0x0;
        goto LAB_0ca56d14;
      }
      do {
        pppppiVar5 = pppppiVar19;
        pppppiVar4 = (int *****)pppppiVar5[1];
        if ((pppppiVar4 == (int *****)0x0) ||
           (pppppiVar4 = (int *****)((uint)pppppiVar4 & 0xfffffffc), pppppiVar10 <= pppppiVar4)) {
          pppppiVar11[2] = (int ****)pppppiVar8;
          pppppiVar8[2] = (int ****)pppppiVar5;
          pppppiVar8[3] = (int ****)pppppiVar11;
          pppppiVar5[3] = (int ****)pppppiVar8;
          goto LAB_0ca56be2;
        }
        pppppiVar4 = (int *****)pppppiVar5[2];
        pppppiVar11 = pppppiVar5;
        pppppiVar19 = pppppiVar4;
      } while (pppppiVar4 != (int *****)0x0);
    }
    pppppiVar5[2] = (int ****)pppppiVar8;
    pppppiVar8[2] = (int ****)pppppiVar4;
    pppppiVar8[3] = (int ****)pppppiVar5;
LAB_0ca56be2:
    while (ppppppiVar17 = (int ******)FUN_0ca42720(ppppppiVar7), (int)ppppppiVar17 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      ppppppiVar17 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,ppppppiVar17);
      unaff_r6 = ppppppiVar17;
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      pppppiVar11 = (int *****)0x0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      ppppiVar16 = (int ****)uVar24;
      pppppiVar4[0xd] = ppppiVar16;
      ppppiVar16[2] = (int ***)pppppiVar11;
      ppppiVar16[3] = (int ***)((ulonglong)uVar24 >> 0x20);
    }
  }
  return ppppppiVar17;
}



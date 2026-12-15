// FUN_0c34bb44 @ 0xc34bb44  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint ***** FUN_0c34bb44(int param_1,uint *****param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint *puVar2;
  uint ****ppppuVar3;
  uint *****pppppuVar4;
  uint ****ppppuVar5;
  uint ***pppuVar6;
  uint ****ppppuVar7;
  int iVar8;
  uint ****ppppuVar9;
  uint ****ppppuVar10;
  int iVar11;
  int *piVar12;
  undefined4 uVar13;
  int iVar14;
  uint *****pppppuVar15;
  uint *****pppppuVar16;
  uint *****pppppuVar17;
  uint ****ppppuVar18;
  char cVar19;
  char cVar20;
  undefined8 uVar21;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint ***pppuStack_78;
  uint ***pppuStack_74;
  uint ****ppppuStack_70;
  uint ****ppppuStack_6c;
  uint ****ppppuStack_68;
  uint ****ppppuStack_64;
  uint ****ppppuStack_60;
  uint *****pppppuVar22;
  uint **ppuStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [20];
  int *piStack_34;
  int iStack_30;
  uint ****ppppuStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar14 = **(int **)(param_1 + 0x38);
  uStack_20 = param_4;
  piVar1 = (int *)FUN_0ca57fd4(0x10);
  if (piVar1 != (int *)0x0) {
    piVar1[2] = 0xc348641;
    piVar1[3] = (int)param_2;
    FUN_0c2799f4(iVar14 + 0x88);
    iVar8 = *(int *)(iVar14 + 0xcc);
    *piVar1 = iVar14 + 200;
    piVar1[1] = iVar8;
    **(int **)(iVar14 + 0xcc) = (int)piVar1;
    *(int **)(iVar14 + 0xcc) = piVar1;
    FUN_0c279a10(iVar14 + 0x88);
    piVar1 = (int *)(iVar14 + 0x80);
    if (*piVar1 != 0) {
      return (uint *****)0x0;
    }
    piVar12 = (int *)(iVar14 + 0x58);
    *piVar12 = *piVar12 + 1;
    iVar8 = *piVar1;
    *piVar1 = 1;
    if (iVar8 == 0) {
      uVar13 = *(undefined4 *)(*(int *)(iVar14 + 0x44) + 0x144);
      do {
        iVar14 = FUN_0ca2a76c(uVar13,0x2ccef414,1);
        if (iVar14 != -1) {
          if (iVar14 != 1) goto LAB_0c27ea96;
          goto LAB_0c27ea5e;
        }
        piVar1 = (int *)FUN_0ca40254();
      } while (*piVar1 == 4);
      while ((piVar1 = (int *)FUN_0ca40254(), *piVar1 != 0xb &&
             (piVar1 = (int *)FUN_0ca40254(), *piVar1 != 0xb))) {
LAB_0c27ea96:
        FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
      }
    }
LAB_0c27ea5e:
    *piVar12 = *piVar12 + -1;
    return (uint *****)0x0;
  }
  uVar13 = 0xc349615;
  piVar12 = piVar1;
  puVar2 = (uint *)FUN_0ca3dfe4(0x2cbfa92c,0x140);
  pppuVar6 = (uint ***)&stack0x00000090;
  ppuStack_50 = (uint **)pppuVar6;
  piStack_4c = piVar12;
  piStack_34 = piVar1;
  iStack_30 = iVar14;
  ppppuStack_2c = (uint ****)param_2;
  puStack_28 = &uStack_20;
  uStack_24 = uVar13;
  FUN_0c279ae4(auStack_48,0);
  pppppuVar15 = (uint *****)*puVar2;
  ppppuVar3 = (uint ****)FUN_0ca57fd4(0x10);
  if (ppppuVar3 != (uint ****)0x0) {
    ppppuVar3[2] = (uint ***)&UNK_0c3490a5;
    ppppuVar3[3] = &ppuStack_50;
    FUN_0c2799f4(pppppuVar15 + 0x22);
    ppppuVar9 = pppppuVar15[0x33];
    *ppppuVar3 = (uint ***)(pppppuVar15 + 0x32);
    ppppuVar3[1] = (uint ***)ppppuVar9;
    *pppppuVar15[0x33] = (uint ***)ppppuVar3;
    pppppuVar15[0x33] = ppppuVar3;
    FUN_0c279a10(pppppuVar15 + 0x22);
    FUN_0c27ea2c(pppppuVar15 + 0x10);
    FUN_0c279b38(auStack_48);
    pppppuVar15 = (uint *****)FUN_0c279b00(auStack_48);
    return pppppuVar15;
  }
  uVar13 = FUN_0ca3dfe4(0x2cbfa92c,0x140);
  ppppuStack_70 = (uint ****)((uint)param_2 >> 0x10);
  cVar20 = SBORROW4((int)ppppuStack_70,0xbf);
  ppppuStack_60 = (uint ****)0xc348641;
  ppppuStack_6c = (uint ****)pppppuVar15;
  ppppuStack_68 = (uint ****)param_2;
  ppppuStack_64 = (uint ****)&ppuStack_50;
  ppppuVar9 = (uint ****)ps_record_2(1,0x5c);
  if (ppppuVar9 == (uint ****)0x0) {
    return (uint *****)0x0;
  }
  ppppuVar5 = ppppuVar9 + 0x13;
  ppppuVar9[0x12] = (uint ***)&stack0x00000060;
  ppppuVar9[0x10] = (uint ***)ppppuVar3;
  cVar19 = '\0';
  ppppuVar9[0x11] = pppuVar6;
  *ppppuVar9 = (uint ***)ppppuVar9;
  FUN_0c279ae4(ppppuVar5);
  iVar14 = FUN_0c27e734(uVar13,ppppuVar9,&UNK_0c349175,&UNK_0c349135);
  if (iVar14 == 0) {
    FUN_0c279b38(ppppuVar5);
  }
  else {
    cVar19 = '\0';
    FUN_0ca4ef40(7,0,0x2cbfaa24,0x2cd9f918);
  }
  FUN_0c279b00(ppppuVar5);
  pppppuVar16 = (uint *****)ppppuStack_68;
  pppppuVar15 = pppppuRam20133f48;
  ppppuVar3 = (uint ****)0x20133f48;
  if (ppppuVar9 == (uint ****)0x0) {
    return pppppuRam20133f48;
  }
  pppppuVar22 = (uint *****)ppppuStack_6c;
  pppppuVar4 = &ppppuStack_60;
  ppppuStack_60 = ppppuStack_70;
  iVar14 = FUN_0ca57a5c();
  if (iVar14 == 0) {
    ppppuVar5 = (uint ****)0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar14 = (int)((ulonglong)uVar21 >> 0x20);
    pppppuVar22 = (uint *****)uVar21;
    if (cVar19 != cVar20) goto code_r0x0ca56e66;
    ppppuStack_6c = (uint ****)pppppuVar16;
    ppppuStack_70 = (uint ****)pppppuVar15;
    pppppuVar17 = (uint *****)&pppuStack_78;
    ppppuVar7 = (uint ****)((uint)pppppuVar22[1] & 0xfffffffc);
    pppuStack_78 = (uint ***)ppppuVar3;
    pppuStack_74 = (uint ***)ppppuVar9;
    ppppuStack_68 = (uint ****)pppppuVar4;
    ppppuStack_64 = ppppuVar5;
    if (((uint)pppppuVar22[1] & 1) == 0) {
      if ((uint ****)0xf < ppppuVar7) {
        ppppuVar9 = pppppuVar22[3];
        pppppuVar15 = (uint *****)ppppuVar9[2];
        if (pppppuVar15 != pppppuVar22) goto LAB_0ca56e2e;
        ppppuVar9 = (uint ****)ppppuVar9[1];
        if (ppppuVar7 < (uint ****)((uint)ppppuVar9 & 0xfffffffc)) goto LAB_0ca56e36;
        ppppuVar9 = pppppuVar15[2];
        if (ppppuVar9 != (uint ****)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar14 = (int)((ulonglong)uVar21 >> 0x20);
        *(int *)(iVar14 + 0x14) = *(int *)(iVar14 + 0x14) + (int)ppppuVar7;
        *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
        pppppuVar15 = *(uint ******)((int)uVar21 + 4);
        if (*(uint ******)(iVar14 + 0xc) < pppppuVar15) {
          *(uint *****)(iVar14 + 0xc) = ppppuVar7;
        }
        return pppppuVar15;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint ****)0x7 < ppppuVar7) {
      pppppuVar15 = (uint *****)(*(int *)(iVar14 + 8) + 1);
      *(uint ******)(iVar14 + 8) = pppppuVar15;
      *(int *)(iVar14 + 0x10) = *(int *)(iVar14 + 0x10) + (int)ppppuVar7;
      return pppppuVar15;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      pppppuVar16 = (uint *****)ppppuVar9[3];
      cVar20 = SBORROW4((int)pppppuVar16,(int)pppppuVar15);
      if (pppppuVar16 == pppppuVar15) {
        if (ppppuVar9[1] < (uint ***)0x4) goto LAB_0ca56e04;
        ppppuVar9 = (uint ****)((uint)ppppuVar9[1] & 0xfffffffc);
        cVar20 = SBORROW4((int)ppppuVar9,(int)ppppuVar7);
        if (ppppuVar7 <= ppppuVar9) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      ppppuVar5 = (uint ****)0xca56e63;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
      pppppuVar4 = pppppuVar17;
      if (cVar19 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar14 = (int)((ulonglong)uVar21 >> 0x20);
      pppppuVar22 = (uint *****)uVar21;
      pppppuVar4[-1] = ppppuVar5;
      pppppuVar4[-2] = (uint ****)pppppuVar4;
      pppppuVar4[-3] = (uint ****)pppppuVar16;
      pppppuVar4[-4] = (uint ****)pppppuVar15;
      pppppuVar4[-5] = ppppuVar9;
      pppppuVar17 = pppppuVar4 + -0x14;
      pppppuVar4[-0x13] = (uint ****)0x0;
      pppppuVar4[-0x12] = (uint ****)0x0;
      pppppuVar4[-0x11] = (uint ****)0x0;
      pppppuVar4[-0x10] = (uint ****)0x0;
      pppppuVar4[-0xf] = (uint ****)0x0;
      pppppuVar4[-0xe] = (uint ****)0x0;
      pppppuVar4[-0x14] = (uint ****)0x0;
      FUN_0ca56f38(iVar14);
      FUN_0ca572b0(iVar14,0xca56dc9,pppppuVar4 + -0x14);
      iVar8 = *(int *)(iVar14 + 0x14);
      pppppuVar4[-0x10] = pppppuVar4[-0x10] + 0x5c;
      iVar11 = *(int *)(iVar14 + 0x18);
      uVar13 = *(undefined4 *)(iVar14 + 0x164);
      pppppuVar4[-0x14] = (uint ****)(iVar8 + 0x170);
      pppppuVar4[-0xe] = (uint ****)(iVar11 + 0x170);
      FUN_0ca56148(pppppuVar4 + -0xd,uVar13);
      ppppuVar7 = (uint ****)((int)pppppuVar4[-0x10] + (int)pppppuVar4[-0xf]);
      cVar20 = SBORROW4((int)ppppuVar7,(int)pppppuVar4[-0x14]);
      pppppuVar4[-0x10] = (uint ****)((int)pppppuVar4[-0x10] - (int)pppppuVar4[-8]);
      pppppuVar4[-0xf] = (uint ****)((int)pppppuVar4[-8] + (int)pppppuVar4[-0xf]);
      if (ppppuVar7 == pppppuVar4[-0x14]) {
        ppppuVar3 = pppppuVar4[-0x13];
        ppppuVar9 = pppppuVar4[-0x12];
        ppppuVar5 = pppppuVar4[-0x11];
        *pppppuVar22 = pppppuVar4[-0x14];
        pppppuVar22[1] = ppppuVar3;
        pppppuVar22[2] = ppppuVar9;
        pppppuVar22[3] = ppppuVar5;
        ppppuVar3 = pppppuVar4[-0xf];
        ppppuVar9 = pppppuVar4[-0xe];
        pppppuVar22[4] = pppppuVar4[-0x10];
        pppppuVar22[5] = ppppuVar3;
        pppppuVar22[6] = ppppuVar9;
        return pppppuVar22;
      }
      ppppuVar3 = (uint ****)0xca56ef3;
      uVar13 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      pppppuVar15 = (uint *****)0x0;
      ppppuVar9 = (uint ****)0x0;
      if (cVar20 == '\0') {
        pppppuVar4[-0x15] = ppppuVar3;
        pppppuVar4[-0x16] = (uint ****)(pppppuVar4 + -0x14);
        pppppuVar4[-0x17] = (uint ****)0x0;
        FUN_0ca5553c(uVar13,pppppuVar4 + -0x1f);
        pppppuVar4[-0x22] = pppppuVar4[-0x1b];
        pppppuVar4[-0x23] = pppppuVar4[-0x1e];
        pppppuVar4[-0x24] = pppppuVar4[-0x1d];
        pppppuVar4[-0x25] = pppppuVar4[-0x1f];
        pppppuVar4[-0x26] = pppppuVar4[-0x1c];
        pppppuVar15 = (uint *****)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return pppppuVar15;
      }
    } while( true );
  }
  ppppuStack_64 = ppppuStack_60;
  ppppuStack_60 = (uint ****)pppppuVar22;
  if ((pppppuVar15[0x59] == (uint ****)0x0) ||
     (pppppuVar4 = (uint *****)FUN_0ca55ee0(), (int)pppppuVar4 < 0)) {
    iVar14 = FUN_0ca42594(pppppuVar15);
    if (iVar14 < 0) {
      ppppuVar9 = (uint ****)0x0;
      ppppuVar5 = (uint ****)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(pppppuVar15,ppppuVar9);
      pppuVar6 = ppppuVar9[-1];
      pppppuVar16 = (uint *****)((uint)pppuVar6 & 1);
      if (pppppuVar16 == (uint *****)0x0) {
        func_0x0cbbb510(&uStack_88,0,0x20);
        FUN_0c9e8620(0,&uStack_88,8,0);
        ppppuVar3 = (uint ****)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,ppppuVar9,uStack_88,uStack_84,uStack_80,
                     uStack_7c,pppuStack_78,pppuStack_74,ppppuStack_70,ppppuStack_6c);
        iVar14 = FUN_0ca42720(pppppuVar15);
        if (iVar14 < 0) goto LAB_0ca56cc4;
        pppppuVar15 = (uint *****)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return pppppuVar15;
      }
      ppppuVar9[-1] = (uint ***)((uint)pppuVar6 & 0xfffffffe);
      ppppuVar7 = (uint ****)((uint)pppuVar6 & 0xfffffffc);
      ppppuVar5 = ppppuVar9 + -2;
      pppppuVar15[7] = (uint ****)((int)pppppuVar15[7] - (int)ppppuVar7);
      pppppuVar4 = (uint *****)((int)ppppuVar5 + (int)ppppuVar7);
      ppppuVar3 = pppppuVar4[1];
      if ((int)ppppuVar3 << 0x1e < 0) goto LAB_0ca56cce;
      pppppuVar16 = (uint *****)((int)ppppuVar3 << 0x1f);
      if ((int)pppppuVar16 < 0) {
        *pppppuVar4 = ppppuVar7;
        pppppuVar4[1] = (uint ****)((uint)ppppuVar3 | 2);
      }
      else {
        ppppuVar3 = (uint ****)((uint)ppppuVar3 & 0xfffffffc);
        pppppuVar16 = (uint *****)((int)pppppuVar4 + (int)ppppuVar3);
        if (-1 < (int)pppppuVar16[1] << 0x1e) goto LAB_0ca56cd8;
        if (*(uint *****)((int)pppppuVar4 + (int)ppppuVar3) != ppppuVar3) goto LAB_0ca56cd8;
        ppppuVar10 = pppppuVar4[3];
        if (ppppuVar10 == (uint ****)0x0) goto LAB_0ca56d04;
        ppppuVar18 = pppppuVar4[2];
        ppppuVar10[2] = (uint ***)ppppuVar18;
        if (ppppuVar18 != (uint ****)0x0) {
          ppppuVar18[3] = (uint ***)pppppuVar4[3];
        }
        ppppuVar7 = (uint ****)((int)ppppuVar7 + (int)ppppuVar3);
        ppppuVar9[-1] = (uint ***)((uint)ppppuVar9[-1] & 3 | (uint)ppppuVar7);
        *pppppuVar16 = ppppuVar7;
        pppppuVar4 = pppppuVar16;
      }
      if ((int)ppppuVar9[-1] << 0x1e < 0) {
        ppppuVar5 = (uint ****)((int)ppppuVar5 - (int)ppppuVar9[-2]);
        ppppuVar3 = (uint ****)ppppuVar5[1];
        pppppuVar16 = (uint *****)((int)ppppuVar3 << 0x1f);
        if ((int)pppppuVar16 < 0) goto LAB_0ca56ce2;
        if (ppppuVar9[-2] != (uint ***)((uint)ppppuVar3 & 0xfffffffc)) goto LAB_0ca56ce2;
        ppppuVar10 = (uint ****)ppppuVar5[3];
        if (ppppuVar10 == (uint ****)0x0) goto LAB_0ca56d0c;
        pppuVar6 = ppppuVar5[2];
        ppppuVar10[2] = pppuVar6;
        if (pppuVar6 != (uint ***)0x0) {
          pppuVar6[3] = (uint **)ppppuVar5[3];
        }
        ppppuVar7 = (uint ****)((int)ppppuVar7 + (int)((uint)ppppuVar3 & 0xfffffffc));
        ppppuVar5[1] = (uint ***)((uint)ppppuVar5[1] & 3 | (uint)ppppuVar7);
        *pppppuVar4 = ppppuVar7;
      }
      ppppuVar9 = (uint ****)ppppuVar5[1];
      ppppuVar7 = (uint ****)((uint)ppppuVar9 & 0xfffffffc);
      ppppuVar3 = ppppuVar9;
      if (ppppuVar7 < (uint ****)0x10) goto LAB_0ca56cec;
      ppppuVar3 = (uint ****)((int)ppppuVar9 << 0x1f);
      if ((int)ppppuVar3 < 0) goto LAB_0ca56cf8;
      if (ppppuVar7 < (uint ****)0x400000) {
        iVar8 = (0x1f - LZCOUNT((uint)ppppuVar9 >> 4)) * 0x10;
        iVar14 = iVar8 + 0x2c;
      }
      else {
        iVar14 = 0x14c;
        iVar8 = 0x120;
      }
      ppppuVar3 = (uint ****)(iVar8 + (int)pppppuVar15);
      uVar21 = CONCAT44((uint ****)(iVar14 + (int)pppppuVar15),ppppuVar5);
      ppppuVar10 = (uint ****)(iVar14 + (int)pppppuVar15);
      ppppuVar18 = (uint ****)ppppuVar3[0xd];
      if ((uint ****)ppppuVar3[0xd] == (uint ****)0x0) {
        ppppuVar10 = (uint ****)0x0;
        goto LAB_0ca56d14;
      }
      do {
        ppppuVar9 = ppppuVar18;
        ppppuVar3 = (uint ****)ppppuVar9[1];
        if ((ppppuVar3 == (uint ****)0x0) ||
           (ppppuVar3 = (uint ****)((uint)ppppuVar3 & 0xfffffffc), ppppuVar7 <= ppppuVar3)) {
          ppppuVar10[2] = (uint ***)ppppuVar5;
          ppppuVar5[2] = (uint ***)ppppuVar9;
          ppppuVar5[3] = (uint ***)ppppuVar10;
          ppppuVar9[3] = (uint ***)ppppuVar5;
          goto LAB_0ca56be2;
        }
        ppppuVar3 = (uint ****)ppppuVar9[2];
        ppppuVar10 = ppppuVar9;
        ppppuVar18 = ppppuVar3;
      } while (ppppuVar3 != (uint ****)0x0);
    }
    ppppuVar9[2] = (uint ***)ppppuVar5;
    ppppuVar5[2] = (uint ***)ppppuVar3;
    ppppuVar5[3] = (uint ***)ppppuVar9;
LAB_0ca56be2:
    while (pppppuVar4 = (uint *****)FUN_0ca42720(pppppuVar15), (int)pppppuVar4 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,pppppuVar16);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      ppppuVar10 = (uint ****)0x0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      pppuVar6 = (uint ***)uVar21;
      ppppuVar3[0xd] = pppuVar6;
      pppuVar6[2] = (uint **)ppppuVar10;
      pppuVar6[3] = (uint **)((ulonglong)uVar21 >> 0x20);
    }
  }
  return pppppuVar4;
}



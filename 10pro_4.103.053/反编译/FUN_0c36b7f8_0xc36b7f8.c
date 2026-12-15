// FUN_0c36b7f8 @ 0xc36b7f8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint *****
FUN_0c36b7f8(uint ****param_1,uint *param_2,undefined2 param_3,undefined4 param_4,byte param_5)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint *****pppppuVar5;
  uint ****ppppuVar6;
  uint *****pppppuVar7;
  uint ****ppppuVar8;
  uint *****pppppuVar9;
  uint ***pppuVar10;
  uint ****ppppuVar11;
  int iVar12;
  uint ****ppppuVar13;
  uint ****ppppuVar14;
  int iVar15;
  int *piVar16;
  undefined4 uVar17;
  uint *****pppppuVar18;
  uint *****pppppuVar19;
  uint ****ppppuVar20;
  char cVar21;
  char cVar22;
  undefined8 uVar23;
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
  uint ****ppppuStack_5c;
  uint **ppuStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [20];
  int *piStack_34;
  int iStack_30;
  uint ****ppppuStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_20 = param_4;
  pppppuVar5 = (uint *****)FUN_0ca57fd4(0x30);
  if (pppppuVar5 == (uint *****)0x0) {
    return (uint *****)0x0;
  }
  uVar1 = param_2[1];
  ppppuVar6 = (uint ****)*param_2;
  *pppppuVar5 = param_1;
  pppppuVar5[1] = ppppuVar6;
  *(short *)(pppppuVar5 + 2) = (short)uVar1;
  *(undefined2 *)(pppppuVar5 + 3) = param_3;
  *(short *)((int)pppppuVar5 + 10) = (short)param_4;
  pppppuVar5[6] = (uint ****)(uint)param_5;
  iVar2 = iRam20103018;
  piVar3 = (int *)FUN_0ca57fd4(0x10);
  if (piVar3 != (int *)0x0) {
    piVar3[2] = (int)&UNK_0c36bf89;
    piVar3[3] = (int)pppppuVar5;
    FUN_0c2799f4(iVar2 + 0x88);
    iVar12 = *(int *)(iVar2 + 0xcc);
    *piVar3 = iVar2 + 200;
    piVar3[1] = iVar12;
    **(int **)(iVar2 + 0xcc) = (int)piVar3;
    *(int **)(iVar2 + 0xcc) = piVar3;
    FUN_0c279a10(iVar2 + 0x88);
    piVar3 = (int *)(iVar2 + 0x80);
    if (*piVar3 != 0) {
      return (uint *****)0x0;
    }
    piVar16 = (int *)(iVar2 + 0x58);
    *piVar16 = *piVar16 + 1;
    iVar12 = *piVar3;
    *piVar3 = 1;
    if (iVar12 == 0) {
      uVar17 = *(undefined4 *)(*(int *)(iVar2 + 0x44) + 0x144);
      do {
        iVar2 = FUN_0ca2a76c(uVar17,0x2ccef414,1);
        if (iVar2 != -1) {
          if (iVar2 != 1) goto LAB_0c27ea96;
          goto LAB_0c27ea5e;
        }
        piVar3 = (int *)FUN_0ca40254();
      } while (*piVar3 == 4);
      while ((piVar3 = (int *)FUN_0ca40254(), *piVar3 != 0xb &&
             (piVar3 = (int *)FUN_0ca40254(), *piVar3 != 0xb))) {
LAB_0c27ea96:
        FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
      }
    }
LAB_0c27ea5e:
    *piVar16 = *piVar16 + -1;
    return (uint *****)0x0;
  }
  uVar17 = 0xc349615;
  piVar16 = piVar3;
  puVar4 = (undefined4 *)FUN_0ca3dfe4(0x2cbfa92c,0x140);
  pppuVar10 = (uint ***)&stack0x00000090;
  iStack_30 = iVar2;
  ppuStack_50 = (uint **)pppuVar10;
  piStack_4c = piVar16;
  piStack_34 = piVar3;
  ppppuStack_2c = (uint ****)pppppuVar5;
  puStack_28 = &uStack_20;
  uStack_24 = uVar17;
  FUN_0c279ae4(auStack_48,0);
  pppppuVar18 = (uint *****)*puVar4;
  ppppuVar6 = (uint ****)FUN_0ca57fd4(0x10);
  if (ppppuVar6 != (uint ****)0x0) {
    ppppuVar6[2] = (uint ***)&UNK_0c3490a5;
    ppppuVar6[3] = &ppuStack_50;
    FUN_0c2799f4(pppppuVar18 + 0x22);
    ppppuVar13 = pppppuVar18[0x33];
    *ppppuVar6 = (uint ***)(pppppuVar18 + 0x32);
    ppppuVar6[1] = (uint ***)ppppuVar13;
    *pppppuVar18[0x33] = (uint ***)ppppuVar6;
    pppppuVar18[0x33] = ppppuVar6;
    FUN_0c279a10(pppppuVar18 + 0x22);
    FUN_0c27ea2c(pppppuVar18 + 0x10);
    FUN_0c279b38(auStack_48);
    pppppuVar5 = (uint *****)FUN_0c279b00(auStack_48);
    return pppppuVar5;
  }
  uVar17 = FUN_0ca3dfe4(0x2cbfa92c,0x140);
  ppppuStack_70 = (uint ****)((uint)pppppuVar5 >> 0x10);
  cVar22 = SBORROW4((int)ppppuStack_70,0xbf);
  ppppuStack_60 = (uint ****)&UNK_0c36bf89;
  ppppuStack_6c = (uint ****)pppppuVar18;
  ppppuStack_68 = (uint ****)pppppuVar5;
  ppppuStack_64 = (uint ****)&ppuStack_50;
  ppppuVar13 = (uint ****)ps_record_2(1,0x5c);
  if (ppppuVar13 == (uint ****)0x0) {
    return (uint *****)0x0;
  }
  ppppuVar8 = ppppuVar13 + 0x13;
  ppppuVar13[0x12] = (uint ***)&stack0x00000060;
  ppppuVar13[0x10] = (uint ***)ppppuVar6;
  cVar21 = '\0';
  ppppuVar13[0x11] = pppuVar10;
  *ppppuVar13 = (uint ***)ppppuVar13;
  FUN_0c279ae4(ppppuVar8);
  iVar2 = FUN_0c27e734(uVar17,ppppuVar13,&UNK_0c349175,&UNK_0c349135);
  if (iVar2 == 0) {
    FUN_0c279b38(ppppuVar8);
  }
  else {
    cVar21 = '\0';
    FUN_0ca4ef40(7,0,0x2cbfaa24,0x2cd9f918);
  }
  FUN_0c279b00(ppppuVar8);
  pppppuVar18 = (uint *****)ppppuStack_68;
  pppppuVar5 = pppppuRam20133f48;
  ppppuVar6 = (uint ****)0x20133f48;
  if (ppppuVar13 == (uint ****)0x0) {
    return pppppuRam20133f48;
  }
  ppppuStack_5c = ppppuStack_6c;
  pppppuVar7 = &ppppuStack_60;
  ppppuStack_60 = ppppuStack_70;
  iVar2 = FUN_0ca57a5c();
  ppppuVar11 = ppppuStack_5c;
  ppppuVar8 = ppppuStack_60;
  if (iVar2 == 0) {
    ppppuVar8 = (uint ****)0xca56dc5;
    uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar23 >> 0x20);
    pppppuVar9 = (uint *****)uVar23;
    if (cVar21 != cVar22) goto code_r0x0ca56e66;
    ppppuStack_6c = (uint ****)pppppuVar18;
    ppppuStack_70 = (uint ****)pppppuVar5;
    pppppuVar19 = (uint *****)&pppuStack_78;
    ppppuVar11 = (uint ****)((uint)pppppuVar9[1] & 0xfffffffc);
    pppuStack_78 = (uint ***)ppppuVar6;
    pppuStack_74 = (uint ***)ppppuVar13;
    ppppuStack_68 = (uint ****)pppppuVar7;
    ppppuStack_64 = ppppuVar8;
    if (((uint)pppppuVar9[1] & 1) == 0) {
      if ((uint ****)0xf < ppppuVar11) {
        ppppuVar13 = pppppuVar9[3];
        pppppuVar5 = (uint *****)ppppuVar13[2];
        if (pppppuVar5 != pppppuVar9) goto LAB_0ca56e2e;
        ppppuVar13 = (uint ****)ppppuVar13[1];
        if (ppppuVar11 < (uint ****)((uint)ppppuVar13 & 0xfffffffc)) goto LAB_0ca56e36;
        ppppuVar13 = pppppuVar5[2];
        if (ppppuVar13 != (uint ****)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar23 >> 0x20);
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + (int)ppppuVar11;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        pppppuVar5 = *(uint ******)((int)uVar23 + 4);
        if (*(uint ******)(iVar2 + 0xc) < pppppuVar5) {
          *(uint *****)(iVar2 + 0xc) = ppppuVar11;
        }
        return pppppuVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint ****)0x7 < ppppuVar11) {
      pppppuVar5 = (uint *****)(*(int *)(iVar2 + 8) + 1);
      *(uint ******)(iVar2 + 8) = pppppuVar5;
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + (int)ppppuVar11;
      return pppppuVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      pppppuVar18 = (uint *****)ppppuVar13[3];
      cVar22 = SBORROW4((int)pppppuVar18,(int)pppppuVar5);
      if (pppppuVar18 == pppppuVar5) {
        if (ppppuVar13[1] < (uint ***)0x4) goto LAB_0ca56e04;
        ppppuVar13 = (uint ****)((uint)ppppuVar13[1] & 0xfffffffc);
        cVar22 = SBORROW4((int)ppppuVar13,(int)ppppuVar11);
        if (ppppuVar11 <= ppppuVar13) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      ppppuVar8 = (uint ****)0xca56e63;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
      pppppuVar7 = pppppuVar19;
      if (cVar21 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar23 >> 0x20);
      pppppuVar9 = (uint *****)uVar23;
      pppppuVar7[-1] = ppppuVar8;
      pppppuVar7[-2] = (uint ****)pppppuVar7;
      pppppuVar7[-3] = (uint ****)pppppuVar18;
      pppppuVar7[-4] = (uint ****)pppppuVar5;
      pppppuVar7[-5] = ppppuVar13;
      pppppuVar19 = pppppuVar7 + -0x14;
      pppppuVar7[-0x13] = (uint ****)0x0;
      pppppuVar7[-0x12] = (uint ****)0x0;
      pppppuVar7[-0x11] = (uint ****)0x0;
      pppppuVar7[-0x10] = (uint ****)0x0;
      pppppuVar7[-0xf] = (uint ****)0x0;
      pppppuVar7[-0xe] = (uint ****)0x0;
      pppppuVar7[-0x14] = (uint ****)0x0;
      FUN_0ca56f38(iVar2);
      FUN_0ca572b0(iVar2,0xca56dc9,pppppuVar7 + -0x14);
      iVar12 = *(int *)(iVar2 + 0x14);
      pppppuVar7[-0x10] = pppppuVar7[-0x10] + 0x5c;
      iVar15 = *(int *)(iVar2 + 0x18);
      uVar17 = *(undefined4 *)(iVar2 + 0x164);
      pppppuVar7[-0x14] = (uint ****)(iVar12 + 0x170);
      pppppuVar7[-0xe] = (uint ****)(iVar15 + 0x170);
      FUN_0ca56148(pppppuVar7 + -0xd,uVar17);
      ppppuVar11 = (uint ****)((int)pppppuVar7[-0x10] + (int)pppppuVar7[-0xf]);
      cVar22 = SBORROW4((int)ppppuVar11,(int)pppppuVar7[-0x14]);
      pppppuVar7[-0x10] = (uint ****)((int)pppppuVar7[-0x10] - (int)pppppuVar7[-8]);
      pppppuVar7[-0xf] = (uint ****)((int)pppppuVar7[-8] + (int)pppppuVar7[-0xf]);
      if (ppppuVar11 == pppppuVar7[-0x14]) {
        ppppuVar6 = pppppuVar7[-0x13];
        ppppuVar13 = pppppuVar7[-0x12];
        ppppuVar8 = pppppuVar7[-0x11];
        *pppppuVar9 = pppppuVar7[-0x14];
        pppppuVar9[1] = ppppuVar6;
        pppppuVar9[2] = ppppuVar13;
        pppppuVar9[3] = ppppuVar8;
        ppppuVar6 = pppppuVar7[-0xf];
        ppppuVar13 = pppppuVar7[-0xe];
        pppppuVar9[4] = pppppuVar7[-0x10];
        pppppuVar9[5] = ppppuVar6;
        pppppuVar9[6] = ppppuVar13;
        return pppppuVar9;
      }
      ppppuVar6 = (uint ****)0xca56ef3;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      pppppuVar5 = (uint *****)0x0;
      ppppuVar13 = (uint ****)0x0;
      if (cVar22 == '\0') {
        pppppuVar7[-0x15] = ppppuVar6;
        pppppuVar7[-0x16] = (uint ****)(pppppuVar7 + -0x14);
        pppppuVar7[-0x17] = (uint ****)0x0;
        FUN_0ca5553c(uVar17,pppppuVar7 + -0x1f);
        pppppuVar7[-0x22] = pppppuVar7[-0x1b];
        pppppuVar7[-0x23] = pppppuVar7[-0x1e];
        pppppuVar7[-0x24] = pppppuVar7[-0x1d];
        pppppuVar7[-0x25] = pppppuVar7[-0x1f];
        pppppuVar7[-0x26] = pppppuVar7[-0x1c];
        pppppuVar5 = (uint *****)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return pppppuVar5;
      }
    } while( true );
  }
  ppppuStack_5c = (uint ****)pppppuVar18;
  ppppuStack_60 = ppppuVar11;
  ppppuStack_64 = ppppuVar8;
  if ((pppppuVar5[0x59] == (uint ****)0x0) ||
     (pppppuVar7 = (uint *****)FUN_0ca55ee0(), (int)pppppuVar7 < 0)) {
    iVar2 = FUN_0ca42594(pppppuVar5);
    if (iVar2 < 0) {
      ppppuVar13 = (uint ****)0x0;
      ppppuVar8 = (uint ****)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(pppppuVar5,ppppuVar13);
      pppuVar10 = ppppuVar13[-1];
      pppppuVar18 = (uint *****)((uint)pppuVar10 & 1);
      if (pppppuVar18 == (uint *****)0x0) {
        func_0x0cbbb510(&uStack_88,0,0x20);
        FUN_0c9e8620(0,&uStack_88,8,0);
        ppppuVar6 = (uint ****)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,ppppuVar13,uStack_88,uStack_84,uStack_80,
                     uStack_7c,pppuStack_78,pppuStack_74,ppppuStack_70,ppppuStack_6c);
        iVar2 = FUN_0ca42720(pppppuVar5);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        pppppuVar5 = (uint *****)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return pppppuVar5;
      }
      ppppuVar13[-1] = (uint ***)((uint)pppuVar10 & 0xfffffffe);
      ppppuVar11 = (uint ****)((uint)pppuVar10 & 0xfffffffc);
      ppppuVar8 = ppppuVar13 + -2;
      pppppuVar5[7] = (uint ****)((int)pppppuVar5[7] - (int)ppppuVar11);
      pppppuVar7 = (uint *****)((int)ppppuVar8 + (int)ppppuVar11);
      ppppuVar6 = pppppuVar7[1];
      if ((int)ppppuVar6 << 0x1e < 0) goto LAB_0ca56cce;
      pppppuVar18 = (uint *****)((int)ppppuVar6 << 0x1f);
      if ((int)pppppuVar18 < 0) {
        *pppppuVar7 = ppppuVar11;
        pppppuVar7[1] = (uint ****)((uint)ppppuVar6 | 2);
      }
      else {
        ppppuVar6 = (uint ****)((uint)ppppuVar6 & 0xfffffffc);
        pppppuVar18 = (uint *****)((int)pppppuVar7 + (int)ppppuVar6);
        if (-1 < (int)pppppuVar18[1] << 0x1e) goto LAB_0ca56cd8;
        if (*(uint *****)((int)pppppuVar7 + (int)ppppuVar6) != ppppuVar6) goto LAB_0ca56cd8;
        ppppuVar14 = pppppuVar7[3];
        if (ppppuVar14 == (uint ****)0x0) goto LAB_0ca56d04;
        ppppuVar20 = pppppuVar7[2];
        ppppuVar14[2] = (uint ***)ppppuVar20;
        if (ppppuVar20 != (uint ****)0x0) {
          ppppuVar20[3] = (uint ***)pppppuVar7[3];
        }
        ppppuVar11 = (uint ****)((int)ppppuVar11 + (int)ppppuVar6);
        ppppuVar13[-1] = (uint ***)((uint)ppppuVar13[-1] & 3 | (uint)ppppuVar11);
        *pppppuVar18 = ppppuVar11;
        pppppuVar7 = pppppuVar18;
      }
      if ((int)ppppuVar13[-1] << 0x1e < 0) {
        ppppuVar8 = (uint ****)((int)ppppuVar8 - (int)ppppuVar13[-2]);
        ppppuVar6 = (uint ****)ppppuVar8[1];
        pppppuVar18 = (uint *****)((int)ppppuVar6 << 0x1f);
        if ((int)pppppuVar18 < 0) goto LAB_0ca56ce2;
        if (ppppuVar13[-2] != (uint ***)((uint)ppppuVar6 & 0xfffffffc)) goto LAB_0ca56ce2;
        ppppuVar14 = (uint ****)ppppuVar8[3];
        if (ppppuVar14 == (uint ****)0x0) goto LAB_0ca56d0c;
        pppuVar10 = ppppuVar8[2];
        ppppuVar14[2] = pppuVar10;
        if (pppuVar10 != (uint ***)0x0) {
          pppuVar10[3] = (uint **)ppppuVar8[3];
        }
        ppppuVar11 = (uint ****)((int)ppppuVar11 + (int)((uint)ppppuVar6 & 0xfffffffc));
        ppppuVar8[1] = (uint ***)((uint)ppppuVar8[1] & 3 | (uint)ppppuVar11);
        *pppppuVar7 = ppppuVar11;
      }
      ppppuVar13 = (uint ****)ppppuVar8[1];
      ppppuVar11 = (uint ****)((uint)ppppuVar13 & 0xfffffffc);
      ppppuVar6 = ppppuVar13;
      if (ppppuVar11 < (uint ****)0x10) goto LAB_0ca56cec;
      ppppuVar6 = (uint ****)((int)ppppuVar13 << 0x1f);
      if ((int)ppppuVar6 < 0) goto LAB_0ca56cf8;
      if (ppppuVar11 < (uint ****)0x400000) {
        iVar12 = (0x1f - LZCOUNT((uint)ppppuVar13 >> 4)) * 0x10;
        iVar2 = iVar12 + 0x2c;
      }
      else {
        iVar2 = 0x14c;
        iVar12 = 0x120;
      }
      ppppuVar6 = (uint ****)(iVar12 + (int)pppppuVar5);
      uVar23 = CONCAT44((uint ****)(iVar2 + (int)pppppuVar5),ppppuVar8);
      ppppuVar14 = (uint ****)(iVar2 + (int)pppppuVar5);
      ppppuVar20 = (uint ****)ppppuVar6[0xd];
      if ((uint ****)ppppuVar6[0xd] == (uint ****)0x0) {
        ppppuVar14 = (uint ****)0x0;
        goto LAB_0ca56d14;
      }
      do {
        ppppuVar13 = ppppuVar20;
        ppppuVar6 = (uint ****)ppppuVar13[1];
        if ((ppppuVar6 == (uint ****)0x0) ||
           (ppppuVar6 = (uint ****)((uint)ppppuVar6 & 0xfffffffc), ppppuVar11 <= ppppuVar6)) {
          ppppuVar14[2] = (uint ***)ppppuVar8;
          ppppuVar8[2] = (uint ***)ppppuVar13;
          ppppuVar8[3] = (uint ***)ppppuVar14;
          ppppuVar13[3] = (uint ***)ppppuVar8;
          goto LAB_0ca56be2;
        }
        ppppuVar6 = (uint ****)ppppuVar13[2];
        ppppuVar14 = ppppuVar13;
        ppppuVar20 = ppppuVar6;
      } while (ppppuVar6 != (uint ****)0x0);
    }
    ppppuVar13[2] = (uint ***)ppppuVar8;
    ppppuVar8[2] = (uint ***)ppppuVar6;
    ppppuVar8[3] = (uint ***)ppppuVar13;
LAB_0ca56be2:
    while (pppppuVar7 = (uint *****)FUN_0ca42720(pppppuVar5), (int)pppppuVar7 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,pppppuVar18);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      ppppuVar14 = (uint ****)0x0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      pppuVar10 = (uint ***)uVar23;
      ppppuVar6[0xd] = pppuVar10;
      pppuVar10[2] = (uint **)ppppuVar14;
      pppuVar10[3] = (uint **)((ulonglong)uVar23 >> 0x20);
    }
  }
  return pppppuVar7;
}



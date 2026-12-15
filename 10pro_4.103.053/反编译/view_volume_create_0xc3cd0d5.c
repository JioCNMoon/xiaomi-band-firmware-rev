// view_volume_create @ 0xc3cd0d5  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Possible PIC construction at 0x0c3cd1ea: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c3cd1a4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c3cd1ba: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3cd1ee) */
/* WARNING: Removing unreachable block (ram,0x0c3cd272) */
/* WARNING: Removing unreachable block (ram,0x0c3cd27c) */
/* WARNING: Removing unreachable block (ram,0x0c3cd286) */
/* WARNING: Removing unreachable block (ram,0x0c3cd1fa) */
/* WARNING: Removing unreachable block (ram,0x0c3cd202) */
/* WARNING: Removing unreachable block (ram,0x0c3cd1be) */
/* WARNING: Removing unreachable block (ram,0x0c3cd196) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * view_volume_create(undefined4 param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  undefined4 extraout_r1;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r3;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint extraout_r3_00;
  int extraout_r3_01;
  uint *extraout_r3_02;
  uint *extraout_r3_03;
  int iVar10;
  uint *unaff_r4;
  uint *puVar11;
  undefined4 *puVar12;
  int unaff_r5;
  uint *puVar13;
  int *piVar14;
  int unaff_r6;
  uint *puVar15;
  undefined4 *puVar16;
  uint **ppuVar17;
  uint **ppuVar18;
  char cVar19;
  char cVar20;
  uint **ppuVar21;
  undefined8 uVar22;
  uint uStack_58;
  uint *puStack_3c;
  uint *apuStack_38 [2];
  uint uStack_30;
  undefined1 auStack_2c [8];
  undefined4 uStack_24;
  uint *puStack_1c;
  
  func_0x0c3a0924(param_2);
  puVar1 = (uint *)func_0x0c3a094c();
  if (puVar1 != (uint *)0x0) {
    puVar13 = puVar1 + 1;
    puVar3 = (uint *)puVar1[2];
    puVar11 = (uint *)((uint *)puVar1[2])[1];
    while (puVar13 != puVar3) {
      if ((puVar3[-1] == param_2) && ((char)puVar3[-7] == '\0')) {
        apuStack_38[0] = puVar3 + -10;
        func_0x0c3cbf10(1,0x2cc135ec,0x2cc135d8,0x150);
        puVar1 = (uint *)0x0;
        if (puVar3[-6] != 0) {
          func_0x0c284530();
          uStack_24 = 0x2cc13628;
          puStack_1c = puVar3 + -10;
          puVar1 = (uint *)func_0x0c3ccd80(2,auStack_2c);
        }
      }
      puVar3 = puVar11;
      puVar11 = (uint *)puVar11[1];
    }
    return puVar1;
  }
  func_0x0ca3dfe4(0x2cc133a0,0x61,0);
  uStack_58 = extraout_r3 + 0xa0;
  puStack_3c = (uint *)0xc3cd15b;
  ppuVar17 = (uint **)&uStack_58;
  puVar3 = &uStack_58;
  puVar1 = (uint *)func_0x0c3a094c(extraout_r1);
  if (puVar1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  puVar7 = (uint *)puVar1[2];
  puVar15 = puVar1 + 1;
  cVar20 = SBORROW4((int)puVar15,(int)puVar7);
  cVar19 = (int)puVar15 - (int)puVar7 < 0;
  puVar11 = puVar7 + -10;
  puVar13 = (uint *)(puVar7[1] - 0x28);
  if (puVar15 == puVar7) {
    if (puVar1[4] == 0) {
      func_0x0c2848d4(*puVar1);
      puVar1[4] = 1;
    }
    puVar16 = (undefined4 *)puVar1[5];
    cVar19 = (int)puVar16 < 0;
    cVar20 = '\0';
    if (puVar16 != (undefined4 *)0x0) {
      puVar13 = puVar16 + 1;
      puVar11 = (uint *)*puVar16;
      cVar20 = SBORROW4((int)puVar11,(int)puVar13);
      cVar19 = (int)puVar11 - (int)puVar13 < 0;
      if (puVar11 != puVar13) {
        puStack_3c = (uint *)0xc3cd1ef;
        puVar7 = *(uint **)(puVar11[7] + 8);
        puVar3 = &uStack_58;
        ppuVar17 = (uint **)&uStack_58;
        goto SUB_0ca56d98;
      }
      puVar12 = (undefined4 *)puVar16[1];
      if (puVar12 != (undefined4 *)0x0) {
        piVar14 = (int *)*puVar12;
        if (piVar14 != (int *)0x0) {
          if (*piVar14 != 0) {
            func_0x0c3cc008();
          }
          if (piVar14[1] != 0) {
            func_0x0c3cc008();
          }
          if ((int)((uint)*(byte *)(piVar14 + 4) << 0x1f) < 0) {
            func_0x0c9c1eac(piVar14[6],piVar14[4] & 0xfffffffe);
          }
          func_0x0c9c1eac(piVar14,0x20);
        }
        piVar14 = (int *)puVar12[1];
        if (piVar14 != (int *)0x0) {
          if (*piVar14 != 0) {
            func_0x0c3cc008();
          }
          if (piVar14[1] != 0) {
            func_0x0c3cc008();
          }
          if ((int)((uint)*(byte *)(piVar14 + 4) << 0x1f) < 0) {
            func_0x0c9c1eac(piVar14[6],piVar14[4] & 0xfffffffe);
          }
          func_0x0c9c1eac(piVar14,0x20);
        }
        if ((int)((uint)*(byte *)(puVar12 + 4) << 0x1f) < 0) {
          func_0x0c9c1eac(puVar12[6],puVar12[4] & 0xfffffffe);
        }
        func_0x0c9c1eac(puVar12,0x20);
      }
      cVar19 = '\0';
      func_0x0c9c1eac(puVar16);
    }
    puVar7 = puVar1;
    puVar11 = unaff_r4;
    puVar13 = (uint *)(unaff_r5 + 0x1c4);
    puVar1 = (uint *)(unaff_r6 + 0x28);
    puVar3 = &uStack_30;
    ppuVar17 = apuStack_38;
  }
  else {
    func_0x0c284530(puVar7[-6]);
    if ((uint *)puVar7[-4] == (uint *)0x0) {
      if (puVar7[-3] != 0) {
        func_0x0ca57f88();
      }
      if (puVar7[-1] != 0) {
        func_0x0c3a1188();
      }
      puStack_3c = (uint *)0xc3cd1bf;
      puVar7 = puVar11;
    }
    else {
      puStack_3c = (uint *)0xc3cd1a9;
      puVar7 = (uint *)puVar7[-4];
      puVar3 = &uStack_58;
      ppuVar17 = (uint **)&uStack_58;
    }
  }
SUB_0ca56d98:
  ppuVar17[-1] = puVar3;
  puVar3 = (uint *)*_DAT_0ca57f9c;
  puVar15 = ppuVar17[-1];
  if (puVar7 == (uint *)0x0) {
    return puVar3;
  }
  ppuVar17[-1] = puStack_3c;
  ppuVar17[-2] = puVar15;
  ppuVar21 = ppuVar17 + -3;
  *ppuVar21 = puVar13;
  ppuVar18 = ppuVar17 + -4;
  *ppuVar18 = puVar11;
  iVar2 = func_0x0ca57a5c();
  if (iVar2 == 0) {
    puVar13 = (uint *)0xca56dc5;
    uVar22 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar22 >> 0x20);
    puVar11 = (uint *)uVar22;
    if (cVar19 != cVar20) {
      *(char *)((int)ppuVar17 + -2) = (char)uVar22;
      goto code_r0x0ca56e66;
    }
    ppuVar17[-5] = (uint *)0xca56dc5;
    ppuVar17[-6] = (uint *)ppuVar18;
    ppuVar17[-7] = puVar1;
    ppuVar17[-8] = puVar3;
    ppuVar17[-9] = puVar7;
    ppuVar17 = ppuVar17 + -10;
    *ppuVar17 = extraout_r3_02;
    puVar13 = (uint *)(puVar11[1] & 0xfffffffc);
    if ((puVar11[1] & 1) == 0) {
      if ((uint *)0xf < puVar13) {
        puVar7 = (uint *)puVar11[3];
        puVar3 = (uint *)puVar7[2];
        if (puVar3 != puVar11) goto LAB_0ca56e2e;
        puVar7 = (uint *)puVar7[1];
        if (puVar13 < (uint *)((uint)puVar7 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar7 = (uint *)puVar3[2];
        if (puVar7 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar22 >> 0x20);
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + (int)puVar13;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar1 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar1) {
          *(uint **)(iVar2 + 0xc) = puVar13;
        }
        return puVar1;
      }
      func_0x0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar13) {
      puVar1 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar1;
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + (int)puVar13;
      return puVar1;
    }
    do {
      func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
      puVar13 = extraout_r3_03;
LAB_0ca56e3e:
      puVar1 = (uint *)puVar7[3];
      cVar19 = SBORROW4((int)puVar1,(int)puVar3);
      if (puVar1 == puVar3) {
        if (puVar7[1] < 4) goto LAB_0ca56e04;
        puVar7 = (uint *)(puVar7[1] & 0xfffffffc);
        cVar19 = SBORROW4((int)puVar7,(int)puVar13);
        if (puVar13 <= puVar7) goto LAB_0ca56e04;
        func_0x0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar20 = '\0';
      puVar13 = (uint *)0xca56e63;
      uVar22 = func_0x0ca3dfe4(0x2ccfdb94);
      ppuVar18 = ppuVar17;
      if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar22 >> 0x20);
      puVar11 = (uint *)uVar22;
      ppuVar18[-1] = puVar13;
      ppuVar18[-2] = (uint *)ppuVar18;
      ppuVar18[-3] = puVar1;
      ppuVar18[-4] = puVar3;
      ppuVar18[-5] = puVar7;
      puVar7 = (uint *)0x0;
      ppuVar17 = ppuVar18 + -0x14;
      ppuVar18[-0x13] = (uint *)0x0;
      ppuVar18[-0x12] = (uint *)0x0;
      ppuVar18[-0x11] = (uint *)0x0;
      ppuVar18[-0x10] = (uint *)0x0;
      ppuVar18[-0xf] = (uint *)0x0;
      ppuVar18[-0xe] = (uint *)0x0;
      ppuVar18[-0x14] = (uint *)0x0;
      func_0x0ca56f38(iVar2);
      func_0x0ca572b0(iVar2,0xca56dc9,ppuVar18 + -0x14);
      iVar5 = *(int *)(iVar2 + 0x14);
      ppuVar18[-0x10] = ppuVar18[-0x10] + 0x5c;
      iVar10 = *(int *)(iVar2 + 0x18);
      uVar6 = *(undefined4 *)(iVar2 + 0x164);
      ppuVar18[-0x14] = (uint *)(iVar5 + 0x170);
      ppuVar18[-0xe] = (uint *)(iVar10 + 0x170);
      func_0x0ca56148(ppuVar18 + -0xd,uVar6);
      iVar2 = (int)ppuVar18[-0x10] + (int)ppuVar18[-0xf];
      cVar19 = SBORROW4(iVar2,(int)ppuVar18[-0x14]);
      ppuVar18[-0x10] = (uint *)((int)ppuVar18[-0x10] - (int)ppuVar18[-8]);
      ppuVar18[-0xf] = (uint *)((int)ppuVar18[-8] + (int)ppuVar18[-0xf]);
      if ((uint *)iVar2 == ppuVar18[-0x14]) {
        puVar1 = ppuVar18[-0x13];
        puVar3 = ppuVar18[-0x12];
        puVar13 = ppuVar18[-0x11];
        *puVar11 = (uint)ppuVar18[-0x14];
        puVar11[1] = (uint)puVar1;
        puVar11[2] = (uint)puVar3;
        puVar11[3] = (uint)puVar13;
        puVar1 = ppuVar18[-0xf];
        puVar3 = ppuVar18[-0xe];
        puVar11[4] = (uint)ppuVar18[-0x10];
        puVar11[5] = (uint)puVar1;
        puVar11[6] = (uint)puVar3;
        return puVar11;
      }
      uVar6 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      if (cVar19 == '\0') {
        ppuVar18[-0x15] = (uint *)0xca56ef3;
        ppuVar18[-0x16] = (uint *)(ppuVar18 + -0x14);
        ppuVar18[-0x17] = (uint *)0x0;
        func_0x0ca5553c(uVar6,ppuVar18 + -0x1f);
        ppuVar18[-0x22] = ppuVar18[-0x1b];
        ppuVar18[-0x23] = ppuVar18[-0x1e];
        ppuVar18[-0x24] = ppuVar18[-0x1d];
        ppuVar18[-0x25] = ppuVar18[-0x1f];
        ppuVar18[-0x26] = ppuVar18[-0x1c];
        puVar1 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
        return puVar1;
      }
    } while( true );
  }
  puVar11 = *ppuVar18;
  puVar13 = *ppuVar21;
  ppuVar17[-1] = ppuVar17[-1];
  ppuVar17[-2] = ppuVar17[-2];
  *ppuVar21 = puVar1;
  ppuVar17[-4] = puVar13;
  ppuVar17[-5] = puVar11;
  ppuVar18 = ppuVar17 + -0xe;
  if ((puVar3[0x59] == 0) || (puVar11 = (uint *)func_0x0ca55ee0(), (int)puVar11 < 0)) {
    iVar2 = func_0x0ca42594(puVar3);
    if (iVar2 < 0) {
      puVar11 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
      uVar8 = extraout_r2;
      uVar4 = extraout_r3_00;
LAB_0ca56ca6:
      *(uint **)(uVar8 + 8) = puVar11;
      puVar11[2] = uVar4;
      puVar11[3] = uVar8;
    }
    else {
      func_0x0ca5690c(puVar3,puVar7);
      uVar4 = puVar7[-1];
      puVar1 = (uint *)(uVar4 & 1);
      if (puVar1 == (uint *)0x0) {
        func_0x0cbbb510(ppuVar18,0,0x20);
        func_0x0c9e8620(0,ppuVar18,8,0);
        ppuVar17[-0x18] = puVar7;
        ppuVar17[-0x10] = ppuVar17[-7];
        ppuVar17[-0x11] = ppuVar17[-8];
        ppuVar17[-0x12] = ppuVar17[-9];
        ppuVar17[-0x13] = ppuVar17[-10];
        ppuVar17[-0x14] = ppuVar17[-0xb];
        ppuVar17[-0x15] = ppuVar17[-0xc];
        ppuVar17[-0x16] = ppuVar17[-0xd];
        ppuVar17[-0x17] = *ppuVar18;
        func_0x0c9ef2d8(0x1800,0,_DAT_0ca56d20,_DAT_0ca56d1c);
        iVar2 = func_0x0ca42720(puVar3);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar1 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
        return puVar1;
      }
      puVar7[-1] = uVar4 & 0xfffffffe;
      uVar4 = uVar4 & 0xfffffffc;
      puVar11 = puVar7 + -2;
      puVar3[7] = puVar3[7] - uVar4;
      puVar13 = (uint *)((int)puVar11 + uVar4);
      uVar8 = puVar13[1];
      if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
      puVar1 = (uint *)(uVar8 << 0x1f);
      if ((int)puVar1 < 0) {
        *puVar13 = uVar4;
        puVar13[1] = uVar8 | 2;
      }
      else {
        uVar8 = uVar8 & 0xfffffffc;
        puVar1 = (uint *)((int)puVar13 + uVar8);
        if (-1 < (int)(puVar1[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar13 + uVar8) != uVar8) goto LAB_0ca56cd8;
        if (puVar13[3] == 0) goto LAB_0ca56d04;
        uVar9 = puVar13[2];
        *(uint *)(puVar13[3] + 8) = uVar9;
        if (uVar9 != 0) {
          *(uint *)(uVar9 + 0xc) = puVar13[3];
        }
        uVar4 = uVar4 + uVar8;
        puVar7[-1] = puVar7[-1] & 3 | uVar4;
        *puVar1 = uVar4;
        puVar13 = puVar1;
      }
      if ((int)(puVar7[-1] << 0x1e) < 0) {
        puVar11 = (uint *)((int)puVar11 - puVar7[-2]);
        puVar1 = (uint *)(puVar11[1] << 0x1f);
        uVar8 = puVar11[1] & 0xfffffffc;
        if ((int)puVar1 < 0) goto LAB_0ca56ce2;
        if (puVar7[-2] != uVar8) goto LAB_0ca56ce2;
        if (puVar11[3] == 0) goto LAB_0ca56d0c;
        uVar9 = puVar11[2];
        *(uint *)(puVar11[3] + 8) = uVar9;
        if (uVar9 != 0) {
          *(uint *)(uVar9 + 0xc) = puVar11[3];
        }
        uVar4 = uVar4 + uVar8;
        puVar11[1] = puVar11[1] & 3 | uVar4;
        *puVar13 = uVar4;
      }
      uVar4 = puVar11[1];
      uVar9 = uVar4 & 0xfffffffc;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      if ((int)(uVar4 << 0x1f) < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar2 = (0x1f - LZCOUNT(uVar4 >> 4)) * 0x10;
        iVar5 = iVar2 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar2 = 0x120;
      }
      iVar2 = iVar2 + (int)puVar3;
      uVar22 = CONCAT44(iVar5 + (int)puVar3,puVar11);
      uVar4 = iVar5 + (int)puVar3;
      uVar8 = *(uint *)(iVar2 + 0x34);
      if (*(uint *)(iVar2 + 0x34) == 0) {
        uVar6 = 0;
        goto LAB_0ca56d14;
      }
      while ((*(uint *)(uVar8 + 4) != 0 && ((*(uint *)(uVar8 + 4) & 0xfffffffc) < uVar9))) {
        uVar4 = 0;
        if (*(uint *)(uVar8 + 8) == 0) goto LAB_0ca56ca6;
        uVar4 = uVar8;
        uVar8 = *(uint *)(uVar8 + 8);
      }
      *(uint **)(uVar4 + 8) = puVar11;
      puVar11[2] = uVar8;
      puVar11[3] = uVar4;
      *(uint **)(uVar8 + 0xc) = puVar11;
    }
    while (puVar11 = (uint *)func_0x0ca42720(puVar3), (int)puVar11 < 0) {
      func_0x0ca3dfe4(_DAT_0ca56d28,0x105,0);
LAB_0ca56cc4:
      func_0x0ca3dfe4(_DAT_0ca56d28,0xad,puVar1);
LAB_0ca56cce:
      func_0x0ca3dfe4(_DAT_0ca56d28,0xbc,0);
LAB_0ca56cd8:
      func_0x0ca3dfe4(_DAT_0ca56d28,200,0);
LAB_0ca56ce2:
      func_0x0ca3dfe4(_DAT_0ca56d28,0xec,0);
LAB_0ca56cec:
      func_0x0ca3dfe4(_DAT_0ca56d2c,0x169,0);
LAB_0ca56cf8:
      func_0x0ca3dfe4(_DAT_0ca56d2c,0x16a,0);
LAB_0ca56d04:
      func_0x0ca3dfe4(_DAT_0ca56d28,0xcf);
LAB_0ca56d0c:
      uVar22 = func_0x0ca3dfe4(_DAT_0ca56d28,0xf2);
      uVar6 = extraout_r2_00;
      iVar2 = extraout_r3_01;
LAB_0ca56d14:
      iVar5 = (int)uVar22;
      *(int *)(iVar2 + 0x34) = iVar5;
      *(undefined4 *)(iVar5 + 8) = uVar6;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar11;
}



// on_language_changed @ 0xc3cd16d  (thumb)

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

uint * on_language_changed(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                          undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint extraout_r2;
  undefined4 extraout_r2_00;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  uint *extraout_r3_02;
  int iVar9;
  uint *unaff_r4;
  uint *puVar10;
  undefined4 *puVar11;
  uint *unaff_r5;
  uint *puVar12;
  int *piVar13;
  uint *unaff_r6;
  undefined1 *unaff_r7;
  undefined4 uVar14;
  undefined4 *puVar15;
  undefined4 unaff_lr;
  char cVar16;
  char cVar17;
  undefined8 uVar18;
  undefined1 auStack_22 [2];
  undefined4 uStack_20;
  
  puVar11 = &uStack_20;
  puVar15 = &uStack_20;
  uStack_20 = param_4;
  puVar1 = (uint *)func_0x0c3a094c(param_2);
  if (puVar1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  puVar6 = (uint *)puVar1[2];
  puVar3 = puVar1 + 1;
  cVar17 = SBORROW4((int)puVar3,(int)puVar6);
  cVar16 = (int)puVar3 - (int)puVar6 < 0;
  puVar10 = puVar6 + -10;
  puVar12 = (uint *)(puVar6[1] - 0x28);
  if (puVar3 == puVar6) {
    if (puVar1[4] == 0) {
      func_0x0c2848d4(*puVar1);
      puVar1[4] = 1;
    }
    puVar15 = (undefined4 *)puVar1[5];
    cVar16 = (int)puVar15 < 0;
    cVar17 = '\0';
    if (puVar15 != (undefined4 *)0x0) {
      puVar12 = puVar15 + 1;
      puVar10 = (uint *)*puVar15;
      cVar17 = SBORROW4((int)puVar10,(int)puVar12);
      cVar16 = (int)puVar10 - (int)puVar12 < 0;
      if (puVar10 != puVar12) {
        unaff_lr = 0xc3cd1ef;
        puVar6 = *(uint **)(puVar10[7] + 8);
        puVar15 = &uStack_20;
        puVar11 = &uStack_20;
        goto SUB_0ca56d98;
      }
      puVar11 = (undefined4 *)puVar15[1];
      if (puVar11 != (undefined4 *)0x0) {
        piVar13 = (int *)*puVar11;
        if (piVar13 != (int *)0x0) {
          if (*piVar13 != 0) {
            func_0x0c3cc008();
          }
          if (piVar13[1] != 0) {
            func_0x0c3cc008();
          }
          if ((int)((uint)*(byte *)(piVar13 + 4) << 0x1f) < 0) {
            func_0x0c9c1eac(piVar13[6],piVar13[4] & 0xfffffffe);
          }
          func_0x0c9c1eac(piVar13,0x20);
        }
        piVar13 = (int *)puVar11[1];
        if (piVar13 != (int *)0x0) {
          if (*piVar13 != 0) {
            func_0x0c3cc008();
          }
          if (piVar13[1] != 0) {
            func_0x0c3cc008();
          }
          if ((int)((uint)*(byte *)(piVar13 + 4) << 0x1f) < 0) {
            func_0x0c9c1eac(piVar13[6],piVar13[4] & 0xfffffffe);
          }
          func_0x0c9c1eac(piVar13,0x20);
        }
        if ((int)((uint)*(byte *)(puVar11 + 4) << 0x1f) < 0) {
          func_0x0c9c1eac(puVar11[6],puVar11[4] & 0xfffffffe);
        }
        func_0x0c9c1eac(puVar11,0x20);
      }
      cVar16 = '\0';
      func_0x0c9c1eac(puVar15);
    }
    puVar6 = puVar1;
    puVar10 = unaff_r4;
    puVar12 = unaff_r5;
    puVar1 = unaff_r6;
    puVar15 = (undefined4 *)unaff_r7;
    puVar11 = (undefined4 *)register0x00000054;
  }
  else {
    func_0x0c284530(puVar6[-6]);
    if ((uint *)puVar6[-4] == (uint *)0x0) {
      if (puVar6[-3] != 0) {
        func_0x0ca57f88();
      }
      if (puVar6[-1] != 0) {
        func_0x0c3a1188();
      }
      unaff_lr = 0xc3cd1bf;
      puVar6 = puVar10;
    }
    else {
      unaff_lr = 0xc3cd1a9;
      puVar6 = (uint *)puVar6[-4];
      puVar15 = &uStack_20;
      puVar11 = &uStack_20;
    }
  }
SUB_0ca56d98:
  *(undefined4 *)((int)puVar11 + -4) = puVar15;
  puVar3 = (uint *)*_DAT_0ca57f9c;
  uVar14 = *(undefined4 *)((int)puVar11 + -4);
  if (puVar6 == (uint *)0x0) {
    return puVar3;
  }
  *(undefined4 *)((int)puVar11 + -4) = unaff_lr;
  *(undefined4 *)((int)puVar11 + -8) = uVar14;
  piVar13 = (int *)((int)puVar11 + -0xc);
  *piVar13 = (int)puVar12;
  puVar15 = (undefined4 *)((int)puVar11 + -0x10);
  *puVar15 = puVar10;
  iVar2 = func_0x0ca57a5c();
  if (iVar2 == 0) {
    uVar14 = 0xca56dc5;
    uVar18 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar18 >> 0x20);
    puVar10 = (uint *)uVar18;
    if (cVar16 != cVar17) {
      *(char *)((int)puVar11 + -2) = (char)uVar18;
      goto code_r0x0ca56e66;
    }
    *(undefined4 *)((int)puVar11 + -0x14) = 0xca56dc5;
    *(undefined4 **)((int)puVar11 + -0x18) = puVar15;
    *(uint **)((int)puVar11 + -0x1c) = puVar1;
    *(uint **)((int)puVar11 + -0x20) = puVar3;
    *(uint **)((int)puVar11 + -0x24) = puVar6;
    puVar11 = (undefined4 *)((int)puVar11 + -0x28);
    *puVar11 = extraout_r3_01;
    puVar12 = (uint *)(puVar10[1] & 0xfffffffc);
    if ((puVar10[1] & 1) == 0) {
      if ((uint *)0xf < puVar12) {
        puVar6 = (uint *)puVar10[3];
        puVar3 = (uint *)puVar6[2];
        if (puVar3 != puVar10) goto LAB_0ca56e2e;
        puVar6 = (uint *)puVar6[1];
        if (puVar12 < (uint *)((uint)puVar6 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar6 = (uint *)puVar3[2];
        if (puVar6 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar18 >> 0x20);
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + (int)puVar12;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar1 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar1) {
          *(uint **)(iVar2 + 0xc) = puVar12;
        }
        return puVar1;
      }
      func_0x0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar12) {
      puVar1 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar1;
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + (int)puVar12;
      return puVar1;
    }
    do {
      func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
      puVar12 = extraout_r3_02;
LAB_0ca56e3e:
      puVar1 = (uint *)puVar6[3];
      cVar16 = SBORROW4((int)puVar1,(int)puVar3);
      if (puVar1 == puVar3) {
        if (puVar6[1] < 4) goto LAB_0ca56e04;
        puVar6 = (uint *)(puVar6[1] & 0xfffffffc);
        cVar16 = SBORROW4((int)puVar6,(int)puVar12);
        if (puVar12 <= puVar6) goto LAB_0ca56e04;
        func_0x0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar14 = 0xca56e63;
      uVar18 = func_0x0ca3dfe4(0x2ccfdb94);
      puVar15 = puVar11;
      if (cVar17 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar18 >> 0x20);
      puVar10 = (uint *)uVar18;
      puVar15[-1] = uVar14;
      puVar15[-2] = puVar15;
      puVar15[-3] = puVar1;
      puVar15[-4] = puVar3;
      puVar15[-5] = puVar6;
      puVar6 = (uint *)0x0;
      puVar11 = puVar15 + -0x14;
      puVar15[-0x13] = 0;
      puVar15[-0x12] = 0;
      puVar15[-0x11] = 0;
      puVar15[-0x10] = 0;
      puVar15[-0xf] = 0;
      puVar15[-0xe] = 0;
      puVar15[-0x14] = 0;
      func_0x0ca56f38(iVar2);
      func_0x0ca572b0(iVar2,0xca56dc9,puVar15 + -0x14);
      iVar5 = *(int *)(iVar2 + 0x14);
      puVar15[-0x10] = puVar15[-0x10] + 0x170;
      iVar9 = *(int *)(iVar2 + 0x18);
      uVar14 = *(undefined4 *)(iVar2 + 0x164);
      puVar15[-0x14] = iVar5 + 0x170;
      puVar15[-0xe] = iVar9 + 0x170;
      func_0x0ca56148(puVar15 + -0xd,uVar14);
      iVar2 = puVar15[-0x10] + puVar15[-0xf];
      cVar16 = SBORROW4(iVar2,puVar15[-0x14]);
      puVar15[-0x10] = puVar15[-0x10] - puVar15[-8];
      puVar15[-0xf] = puVar15[-8] + puVar15[-0xf];
      if (iVar2 == puVar15[-0x14]) {
        uVar4 = puVar15[-0x13];
        uVar7 = puVar15[-0x12];
        uVar8 = puVar15[-0x11];
        *puVar10 = puVar15[-0x14];
        puVar10[1] = uVar4;
        puVar10[2] = uVar7;
        puVar10[3] = uVar8;
        uVar4 = puVar15[-0xf];
        uVar7 = puVar15[-0xe];
        puVar10[4] = puVar15[-0x10];
        puVar10[5] = uVar4;
        puVar10[6] = uVar7;
        return puVar10;
      }
      uVar14 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      if (cVar16 == '\0') {
        puVar15[-0x15] = 0xca56ef3;
        puVar15[-0x16] = puVar15 + -0x14;
        puVar15[-0x17] = 0;
        func_0x0ca5553c(uVar14,puVar15 + -0x1f);
        puVar15[-0x22] = puVar15[-0x1b];
        puVar15[-0x23] = puVar15[-0x1e];
        puVar15[-0x24] = puVar15[-0x1d];
        puVar15[-0x25] = puVar15[-0x1f];
        puVar15[-0x26] = puVar15[-0x1c];
        puVar1 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
        return puVar1;
      }
    } while( true );
  }
  uVar14 = *puVar15;
  iVar2 = *piVar13;
  *(undefined4 *)((int)puVar11 + -4) = *(undefined4 *)((int)puVar11 + -4);
  *(undefined4 *)((int)puVar11 + -8) = *(undefined4 *)((int)puVar11 + -8);
  *piVar13 = (int)puVar1;
  *(int *)((int)puVar11 + -0x10) = iVar2;
  *(undefined4 *)((int)puVar11 + -0x14) = uVar14;
  puVar15 = (undefined4 *)((int)puVar11 + -0x38);
  if ((puVar3[0x59] != 0) && (puVar10 = (uint *)func_0x0ca55ee0(), -1 < (int)puVar10)) {
    return puVar10;
  }
  iVar2 = func_0x0ca42594(puVar3);
  if (iVar2 < 0) {
    puVar10 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
    uVar7 = extraout_r2;
    uVar4 = extraout_r3;
LAB_0ca56ca6:
    *(uint **)(uVar7 + 8) = puVar10;
    puVar10[2] = uVar4;
    puVar10[3] = uVar7;
  }
  else {
    func_0x0ca5690c(puVar3,puVar6);
    uVar4 = puVar6[-1];
    puVar1 = (uint *)(uVar4 & 1);
    if (puVar1 == (uint *)0x0) {
      func_0x0cbbb510(puVar15,0,0x20);
      func_0x0c9e8620(0,puVar15,8,0);
      *(uint **)((int)puVar11 + -0x60) = puVar6;
      *(undefined4 *)((int)puVar11 + -0x40) = *(undefined4 *)((int)puVar11 + -0x1c);
      *(undefined4 *)((int)puVar11 + -0x44) = *(undefined4 *)((int)puVar11 + -0x20);
      *(undefined4 *)((int)puVar11 + -0x48) = *(undefined4 *)((int)puVar11 + -0x24);
      *(undefined4 *)((int)puVar11 + -0x4c) = *(undefined4 *)((int)puVar11 + -0x28);
      *(undefined4 *)((int)puVar11 + -0x50) = *(undefined4 *)((int)puVar11 + -0x2c);
      *(undefined4 *)((int)puVar11 + -0x54) = *(undefined4 *)((int)puVar11 + -0x30);
      *(undefined4 *)((int)puVar11 + -0x58) = *(undefined4 *)((int)puVar11 + -0x34);
      *(undefined4 *)((int)puVar11 + -0x5c) = *puVar15;
      func_0x0c9ef2d8(0x1800,0,_DAT_0ca56d20,_DAT_0ca56d1c);
      iVar2 = func_0x0ca42720(puVar3);
      if (iVar2 < 0) goto LAB_0ca56cc4;
      puVar1 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
      return puVar1;
    }
    puVar6[-1] = uVar4 & 0xfffffffe;
    uVar4 = uVar4 & 0xfffffffc;
    puVar10 = puVar6 + -2;
    puVar3[7] = puVar3[7] - uVar4;
    puVar12 = (uint *)((int)puVar10 + uVar4);
    uVar7 = puVar12[1];
    if ((int)(uVar7 << 0x1e) < 0) goto LAB_0ca56cce;
    puVar1 = (uint *)(uVar7 << 0x1f);
    if ((int)puVar1 < 0) {
      *puVar12 = uVar4;
      puVar12[1] = uVar7 | 2;
    }
    else {
      uVar7 = uVar7 & 0xfffffffc;
      puVar1 = (uint *)((int)puVar12 + uVar7);
      if (-1 < (int)(puVar1[1] << 0x1e)) goto LAB_0ca56cd8;
      if (*(uint *)((int)puVar12 + uVar7) != uVar7) goto LAB_0ca56cd8;
      if (puVar12[3] == 0) goto LAB_0ca56d04;
      uVar8 = puVar12[2];
      *(uint *)(puVar12[3] + 8) = uVar8;
      if (uVar8 != 0) {
        *(uint *)(uVar8 + 0xc) = puVar12[3];
      }
      uVar4 = uVar4 + uVar7;
      puVar6[-1] = puVar6[-1] & 3 | uVar4;
      *puVar1 = uVar4;
      puVar12 = puVar1;
    }
    if ((int)(puVar6[-1] << 0x1e) < 0) {
      puVar10 = (uint *)((int)puVar10 - puVar6[-2]);
      puVar1 = (uint *)(puVar10[1] << 0x1f);
      uVar7 = puVar10[1] & 0xfffffffc;
      if ((int)puVar1 < 0) goto LAB_0ca56ce2;
      if (puVar6[-2] != uVar7) goto LAB_0ca56ce2;
      if (puVar10[3] == 0) goto LAB_0ca56d0c;
      uVar8 = puVar10[2];
      *(uint *)(puVar10[3] + 8) = uVar8;
      if (uVar8 != 0) {
        *(uint *)(uVar8 + 0xc) = puVar10[3];
      }
      uVar4 = uVar4 + uVar7;
      puVar10[1] = puVar10[1] & 3 | uVar4;
      *puVar12 = uVar4;
    }
    uVar4 = puVar10[1];
    uVar8 = uVar4 & 0xfffffffc;
    if (uVar8 < 0x10) goto LAB_0ca56cec;
    if ((int)(uVar4 << 0x1f) < 0) goto LAB_0ca56cf8;
    if (uVar8 < 0x400000) {
      iVar2 = (0x1f - LZCOUNT(uVar4 >> 4)) * 0x10;
      iVar5 = iVar2 + 0x2c;
    }
    else {
      iVar5 = 0x14c;
      iVar2 = 0x120;
    }
    iVar2 = iVar2 + (int)puVar3;
    uVar18 = CONCAT44(iVar5 + (int)puVar3,puVar10);
    uVar4 = iVar5 + (int)puVar3;
    uVar7 = *(uint *)(iVar2 + 0x34);
    if (*(uint *)(iVar2 + 0x34) == 0) {
      uVar14 = 0;
      goto LAB_0ca56d14;
    }
    while ((*(uint *)(uVar7 + 4) != 0 && ((*(uint *)(uVar7 + 4) & 0xfffffffc) < uVar8))) {
      uVar4 = 0;
      if (*(uint *)(uVar7 + 8) == 0) goto LAB_0ca56ca6;
      uVar4 = uVar7;
      uVar7 = *(uint *)(uVar7 + 8);
    }
    *(uint **)(uVar4 + 8) = puVar10;
    puVar10[2] = uVar7;
    puVar10[3] = uVar4;
    *(uint **)(uVar7 + 0xc) = puVar10;
  }
  while (puVar10 = (uint *)func_0x0ca42720(puVar3), (int)puVar10 < 0) {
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
    uVar18 = func_0x0ca3dfe4(_DAT_0ca56d28,0xf2);
    uVar14 = extraout_r2_00;
    iVar2 = extraout_r3_00;
LAB_0ca56d14:
    iVar5 = (int)uVar18;
    *(int *)(iVar2 + 0x34) = iVar5;
    *(undefined4 *)(iVar5 + 8) = uVar14;
    *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
  }
  return puVar10;
}



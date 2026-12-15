// startchg_capacity @ 0xc1ec069  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Possible PIC construction at 0x0c1ea3b4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c1ea3de: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c1ea3b8) */
/* WARNING: Removing unreachable block (ram,0x0c1ea3e2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * startchg_capacity(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  int extraout_r2;
  undefined4 extraout_r2_00;
  int iVar13;
  undefined4 extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  uint extraout_r3_02;
  int unaff_r4;
  uint unaff_r5;
  uint *unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined4 unaff_lr;
  char cVar16;
  char cVar17;
  int *piVar19;
  uint *puVar18;
  int *piVar20;
  undefined8 uVar21;
  undefined1 auStack_20 [4];
  
  uVar4 = func_0x0c347c5c();
  uVar2 = _DAT_0c1ec128;
  uVar10 = _DAT_0c1ec124;
  func_0x0ca4ef40(6,0,_DAT_0c1ec11c,_DAT_0c1ec118,_DAT_0c1ec128,_DAT_0c1ec124,uVar4);
  uVar5 = func_0x0c1ea270(param_1);
  puVar6 = (uint *)func_0x0c1ea8a0(param_1);
  if (uVar5 == 0) {
    return puVar6;
  }
  func_0x0ca4ef40(6,0,_DAT_0c1ec120,_DAT_0c1ec118,uVar2,uVar10,puVar6);
  func_0x0c1e31fc();
  func_0x0c1ea910(param_1,0);
  func_0x0c1ebb40(param_1,4,puVar6,0);
  if (*(char *)(uVar5 + 0x3a) == '\0') {
    func_0x0c1eb95c(*(undefined4 *)(uVar5 + 0x10),*(undefined4 *)(uVar5 + 0x14),
                    *(undefined1 *)(uVar5 + 0x3f));
  }
  else {
    if (puVar6 == (uint *)0x9) {
      uVar10 = 1;
    }
    else {
      uVar10 = 3;
    }
    func_0x0c1ebe4c(*(undefined1 *)(uVar5 + 0x3f),uVar10,puVar6);
  }
  cVar16 = (int)(auStack_20 + 4) < 0;
  cVar17 = SCARRY4((int)auStack_20,4);
  if (uVar5 == 0) {
    return (uint *)0x0;
  }
  puVar14 = auStack_20 + 0x10;
  uVar12 = *(uint *)(uVar5 + 0x5c);
  if (uVar12 != 0) {
    uVar9 = (uint)*(byte *)(uVar5 + 0x58);
    if (uVar9 != 0) {
      unaff_r4 = 0;
      cVar16 = false;
      do {
        uVar3 = *(uint *)(uVar12 + unaff_r4 * 0x1c + 0x18);
        puVar15 = puVar14;
        if (uVar3 != 0) {
          unaff_lr = 0xc1ea3b9;
          uVar12 = uVar3;
          goto SUB_0ca56d98;
        }
        unaff_r4 = unaff_r4 + 1;
        cVar17 = SBORROW4(uVar9,unaff_r4);
        cVar16 = (int)(uVar9 - unaff_r4) < 0;
      } while (unaff_r4 < (int)uVar9);
      unaff_lr = 0xc1ea3e3;
      goto SUB_0ca56d98;
    }
    func_0x0ca57f88(uVar12);
  }
  uVar12 = uVar5;
  uVar5 = unaff_r5;
  puVar14 = unaff_r7;
  puVar15 = (undefined1 *)register0x00000054;
SUB_0ca56d98:
  *(undefined1 **)(puVar15 + -4) = puVar14;
  puVar6 = (uint *)*_DAT_0ca57f9c;
  uVar10 = *(undefined4 *)(puVar15 + -4);
  if (uVar12 == 0) {
    return puVar6;
  }
  *(undefined4 *)(puVar15 + -4) = unaff_lr;
  *(undefined4 *)(puVar15 + -8) = uVar10;
  puVar18 = (uint *)(puVar15 + -0xc);
  *puVar18 = uVar5;
  piVar19 = (int *)(puVar15 + -0x10);
  *piVar19 = unaff_r4;
  iVar8 = func_0x0ca57a5c();
  if (iVar8 == 0) {
    iVar7 = 0xca56dc5;
    uVar21 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar8 = (int)((ulonglong)uVar21 >> 0x20);
    puVar18 = (uint *)uVar21;
    if (cVar16 != cVar17) {
      puVar15[-2] = (char)uVar21;
      goto code_r0x0ca56e66;
    }
    *(undefined4 *)(puVar15 + -0x14) = 0xca56dc5;
    *(int **)(puVar15 + -0x18) = piVar19;
    *(uint **)(puVar15 + -0x1c) = unaff_r6;
    *(uint **)(puVar15 + -0x20) = puVar6;
    *(uint *)(puVar15 + -0x24) = uVar12;
    piVar20 = (int *)(puVar15 + -0x28);
    *piVar20 = extraout_r3_01;
    uVar5 = puVar18[1] & 0xfffffffc;
    if ((puVar18[1] & 1) == 0) {
      if (0xf < uVar5) {
        uVar12 = puVar18[3];
        puVar6 = *(uint **)(uVar12 + 8);
        if (puVar6 != puVar18) goto LAB_0ca56e2e;
        uVar12 = *(uint *)(uVar12 + 4);
        if (uVar5 < (uVar12 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar12 = puVar6[2];
        if (uVar12 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar8 = (int)((ulonglong)uVar21 >> 0x20);
        *(uint *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + uVar5;
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        puVar6 = *(uint **)((int)uVar21 + 4);
        if (*(uint **)(iVar8 + 0xc) < puVar6) {
          *(uint *)(iVar8 + 0xc) = uVar5;
        }
        return puVar6;
      }
      func_0x0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar5) {
      puVar6 = (uint *)(*(int *)(iVar8 + 8) + 1);
      *(uint **)(iVar8 + 8) = puVar6;
      *(uint *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + uVar5;
      return puVar6;
    }
    do {
      func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
      uVar5 = extraout_r3_02;
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar12 + 0xc);
      cVar16 = SBORROW4((int)unaff_r6,(int)puVar6);
      if (unaff_r6 == puVar6) {
        if (*(uint *)(uVar12 + 4) < 4) goto LAB_0ca56e04;
        uVar12 = *(uint *)(uVar12 + 4) & 0xfffffffc;
        cVar16 = SBORROW4(uVar12,uVar5);
        if (uVar5 <= uVar12) goto LAB_0ca56e04;
        func_0x0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      iVar7 = 0xca56e63;
      uVar21 = func_0x0ca3dfe4(0x2ccfdb94);
      piVar19 = piVar20;
      if (cVar17 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar8 = (int)((ulonglong)uVar21 >> 0x20);
      puVar18 = (uint *)uVar21;
      piVar19[-1] = iVar7;
      piVar19[-2] = (int)piVar19;
      piVar19[-3] = (int)unaff_r6;
      piVar19[-4] = (int)puVar6;
      piVar19[-5] = uVar12;
      uVar12 = 0;
      piVar20 = piVar19 + -0x14;
      piVar19[-0x13] = 0;
      piVar19[-0x12] = 0;
      piVar19[-0x11] = 0;
      piVar19[-0x10] = 0;
      piVar19[-0xf] = 0;
      piVar19[-0xe] = 0;
      piVar19[-0x14] = 0;
      func_0x0ca56f38(iVar8);
      func_0x0ca572b0(iVar8,0xca56dc9,piVar19 + -0x14);
      iVar7 = *(int *)(iVar8 + 0x14);
      piVar19[-0x10] = piVar19[-0x10] + 0x170;
      iVar13 = *(int *)(iVar8 + 0x18);
      uVar10 = *(undefined4 *)(iVar8 + 0x164);
      piVar19[-0x14] = iVar7 + 0x170;
      piVar19[-0xe] = iVar13 + 0x170;
      func_0x0ca56148(piVar19 + -0xd,uVar10);
      iVar8 = piVar19[-0x10] + piVar19[-0xf];
      cVar16 = SBORROW4(iVar8,piVar19[-0x14]);
      piVar19[-0x10] = piVar19[-0x10] - piVar19[-8];
      piVar19[-0xf] = piVar19[-8] + piVar19[-0xf];
      if (iVar8 == piVar19[-0x14]) {
        uVar5 = piVar19[-0x13];
        uVar12 = piVar19[-0x12];
        uVar9 = piVar19[-0x11];
        *puVar18 = piVar19[-0x14];
        puVar18[1] = uVar5;
        puVar18[2] = uVar12;
        puVar18[3] = uVar9;
        uVar5 = piVar19[-0xf];
        uVar12 = piVar19[-0xe];
        puVar18[4] = piVar19[-0x10];
        puVar18[5] = uVar5;
        puVar18[6] = uVar12;
        return puVar18;
      }
      uVar10 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar6 = (uint *)0x0;
      if (cVar16 == '\0') {
        piVar19[-0x15] = 0xca56ef3;
        piVar19[-0x16] = (int)(piVar19 + -0x14);
        piVar19[-0x17] = 0;
        func_0x0ca5553c(uVar10,piVar19 + -0x1f);
        piVar19[-0x22] = piVar19[-0x1b];
        piVar19[-0x23] = piVar19[-0x1e];
        piVar19[-0x24] = piVar19[-0x1d];
        piVar19[-0x25] = piVar19[-0x1f];
        piVar19[-0x26] = piVar19[-0x1c];
        puVar6 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
        return puVar6;
      }
    } while( true );
  }
  iVar8 = *piVar19;
  uVar5 = *puVar18;
  *(undefined4 *)(puVar15 + -4) = *(undefined4 *)(puVar15 + -4);
  *(undefined4 *)(puVar15 + -8) = *(undefined4 *)(puVar15 + -8);
  *puVar18 = (uint)unaff_r6;
  *(uint *)(puVar15 + -0x10) = uVar5;
  *(int *)(puVar15 + -0x14) = iVar8;
  puVar1 = (undefined4 *)(puVar15 + -0x38);
  if ((puVar6[0x59] == 0) || (puVar18 = (uint *)func_0x0ca55ee0(), (int)puVar18 < 0)) {
    iVar8 = func_0x0ca42594(puVar6);
    if (iVar8 < 0) {
      iVar7 = func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
      iVar8 = extraout_r2;
      uVar10 = extraout_r3;
LAB_0ca56ca6:
      *(int *)(iVar8 + 8) = iVar7;
      *(undefined4 *)(iVar7 + 8) = uVar10;
      *(int *)(iVar7 + 0xc) = iVar8;
    }
    else {
      func_0x0ca5690c(puVar6,uVar12);
      uVar5 = *(uint *)(uVar12 - 4);
      unaff_r6 = (uint *)(uVar5 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(puVar1,0,0x20);
        func_0x0c9e8620(0,puVar1,8,0);
        *(uint *)(puVar15 + -0x60) = uVar12;
        *(undefined4 *)(puVar15 + -0x40) = *(undefined4 *)(puVar15 + -0x1c);
        *(undefined4 *)(puVar15 + -0x44) = *(undefined4 *)(puVar15 + -0x20);
        *(undefined4 *)(puVar15 + -0x48) = *(undefined4 *)(puVar15 + -0x24);
        *(undefined4 *)(puVar15 + -0x4c) = *(undefined4 *)(puVar15 + -0x28);
        *(undefined4 *)(puVar15 + -0x50) = *(undefined4 *)(puVar15 + -0x2c);
        *(undefined4 *)(puVar15 + -0x54) = *(undefined4 *)(puVar15 + -0x30);
        *(undefined4 *)(puVar15 + -0x58) = *(undefined4 *)(puVar15 + -0x34);
        *(undefined4 *)(puVar15 + -0x5c) = *puVar1;
        func_0x0c9ef2d8(0x1800,0,_DAT_0ca56d20,_DAT_0ca56d1c);
        iVar8 = func_0x0ca42720(puVar6);
        if (iVar8 < 0) goto LAB_0ca56cc4;
        puVar6 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
        return puVar6;
      }
      *(uint *)(uVar12 - 4) = uVar5 & 0xfffffffe;
      uVar5 = uVar5 & 0xfffffffc;
      iVar7 = uVar12 - 8;
      puVar6[7] = puVar6[7] - uVar5;
      puVar18 = (uint *)(iVar7 + uVar5);
      uVar9 = puVar18[1];
      if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar9 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar18 = uVar5;
        puVar18[1] = uVar9 | 2;
      }
      else {
        uVar9 = uVar9 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar18 + uVar9);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar18 + uVar9) != uVar9) goto LAB_0ca56cd8;
        if (puVar18[3] == 0) goto LAB_0ca56d04;
        uVar3 = puVar18[2];
        *(uint *)(puVar18[3] + 8) = uVar3;
        if (uVar3 != 0) {
          *(uint *)(uVar3 + 0xc) = puVar18[3];
        }
        uVar5 = uVar5 + uVar9;
        *(uint *)(uVar12 - 4) = *(uint *)(uVar12 - 4) & 3 | uVar5;
        *unaff_r6 = uVar5;
        puVar18 = unaff_r6;
      }
      if (*(int *)(uVar12 - 4) << 0x1e < 0) {
        iVar7 = iVar7 - *(uint *)(uVar12 - 8);
        unaff_r6 = (uint *)(*(uint *)(iVar7 + 4) << 0x1f);
        uVar9 = *(uint *)(iVar7 + 4) & 0xfffffffc;
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar12 - 8) != uVar9) goto LAB_0ca56ce2;
        if (*(int *)(iVar7 + 0xc) == 0) goto LAB_0ca56d0c;
        iVar8 = *(int *)(iVar7 + 8);
        *(int *)(*(int *)(iVar7 + 0xc) + 8) = iVar8;
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar7 + 0xc);
        }
        uVar5 = uVar5 + uVar9;
        *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) & 3 | uVar5;
        *puVar18 = uVar5;
      }
      uVar5 = *(uint *)(iVar7 + 4);
      uVar12 = uVar5 & 0xfffffffc;
      if (uVar12 < 0x10) goto LAB_0ca56cec;
      if ((int)(uVar5 << 0x1f) < 0) goto LAB_0ca56cf8;
      if (uVar12 < 0x400000) {
        iVar13 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
        iVar8 = iVar13 + 0x2c;
      }
      else {
        iVar8 = 0x14c;
        iVar13 = 0x120;
      }
      iVar13 = iVar13 + (int)puVar6;
      uVar21 = CONCAT44(iVar8 + (int)puVar6,iVar7);
      iVar11 = iVar8 + (int)puVar6;
      iVar8 = *(int *)(iVar13 + 0x34);
      if (*(int *)(iVar13 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      while ((*(uint *)(iVar8 + 4) != 0 && ((*(uint *)(iVar8 + 4) & 0xfffffffc) < uVar12))) {
        uVar10 = 0;
        if (*(int *)(iVar8 + 8) == 0) goto LAB_0ca56ca6;
        iVar11 = iVar8;
        iVar8 = *(int *)(iVar8 + 8);
      }
      *(int *)(iVar11 + 8) = iVar7;
      *(int *)(iVar7 + 8) = iVar8;
      *(int *)(iVar7 + 0xc) = iVar11;
      *(int *)(iVar8 + 0xc) = iVar7;
    }
    while (puVar18 = (uint *)func_0x0ca42720(puVar6), (int)puVar18 < 0) {
      func_0x0ca3dfe4(_DAT_0ca56d28,0x105,0);
LAB_0ca56cc4:
      func_0x0ca3dfe4(_DAT_0ca56d28,0xad,unaff_r6);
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
      uVar21 = func_0x0ca3dfe4(_DAT_0ca56d28,0xf2);
      uVar10 = extraout_r2_00;
      iVar13 = extraout_r3_00;
LAB_0ca56d14:
      iVar8 = (int)uVar21;
      *(int *)(iVar13 + 0x34) = iVar8;
      *(undefined4 *)(iVar8 + 8) = uVar10;
      *(int *)(iVar8 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return puVar18;
}



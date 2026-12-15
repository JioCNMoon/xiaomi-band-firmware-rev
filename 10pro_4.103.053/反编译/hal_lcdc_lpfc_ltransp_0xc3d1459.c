// hal_lcdc_lpfc_ltransp @ 0xc3d1459  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Possible PIC construction at 0x0c3d1468: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * hal_lcdc_lpfc_ltransp(void)

{
  undefined4 *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  int extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 in_r3;
  uint uVar9;
  int iVar10;
  undefined4 extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  uint extraout_r3_02;
  uint unaff_r4;
  int unaff_r5;
  uint uVar11;
  uint *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar12;
  uint *puVar13;
  undefined4 unaff_lr;
  uint uVar14;
  char in_NG;
  char cVar15;
  char in_OV;
  char cVar16;
  int *piVar17;
  undefined8 uVar18;
  undefined1 auStack_12 [2];
  undefined4 uStack_10;
  
  uStack_10 = in_r3;
  uVar2 = func_0x0c3a09a0();
  if (uVar2 == 0) {
    return (uint *)0x0;
  }
  if (*(uint *)(uVar2 + 4) == 0) {
    if (*(int *)(uVar2 + 0xc) != 0) {
      func_0x0ca57f88();
    }
    uVar11 = uVar2;
  }
  else {
    unaff_lr = 0xc3d146d;
    uVar11 = *(uint *)(uVar2 + 4);
    unaff_r4 = uVar2;
    unaff_r7 = &uStack_10;
    register0x00000054 = (BADSPACEBASE *)&uStack_10;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_r7;
  puVar7 = (uint *)*_DAT_0ca57f9c;
  uVar12 = *(undefined4 *)((int)register0x00000054 + -4);
  if (uVar11 == 0) {
    return puVar7;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = uVar12;
  piVar17 = (int *)((int)register0x00000054 + -0xc);
  *piVar17 = unaff_r5;
  puVar3 = (uint *)((int)register0x00000054 + -0x10);
  *puVar3 = unaff_r4;
  iVar5 = func_0x0ca57a5c();
  if (iVar5 == 0) {
    uVar2 = 0xca56dc5;
    uVar18 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar18 >> 0x20);
    puVar6 = (uint *)uVar18;
    if (in_NG != in_OV) {
      *(char *)((int)register0x00000054 + -2) = (char)uVar18;
      goto code_r0x0ca56e66;
    }
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0xca56dc5;
    *(uint **)((int)register0x00000054 + -0x18) = puVar3;
    *(uint **)((int)register0x00000054 + -0x1c) = unaff_r6;
    *(uint **)((int)register0x00000054 + -0x20) = puVar7;
    *(uint *)((int)register0x00000054 + -0x24) = uVar11;
    puVar13 = (uint *)((int)register0x00000054 + -0x28);
    *puVar13 = extraout_r3_01;
    uVar2 = puVar6[1] & 0xfffffffc;
    if ((puVar6[1] & 1) == 0) {
      if (0xf < uVar2) {
        uVar11 = puVar6[3];
        puVar7 = *(uint **)(uVar11 + 8);
        if (puVar7 != puVar6) goto LAB_0ca56e2e;
        uVar11 = *(uint *)(uVar11 + 4);
        if (uVar2 < (uVar11 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar11 = puVar7[2];
        if (uVar11 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar18 >> 0x20);
        *(uint *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + uVar2;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar7 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar7) {
          *(uint *)(iVar5 + 0xc) = uVar2;
        }
        return puVar7;
      }
      func_0x0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar2) {
      puVar7 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar7;
      *(uint *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + uVar2;
      return puVar7;
    }
    do {
      func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
      uVar2 = extraout_r3_02;
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar11 + 0xc);
      cVar16 = SBORROW4((int)unaff_r6,(int)puVar7);
      if (unaff_r6 == puVar7) {
        if (*(uint *)(uVar11 + 4) < 4) goto LAB_0ca56e04;
        uVar11 = *(uint *)(uVar11 + 4) & 0xfffffffc;
        cVar16 = SBORROW4(uVar11,uVar2);
        if (uVar2 <= uVar11) goto LAB_0ca56e04;
        func_0x0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar15 = '\0';
      uVar2 = 0xca56e63;
      uVar18 = func_0x0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar13;
      if (cVar15 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar18 >> 0x20);
      puVar6 = (uint *)uVar18;
      puVar3[-1] = uVar2;
      puVar3[-2] = (uint)puVar3;
      puVar3[-3] = (uint)unaff_r6;
      puVar3[-4] = (uint)puVar7;
      puVar3[-5] = uVar11;
      uVar11 = 0;
      puVar13 = puVar3 + -0x14;
      puVar3[-0x13] = 0;
      puVar3[-0x12] = 0;
      puVar3[-0x11] = 0;
      puVar3[-0x10] = 0;
      puVar3[-0xf] = 0;
      puVar3[-0xe] = 0;
      puVar3[-0x14] = 0;
      func_0x0ca56f38(iVar5);
      func_0x0ca572b0(iVar5,0xca56dc9,puVar3 + -0x14);
      iVar4 = *(int *)(iVar5 + 0x14);
      puVar3[-0x10] = puVar3[-0x10] + 0x170;
      iVar10 = *(int *)(iVar5 + 0x18);
      uVar12 = *(undefined4 *)(iVar5 + 0x164);
      puVar3[-0x14] = iVar4 + 0x170;
      puVar3[-0xe] = iVar10 + 0x170;
      func_0x0ca56148(puVar3 + -0xd,uVar12);
      iVar5 = puVar3[-0x10] + puVar3[-0xf];
      cVar16 = SBORROW4(iVar5,puVar3[-0x14]);
      puVar3[-0x10] = puVar3[-0x10] - puVar3[-8];
      puVar3[-0xf] = puVar3[-8] + puVar3[-0xf];
      if (iVar5 == puVar3[-0x14]) {
        uVar2 = puVar3[-0x13];
        uVar11 = puVar3[-0x12];
        uVar9 = puVar3[-0x11];
        *puVar6 = puVar3[-0x14];
        puVar6[1] = uVar2;
        puVar6[2] = uVar11;
        puVar6[3] = uVar9;
        uVar2 = puVar3[-0xf];
        uVar11 = puVar3[-0xe];
        puVar6[4] = puVar3[-0x10];
        puVar6[5] = uVar2;
        puVar6[6] = uVar11;
        return puVar6;
      }
      uVar12 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar7 = (uint *)0x0;
      if (cVar16 == '\0') {
        puVar3[-0x15] = 0xca56ef3;
        puVar3[-0x16] = (uint)(puVar3 + -0x14);
        puVar3[-0x17] = 0;
        func_0x0ca5553c(uVar12,puVar3 + -0x1f);
        puVar3[-0x22] = puVar3[-0x1b];
        puVar3[-0x23] = puVar3[-0x1e];
        puVar3[-0x24] = puVar3[-0x1d];
        puVar3[-0x25] = puVar3[-0x1f];
        puVar3[-0x26] = puVar3[-0x1c];
        puVar7 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
        return puVar7;
      }
    } while( true );
  }
  uVar2 = *puVar3;
  iVar5 = *piVar17;
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
  *piVar17 = (int)unaff_r6;
  *(int *)((int)register0x00000054 + -0x10) = iVar5;
  *(uint *)((int)register0x00000054 + -0x14) = uVar2;
  puVar1 = (undefined4 *)((int)register0x00000054 + -0x38);
  if ((puVar7[0x59] != 0) && (puVar3 = (uint *)func_0x0ca55ee0(), -1 < (int)puVar3)) {
    return puVar3;
  }
  iVar5 = func_0x0ca42594(puVar7);
  if (iVar5 < 0) {
    iVar4 = func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
    iVar5 = extraout_r2;
    uVar12 = extraout_r3;
LAB_0ca56ca6:
    *(int *)(iVar5 + 8) = iVar4;
    *(undefined4 *)(iVar4 + 8) = uVar12;
    *(int *)(iVar4 + 0xc) = iVar5;
  }
  else {
    func_0x0ca5690c(puVar7,uVar11);
    uVar2 = *(uint *)(uVar11 - 4);
    unaff_r6 = (uint *)(uVar2 & 1);
    if (unaff_r6 == (uint *)0x0) {
      func_0x0cbbb510(puVar1,0,0x20);
      func_0x0c9e8620(0,puVar1,8,0);
      *(uint *)((int)register0x00000054 + -0x60) = uVar11;
      *(undefined4 *)((int)register0x00000054 + -0x40) =
           *(undefined4 *)((int)register0x00000054 + -0x1c);
      *(undefined4 *)((int)register0x00000054 + -0x44) =
           *(undefined4 *)((int)register0x00000054 + -0x20);
      *(undefined4 *)((int)register0x00000054 + -0x48) =
           *(undefined4 *)((int)register0x00000054 + -0x24);
      *(undefined4 *)((int)register0x00000054 + -0x4c) =
           *(undefined4 *)((int)register0x00000054 + -0x28);
      *(undefined4 *)((int)register0x00000054 + -0x50) =
           *(undefined4 *)((int)register0x00000054 + -0x2c);
      *(undefined4 *)((int)register0x00000054 + -0x54) =
           *(undefined4 *)((int)register0x00000054 + -0x30);
      *(undefined4 *)((int)register0x00000054 + -0x58) =
           *(undefined4 *)((int)register0x00000054 + -0x34);
      *(undefined4 *)((int)register0x00000054 + -0x5c) = *puVar1;
      func_0x0c9ef2d8(0x1800,0,_DAT_0ca56d20,_DAT_0ca56d1c);
      iVar5 = func_0x0ca42720(puVar7);
      if (iVar5 < 0) goto LAB_0ca56cc4;
      puVar7 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
      return puVar7;
    }
    *(uint *)(uVar11 - 4) = uVar2 & 0xfffffffe;
    uVar2 = uVar2 & 0xfffffffc;
    iVar4 = uVar11 - 8;
    puVar7[7] = puVar7[7] - uVar2;
    puVar3 = (uint *)(iVar4 + uVar2);
    uVar9 = puVar3[1];
    if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
    unaff_r6 = (uint *)(uVar9 << 0x1f);
    if ((int)unaff_r6 < 0) {
      *puVar3 = uVar2;
      puVar3[1] = uVar9 | 2;
    }
    else {
      uVar9 = uVar9 & 0xfffffffc;
      unaff_r6 = (uint *)((int)puVar3 + uVar9);
      if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
      if (*(uint *)((int)puVar3 + uVar9) != uVar9) goto LAB_0ca56cd8;
      if (puVar3[3] == 0) goto LAB_0ca56d04;
      uVar14 = puVar3[2];
      *(uint *)(puVar3[3] + 8) = uVar14;
      if (uVar14 != 0) {
        *(uint *)(uVar14 + 0xc) = puVar3[3];
      }
      uVar2 = uVar2 + uVar9;
      *(uint *)(uVar11 - 4) = *(uint *)(uVar11 - 4) & 3 | uVar2;
      *unaff_r6 = uVar2;
      puVar3 = unaff_r6;
    }
    if (*(int *)(uVar11 - 4) << 0x1e < 0) {
      iVar4 = iVar4 - *(uint *)(uVar11 - 8);
      unaff_r6 = (uint *)(*(uint *)(iVar4 + 4) << 0x1f);
      uVar9 = *(uint *)(iVar4 + 4) & 0xfffffffc;
      if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
      if (*(uint *)(uVar11 - 8) != uVar9) goto LAB_0ca56ce2;
      if (*(int *)(iVar4 + 0xc) == 0) goto LAB_0ca56d0c;
      iVar5 = *(int *)(iVar4 + 8);
      *(int *)(*(int *)(iVar4 + 0xc) + 8) = iVar5;
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
      }
      uVar2 = uVar2 + uVar9;
      *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 3 | uVar2;
      *puVar3 = uVar2;
    }
    uVar2 = *(uint *)(iVar4 + 4);
    uVar11 = uVar2 & 0xfffffffc;
    if (uVar11 < 0x10) goto LAB_0ca56cec;
    if ((int)(uVar2 << 0x1f) < 0) goto LAB_0ca56cf8;
    if (uVar11 < 0x400000) {
      iVar10 = (0x1f - LZCOUNT(uVar2 >> 4)) * 0x10;
      iVar5 = iVar10 + 0x2c;
    }
    else {
      iVar5 = 0x14c;
      iVar10 = 0x120;
    }
    iVar10 = iVar10 + (int)puVar7;
    uVar18 = CONCAT44(iVar5 + (int)puVar7,iVar4);
    iVar8 = iVar5 + (int)puVar7;
    iVar5 = *(int *)(iVar10 + 0x34);
    if (*(int *)(iVar10 + 0x34) == 0) {
      uVar12 = 0;
      goto LAB_0ca56d14;
    }
    while ((*(uint *)(iVar5 + 4) != 0 && ((*(uint *)(iVar5 + 4) & 0xfffffffc) < uVar11))) {
      uVar12 = 0;
      if (*(int *)(iVar5 + 8) == 0) goto LAB_0ca56ca6;
      iVar8 = iVar5;
      iVar5 = *(int *)(iVar5 + 8);
    }
    *(int *)(iVar8 + 8) = iVar4;
    *(int *)(iVar4 + 8) = iVar5;
    *(int *)(iVar4 + 0xc) = iVar8;
    *(int *)(iVar5 + 0xc) = iVar4;
  }
  while (puVar3 = (uint *)func_0x0ca42720(puVar7), (int)puVar3 < 0) {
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
    uVar18 = func_0x0ca3dfe4(_DAT_0ca56d28,0xf2);
    uVar12 = extraout_r2_00;
    iVar10 = extraout_r3_00;
LAB_0ca56d14:
    iVar5 = (int)uVar18;
    *(int *)(iVar10 + 0x34) = iVar5;
    *(undefined4 *)(iVar5 + 8) = uVar12;
    *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
  }
  return puVar3;
}



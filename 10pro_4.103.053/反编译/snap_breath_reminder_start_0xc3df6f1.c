// snap_breath_reminder_start @ 0xc3df6f1  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Possible PIC construction at 0x0c3df720: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * snap_breath_reminder_start(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar7;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  int *extraout_r3_02;
  int iVar8;
  int *unaff_r4;
  int *piVar9;
  int unaff_r5;
  int iVar10;
  uint *unaff_r6;
  undefined1 *unaff_r7;
  int iVar11;
  undefined4 unaff_lr;
  uint uVar12;
  char cVar13;
  char cVar14;
  char in_OV;
  int *piVar15;
  undefined8 uVar16;
  undefined1 auStack_1a [2];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [4];
  
  uStack_18 = _DAT_0c3df738;
  uStack_14 = _DAT_0c3df734;
  cVar13 = '\0';
  func_0x0c3df4c0(1,_DAT_0c3df73c,_DAT_0c3df734,0xaf);
  piVar2 = (int *)func_0x0c3a094c(param_2);
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != 0) {
      func_0x0c283770();
    }
    if ((int *)piVar2[1] != (int *)0x0) {
      unaff_lr = 0xc3df725;
      piVar9 = (int *)piVar2[1];
      unaff_r4 = piVar2;
      unaff_r7 = auStack_10;
      register0x00000054 = (BADSPACEBASE *)&uStack_18;
      goto SUB_0ca56d98;
    }
  }
  in_OV = SCARRY4((int)auStack_10,4);
  cVar13 = (int)(auStack_10 + 4) < 0;
  piVar9 = piVar2;
SUB_0ca56d98:
  *(int *)((int)register0x00000054 + -4) = (int)unaff_r7;
  puVar4 = (uint *)*_DAT_0ca57f9c;
  iVar11 = *(int *)((int)register0x00000054 + -4);
  if (piVar9 == (int *)0x0) {
    return puVar4;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = iVar11;
  piVar15 = (int *)((int)register0x00000054 + -0xc);
  *piVar15 = unaff_r5;
  piVar2 = (int *)((int)register0x00000054 + -0x10);
  *piVar2 = (int)unaff_r4;
  iVar11 = func_0x0ca57a5c();
  if (iVar11 == 0) {
    iVar10 = 0xca56dc5;
    uVar16 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar11 = (int)((ulonglong)uVar16 >> 0x20);
    puVar3 = (uint *)uVar16;
    if (cVar13 != in_OV) {
      *(char *)((int)register0x00000054 + -2) = (char)uVar16;
      goto code_r0x0ca56e66;
    }
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0xca56dc5;
    *(int **)((int)register0x00000054 + -0x18) = piVar2;
    *(uint **)((int)register0x00000054 + -0x1c) = unaff_r6;
    *(uint **)((int)register0x00000054 + -0x20) = puVar4;
    *(int **)((int)register0x00000054 + -0x24) = piVar9;
    piVar15 = (int *)((int)register0x00000054 + -0x28);
    *piVar15 = extraout_r3_01;
    piVar2 = (int *)(puVar3[1] & 0xfffffffc);
    if ((puVar3[1] & 1) == 0) {
      if ((int *)0xf < piVar2) {
        piVar9 = (int *)puVar3[3];
        puVar4 = (uint *)piVar9[2];
        if (puVar4 != puVar3) goto LAB_0ca56e2e;
        piVar9 = (int *)piVar9[1];
        if (piVar2 < (int *)((uint)piVar9 & 0xfffffffc)) goto LAB_0ca56e36;
        piVar9 = (int *)puVar4[2];
        if (piVar9 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar11 = (int)((ulonglong)uVar16 >> 0x20);
        *(int *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + (int)piVar2;
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        puVar4 = *(uint **)((int)uVar16 + 4);
        if (*(uint **)(iVar11 + 0xc) < puVar4) {
          *(int **)(iVar11 + 0xc) = piVar2;
        }
        return puVar4;
      }
      func_0x0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar2) {
      puVar4 = (uint *)(*(int *)(iVar11 + 8) + 1);
      *(uint **)(iVar11 + 8) = puVar4;
      *(int *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + (int)piVar2;
      return puVar4;
    }
    do {
      func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar16 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
      piVar2 = extraout_r3_02;
LAB_0ca56e3e:
      unaff_r6 = (uint *)piVar9[3];
      cVar13 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if ((uint)piVar9[1] < 4) goto LAB_0ca56e04;
        piVar9 = (int *)(piVar9[1] & 0xfffffffc);
        cVar13 = SBORROW4((int)piVar9,(int)piVar2);
        if (piVar2 <= piVar9) goto LAB_0ca56e04;
        func_0x0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar14 = '\0';
      iVar10 = 0xca56e63;
      uVar16 = func_0x0ca3dfe4(0x2ccfdb94);
      piVar2 = piVar15;
      if (cVar14 != cVar13) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar11 = (int)((ulonglong)uVar16 >> 0x20);
      puVar3 = (uint *)uVar16;
      piVar2[-1] = iVar10;
      piVar2[-2] = (int)piVar2;
      piVar2[-3] = (int)unaff_r6;
      piVar2[-4] = (int)puVar4;
      piVar2[-5] = (int)piVar9;
      piVar9 = (int *)0x0;
      piVar15 = piVar2 + -0x14;
      piVar2[-0x13] = 0;
      piVar2[-0x12] = 0;
      piVar2[-0x11] = 0;
      piVar2[-0x10] = 0;
      piVar2[-0xf] = 0;
      piVar2[-0xe] = 0;
      piVar2[-0x14] = 0;
      func_0x0ca56f38(iVar11);
      func_0x0ca572b0(iVar11,0xca56dc9,piVar2 + -0x14);
      iVar10 = *(int *)(iVar11 + 0x14);
      piVar2[-0x10] = piVar2[-0x10] + 0x170;
      iVar8 = *(int *)(iVar11 + 0x18);
      uVar6 = *(undefined4 *)(iVar11 + 0x164);
      piVar2[-0x14] = iVar10 + 0x170;
      piVar2[-0xe] = iVar8 + 0x170;
      func_0x0ca56148(piVar2 + -0xd,uVar6);
      iVar11 = piVar2[-0x10] + piVar2[-0xf];
      cVar13 = SBORROW4(iVar11,piVar2[-0x14]);
      piVar2[-0x10] = piVar2[-0x10] - piVar2[-8];
      piVar2[-0xf] = piVar2[-8] + piVar2[-0xf];
      if (iVar11 == piVar2[-0x14]) {
        uVar5 = piVar2[-0x13];
        uVar7 = piVar2[-0x12];
        uVar12 = piVar2[-0x11];
        *puVar3 = piVar2[-0x14];
        puVar3[1] = uVar5;
        puVar3[2] = uVar7;
        puVar3[3] = uVar12;
        uVar5 = piVar2[-0xf];
        uVar7 = piVar2[-0xe];
        puVar3[4] = piVar2[-0x10];
        puVar3[5] = uVar5;
        puVar3[6] = uVar7;
        return puVar3;
      }
      uVar6 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      if (cVar13 == '\0') {
        piVar2[-0x15] = 0xca56ef3;
        piVar2[-0x16] = (int)(piVar2 + -0x14);
        piVar2[-0x17] = 0;
        func_0x0ca5553c(uVar6,piVar2 + -0x1f);
        piVar2[-0x22] = piVar2[-0x1b];
        piVar2[-0x23] = piVar2[-0x1e];
        piVar2[-0x24] = piVar2[-0x1d];
        piVar2[-0x25] = piVar2[-0x1f];
        piVar2[-0x26] = piVar2[-0x1c];
        puVar4 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
        return puVar4;
      }
    } while( true );
  }
  iVar11 = *piVar2;
  iVar10 = *piVar15;
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
  *piVar15 = (int)unaff_r6;
  *(int *)((int)register0x00000054 + -0x10) = iVar10;
  *(int *)((int)register0x00000054 + -0x14) = iVar11;
  puVar1 = (undefined4 *)((int)register0x00000054 + -0x38);
  if ((puVar4[0x59] != 0) && (puVar3 = (uint *)func_0x0ca55ee0(), -1 < (int)puVar3)) {
    return puVar3;
  }
  iVar11 = func_0x0ca42594(puVar4);
  if (iVar11 < 0) {
    piVar2 = (int *)func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
    iVar10 = extraout_r2;
    iVar11 = extraout_r3;
LAB_0ca56ca6:
    *(int **)(iVar10 + 8) = piVar2;
    piVar2[2] = iVar11;
    piVar2[3] = iVar10;
  }
  else {
    func_0x0ca5690c(puVar4,piVar9);
    uVar5 = piVar9[-1];
    unaff_r6 = (uint *)(uVar5 & 1);
    if (unaff_r6 == (uint *)0x0) {
      func_0x0cbbb510(puVar1,0,0x20);
      func_0x0c9e8620(0,puVar1,8,0);
      *(int **)((int)register0x00000054 + -0x60) = piVar9;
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
      iVar11 = func_0x0ca42720(puVar4);
      if (iVar11 < 0) goto LAB_0ca56cc4;
      puVar4 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
      return puVar4;
    }
    piVar9[-1] = uVar5 & 0xfffffffe;
    uVar5 = uVar5 & 0xfffffffc;
    piVar2 = piVar9 + -2;
    puVar4[7] = puVar4[7] - uVar5;
    puVar3 = (uint *)((int)piVar2 + uVar5);
    uVar7 = puVar3[1];
    if ((int)(uVar7 << 0x1e) < 0) goto LAB_0ca56cce;
    unaff_r6 = (uint *)(uVar7 << 0x1f);
    if ((int)unaff_r6 < 0) {
      *puVar3 = uVar5;
      puVar3[1] = uVar7 | 2;
    }
    else {
      uVar7 = uVar7 & 0xfffffffc;
      unaff_r6 = (uint *)((int)puVar3 + uVar7);
      if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
      if (*(uint *)((int)puVar3 + uVar7) != uVar7) goto LAB_0ca56cd8;
      if (puVar3[3] == 0) goto LAB_0ca56d04;
      uVar12 = puVar3[2];
      *(uint *)(puVar3[3] + 8) = uVar12;
      if (uVar12 != 0) {
        *(uint *)(uVar12 + 0xc) = puVar3[3];
      }
      uVar5 = uVar5 + uVar7;
      piVar9[-1] = piVar9[-1] & 3U | uVar5;
      *unaff_r6 = uVar5;
      puVar3 = unaff_r6;
    }
    if (piVar9[-1] << 0x1e < 0) {
      piVar2 = (int *)((int)piVar2 - piVar9[-2]);
      unaff_r6 = (uint *)(piVar2[1] << 0x1f);
      uVar7 = piVar2[1] & 0xfffffffc;
      if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
      if (piVar9[-2] != uVar7) goto LAB_0ca56ce2;
      if (piVar2[3] == 0) goto LAB_0ca56d0c;
      iVar11 = piVar2[2];
      *(int *)(piVar2[3] + 8) = iVar11;
      if (iVar11 != 0) {
        *(int *)(iVar11 + 0xc) = piVar2[3];
      }
      uVar5 = uVar5 + uVar7;
      piVar2[1] = piVar2[1] & 3U | uVar5;
      *puVar3 = uVar5;
    }
    uVar5 = piVar2[1];
    uVar7 = uVar5 & 0xfffffffc;
    if (uVar7 < 0x10) goto LAB_0ca56cec;
    if ((int)(uVar5 << 0x1f) < 0) goto LAB_0ca56cf8;
    if (uVar7 < 0x400000) {
      iVar11 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
      iVar10 = iVar11 + 0x2c;
    }
    else {
      iVar10 = 0x14c;
      iVar11 = 0x120;
    }
    iVar11 = iVar11 + (int)puVar4;
    uVar16 = CONCAT44(iVar10 + (int)puVar4,piVar2);
    iVar8 = iVar10 + (int)puVar4;
    iVar10 = *(int *)(iVar11 + 0x34);
    if (*(int *)(iVar11 + 0x34) == 0) {
      uVar6 = 0;
      goto LAB_0ca56d14;
    }
    while ((*(uint *)(iVar10 + 4) != 0 && ((*(uint *)(iVar10 + 4) & 0xfffffffc) < uVar7))) {
      iVar11 = 0;
      if (*(int *)(iVar10 + 8) == 0) goto LAB_0ca56ca6;
      iVar8 = iVar10;
      iVar10 = *(int *)(iVar10 + 8);
    }
    *(int **)(iVar8 + 8) = piVar2;
    piVar2[2] = iVar10;
    piVar2[3] = iVar8;
    *(int **)(iVar10 + 0xc) = piVar2;
  }
  while (puVar3 = (uint *)func_0x0ca42720(puVar4), (int)puVar3 < 0) {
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
    uVar16 = func_0x0ca3dfe4(_DAT_0ca56d28,0xf2);
    uVar6 = extraout_r2_00;
    iVar11 = extraout_r3_00;
LAB_0ca56d14:
    iVar10 = (int)uVar16;
    *(int *)(iVar11 + 0x34) = iVar10;
    *(undefined4 *)(iVar10 + 8) = uVar6;
    *(int *)(iVar10 + 0xc) = (int)((ulonglong)uVar16 >> 0x20);
  }
  return puVar3;
}



// vm_main_action_stop_stretch @ 0xc4cb0dd  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Possible PIC construction at 0x0c4cb132: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4cb136) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * vm_main_action_stop_stretch(uint *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int extraout_r2;
  undefined4 extraout_r2_00;
  int *piVar8;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  int *extraout_r3_02;
  int iVar9;
  uint unaff_r4;
  uint uVar10;
  int unaff_r5;
  int iVar11;
  uint *unaff_r6;
  undefined1 *unaff_r7;
  undefined4 unaff_lr;
  uint uVar12;
  char cVar13;
  char cVar14;
  uint *puVar15;
  uint *puVar16;
  undefined8 uVar17;
  undefined1 auStack_32 [2];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_18 [4];
  
  uVar7 = (uint)*(ushort *)((int)param_1 + 0x12);
  if (uVar7 == 0) {
LAB_0c4cb162:
    piVar8 = (int *)param_1[3];
    cVar13 = SCARRY4((int)auStack_18,4);
    cVar14 = (int)(auStack_18 + 4) < 0;
  }
  else {
    uVar10 = 0;
    piVar2 = (int *)param_1[3];
    do {
      while (((int)(uint)*(ushort *)(piVar2 + uVar10 * 2) >> 0xc != 5 ||
             (piVar8 = (int *)piVar2[uVar10 * 2 + 1], piVar8 == (int *)0x0))) {
        uVar10 = uVar10 + 1;
        piVar8 = piVar2;
        if (uVar7 <= (uVar10 & 0xffff)) goto LAB_0c4cb124;
      }
      if (*piVar8 == 0) {
        uStack_24 = _DAT_0c4cb174;
        uStack_20 = _DAT_0c4cb170;
        uStack_2c = _DAT_0c4cb178;
        uStack_28 = _DAT_0c4cb17c;
        uStack_30 = 0x60;
        func_0x0ca4ef40(3,0,_DAT_0c4cb184,_DAT_0c4cb180);
        param_1 = (uint *)func_0x0ca3dfe4(_DAT_0c4cb188,0x60,0);
        goto LAB_0c4cb162;
      }
      iVar11 = *piVar8 + -1;
      cVar14 = iVar11 < 0;
      cVar13 = false;
      *piVar8 = iVar11;
      if (iVar11 < 1) {
        unaff_lr = 0xc4cb137;
        unaff_r4 = uVar10;
        unaff_r5 = iVar11;
        unaff_r6 = param_1;
        unaff_r7 = auStack_18;
        register0x00000054 = (BADSPACEBASE *)&uStack_30;
        goto SUB_0ca56d98;
      }
      uVar7 = (uint)*(ushort *)((int)param_1 + 0x12);
      uVar10 = uVar10 + 1;
      piVar2 = (int *)param_1[3];
      piVar8 = piVar2;
    } while ((uVar10 & 0xffff) < uVar7);
LAB_0c4cb124:
    cVar13 = SCARRY4((int)auStack_18,4);
    cVar14 = (int)(auStack_18 + 4) < 0;
  }
SUB_0ca56d98:
  *(int *)((int)register0x00000054 + -4) = (int)unaff_r7;
  puVar4 = (uint *)*_DAT_0ca57f9c;
  iVar11 = *(int *)((int)register0x00000054 + -4);
  if (piVar8 == (int *)0x0) {
    return puVar4;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = iVar11;
  piVar2 = (int *)((int)register0x00000054 + -0xc);
  *piVar2 = unaff_r5;
  puVar15 = (uint *)((int)register0x00000054 + -0x10);
  *puVar15 = unaff_r4;
  iVar11 = func_0x0ca57a5c();
  if (iVar11 == 0) {
    uVar7 = 0xca56dc5;
    uVar17 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar11 = (int)((ulonglong)uVar17 >> 0x20);
    puVar3 = (uint *)uVar17;
    if (cVar14 != cVar13) {
      *(char *)((int)register0x00000054 + -2) = (char)uVar17;
      goto code_r0x0ca56e66;
    }
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0xca56dc5;
    *(uint **)((int)register0x00000054 + -0x18) = puVar15;
    *(uint **)((int)register0x00000054 + -0x1c) = unaff_r6;
    *(uint **)((int)register0x00000054 + -0x20) = puVar4;
    *(int **)((int)register0x00000054 + -0x24) = piVar8;
    puVar16 = (uint *)((int)register0x00000054 + -0x28);
    *puVar16 = extraout_r3_01;
    piVar2 = (int *)(puVar3[1] & 0xfffffffc);
    if ((puVar3[1] & 1) == 0) {
      if ((int *)0xf < piVar2) {
        piVar8 = (int *)puVar3[3];
        puVar4 = (uint *)piVar8[2];
        if (puVar4 != puVar3) goto LAB_0ca56e2e;
        piVar8 = (int *)piVar8[1];
        if (piVar2 < (int *)((uint)piVar8 & 0xfffffffc)) goto LAB_0ca56e36;
        piVar8 = (int *)puVar4[2];
        if (piVar8 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar11 = (int)((ulonglong)uVar17 >> 0x20);
        *(int *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + (int)piVar2;
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        puVar4 = *(uint **)((int)uVar17 + 4);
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
      uVar17 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
      piVar2 = extraout_r3_02;
LAB_0ca56e3e:
      unaff_r6 = (uint *)piVar8[3];
      cVar14 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if ((uint)piVar8[1] < 4) goto LAB_0ca56e04;
        piVar8 = (int *)(piVar8[1] & 0xfffffffc);
        cVar14 = SBORROW4((int)piVar8,(int)piVar2);
        if (piVar2 <= piVar8) goto LAB_0ca56e04;
        func_0x0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar13 = '\0';
      uVar7 = 0xca56e63;
      uVar17 = func_0x0ca3dfe4(0x2ccfdb94);
      puVar15 = puVar16;
      if (cVar13 != cVar14) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar11 = (int)((ulonglong)uVar17 >> 0x20);
      puVar3 = (uint *)uVar17;
      puVar15[-1] = uVar7;
      puVar15[-2] = (uint)puVar15;
      puVar15[-3] = (uint)unaff_r6;
      puVar15[-4] = (uint)puVar4;
      puVar15[-5] = (uint)piVar8;
      piVar8 = (int *)0x0;
      puVar16 = puVar15 + -0x14;
      puVar15[-0x13] = 0;
      puVar15[-0x12] = 0;
      puVar15[-0x11] = 0;
      puVar15[-0x10] = 0;
      puVar15[-0xf] = 0;
      puVar15[-0xe] = 0;
      puVar15[-0x14] = 0;
      func_0x0ca56f38(iVar11);
      func_0x0ca572b0(iVar11,0xca56dc9,puVar15 + -0x14);
      iVar5 = *(int *)(iVar11 + 0x14);
      puVar15[-0x10] = puVar15[-0x10] + 0x170;
      iVar9 = *(int *)(iVar11 + 0x18);
      uVar6 = *(undefined4 *)(iVar11 + 0x164);
      puVar15[-0x14] = iVar5 + 0x170;
      puVar15[-0xe] = iVar9 + 0x170;
      func_0x0ca56148(puVar15 + -0xd,uVar6);
      iVar11 = puVar15[-0x10] + puVar15[-0xf];
      cVar14 = SBORROW4(iVar11,puVar15[-0x14]);
      puVar15[-0x10] = puVar15[-0x10] - puVar15[-8];
      puVar15[-0xf] = puVar15[-8] + puVar15[-0xf];
      if (iVar11 == puVar15[-0x14]) {
        uVar7 = puVar15[-0x13];
        uVar10 = puVar15[-0x12];
        uVar12 = puVar15[-0x11];
        *puVar3 = puVar15[-0x14];
        puVar3[1] = uVar7;
        puVar3[2] = uVar10;
        puVar3[3] = uVar12;
        uVar7 = puVar15[-0xf];
        uVar10 = puVar15[-0xe];
        puVar3[4] = puVar15[-0x10];
        puVar3[5] = uVar7;
        puVar3[6] = uVar10;
        return puVar3;
      }
      uVar6 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      if (cVar14 == '\0') {
        puVar15[-0x15] = 0xca56ef3;
        puVar15[-0x16] = (uint)(puVar15 + -0x14);
        puVar15[-0x17] = 0;
        func_0x0ca5553c(uVar6,puVar15 + -0x1f);
        puVar15[-0x22] = puVar15[-0x1b];
        puVar15[-0x23] = puVar15[-0x1e];
        puVar15[-0x24] = puVar15[-0x1d];
        puVar15[-0x25] = puVar15[-0x1f];
        puVar15[-0x26] = puVar15[-0x1c];
        puVar4 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
        return puVar4;
      }
    } while( true );
  }
  uVar7 = *puVar15;
  iVar11 = *piVar2;
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
  *piVar2 = (int)unaff_r6;
  *(int *)((int)register0x00000054 + -0x10) = iVar11;
  *(uint *)((int)register0x00000054 + -0x14) = uVar7;
  puVar1 = (undefined4 *)((int)register0x00000054 + -0x38);
  if ((puVar4[0x59] != 0) && (puVar15 = (uint *)func_0x0ca55ee0(), -1 < (int)puVar15)) {
    return puVar15;
  }
  iVar11 = func_0x0ca42594(puVar4);
  if (iVar11 < 0) {
    piVar2 = (int *)func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
    iVar5 = extraout_r2;
    iVar11 = extraout_r3;
LAB_0ca56ca6:
    *(int **)(iVar5 + 8) = piVar2;
    piVar2[2] = iVar11;
    piVar2[3] = iVar5;
  }
  else {
    func_0x0ca5690c(puVar4,piVar8);
    uVar7 = piVar8[-1];
    unaff_r6 = (uint *)(uVar7 & 1);
    if (unaff_r6 == (uint *)0x0) {
      func_0x0cbbb510(puVar1,0,0x20);
      func_0x0c9e8620(0,puVar1,8,0);
      *(int **)((int)register0x00000054 + -0x60) = piVar8;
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
    piVar8[-1] = uVar7 & 0xfffffffe;
    uVar7 = uVar7 & 0xfffffffc;
    piVar2 = piVar8 + -2;
    puVar4[7] = puVar4[7] - uVar7;
    puVar15 = (uint *)((int)piVar2 + uVar7);
    uVar10 = puVar15[1];
    if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
    unaff_r6 = (uint *)(uVar10 << 0x1f);
    if ((int)unaff_r6 < 0) {
      *puVar15 = uVar7;
      puVar15[1] = uVar10 | 2;
    }
    else {
      uVar10 = uVar10 & 0xfffffffc;
      unaff_r6 = (uint *)((int)puVar15 + uVar10);
      if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
      if (*(uint *)((int)puVar15 + uVar10) != uVar10) goto LAB_0ca56cd8;
      if (puVar15[3] == 0) goto LAB_0ca56d04;
      uVar12 = puVar15[2];
      *(uint *)(puVar15[3] + 8) = uVar12;
      if (uVar12 != 0) {
        *(uint *)(uVar12 + 0xc) = puVar15[3];
      }
      uVar7 = uVar7 + uVar10;
      piVar8[-1] = piVar8[-1] & 3U | uVar7;
      *unaff_r6 = uVar7;
      puVar15 = unaff_r6;
    }
    if (piVar8[-1] << 0x1e < 0) {
      piVar2 = (int *)((int)piVar2 - piVar8[-2]);
      unaff_r6 = (uint *)(piVar2[1] << 0x1f);
      uVar10 = piVar2[1] & 0xfffffffc;
      if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
      if (piVar8[-2] != uVar10) goto LAB_0ca56ce2;
      if (piVar2[3] == 0) goto LAB_0ca56d0c;
      iVar11 = piVar2[2];
      *(int *)(piVar2[3] + 8) = iVar11;
      if (iVar11 != 0) {
        *(int *)(iVar11 + 0xc) = piVar2[3];
      }
      uVar7 = uVar7 + uVar10;
      piVar2[1] = piVar2[1] & 3U | uVar7;
      *puVar15 = uVar7;
    }
    uVar7 = piVar2[1];
    uVar10 = uVar7 & 0xfffffffc;
    if (uVar10 < 0x10) goto LAB_0ca56cec;
    if ((int)(uVar7 << 0x1f) < 0) goto LAB_0ca56cf8;
    if (uVar10 < 0x400000) {
      iVar11 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
      iVar5 = iVar11 + 0x2c;
    }
    else {
      iVar5 = 0x14c;
      iVar11 = 0x120;
    }
    iVar11 = iVar11 + (int)puVar4;
    uVar17 = CONCAT44(iVar5 + (int)puVar4,piVar2);
    iVar9 = iVar5 + (int)puVar4;
    iVar5 = *(int *)(iVar11 + 0x34);
    if (*(int *)(iVar11 + 0x34) == 0) {
      uVar6 = 0;
      goto LAB_0ca56d14;
    }
    while ((*(uint *)(iVar5 + 4) != 0 && ((*(uint *)(iVar5 + 4) & 0xfffffffc) < uVar10))) {
      iVar11 = 0;
      if (*(int *)(iVar5 + 8) == 0) goto LAB_0ca56ca6;
      iVar9 = iVar5;
      iVar5 = *(int *)(iVar5 + 8);
    }
    *(int **)(iVar9 + 8) = piVar2;
    piVar2[2] = iVar5;
    piVar2[3] = iVar9;
    *(int **)(iVar5 + 0xc) = piVar2;
  }
  while (puVar15 = (uint *)func_0x0ca42720(puVar4), (int)puVar15 < 0) {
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
    uVar17 = func_0x0ca3dfe4(_DAT_0ca56d28,0xf2);
    uVar6 = extraout_r2_00;
    iVar11 = extraout_r3_00;
LAB_0ca56d14:
    iVar5 = (int)uVar17;
    *(int *)(iVar11 + 0x34) = iVar5;
    *(undefined4 *)(iVar5 + 8) = uVar6;
    *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar17 >> 0x20);
  }
  return puVar15;
}



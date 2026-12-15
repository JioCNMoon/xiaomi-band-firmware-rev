// on_snap_breath_reminder_destroy @ 0xc3da8e1  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Possible PIC construction at 0x0c3da874: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3da878) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * on_snap_breath_reminder_destroy(undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar7;
  uint uVar8;
  uint extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  uint *extraout_r3_02;
  int iVar9;
  uint *unaff_r4;
  undefined4 uVar10;
  uint *puVar11;
  uint *unaff_r5;
  undefined4 uVar12;
  uint *unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar13;
  uint *puVar14;
  undefined4 unaff_lr;
  char cVar15;
  char cVar16;
  undefined4 *puVar18;
  undefined4 *puVar17;
  undefined4 *puVar19;
  undefined8 uVar20;
  undefined1 auStack_2a [2];
  undefined4 auStack_28 [2];
  undefined1 auStack_20 [4];
  
  puVar19 = auStack_28;
  puVar13 = auStack_20;
  puVar1 = (uint *)func_0x0c3a09a0(param_2);
  uVar12 = _DAT_0c3da8dc;
  uVar10 = _DAT_0c3da8d4;
  if (puVar1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  puVar11 = (uint *)*puVar1;
  puVar3 = *(uint **)*puVar1;
  while (puVar11 != puVar1) {
    cVar16 = '\0';
    cVar15 = '\0';
    if ((char)puVar11[5] == '\0') {
      if (puVar11[3] != 0) {
        func_0x0c3a067c();
      }
      unaff_lr = 0xc3da879;
      unaff_r5 = puVar3;
      goto SUB_0ca56d98;
    }
    func_0x0c3da688(1,uVar12,uVar10,0x10b);
    puVar11 = puVar3;
    puVar3 = (uint *)*puVar3;
  }
  if (puVar1[6] != 0) {
    iVar2 = func_0x0c281358(puVar1[6],0,puVar1);
    if (iVar2 != 0) {
      auStack_28[0] = 0x115;
      puVar1 = (uint *)func_0x0c3da664(3,_DAT_0c3da8d8,_DAT_0c3da8d4);
      return puVar1;
    }
    func_0x0c2813c4(puVar1[6]);
  }
  cVar15 = SCARRY4((int)puVar13,4);
  cVar16 = (int)(auStack_20 + 4) < 0;
  puVar11 = puVar1;
  puVar3 = unaff_r4;
  puVar1 = unaff_r6;
  puVar13 = unaff_r7;
  puVar19 = (undefined4 *)register0x00000054;
SUB_0ca56d98:
  *(int *)((int)puVar19 + -4) = (int)puVar13;
  puVar4 = (uint *)*_DAT_0ca57f9c;
  iVar2 = *(int *)((int)puVar19 + -4);
  if (puVar11 == (uint *)0x0) {
    return puVar4;
  }
  *(undefined4 *)((int)puVar19 + -4) = unaff_lr;
  *(int *)((int)puVar19 + -8) = iVar2;
  puVar17 = (undefined4 *)((int)puVar19 + -0xc);
  *puVar17 = unaff_r5;
  puVar18 = (undefined4 *)((int)puVar19 + -0x10);
  *puVar18 = puVar3;
  iVar2 = func_0x0ca57a5c();
  if (iVar2 == 0) {
    uVar10 = 0xca56dc5;
    uVar20 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar20 >> 0x20);
    puVar3 = (uint *)uVar20;
    if (cVar16 != cVar15) {
      *(char *)((int)puVar19 + -2) = (char)uVar20;
      goto code_r0x0ca56e66;
    }
    *(undefined4 *)((int)puVar19 + -0x14) = 0xca56dc5;
    *(undefined4 **)((int)puVar19 + -0x18) = puVar18;
    *(uint **)((int)puVar19 + -0x1c) = puVar1;
    *(uint **)((int)puVar19 + -0x20) = puVar4;
    *(uint **)((int)puVar19 + -0x24) = puVar11;
    puVar19 = (undefined4 *)((int)puVar19 + -0x28);
    *puVar19 = extraout_r3_01;
    puVar14 = (uint *)(puVar3[1] & 0xfffffffc);
    if ((puVar3[1] & 1) == 0) {
      if ((uint *)0xf < puVar14) {
        puVar11 = (uint *)puVar3[3];
        puVar4 = (uint *)puVar11[2];
        if (puVar4 != puVar3) goto LAB_0ca56e2e;
        puVar11 = (uint *)puVar11[1];
        if (puVar14 < (uint *)((uint)puVar11 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar11 = (uint *)puVar4[2];
        if (puVar11 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar20 >> 0x20);
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + (int)puVar14;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar1 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar1) {
          *(uint **)(iVar2 + 0xc) = puVar14;
        }
        return puVar1;
      }
      func_0x0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar14) {
      puVar1 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar1;
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + (int)puVar14;
      return puVar1;
    }
    do {
      func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
      puVar14 = extraout_r3_02;
LAB_0ca56e3e:
      puVar1 = (uint *)puVar11[3];
      cVar16 = SBORROW4((int)puVar1,(int)puVar4);
      if (puVar1 == puVar4) {
        if (puVar11[1] < 4) goto LAB_0ca56e04;
        puVar11 = (uint *)(puVar11[1] & 0xfffffffc);
        cVar16 = SBORROW4((int)puVar11,(int)puVar14);
        if (puVar14 <= puVar11) goto LAB_0ca56e04;
        func_0x0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar15 = '\0';
      uVar10 = 0xca56e63;
      uVar20 = func_0x0ca3dfe4(0x2ccfdb94);
      puVar18 = puVar19;
      if (cVar15 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar20 >> 0x20);
      puVar3 = (uint *)uVar20;
      puVar18[-1] = uVar10;
      puVar18[-2] = puVar18;
      puVar18[-3] = puVar1;
      puVar18[-4] = puVar4;
      puVar18[-5] = puVar11;
      puVar11 = (uint *)0x0;
      puVar19 = puVar18 + -0x14;
      puVar18[-0x13] = 0;
      puVar18[-0x12] = 0;
      puVar18[-0x11] = 0;
      puVar18[-0x10] = 0;
      puVar18[-0xf] = 0;
      puVar18[-0xe] = 0;
      puVar18[-0x14] = 0;
      func_0x0ca56f38(iVar2);
      func_0x0ca572b0(iVar2,0xca56dc9,puVar18 + -0x14);
      iVar6 = *(int *)(iVar2 + 0x14);
      puVar18[-0x10] = puVar18[-0x10] + 0x170;
      iVar9 = *(int *)(iVar2 + 0x18);
      uVar10 = *(undefined4 *)(iVar2 + 0x164);
      puVar18[-0x14] = iVar6 + 0x170;
      puVar18[-0xe] = iVar9 + 0x170;
      func_0x0ca56148(puVar18 + -0xd,uVar10);
      iVar2 = puVar18[-0x10] + puVar18[-0xf];
      cVar16 = SBORROW4(iVar2,puVar18[-0x14]);
      puVar18[-0x10] = puVar18[-0x10] - puVar18[-8];
      puVar18[-0xf] = puVar18[-8] + puVar18[-0xf];
      if (iVar2 == puVar18[-0x14]) {
        uVar5 = puVar18[-0x13];
        uVar7 = puVar18[-0x12];
        uVar8 = puVar18[-0x11];
        *puVar3 = puVar18[-0x14];
        puVar3[1] = uVar5;
        puVar3[2] = uVar7;
        puVar3[3] = uVar8;
        uVar5 = puVar18[-0xf];
        uVar7 = puVar18[-0xe];
        puVar3[4] = puVar18[-0x10];
        puVar3[5] = uVar5;
        puVar3[6] = uVar7;
        return puVar3;
      }
      uVar10 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      if (cVar16 == '\0') {
        puVar18[-0x15] = 0xca56ef3;
        puVar18[-0x16] = puVar18 + -0x14;
        puVar18[-0x17] = 0;
        func_0x0ca5553c(uVar10,puVar18 + -0x1f);
        puVar18[-0x22] = puVar18[-0x1b];
        puVar18[-0x23] = puVar18[-0x1e];
        puVar18[-0x24] = puVar18[-0x1d];
        puVar18[-0x25] = puVar18[-0x1f];
        puVar18[-0x26] = puVar18[-0x1c];
        puVar1 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
        return puVar1;
      }
    } while( true );
  }
  uVar10 = *puVar18;
  uVar12 = *puVar17;
  *(undefined4 *)((int)puVar19 + -4) = *(undefined4 *)((int)puVar19 + -4);
  *(undefined4 *)((int)puVar19 + -8) = *(undefined4 *)((int)puVar19 + -8);
  *puVar17 = puVar1;
  *(undefined4 *)((int)puVar19 + -0x10) = uVar12;
  *(undefined4 *)((int)puVar19 + -0x14) = uVar10;
  puVar18 = (undefined4 *)((int)puVar19 + -0x38);
  if ((puVar4[0x59] == 0) || (puVar3 = (uint *)func_0x0ca55ee0(), (int)puVar3 < 0)) {
    iVar2 = func_0x0ca42594(puVar4);
    if (iVar2 < 0) {
      puVar3 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
      uVar7 = extraout_r2;
      uVar5 = extraout_r3;
LAB_0ca56ca6:
      *(uint **)(uVar7 + 8) = puVar3;
      puVar3[2] = uVar5;
      puVar3[3] = uVar7;
    }
    else {
      func_0x0ca5690c(puVar4,puVar11);
      uVar5 = puVar11[-1];
      puVar1 = (uint *)(uVar5 & 1);
      if (puVar1 == (uint *)0x0) {
        func_0x0cbbb510(puVar18,0,0x20);
        func_0x0c9e8620(0,puVar18,8,0);
        *(uint **)((int)puVar19 + -0x60) = puVar11;
        *(undefined4 *)((int)puVar19 + -0x40) = *(undefined4 *)((int)puVar19 + -0x1c);
        *(undefined4 *)((int)puVar19 + -0x44) = *(undefined4 *)((int)puVar19 + -0x20);
        *(undefined4 *)((int)puVar19 + -0x48) = *(undefined4 *)((int)puVar19 + -0x24);
        *(undefined4 *)((int)puVar19 + -0x4c) = *(undefined4 *)((int)puVar19 + -0x28);
        *(undefined4 *)((int)puVar19 + -0x50) = *(undefined4 *)((int)puVar19 + -0x2c);
        *(undefined4 *)((int)puVar19 + -0x54) = *(undefined4 *)((int)puVar19 + -0x30);
        *(undefined4 *)((int)puVar19 + -0x58) = *(undefined4 *)((int)puVar19 + -0x34);
        *(undefined4 *)((int)puVar19 + -0x5c) = *puVar18;
        func_0x0c9ef2d8(0x1800,0,_DAT_0ca56d20,_DAT_0ca56d1c);
        iVar2 = func_0x0ca42720(puVar4);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar1 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
        return puVar1;
      }
      puVar11[-1] = uVar5 & 0xfffffffe;
      uVar5 = uVar5 & 0xfffffffc;
      puVar3 = puVar11 + -2;
      puVar4[7] = puVar4[7] - uVar5;
      puVar14 = (uint *)((int)puVar3 + uVar5);
      uVar7 = puVar14[1];
      if ((int)(uVar7 << 0x1e) < 0) goto LAB_0ca56cce;
      puVar1 = (uint *)(uVar7 << 0x1f);
      if ((int)puVar1 < 0) {
        *puVar14 = uVar5;
        puVar14[1] = uVar7 | 2;
      }
      else {
        uVar7 = uVar7 & 0xfffffffc;
        puVar1 = (uint *)((int)puVar14 + uVar7);
        if (-1 < (int)(puVar1[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar14 + uVar7) != uVar7) goto LAB_0ca56cd8;
        if (puVar14[3] == 0) goto LAB_0ca56d04;
        uVar8 = puVar14[2];
        *(uint *)(puVar14[3] + 8) = uVar8;
        if (uVar8 != 0) {
          *(uint *)(uVar8 + 0xc) = puVar14[3];
        }
        uVar5 = uVar5 + uVar7;
        puVar11[-1] = puVar11[-1] & 3 | uVar5;
        *puVar1 = uVar5;
        puVar14 = puVar1;
      }
      if ((int)(puVar11[-1] << 0x1e) < 0) {
        puVar3 = (uint *)((int)puVar3 - puVar11[-2]);
        puVar1 = (uint *)(puVar3[1] << 0x1f);
        uVar7 = puVar3[1] & 0xfffffffc;
        if ((int)puVar1 < 0) goto LAB_0ca56ce2;
        if (puVar11[-2] != uVar7) goto LAB_0ca56ce2;
        if (puVar3[3] == 0) goto LAB_0ca56d0c;
        uVar8 = puVar3[2];
        *(uint *)(puVar3[3] + 8) = uVar8;
        if (uVar8 != 0) {
          *(uint *)(uVar8 + 0xc) = puVar3[3];
        }
        uVar5 = uVar5 + uVar7;
        puVar3[1] = puVar3[1] & 3 | uVar5;
        *puVar14 = uVar5;
      }
      uVar5 = puVar3[1];
      uVar8 = uVar5 & 0xfffffffc;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      if ((int)(uVar5 << 0x1f) < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar2 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
        iVar6 = iVar2 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar2 = 0x120;
      }
      iVar2 = iVar2 + (int)puVar4;
      uVar20 = CONCAT44(iVar6 + (int)puVar4,puVar3);
      uVar5 = iVar6 + (int)puVar4;
      uVar7 = *(uint *)(iVar2 + 0x34);
      if (*(uint *)(iVar2 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      while ((*(uint *)(uVar7 + 4) != 0 && ((*(uint *)(uVar7 + 4) & 0xfffffffc) < uVar8))) {
        uVar5 = 0;
        if (*(uint *)(uVar7 + 8) == 0) goto LAB_0ca56ca6;
        uVar5 = uVar7;
        uVar7 = *(uint *)(uVar7 + 8);
      }
      *(uint **)(uVar5 + 8) = puVar3;
      puVar3[2] = uVar7;
      puVar3[3] = uVar5;
      *(uint **)(uVar7 + 0xc) = puVar3;
    }
    while (puVar3 = (uint *)func_0x0ca42720(puVar4), (int)puVar3 < 0) {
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
      uVar20 = func_0x0ca3dfe4(_DAT_0ca56d28,0xf2);
      uVar10 = extraout_r2_00;
      iVar2 = extraout_r3_00;
LAB_0ca56d14:
      iVar6 = (int)uVar20;
      *(int *)(iVar2 + 0x34) = iVar6;
      *(undefined4 *)(iVar6 + 8) = uVar10;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar3;
}



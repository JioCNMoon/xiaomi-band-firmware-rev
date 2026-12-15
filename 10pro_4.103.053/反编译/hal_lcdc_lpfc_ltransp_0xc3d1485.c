// hal_lcdc_lpfc_ltransp @ 0xc3d1485  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Possible PIC construction at 0x0c3d14b0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c3d14c6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c3d15fa: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3d15fe) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * hal_lcdc_lpfc_ltransp(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  undefined4 extraout_r1;
  undefined4 uVar9;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar10;
  int extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined4 extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  uint extraout_r3_02;
  undefined4 *unaff_r4;
  int unaff_r5;
  uint *unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar14;
  undefined4 *puVar15;
  undefined4 unaff_lr;
  uint uVar16;
  char cVar17;
  char cVar18;
  int *piVar20;
  int *piVar19;
  int *piVar21;
  undefined8 uVar22;
  uint *in_stack_00000000;
  undefined1 auStack_62 [2];
  int iStack_60;
  undefined4 *puStack_5c;
  char *pcStack_58;
  undefined1 auStack_50 [4];
  int iStack_4c;
  char *pcStack_48;
  undefined4 uStack_44;
  char cStack_39;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  
  puVar6 = in_stack_00000000;
  piVar21 = &iStack_60;
  puVar14 = auStack_50;
  iStack_38 = 0;
  uStack_34 = 0;
  cStack_39 = '\0';
  uVar1 = func_0x0c3a09f4();
  puVar2 = (undefined4 *)func_0x0c3a09a0(param_1);
  cVar18 = (int)puVar2 < 0;
  cVar17 = false;
  if (puVar2 == (undefined4 *)0x0) {
    func_0x0c3cee8c(3,_LAB_0c3d171c,_LAB_0c3d1704,0x6fd);
    iVar4 = 200;
    uVar3 = 0;
    uVar9 = _LAB_0c3d1720;
    goto LAB_0c3d1542;
  }
  uVar3 = puVar2[3];
  if (uVar3 != 0) {
    unaff_lr = 0xc3d14b5;
    piVar21 = &iStack_60;
    goto SUB_0ca56d98;
  }
  iVar4 = func_0x0ca57fd4(puVar2[4]);
  puVar2[3] = iVar4;
  cVar18 = iVar4 < 0;
  cVar17 = false;
  if (iVar4 == 0) {
    puVar6 = (uint *)func_0x0c3cee8c(3,_LAB_0c3d1708,_LAB_0c3d1704,0x705);
    return puVar6;
  }
  uVar3 = puVar2[1];
  if (uVar3 != 0) {
    unaff_lr = 0xc3d14cb;
    piVar21 = &iStack_60;
    goto SUB_0ca56d98;
  }
  puVar15 = (undefined4 *)puVar2[2];
  iVar4 = func_0x0ca57fd4(puVar15);
  puVar2[1] = iVar4;
  cVar17 = false;
  if (iVar4 == 0) {
    iStack_4c = iVar4;
    uVar3 = puVar2[3];
    unaff_lr = 0xc3d15ff;
    cVar18 = false;
    goto SUB_0ca56d98;
  }
  iStack_60 = iVar4;
  puStack_5c = puVar15;
  iVar5 = func_0x0c3c1810(*puVar2,puVar2[3],puVar2[4],&iStack_38);
  iVar4 = iStack_38;
  if (iVar5 == 0) {
    iVar5 = iStack_38 * 2 + 1;
    puVar2[4] = iStack_38;
    uVar3 = func_0x0ca57fd4(iVar5);
    if (uVar3 == 0) {
      func_0x0c3cee8c(3,_LAB_0c3d1730,_LAB_0c3d1704,0x717);
      iVar4 = 200;
      uVar9 = _LAB_0c3d1734;
LAB_0c3d1542:
      uVar11 = puVar6[2];
      goto joined_r0x0c3d1634;
    }
    pcStack_58 = &cStack_39;
    puStack_5c = &uStack_34;
    iStack_60 = iVar5;
    iVar4 = func_0x0c3cef40(*puVar6,puVar2[3],iVar4,uVar3);
    if (iVar4 != 0) {
      func_0x0c3cee8c(3,_LAB_0c3d1724,_LAB_0c3d1704,0x71f);
      iVar4 = 200;
      uVar9 = _LAB_0c3d1728;
      goto LAB_0c3d1542;
    }
    if (puVar6[1] == 0) {
      iVar4 = 0;
      uVar9 = _LAB_0c3d16fc;
      goto LAB_0c3d1542;
    }
    func_0x0c3a0218(&uStack_30,uVar1);
    if (cStack_39 == '\0') {
      iStack_60 = 1;
      func_0x0c3a0170(&pcStack_48,uVar1,uVar3,uStack_34);
      uVar9 = extraout_r1_00;
    }
    else {
      func_0x0c3a0150(&pcStack_48,uVar1,uVar3);
      uVar9 = extraout_r1;
    }
    iStack_60 = _LAB_0c3d1700;
    pcStack_58 = pcStack_48;
    func_0x0c3a0240(uVar1,uVar9,uStack_30,uStack_2c);
    uVar22 = func_0x0c3a0bd0(param_1,puVar6[1],&uStack_30);
    uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    if ((int)uVar22 == 0) {
      func_0x0c3cee8c(3,_LAB_0c3d172c,_LAB_0c3d1704,0x72b);
      uVar9 = extraout_r1_01;
    }
    func_0x0c3a0250(uVar1,uVar9,uStack_30,uStack_2c);
    if ((puVar6[3] != 0) && (iVar4 = func_0x0c3a0bd0(param_1), iVar4 == 0)) goto LAB_0c3d1672;
    func_0x0c3a0c34(param_1,puVar6[1]);
    func_0x0c3a0c34(param_1,puVar6[2]);
    func_0x0c3a0c34(param_1,puVar6[3]);
  }
  else {
    func_0x0c3cee8c(3,_LAB_0c3d170c,_LAB_0c3d1704,0x70d);
    uVar11 = puVar6[2];
    uVar3 = 0;
    iVar4 = 200;
    uVar9 = _LAB_0c3d1710;
joined_r0x0c3d1634:
    if (uVar11 != 0) {
      func_0x0c3a0150(&pcStack_48,uVar1,uVar9);
      iStack_60 = iVar4;
      iVar4 = func_0x0c3a0bd0(param_1,puVar6[2],pcStack_48,uStack_44);
      if (iVar4 == 0) {
        func_0x0c3cee8c(3,_LAB_0c3d1714,_LAB_0c3d1704,0x72e);
      }
    }
    if ((puVar6[3] != 0) && (iVar4 = func_0x0c3a0bd0(param_1), iVar4 == 0)) {
LAB_0c3d1672:
      func_0x0c3cee8c(3,_LAB_0c3d1718,_LAB_0c3d1704,0x732);
    }
    func_0x0c3a0c34(param_1,puVar6[1]);
    func_0x0c3a0c34(param_1,puVar6[2]);
    puVar6 = (uint *)func_0x0c3a0c34(param_1,puVar6[3]);
    if (uVar3 == 0) {
      return puVar6;
    }
  }
  cVar17 = SCARRY4((int)puVar14,0x2c);
  cVar18 = (int)(auStack_28 + 4) < 0;
  puVar2 = unaff_r4;
  param_1 = unaff_r5;
  puVar6 = unaff_r6;
  puVar14 = unaff_r7;
  piVar21 = (int *)register0x00000054;
SUB_0ca56d98:
  *(int *)((int)piVar21 + -4) = (int)puVar14;
  puVar8 = (uint *)*_DAT_0ca57f9c;
  iVar4 = *(int *)((int)piVar21 + -4);
  if (uVar3 == 0) {
    return puVar8;
  }
  *(undefined4 *)((int)piVar21 + -4) = unaff_lr;
  *(int *)((int)piVar21 + -8) = iVar4;
  piVar19 = (int *)((int)piVar21 + -0xc);
  *piVar19 = param_1;
  piVar20 = (int *)((int)piVar21 + -0x10);
  *piVar20 = (int)puVar2;
  iVar4 = func_0x0ca57a5c();
  if (iVar4 == 0) {
    iVar5 = 0xca56dc5;
    uVar22 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar22 >> 0x20);
    puVar7 = (uint *)uVar22;
    if (cVar18 != cVar17) {
      *(char *)((int)piVar21 + -2) = (char)uVar22;
      goto code_r0x0ca56e66;
    }
    *(undefined4 *)((int)piVar21 + -0x14) = 0xca56dc5;
    *(int **)((int)piVar21 + -0x18) = piVar20;
    *(uint **)((int)piVar21 + -0x1c) = puVar6;
    *(uint **)((int)piVar21 + -0x20) = puVar8;
    *(uint *)((int)piVar21 + -0x24) = uVar3;
    piVar21 = (int *)((int)piVar21 + -0x28);
    *piVar21 = extraout_r3_01;
    uVar11 = puVar7[1] & 0xfffffffc;
    if ((puVar7[1] & 1) == 0) {
      if (0xf < uVar11) {
        uVar3 = puVar7[3];
        puVar8 = *(uint **)(uVar3 + 8);
        if (puVar8 != puVar7) goto LAB_0ca56e2e;
        uVar3 = *(uint *)(uVar3 + 4);
        if (uVar11 < (uVar3 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar3 = puVar8[2];
        if (uVar3 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar22 >> 0x20);
        *(uint *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + uVar11;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar6 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar4 + 0xc) < puVar6) {
          *(uint *)(iVar4 + 0xc) = uVar11;
        }
        return puVar6;
      }
      func_0x0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar11) {
      puVar6 = (uint *)(*(int *)(iVar4 + 8) + 1);
      *(uint **)(iVar4 + 8) = puVar6;
      *(uint *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + uVar11;
      return puVar6;
    }
    do {
      func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
      uVar11 = extraout_r3_02;
LAB_0ca56e3e:
      puVar6 = *(uint **)(uVar3 + 0xc);
      cVar18 = SBORROW4((int)puVar6,(int)puVar8);
      if (puVar6 == puVar8) {
        if (*(uint *)(uVar3 + 4) < 4) goto LAB_0ca56e04;
        uVar3 = *(uint *)(uVar3 + 4) & 0xfffffffc;
        cVar18 = SBORROW4(uVar3,uVar11);
        if (uVar11 <= uVar3) goto LAB_0ca56e04;
        func_0x0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      iVar5 = 0xca56e63;
      uVar22 = func_0x0ca3dfe4(0x2ccfdb94);
      piVar20 = piVar21;
      if (cVar17 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar22 >> 0x20);
      puVar7 = (uint *)uVar22;
      piVar20[-1] = iVar5;
      piVar20[-2] = (int)piVar20;
      piVar20[-3] = (int)puVar6;
      piVar20[-4] = (int)puVar8;
      piVar20[-5] = uVar3;
      uVar3 = 0;
      piVar21 = piVar20 + -0x14;
      piVar20[-0x13] = 0;
      piVar20[-0x12] = 0;
      piVar20[-0x11] = 0;
      piVar20[-0x10] = 0;
      piVar20[-0xf] = 0;
      piVar20[-0xe] = 0;
      piVar20[-0x14] = 0;
      func_0x0ca56f38(iVar4);
      func_0x0ca572b0(iVar4,0xca56dc9,piVar20 + -0x14);
      iVar5 = *(int *)(iVar4 + 0x14);
      piVar20[-0x10] = piVar20[-0x10] + 0x170;
      iVar13 = *(int *)(iVar4 + 0x18);
      uVar1 = *(undefined4 *)(iVar4 + 0x164);
      piVar20[-0x14] = iVar5 + 0x170;
      piVar20[-0xe] = iVar13 + 0x170;
      func_0x0ca56148(piVar20 + -0xd,uVar1);
      iVar4 = piVar20[-0x10] + piVar20[-0xf];
      cVar18 = SBORROW4(iVar4,piVar20[-0x14]);
      piVar20[-0x10] = piVar20[-0x10] - piVar20[-8];
      piVar20[-0xf] = piVar20[-8] + piVar20[-0xf];
      if (iVar4 == piVar20[-0x14]) {
        uVar3 = piVar20[-0x13];
        uVar11 = piVar20[-0x12];
        uVar12 = piVar20[-0x11];
        *puVar7 = piVar20[-0x14];
        puVar7[1] = uVar3;
        puVar7[2] = uVar11;
        puVar7[3] = uVar12;
        uVar3 = piVar20[-0xf];
        uVar11 = piVar20[-0xe];
        puVar7[4] = piVar20[-0x10];
        puVar7[5] = uVar3;
        puVar7[6] = uVar11;
        return puVar7;
      }
      uVar1 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar8 = (uint *)0x0;
      if (cVar18 == '\0') {
        piVar20[-0x15] = 0xca56ef3;
        piVar20[-0x16] = (int)(piVar20 + -0x14);
        piVar20[-0x17] = 0;
        func_0x0ca5553c(uVar1,piVar20 + -0x1f);
        piVar20[-0x22] = piVar20[-0x1b];
        piVar20[-0x23] = piVar20[-0x1e];
        piVar20[-0x24] = piVar20[-0x1d];
        piVar20[-0x25] = piVar20[-0x1f];
        piVar20[-0x26] = piVar20[-0x1c];
        puVar6 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
        return puVar6;
      }
    } while( true );
  }
  iVar4 = *piVar20;
  iVar5 = *piVar19;
  *(undefined4 *)((int)piVar21 + -4) = *(undefined4 *)((int)piVar21 + -4);
  *(undefined4 *)((int)piVar21 + -8) = *(undefined4 *)((int)piVar21 + -8);
  *piVar19 = (int)puVar6;
  *(int *)((int)piVar21 + -0x10) = iVar5;
  *(int *)((int)piVar21 + -0x14) = iVar4;
  puVar2 = (undefined4 *)((int)piVar21 + -0x38);
  if ((puVar8[0x59] == 0) || (puVar7 = (uint *)func_0x0ca55ee0(), (int)puVar7 < 0)) {
    iVar4 = func_0x0ca42594(puVar8);
    if (iVar4 < 0) {
      iVar5 = func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
      iVar4 = extraout_r2;
      uVar1 = extraout_r3;
LAB_0ca56ca6:
      *(int *)(iVar4 + 8) = iVar5;
      *(undefined4 *)(iVar5 + 8) = uVar1;
      *(int *)(iVar5 + 0xc) = iVar4;
    }
    else {
      func_0x0ca5690c(puVar8,uVar3);
      uVar11 = *(uint *)(uVar3 - 4);
      puVar6 = (uint *)(uVar11 & 1);
      if (puVar6 == (uint *)0x0) {
        func_0x0cbbb510(puVar2,0,0x20);
        func_0x0c9e8620(0,puVar2,8,0);
        *(uint *)((int)piVar21 + -0x60) = uVar3;
        *(undefined4 *)((int)piVar21 + -0x40) = *(undefined4 *)((int)piVar21 + -0x1c);
        *(undefined4 *)((int)piVar21 + -0x44) = *(undefined4 *)((int)piVar21 + -0x20);
        *(undefined4 *)((int)piVar21 + -0x48) = *(undefined4 *)((int)piVar21 + -0x24);
        *(undefined4 *)((int)piVar21 + -0x4c) = *(undefined4 *)((int)piVar21 + -0x28);
        *(undefined4 *)((int)piVar21 + -0x50) = *(undefined4 *)((int)piVar21 + -0x2c);
        *(undefined4 *)((int)piVar21 + -0x54) = *(undefined4 *)((int)piVar21 + -0x30);
        *(undefined4 *)((int)piVar21 + -0x58) = *(undefined4 *)((int)piVar21 + -0x34);
        *(undefined4 *)((int)piVar21 + -0x5c) = *puVar2;
        func_0x0c9ef2d8(0x1800,0,_DAT_0ca56d20,_DAT_0ca56d1c);
        iVar4 = func_0x0ca42720(puVar8);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar6 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
        return puVar6;
      }
      *(uint *)(uVar3 - 4) = uVar11 & 0xfffffffe;
      uVar11 = uVar11 & 0xfffffffc;
      iVar5 = uVar3 - 8;
      puVar8[7] = puVar8[7] - uVar11;
      puVar7 = (uint *)(iVar5 + uVar11);
      uVar12 = puVar7[1];
      if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
      puVar6 = (uint *)(uVar12 << 0x1f);
      if ((int)puVar6 < 0) {
        *puVar7 = uVar11;
        puVar7[1] = uVar12 | 2;
      }
      else {
        uVar12 = uVar12 & 0xfffffffc;
        puVar6 = (uint *)((int)puVar7 + uVar12);
        if (-1 < (int)(puVar6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar7 + uVar12) != uVar12) goto LAB_0ca56cd8;
        if (puVar7[3] == 0) goto LAB_0ca56d04;
        uVar16 = puVar7[2];
        *(uint *)(puVar7[3] + 8) = uVar16;
        if (uVar16 != 0) {
          *(uint *)(uVar16 + 0xc) = puVar7[3];
        }
        uVar11 = uVar11 + uVar12;
        *(uint *)(uVar3 - 4) = *(uint *)(uVar3 - 4) & 3 | uVar11;
        *puVar6 = uVar11;
        puVar7 = puVar6;
      }
      if (*(int *)(uVar3 - 4) << 0x1e < 0) {
        iVar5 = iVar5 - *(uint *)(uVar3 - 8);
        puVar6 = (uint *)(*(uint *)(iVar5 + 4) << 0x1f);
        uVar12 = *(uint *)(iVar5 + 4) & 0xfffffffc;
        if ((int)puVar6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar3 - 8) != uVar12) goto LAB_0ca56ce2;
        if (*(int *)(iVar5 + 0xc) == 0) goto LAB_0ca56d0c;
        iVar4 = *(int *)(iVar5 + 8);
        *(int *)(*(int *)(iVar5 + 0xc) + 8) = iVar4;
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
        }
        uVar11 = uVar11 + uVar12;
        *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 3 | uVar11;
        *puVar7 = uVar11;
      }
      uVar3 = *(uint *)(iVar5 + 4);
      uVar11 = uVar3 & 0xfffffffc;
      if (uVar11 < 0x10) goto LAB_0ca56cec;
      if ((int)(uVar3 << 0x1f) < 0) goto LAB_0ca56cf8;
      if (uVar11 < 0x400000) {
        iVar13 = (0x1f - LZCOUNT(uVar3 >> 4)) * 0x10;
        iVar4 = iVar13 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar13 = 0x120;
      }
      iVar13 = iVar13 + (int)puVar8;
      uVar22 = CONCAT44(iVar4 + (int)puVar8,iVar5);
      iVar10 = iVar4 + (int)puVar8;
      iVar4 = *(int *)(iVar13 + 0x34);
      if (*(int *)(iVar13 + 0x34) == 0) {
        uVar1 = 0;
        goto LAB_0ca56d14;
      }
      while ((*(uint *)(iVar4 + 4) != 0 && ((*(uint *)(iVar4 + 4) & 0xfffffffc) < uVar11))) {
        uVar1 = 0;
        if (*(int *)(iVar4 + 8) == 0) goto LAB_0ca56ca6;
        iVar10 = iVar4;
        iVar4 = *(int *)(iVar4 + 8);
      }
      *(int *)(iVar10 + 8) = iVar5;
      *(int *)(iVar5 + 8) = iVar4;
      *(int *)(iVar5 + 0xc) = iVar10;
      *(int *)(iVar4 + 0xc) = iVar5;
    }
    while (puVar7 = (uint *)func_0x0ca42720(puVar8), (int)puVar7 < 0) {
      func_0x0ca3dfe4(_DAT_0ca56d28,0x105,0);
LAB_0ca56cc4:
      func_0x0ca3dfe4(_DAT_0ca56d28,0xad,puVar6);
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
      uVar1 = extraout_r2_00;
      iVar13 = extraout_r3_00;
LAB_0ca56d14:
      iVar4 = (int)uVar22;
      *(int *)(iVar13 + 0x34) = iVar4;
      *(undefined4 *)(iVar4 + 8) = uVar1;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar7;
}



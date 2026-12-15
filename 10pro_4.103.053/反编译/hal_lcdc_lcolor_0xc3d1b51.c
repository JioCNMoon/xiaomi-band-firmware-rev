// hal_lcdc_lcolor @ 0xc3d1b51  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Possible PIC construction at 0x0c3d1bf8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c3d1c8a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c3d1c84: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3d1c8e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * hal_lcdc_lcolor(uint *param_1)

{
  undefined4 uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar6;
  int iVar7;
  undefined4 extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 *extraout_r3_02;
  int iVar8;
  undefined4 *unaff_r4;
  uint uVar9;
  int *unaff_r5;
  int *piVar10;
  uint *unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  int *piVar17;
  int **ppiVar18;
  undefined4 unaff_lr;
  uint uVar19;
  char cVar20;
  char cVar21;
  uint *puVar22;
  uint *puVar23;
  undefined8 uVar24;
  int *in_stack_00000000;
  undefined1 auStack_6a [2];
  int *piStack_68;
  undefined4 *puStack_64;
  int *piStack_60;
  undefined1 auStack_58 [4];
  int iStack_54;
  int *piStack_50;
  undefined4 uStack_4c;
  char cStack_41;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  
  piVar10 = in_stack_00000000;
  ppiVar18 = &piStack_68;
  puVar11 = auStack_58;
  iStack_3c = 0;
  uStack_38 = 0;
  iStack_40 = 0;
  cStack_41 = '\0';
  iStack_34 = 0;
  uVar1 = func_0x0c3a09f4();
  uVar24 = func_0x0c3a09a0(param_1);
  puVar4 = (undefined4 *)uVar24;
  if (puVar4 == (undefined4 *)0x0) {
    func_0x0c3cee8c(3,_DAT_0c3d1edc,_DAT_0c3d1ea8,0x7e5);
    piVar17 = (int *)0xc8;
    puVar4 = (undefined4 *)0x0;
    puVar13 = (undefined4 *)0x0;
    puVar3 = (undefined4 *)0x0;
    uVar14 = _DAT_0c3d1ee0;
LAB_0c3d1bcc:
    if (piVar10[4] != 0) {
      func_0x0c3a0150(&piStack_50,uVar1,uVar14);
      piStack_68 = piVar17;
      iVar12 = func_0x0c3a0bd0(param_1,piVar10[4],piStack_50,uStack_4c);
      if (iVar12 == 0) {
        func_0x0c3cee8c(3,_DAT_0c3d1ebc,_DAT_0c3d1ea8,0x83b);
      }
    }
    puVar15 = puVar13;
    if (piVar10[5] != 0) goto LAB_0c3d1c9a;
  }
  else {
    iStack_34 = puVar4[2];
    puVar13 = (undefined4 *)*piVar10;
    if (puVar13 == (undefined4 *)0x0) {
      func_0x0c3cee8c(3,_DAT_0c3d1ec8,_DAT_0c3d1ea8,0x7ee);
      piVar17 = (int *)0xca;
      puVar4 = (undefined4 *)0x0;
      puVar13 = (undefined4 *)0x0;
      puVar3 = (undefined4 *)0x0;
      uVar14 = _DAT_0c3d1ecc;
      goto LAB_0c3d1bcc;
    }
    uVar14 = *puVar13;
    uVar16 = puVar13[1];
    uVar24 = func_0x0c3a0100(uVar1,(int)((ulonglong)uVar24 >> 0x20),uVar14,uVar16);
    if (((int)uVar24 - 5U & 0xff) < 2) {
      cStack_41 = '\0';
      iStack_54 = func_0x0c3a01e0(uVar1,&iStack_40,uVar14,uVar16);
      if (iStack_54 != 0) goto LAB_0c3d1cfc;
LAB_0c3d1bb2:
      piVar17 = (int *)0xca;
      puVar13 = (undefined4 *)0x0;
      func_0x0c3cee8c(3,_DAT_0c3d1eac,_DAT_0c3d1ea8,0x7f6);
      uVar14 = _DAT_0c3d1eb0;
      puVar4 = (undefined4 *)0x0;
      puVar3 = (undefined4 *)0x0;
      goto LAB_0c3d1bcc;
    }
    if ((int)uVar24 != 3) goto LAB_0c3d1bb2;
    iStack_54 = func_0x0c3a01d0(uVar1,(int)((ulonglong)uVar24 >> 0x20),uVar14,uVar16);
    cStack_41 = '\x01';
    iStack_40 = func_0x0c5975d8();
LAB_0c3d1cfc:
    iVar12 = iStack_40;
    if (iStack_40 == 0) goto LAB_0c3d1bb2;
    puVar13 = (undefined4 *)func_0x0ca57fd4(iStack_40);
    if (puVar13 == (undefined4 *)0x0) {
      func_0x0c3cee8c(3,_DAT_0c3d1fbc,_DAT_0c3d1fa4,0x7fe);
      piVar17 = (int *)0xc8;
      uVar14 = _DAT_0c3d1fc0;
      puVar4 = puVar13;
      puVar3 = puVar13;
      goto LAB_0c3d1bcc;
    }
    iVar7 = piVar10[1];
    if (iVar7 != 0) {
      iVar8 = func_0x0c597140(iVar7,_DAT_0c3d1ec0);
      if (iVar8 == 0) {
        piStack_68 = &iStack_3c;
        iVar12 = func_0x0c3c1264(iStack_54,iVar12,puVar13,iVar12);
        if (iVar12 == 0) {
LAB_0c3d1d42:
          cStack_41 = '\x01';
          goto LAB_0c3d1d46;
        }
        func_0x0c3cee8c(3,_DAT_0c3d1fb8,_DAT_0c3d1f9c,0x693);
      }
      else {
        iVar8 = func_0x0c597140(iVar7,_DAT_0c3d1ed0);
        if (iVar8 == 0) {
          func_0x0c3c19d0(iStack_54,iVar12,puVar13,&iStack_3c);
          if (iStack_3c != 0) goto LAB_0c3d1d42;
          func_0x0c3cee8c(3,_DAT_0c3d1ed8,_DAT_0c3d1ed4,0x69b);
        }
        else {
          iVar8 = func_0x0c597140(iVar7,_DAT_0c3d1eec);
          if ((iVar8 == 0) || (iVar7 = func_0x0c597140(iVar7,_DAT_0c3d1f98), iVar7 == 0)) {
            func_0x0c595e30(puVar13,iStack_54,iVar12);
            iStack_3c = iVar12;
            goto LAB_0c3d1d46;
          }
          func_0x0c3cee8c(3,_DAT_0c3d1fa0,_DAT_0c3d1f9c,0x6a5);
        }
      }
      func_0x0c3cee8c(3,_DAT_0c3d1fa8,_DAT_0c3d1fa4,0x807);
      piVar17 = (int *)0xca;
      uVar14 = _DAT_0c3d1fac;
      puVar4 = (undefined4 *)0x0;
      puVar3 = (undefined4 *)0x0;
      goto LAB_0c3d1bcc;
    }
    func_0x0c595e30(puVar13,iStack_54,iVar12);
    iStack_3c = iVar12;
LAB_0c3d1d46:
    piVar17 = (int *)puVar4[2];
    puVar3 = (undefined4 *)func_0x0ca57fd4(piVar17);
    if (puVar3 == (undefined4 *)0x0) {
      func_0x0c3cee8c(3,_DAT_0c3d1fcc,_DAT_0c3d1fa4,0x80f);
      piVar17 = (int *)0xc8;
      uVar14 = _DAT_0c3d1fd0;
      puVar4 = puVar3;
      goto LAB_0c3d1bcc;
    }
    piStack_60 = &iStack_34;
    piStack_68 = piVar17;
    puStack_64 = puVar3;
    iVar12 = func_0x0c3c18dc(*puVar4,puVar13,iStack_3c,puVar4[1]);
    if (iVar12 != 0) {
      func_0x0c3cee8c(3,_DAT_0c3d1ee4,_DAT_0c3d1ea8,0x81a);
      piVar17 = (int *)0xc8;
      uVar14 = _DAT_0c3d1ee8;
      puVar4 = (undefined4 *)0x0;
      goto LAB_0c3d1bcc;
    }
    piVar17 = (int *)(iStack_34 * 2 + 1);
    iStack_54 = iStack_34;
    puVar4 = (undefined4 *)func_0x0ca57fd4(piVar17);
    if (puVar4 == (undefined4 *)0x0) {
      func_0x0c3cee8c(3,_DAT_0c3d1fc4,_DAT_0c3d1fa4,0x823);
      piVar17 = (int *)0xc8;
      uVar14 = _DAT_0c3d1fc8;
      goto LAB_0c3d1bcc;
    }
    piStack_60 = (int *)&cStack_41;
    puStack_64 = &uStack_38;
    piStack_68 = piVar17;
    iVar12 = func_0x0c3cef40(piVar10[2],puVar3,iStack_54,puVar4);
    if (iVar12 != 0) {
      func_0x0c3cee8c(3,_DAT_0c3d1fb0,_DAT_0c3d1fa4,0x82c);
      piVar17 = (int *)0xca;
      uVar14 = _DAT_0c3d1fb4;
      goto LAB_0c3d1bcc;
    }
    if (piVar10[3] == 0) {
      piVar17 = (int *)0x0;
      uVar14 = _DAT_0c3d1ec4;
      goto LAB_0c3d1bcc;
    }
    func_0x0c3a0218(&uStack_30,uVar1);
    if (cStack_41 == '\0') {
      piStack_68 = (int *)0x1;
      func_0x0c3a0170(&piStack_50,uVar1,puVar4,uStack_38);
      uVar14 = extraout_r1_00;
    }
    else {
      func_0x0c3a0150(&piStack_50,uVar1,puVar4);
      uVar14 = extraout_r1;
    }
    piStack_68 = _DAT_0c3d1eb4;
    piStack_60 = piStack_50;
    func_0x0c3a0240(uVar1,uVar14,uStack_30,uStack_2c);
    uVar24 = func_0x0c3a0bd0(param_1,piVar10[3],&uStack_30);
    uVar14 = (undefined4)((ulonglong)uVar24 >> 0x20);
    cVar21 = (int)uVar24 < 0;
    cVar20 = '\0';
    if ((int)uVar24 == 0) {
      cVar21 = '\0';
      func_0x0c3cee8c(3,_DAT_0c3d1ef0,_DAT_0c3d1ea8,0x838);
      uVar14 = extraout_r1_01;
    }
    func_0x0c3a0250(uVar1,uVar14,uStack_30,uStack_2c);
    if (piVar10[5] == 0) {
      func_0x0c3a0c34(param_1,piVar10[3]);
      func_0x0c3a0c34(param_1,piVar10[4]);
      func_0x0c3a0c34(param_1,piVar10[5]);
      unaff_lr = 0xc3d1c89;
      goto SUB_0ca56d98;
    }
LAB_0c3d1c9a:
    iVar12 = func_0x0c3a0bd0(param_1);
    puVar15 = puVar13;
    if (iVar12 == 0) {
      func_0x0c3cee8c(3,_DAT_0c3d1eb8,_DAT_0c3d1ea8,0x83f);
    }
  }
  puVar13 = puVar3;
  func_0x0c3a0c34(param_1,piVar10[3]);
  func_0x0c3a0c34(param_1,piVar10[4]);
  puVar2 = (uint *)func_0x0c3a0c34(param_1,piVar10[5]);
  cVar21 = (int)puVar15 < 0;
  cVar20 = '\0';
  if (puVar15 == (undefined4 *)0x0) {
    cVar21 = (int)puVar13 < 0;
    cVar20 = '\0';
    if (puVar13 == (undefined4 *)0x0) {
      if (puVar4 == (undefined4 *)0x0) {
        return puVar2;
      }
      cVar20 = SCARRY4((int)puVar11,0x34);
      cVar21 = (int)(auStack_28 + 4) < 0;
      puVar13 = puVar4;
      puVar4 = unaff_r4;
      piVar10 = unaff_r5;
      param_1 = unaff_r6;
      puVar11 = unaff_r7;
      ppiVar18 = (int **)register0x00000054;
    }
    else {
      unaff_lr = 0xc3d1c8f;
      ppiVar18 = &piStack_68;
    }
  }
  else {
    unaff_lr = 0xc3d1bfd;
    puVar13 = puVar15;
    ppiVar18 = &piStack_68;
  }
SUB_0ca56d98:
  *(int *)((int)ppiVar18 + -4) = (int)puVar11;
  puVar2 = (uint *)*_DAT_0ca57f9c;
  iVar12 = *(int *)((int)ppiVar18 + -4);
  if (puVar13 == (undefined4 *)0x0) {
    return puVar2;
  }
  *(undefined4 *)((int)ppiVar18 + -4) = unaff_lr;
  *(int *)((int)ppiVar18 + -8) = iVar12;
  piVar17 = (int *)((int)ppiVar18 + -0xc);
  *piVar17 = (int)piVar10;
  puVar22 = (uint *)((int)ppiVar18 + -0x10);
  *puVar22 = (uint)puVar4;
  iVar12 = func_0x0ca57a5c();
  if (iVar12 == 0) {
    uVar9 = 0xca56dc5;
    uVar24 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar12 = (int)((ulonglong)uVar24 >> 0x20);
    puVar5 = (uint *)uVar24;
    if (cVar21 != cVar20) {
      *(char *)((int)ppiVar18 + -2) = (char)uVar24;
      goto code_r0x0ca56e66;
    }
    *(undefined4 *)((int)ppiVar18 + -0x14) = 0xca56dc5;
    *(uint **)((int)ppiVar18 + -0x18) = puVar22;
    *(uint **)((int)ppiVar18 + -0x1c) = param_1;
    *(uint **)((int)ppiVar18 + -0x20) = puVar2;
    *(undefined4 **)((int)ppiVar18 + -0x24) = puVar13;
    puVar23 = (uint *)((int)ppiVar18 + -0x28);
    *puVar23 = extraout_r3_01;
    puVar4 = (undefined4 *)(puVar5[1] & 0xfffffffc);
    if ((puVar5[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar4) {
        puVar13 = (undefined4 *)puVar5[3];
        puVar2 = (uint *)puVar13[2];
        if (puVar2 != puVar5) goto LAB_0ca56e2e;
        puVar13 = (undefined4 *)puVar13[1];
        if (puVar4 < (undefined4 *)((uint)puVar13 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar13 = (undefined4 *)puVar2[2];
        if (puVar13 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar12 = (int)((ulonglong)uVar24 >> 0x20);
        *(int *)(iVar12 + 0x14) = *(int *)(iVar12 + 0x14) + (int)puVar4;
        *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
        puVar2 = *(uint **)((int)uVar24 + 4);
        if (*(uint **)(iVar12 + 0xc) < puVar2) {
          *(undefined4 **)(iVar12 + 0xc) = puVar4;
        }
        return puVar2;
      }
      func_0x0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar4) {
      puVar2 = (uint *)(*(int *)(iVar12 + 8) + 1);
      *(uint **)(iVar12 + 8) = puVar2;
      *(int *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + (int)puVar4;
      return puVar2;
    }
    do {
      func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar24 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
      puVar4 = extraout_r3_02;
LAB_0ca56e3e:
      param_1 = (uint *)puVar13[3];
      cVar21 = SBORROW4((int)param_1,(int)puVar2);
      if (param_1 == puVar2) {
        if ((uint)puVar13[1] < 4) goto LAB_0ca56e04;
        puVar13 = (undefined4 *)(puVar13[1] & 0xfffffffc);
        cVar21 = SBORROW4((int)puVar13,(int)puVar4);
        if (puVar4 <= puVar13) goto LAB_0ca56e04;
        func_0x0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar20 = '\0';
      uVar9 = 0xca56e63;
      uVar24 = func_0x0ca3dfe4(0x2ccfdb94);
      puVar22 = puVar23;
      if (cVar20 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar12 = (int)((ulonglong)uVar24 >> 0x20);
      puVar5 = (uint *)uVar24;
      puVar22[-1] = uVar9;
      puVar22[-2] = (uint)puVar22;
      puVar22[-3] = (uint)param_1;
      puVar22[-4] = (uint)puVar2;
      puVar22[-5] = (uint)puVar13;
      puVar13 = (undefined4 *)0x0;
      puVar23 = puVar22 + -0x14;
      puVar22[-0x13] = 0;
      puVar22[-0x12] = 0;
      puVar22[-0x11] = 0;
      puVar22[-0x10] = 0;
      puVar22[-0xf] = 0;
      puVar22[-0xe] = 0;
      puVar22[-0x14] = 0;
      func_0x0ca56f38(iVar12);
      func_0x0ca572b0(iVar12,0xca56dc9,puVar22 + -0x14);
      iVar7 = *(int *)(iVar12 + 0x14);
      puVar22[-0x10] = puVar22[-0x10] + 0x170;
      iVar8 = *(int *)(iVar12 + 0x18);
      uVar1 = *(undefined4 *)(iVar12 + 0x164);
      puVar22[-0x14] = iVar7 + 0x170;
      puVar22[-0xe] = iVar8 + 0x170;
      func_0x0ca56148(puVar22 + -0xd,uVar1);
      iVar12 = puVar22[-0x10] + puVar22[-0xf];
      cVar21 = SBORROW4(iVar12,puVar22[-0x14]);
      puVar22[-0x10] = puVar22[-0x10] - puVar22[-8];
      puVar22[-0xf] = puVar22[-8] + puVar22[-0xf];
      if (iVar12 == puVar22[-0x14]) {
        uVar9 = puVar22[-0x13];
        uVar6 = puVar22[-0x12];
        uVar19 = puVar22[-0x11];
        *puVar5 = puVar22[-0x14];
        puVar5[1] = uVar9;
        puVar5[2] = uVar6;
        puVar5[3] = uVar19;
        uVar9 = puVar22[-0xf];
        uVar6 = puVar22[-0xe];
        puVar5[4] = puVar22[-0x10];
        puVar5[5] = uVar9;
        puVar5[6] = uVar6;
        return puVar5;
      }
      uVar1 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar2 = (uint *)0x0;
      if (cVar21 == '\0') {
        puVar22[-0x15] = 0xca56ef3;
        puVar22[-0x16] = (uint)(puVar22 + -0x14);
        puVar22[-0x17] = 0;
        func_0x0ca5553c(uVar1,puVar22 + -0x1f);
        puVar22[-0x22] = puVar22[-0x1b];
        puVar22[-0x23] = puVar22[-0x1e];
        puVar22[-0x24] = puVar22[-0x1d];
        puVar22[-0x25] = puVar22[-0x1f];
        puVar22[-0x26] = puVar22[-0x1c];
        puVar2 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
        return puVar2;
      }
    } while( true );
  }
  uVar9 = *puVar22;
  iVar12 = *piVar17;
  *(undefined4 *)((int)ppiVar18 + -4) = *(undefined4 *)((int)ppiVar18 + -4);
  *(undefined4 *)((int)ppiVar18 + -8) = *(undefined4 *)((int)ppiVar18 + -8);
  *piVar17 = (int)param_1;
  *(int *)((int)ppiVar18 + -0x10) = iVar12;
  *(uint *)((int)ppiVar18 + -0x14) = uVar9;
  puVar4 = (undefined4 *)((int)ppiVar18 + -0x38);
  if ((puVar2[0x59] != 0) && (puVar22 = (uint *)func_0x0ca55ee0(), -1 < (int)puVar22)) {
    return puVar22;
  }
  iVar12 = func_0x0ca42594(puVar2);
  if (iVar12 < 0) {
    puVar4 = (undefined4 *)func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
    iVar12 = extraout_r2;
    uVar1 = extraout_r3;
LAB_0ca56ca6:
    *(undefined4 **)(iVar12 + 8) = puVar4;
    puVar4[2] = uVar1;
    puVar4[3] = iVar12;
  }
  else {
    func_0x0ca5690c(puVar2,puVar13);
    uVar9 = puVar13[-1];
    param_1 = (uint *)(uVar9 & 1);
    if (param_1 == (uint *)0x0) {
      func_0x0cbbb510(puVar4,0,0x20);
      func_0x0c9e8620(0,puVar4,8,0);
      *(undefined4 **)((int)ppiVar18 + -0x60) = puVar13;
      *(undefined4 *)((int)ppiVar18 + -0x40) = *(undefined4 *)((int)ppiVar18 + -0x1c);
      *(undefined4 *)((int)ppiVar18 + -0x44) = *(undefined4 *)((int)ppiVar18 + -0x20);
      *(undefined4 *)((int)ppiVar18 + -0x48) = *(undefined4 *)((int)ppiVar18 + -0x24);
      *(undefined4 *)((int)ppiVar18 + -0x4c) = *(undefined4 *)((int)ppiVar18 + -0x28);
      *(undefined4 *)((int)ppiVar18 + -0x50) = *(undefined4 *)((int)ppiVar18 + -0x2c);
      *(undefined4 *)((int)ppiVar18 + -0x54) = *(undefined4 *)((int)ppiVar18 + -0x30);
      *(undefined4 *)((int)ppiVar18 + -0x58) = *(undefined4 *)((int)ppiVar18 + -0x34);
      *(undefined4 *)((int)ppiVar18 + -0x5c) = *puVar4;
      func_0x0c9ef2d8(0x1800,0,_DAT_0ca56d20,_DAT_0ca56d1c);
      iVar12 = func_0x0ca42720(puVar2);
      if (iVar12 < 0) goto LAB_0ca56cc4;
      puVar2 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
      return puVar2;
    }
    puVar13[-1] = uVar9 & 0xfffffffe;
    uVar9 = uVar9 & 0xfffffffc;
    puVar4 = puVar13 + -2;
    puVar2[7] = puVar2[7] - uVar9;
    puVar22 = (uint *)((int)puVar4 + uVar9);
    uVar6 = puVar22[1];
    if ((int)(uVar6 << 0x1e) < 0) goto LAB_0ca56cce;
    param_1 = (uint *)(uVar6 << 0x1f);
    if ((int)param_1 < 0) {
      *puVar22 = uVar9;
      puVar22[1] = uVar6 | 2;
    }
    else {
      uVar6 = uVar6 & 0xfffffffc;
      param_1 = (uint *)((int)puVar22 + uVar6);
      if (-1 < (int)(param_1[1] << 0x1e)) goto LAB_0ca56cd8;
      if (*(uint *)((int)puVar22 + uVar6) != uVar6) goto LAB_0ca56cd8;
      if (puVar22[3] == 0) goto LAB_0ca56d04;
      uVar19 = puVar22[2];
      *(uint *)(puVar22[3] + 8) = uVar19;
      if (uVar19 != 0) {
        *(uint *)(uVar19 + 0xc) = puVar22[3];
      }
      uVar9 = uVar9 + uVar6;
      puVar13[-1] = puVar13[-1] & 3 | uVar9;
      *param_1 = uVar9;
      puVar22 = param_1;
    }
    if ((int)(puVar13[-1] << 0x1e) < 0) {
      puVar4 = (undefined4 *)((int)puVar4 - puVar13[-2]);
      param_1 = (uint *)(puVar4[1] << 0x1f);
      uVar6 = puVar4[1] & 0xfffffffc;
      if ((int)param_1 < 0) goto LAB_0ca56ce2;
      if (puVar13[-2] != uVar6) goto LAB_0ca56ce2;
      if (puVar4[3] == 0) goto LAB_0ca56d0c;
      iVar12 = puVar4[2];
      *(int *)(puVar4[3] + 8) = iVar12;
      if (iVar12 != 0) {
        *(undefined4 *)(iVar12 + 0xc) = puVar4[3];
      }
      uVar9 = uVar9 + uVar6;
      puVar4[1] = puVar4[1] & 3 | uVar9;
      *puVar22 = uVar9;
    }
    uVar9 = puVar4[1];
    uVar6 = uVar9 & 0xfffffffc;
    if (uVar6 < 0x10) goto LAB_0ca56cec;
    if ((int)(uVar9 << 0x1f) < 0) goto LAB_0ca56cf8;
    if (uVar6 < 0x400000) {
      iVar7 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
      iVar12 = iVar7 + 0x2c;
    }
    else {
      iVar12 = 0x14c;
      iVar7 = 0x120;
    }
    iVar7 = iVar7 + (int)puVar2;
    uVar24 = CONCAT44(iVar12 + (int)puVar2,puVar4);
    iVar8 = iVar12 + (int)puVar2;
    iVar12 = *(int *)(iVar7 + 0x34);
    if (*(int *)(iVar7 + 0x34) == 0) {
      uVar1 = 0;
      goto LAB_0ca56d14;
    }
    for (; (*(uint *)(iVar12 + 4) != 0 && ((*(uint *)(iVar12 + 4) & 0xfffffffc) < uVar6));
        iVar12 = *(int *)(iVar12 + 8)) {
      uVar1 = 0;
      if (*(int *)(iVar12 + 8) == 0) goto LAB_0ca56ca6;
      iVar8 = iVar12;
    }
    *(undefined4 **)(iVar8 + 8) = puVar4;
    puVar4[2] = iVar12;
    puVar4[3] = iVar8;
    *(undefined4 **)(iVar12 + 0xc) = puVar4;
  }
  while (puVar22 = (uint *)func_0x0ca42720(puVar2), (int)puVar22 < 0) {
    func_0x0ca3dfe4(_DAT_0ca56d28,0x105,0);
LAB_0ca56cc4:
    func_0x0ca3dfe4(_DAT_0ca56d28,0xad,param_1);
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
    uVar24 = func_0x0ca3dfe4(_DAT_0ca56d28,0xf2);
    uVar1 = extraout_r2_00;
    iVar7 = extraout_r3_00;
LAB_0ca56d14:
    iVar12 = (int)uVar24;
    *(int *)(iVar7 + 0x34) = iVar12;
    *(undefined4 *)(iVar12 + 8) = uVar1;
    *(int *)(iVar12 + 0xc) = (int)((ulonglong)uVar24 >> 0x20);
  }
  return puVar22;
}



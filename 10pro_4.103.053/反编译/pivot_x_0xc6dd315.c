// pivot_x @ 0xc6dd315  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * pivot_x(undefined4 *param_1)

{
  ushort *puVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int extraout_r2;
  undefined4 extraout_r2_00;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 *puVar12;
  undefined4 *extraout_r3_02;
  int iVar13;
  undefined1 *unaff_r4;
  uint *unaff_r6;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  undefined1 auStack_1c8 [4];
  undefined2 uStack_1c4;
  undefined1 auStack_1c2 [2];
  undefined4 *puStack_1c0;
  undefined1 uStack_178;
  undefined1 uStack_177;
  undefined2 uStack_176;
  undefined1 auStack_170 [272];
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  uint *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uVar16 = _DAT_0c6dd3d8;
  puVar1 = _DAT_0c6dd3d4;
  puStack_20 = (uint *)(uint)*_DAT_0c6dd3d4;
  uStack_28 = _DAT_0c6dd3d8;
  puStack_24 = param_1;
  puVar4 = (uint *)func_0x0ca4ef40(6,0,_DAT_0c6dd3e0,_DAT_0c6dd3dc);
  if (param_1 == (undefined4 *)0x0) {
    uVar9 = (uint)*puVar1;
    if ((int)(uVar9 << 0x13) < 0) {
      uStack_28 = uVar16;
      func_0x0ca4ef40(6,0,_DAT_0c6dd3e4,_DAT_0c6dd3dc);
      uVar9 = (uint)*puVar1;
      *_DAT_0c6dd3e8 = 1;
    }
    uVar8 = (short)(uVar9 & 0xfff) * 0x10;
    if ((uVar9 & 0xfff) == 0) {
      uVar2 = 0x13;
    }
    else {
      uVar2 = 0x11;
    }
LAB_0c6dd34c:
    *puVar1 = uVar8;
    uStack_18 = unaff_r4;
    func_0x0ca4ef40(6,0,_DAT_0c6dd138,_DAT_0c6dd134,_DAT_0c6dd130,uVar2,0xe0,0);
    func_0x0c596e18(auStack_1c2,0,0x4a);
    puVar3 = (undefined4 *)func_0x0ca57f5c(1,8);
    if (puVar3 == (undefined4 *)0x0) {
      return (uint *)0x0;
    }
    *(undefined1 *)(puVar3 + 1) = 0;
    *(undefined1 *)((int)puVar3 + 5) = 0xe0;
    *(undefined2 *)((int)puVar3 + 6) = 0;
    *puVar3 = 6;
    func_0x0c596e18(&uStack_178,0,0x160);
    uStack_178 = 5;
    uStack_176 = 7;
    cVar18 = SCARRY4((int)auStack_1c8,4);
    cVar17 = '\0';
    uStack_1c4 = 1;
    puStack_1c0 = puVar3;
    uStack_177 = uVar2;
    func_0x0c595e30(auStack_170,&uStack_1c4);
    func_0x0c8ee6ac(&uStack_178,0,0);
    puVar4 = (uint *)*_DAT_0ca57f9c;
    if (puVar3 == (undefined4 *)0x0) {
      return puVar4;
    }
    puVar6 = (undefined4 *)(auStack_170 + 0x160);
    iVar7 = func_0x0ca57a5c();
    if (iVar7 == 0) {
      uVar16 = 0xca56dc5;
      uVar19 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar7 = (int)((ulonglong)uVar19 >> 0x20);
      puVar5 = (uint *)uVar19;
      if (cVar17 != cVar18) goto code_r0x0ca56e66;
      puVar14 = &uStack_28;
      puVar12 = (undefined4 *)(puVar5[1] & 0xfffffffc);
      uStack_28 = extraout_r3_01;
      puStack_24 = puVar3;
      puStack_20 = puVar4;
      uStack_18 = (undefined1 *)puVar6;
      if ((puVar5[1] & 1) == 0) {
        if ((undefined4 *)0xf < puVar12) {
          puVar3 = (undefined4 *)puVar5[3];
          puVar4 = (uint *)puVar3[2];
          if (puVar4 != puVar5) goto LAB_0ca56e2e;
          puVar3 = (undefined4 *)puVar3[1];
          if (puVar12 < (undefined4 *)((uint)puVar3 & 0xfffffffc)) goto LAB_0ca56e36;
          puVar3 = (undefined4 *)puVar4[2];
          if (puVar3 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar7 = (int)((ulonglong)uVar19 >> 0x20);
          *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + (int)puVar12;
          *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
          puVar4 = *(uint **)((int)uVar19 + 4);
          if (*(uint **)(iVar7 + 0xc) < puVar4) {
            *(undefined4 **)(iVar7 + 0xc) = puVar12;
          }
          return puVar4;
        }
        func_0x0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if ((undefined4 *)0x7 < puVar12) {
        puVar4 = (uint *)(*(int *)(iVar7 + 8) + 1);
        *(uint **)(iVar7 + 8) = puVar4;
        *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + (int)puVar12;
        return puVar4;
      }
      do {
        func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar19 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
        puVar12 = extraout_r3_02;
LAB_0ca56e3e:
        unaff_r6 = (uint *)puVar3[3];
        cVar17 = SBORROW4((int)unaff_r6,(int)puVar4);
        if (unaff_r6 == puVar4) {
          if ((uint)puVar3[1] < 4) goto LAB_0ca56e04;
          puVar3 = (undefined4 *)(puVar3[1] & 0xfffffffc);
          cVar17 = SBORROW4((int)puVar3,(int)puVar12);
          if (puVar12 <= puVar3) goto LAB_0ca56e04;
          func_0x0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar18 = '\0';
        uVar16 = 0xca56e63;
        uVar19 = func_0x0ca3dfe4(0x2ccfdb94);
        puVar6 = puVar14;
        if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar7 = (int)((ulonglong)uVar19 >> 0x20);
        puVar5 = (uint *)uVar19;
        *(undefined4 *)((int)puVar6 + -4) = uVar16;
        *(undefined4 **)((int)puVar6 + -8) = puVar6;
        *(uint **)((int)puVar6 + -0xc) = unaff_r6;
        *(uint **)((int)puVar6 + -0x10) = puVar4;
        *(undefined4 **)((int)puVar6 + -0x14) = puVar3;
        puVar14 = (undefined4 *)((int)puVar6 + -0x50);
        *(undefined4 *)((int)puVar6 + -0x4c) = 0;
        *(undefined4 *)((int)puVar6 + -0x48) = 0;
        *(undefined4 *)((int)puVar6 + -0x44) = 0;
        *(undefined4 *)((int)puVar6 + -0x40) = 0;
        *(undefined4 *)((int)puVar6 + -0x3c) = 0;
        *(undefined4 *)((int)puVar6 + -0x38) = 0;
        *(undefined4 *)((int)puVar6 + -0x50) = 0;
        func_0x0ca56f38(iVar7);
        func_0x0ca572b0(iVar7,0xca56dc9,(undefined1 *)((int)puVar6 + -0x50));
        iVar11 = *(int *)(iVar7 + 0x14);
        *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) + 0x170;
        iVar13 = *(int *)(iVar7 + 0x18);
        uVar16 = *(undefined4 *)(iVar7 + 0x164);
        *(int *)((int)puVar6 + -0x50) = iVar11 + 0x170;
        *(int *)((int)puVar6 + -0x38) = iVar13 + 0x170;
        func_0x0ca56148((undefined1 *)((int)puVar6 + -0x34),uVar16);
        iVar7 = *(int *)((int)puVar6 + -0x40) + *(int *)((int)puVar6 + -0x3c);
        cVar17 = SBORROW4(iVar7,*(int *)((int)puVar6 + -0x50));
        *(int *)((int)puVar6 + -0x40) =
             *(int *)((int)puVar6 + -0x40) - *(int *)((int)puVar6 + -0x20);
        *(int *)((int)puVar6 + -0x3c) =
             *(int *)((int)puVar6 + -0x20) + *(int *)((int)puVar6 + -0x3c);
        if (iVar7 == *(int *)((int)puVar6 + -0x50)) {
          uVar9 = *(uint *)((int)puVar6 + -0x4c);
          uVar10 = *(uint *)((int)puVar6 + -0x48);
          uVar15 = *(uint *)((int)puVar6 + -0x44);
          *puVar5 = *(uint *)((int)puVar6 + -0x50);
          puVar5[1] = uVar9;
          puVar5[2] = uVar10;
          puVar5[3] = uVar15;
          uVar9 = *(uint *)((int)puVar6 + -0x3c);
          uVar10 = *(uint *)((int)puVar6 + -0x38);
          puVar5[4] = *(uint *)((int)puVar6 + -0x40);
          puVar5[5] = uVar9;
          puVar5[6] = uVar10;
          return puVar5;
        }
        uVar16 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar3 = (undefined4 *)0x0;
        puVar4 = (uint *)0x0;
        if (cVar17 == '\0') {
          *(undefined4 *)((int)puVar6 + -0x54) = 0xca56ef3;
          *(undefined1 **)((int)puVar6 + -0x58) = (undefined1 *)((int)puVar6 + -0x50);
          *(undefined4 *)((int)puVar6 + -0x5c) = 0;
          func_0x0ca5553c(uVar16,(undefined1 *)((int)puVar6 + -0x7c));
          *(undefined4 *)((int)puVar6 + -0x88) = *(undefined4 *)((int)puVar6 + -0x6c);
          *(undefined4 *)((int)puVar6 + -0x8c) = *(undefined4 *)((int)puVar6 + -0x78);
          *(undefined4 *)((int)puVar6 + -0x90) = *(undefined4 *)((int)puVar6 + -0x74);
          *(undefined4 *)((int)puVar6 + -0x94) = *(undefined4 *)((int)puVar6 + -0x7c);
          *(undefined4 *)((int)puVar6 + -0x98) = *(undefined4 *)((int)puVar6 + -0x70);
          puVar4 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
          return puVar4;
        }
      } while( true );
    }
    if ((puVar4[0x59] == 0) || (puVar5 = (uint *)func_0x0ca55ee0(), (int)puVar5 < 0)) {
      iVar7 = func_0x0ca42594(puVar4);
      if (iVar7 < 0) {
        puVar6 = (undefined4 *)func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
        iVar7 = extraout_r2;
        uVar16 = extraout_r3;
LAB_0ca56ca6:
        *(undefined4 **)(iVar7 + 8) = puVar6;
        puVar6[2] = uVar16;
        puVar6[3] = iVar7;
      }
      else {
        func_0x0ca5690c(puVar4,puVar3);
        uVar9 = puVar3[-1];
        unaff_r6 = (uint *)(uVar9 & 1);
        if (unaff_r6 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_38,0,0x20);
          func_0x0c9e8620(0,&uStack_38,8,0);
          uStack_40 = uStack_1c;
          puStack_44 = puStack_20;
          puStack_48 = puStack_24;
          uStack_4c = uStack_28;
          uStack_50 = uStack_2c;
          uStack_54 = uStack_30;
          uStack_58 = uStack_34;
          uStack_5c = uStack_38;
          puStack_60 = puVar3;
          func_0x0c9ef2d8(0x1800,0,_DAT_0ca56d20,_DAT_0ca56d1c);
          iVar7 = func_0x0ca42720(puVar4);
          if (iVar7 < 0) goto LAB_0ca56cc4;
          puVar4 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
          return puVar4;
        }
        puVar3[-1] = uVar9 & 0xfffffffe;
        uVar9 = uVar9 & 0xfffffffc;
        puVar6 = puVar3 + -2;
        puVar4[7] = puVar4[7] - uVar9;
        puVar5 = (uint *)((int)puVar6 + uVar9);
        uVar10 = puVar5[1];
        if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)(uVar10 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar5 = uVar9;
          puVar5[1] = uVar10 | 2;
        }
        else {
          uVar10 = uVar10 & 0xfffffffc;
          unaff_r6 = (uint *)((int)puVar5 + uVar10);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint *)((int)puVar5 + uVar10) != uVar10) goto LAB_0ca56cd8;
          if (puVar5[3] == 0) goto LAB_0ca56d04;
          uVar15 = puVar5[2];
          *(uint *)(puVar5[3] + 8) = uVar15;
          if (uVar15 != 0) {
            *(uint *)(uVar15 + 0xc) = puVar5[3];
          }
          uVar9 = uVar9 + uVar10;
          puVar3[-1] = puVar3[-1] & 3 | uVar9;
          *unaff_r6 = uVar9;
          puVar5 = unaff_r6;
        }
        if ((int)(puVar3[-1] << 0x1e) < 0) {
          puVar6 = (undefined4 *)((int)puVar6 - puVar3[-2]);
          unaff_r6 = (uint *)(puVar6[1] << 0x1f);
          uVar10 = puVar6[1] & 0xfffffffc;
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (puVar3[-2] != uVar10) goto LAB_0ca56ce2;
          if (puVar6[3] == 0) goto LAB_0ca56d0c;
          iVar7 = puVar6[2];
          *(int *)(puVar6[3] + 8) = iVar7;
          if (iVar7 != 0) {
            *(undefined4 *)(iVar7 + 0xc) = puVar6[3];
          }
          uVar9 = uVar9 + uVar10;
          puVar6[1] = puVar6[1] & 3 | uVar9;
          *puVar5 = uVar9;
        }
        uVar9 = puVar6[1];
        uVar10 = uVar9 & 0xfffffffc;
        if (uVar10 < 0x10) goto LAB_0ca56cec;
        if ((int)(uVar9 << 0x1f) < 0) goto LAB_0ca56cf8;
        if (uVar10 < 0x400000) {
          iVar11 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
          iVar7 = iVar11 + 0x2c;
        }
        else {
          iVar7 = 0x14c;
          iVar11 = 0x120;
        }
        iVar11 = iVar11 + (int)puVar4;
        uVar19 = CONCAT44(iVar7 + (int)puVar4,puVar6);
        iVar13 = iVar7 + (int)puVar4;
        iVar7 = *(int *)(iVar11 + 0x34);
        if (*(int *)(iVar11 + 0x34) == 0) {
          uVar16 = 0;
          goto LAB_0ca56d14;
        }
        while ((*(uint *)(iVar7 + 4) != 0 && ((*(uint *)(iVar7 + 4) & 0xfffffffc) < uVar10))) {
          uVar16 = 0;
          if (*(int *)(iVar7 + 8) == 0) goto LAB_0ca56ca6;
          iVar13 = iVar7;
          iVar7 = *(int *)(iVar7 + 8);
        }
        *(undefined4 **)(iVar13 + 8) = puVar6;
        puVar6[2] = iVar7;
        puVar6[3] = iVar13;
        *(undefined4 **)(iVar7 + 0xc) = puVar6;
      }
      while (puVar5 = (uint *)func_0x0ca42720(puVar4), (int)puVar5 < 0) {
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
        uVar19 = func_0x0ca3dfe4(_DAT_0ca56d28,0xf2);
        uVar16 = extraout_r2_00;
        iVar11 = extraout_r3_00;
LAB_0ca56d14:
        iVar7 = (int)uVar19;
        *(int *)(iVar11 + 0x34) = iVar7;
        *(undefined4 *)(iVar7 + 8) = uVar16;
        *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
      }
    }
    return puVar5;
  }
  if (param_1 == (undefined4 *)0x1) {
    iVar7 = func_0x0c6e00c8();
    if (iVar7 != 0) {
      puStack_24 = (undefined4 *)func_0x0c98626c();
      puStack_20 = (uint *)(uint)*puVar1;
      uStack_28 = uVar16;
      func_0x0ca4ef40(3,0,_DAT_0c6dd3ec,_DAT_0c6dd3dc);
      func_0x0c986a34(iVar7,0,0);
      func_0x0c986a34(iVar7,0x4c0,0);
      uVar8 = 0;
      uVar2 = 0x13;
      goto LAB_0c6dd34c;
    }
    puStack_24 = (undefined4 *)(uint)*puVar1;
    uStack_28 = uVar16;
    puVar4 = (uint *)func_0x0ca4ef40(3,0,_DAT_0c6dd3f0,_DAT_0c6dd3dc);
  }
  return puVar4;
}



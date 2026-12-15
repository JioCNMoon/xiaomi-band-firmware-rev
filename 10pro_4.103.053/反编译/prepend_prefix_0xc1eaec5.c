// prepend_prefix @ 0xc1eaec5  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * prepend_prefix(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  uint *puVar3;
  undefined1 *puVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 *extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined4 extraout_r3;
  undefined1 *extraout_r3_00;
  undefined1 *extraout_r3_01;
  int iVar12;
  undefined4 unaff_r4;
  undefined1 *unaff_r5;
  uint *unaff_r6;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 uVar15;
  char cVar16;
  char cVar17;
  undefined4 *puVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uVar1 = func_0x0c1dd2d4(param_1,0,2);
  puStack_20 = param_4;
  uStack_1c = unaff_r4;
  uStack_18 = unaff_r5;
  puVar2 = (undefined1 *)func_0x0ca57f5c(1,(undefined1 *)((int)param_4 + 6));
  if (puVar2 == (undefined1 *)0x0) {
    func_0x0ca3dfe4(_DAT_0c1e3d6c,0x62,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *puVar2 = 2;
  *(undefined2 *)(puVar2 + 2) = uVar1;
  *(short *)(puVar2 + 4) = (short)param_4;
  cVar17 = SCARRY4((int)puVar2,6);
  cVar16 = (int)(puVar2 + 6) < 0;
  func_0x0c595e30(puVar2 + 6,param_3,param_4);
  func_0x0cabed50(puVar2);
  puVar6 = (uint *)*_DAT_0ca57f9c;
  if (puVar2 == (undefined1 *)0x0) {
    return puVar6;
  }
  puVar18 = (undefined4 *)((int)register0x00000054 + -0x10);
  iVar5 = func_0x0ca57a5c();
  if (iVar5 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar19 >> 0x20);
    puVar3 = (uint *)uVar19;
    if (cVar16 != cVar17) goto code_r0x0ca56e66;
    puVar13 = &uStack_28;
    puVar4 = (undefined1 *)(puVar3[1] & 0xfffffffc);
    puStack_24 = puVar2;
    puStack_20 = puVar6;
    uStack_18 = (undefined1 *)puVar18;
    if ((puVar3[1] & 1) == 0) {
      if ((undefined1 *)0xf < puVar4) {
        puVar2 = (undefined1 *)puVar3[3];
        puVar6 = *(uint **)(puVar2 + 8);
        if (puVar6 != puVar3) goto LAB_0ca56e2e;
        puVar2 = *(undefined1 **)(puVar2 + 4);
        if (puVar4 < (undefined1 *)((uint)puVar2 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar2 = (undefined1 *)puVar6[2];
        if (puVar2 != (undefined1 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar19 >> 0x20);
        *(undefined1 **)(iVar5 + 0x14) = puVar4 + *(int *)(iVar5 + 0x14);
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar6 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar6) {
          *(undefined1 **)(iVar5 + 0xc) = puVar4;
        }
        return puVar6;
      }
      func_0x0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined1 *)0x7 < puVar4) {
      puVar6 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar6;
      *(undefined1 **)(iVar5 + 0x10) = puVar4 + *(int *)(iVar5 + 0x10);
      return puVar6;
    }
    do {
      func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
      puVar4 = extraout_r3_01;
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(puVar2 + 0xc);
      cVar16 = SBORROW4((int)unaff_r6,(int)puVar6);
      if (unaff_r6 == puVar6) {
        if (*(uint *)(puVar2 + 4) < 4) goto LAB_0ca56e04;
        puVar2 = (undefined1 *)(*(uint *)(puVar2 + 4) & 0xfffffffc);
        cVar16 = SBORROW4((int)puVar2,(int)puVar4);
        if (puVar4 <= puVar2) goto LAB_0ca56e04;
        func_0x0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar15 = 0xca56e63;
      uVar19 = func_0x0ca3dfe4(0x2ccfdb94);
      puVar18 = puVar13;
      if (cVar17 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar19 >> 0x20);
      puVar3 = (uint *)uVar19;
      *(undefined4 *)((int)puVar18 + -4) = uVar15;
      *(undefined4 **)((int)puVar18 + -8) = puVar18;
      *(uint **)((int)puVar18 + -0xc) = unaff_r6;
      *(uint **)((int)puVar18 + -0x10) = puVar6;
      *(undefined1 **)((int)puVar18 + -0x14) = puVar2;
      puVar13 = (undefined4 *)((int)puVar18 + -0x50);
      *(undefined4 *)((int)puVar18 + -0x4c) = 0;
      *(undefined4 *)((int)puVar18 + -0x48) = 0;
      *(undefined4 *)((int)puVar18 + -0x44) = 0;
      *(undefined4 *)((int)puVar18 + -0x40) = 0;
      *(undefined4 *)((int)puVar18 + -0x3c) = 0;
      *(undefined4 *)((int)puVar18 + -0x38) = 0;
      *(undefined4 *)((int)puVar18 + -0x50) = 0;
      func_0x0ca56f38(iVar5);
      func_0x0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar18 + -0x50));
      iVar10 = *(int *)(iVar5 + 0x14);
      *(int *)((int)puVar18 + -0x40) = *(int *)((int)puVar18 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar5 + 0x18);
      uVar15 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)puVar18 + -0x50) = iVar10 + 0x170;
      *(int *)((int)puVar18 + -0x38) = iVar12 + 0x170;
      func_0x0ca56148((undefined1 *)((int)puVar18 + -0x34),uVar15);
      iVar5 = *(int *)((int)puVar18 + -0x40) + *(int *)((int)puVar18 + -0x3c);
      cVar16 = SBORROW4(iVar5,*(int *)((int)puVar18 + -0x50));
      *(int *)((int)puVar18 + -0x40) =
           *(int *)((int)puVar18 + -0x40) - *(int *)((int)puVar18 + -0x20);
      *(int *)((int)puVar18 + -0x3c) =
           *(int *)((int)puVar18 + -0x20) + *(int *)((int)puVar18 + -0x3c);
      if (iVar5 == *(int *)((int)puVar18 + -0x50)) {
        uVar7 = *(uint *)((int)puVar18 + -0x4c);
        uVar9 = *(uint *)((int)puVar18 + -0x48);
        uVar14 = *(uint *)((int)puVar18 + -0x44);
        *puVar3 = *(uint *)((int)puVar18 + -0x50);
        puVar3[1] = uVar7;
        puVar3[2] = uVar9;
        puVar3[3] = uVar14;
        uVar7 = *(uint *)((int)puVar18 + -0x3c);
        uVar9 = *(uint *)((int)puVar18 + -0x38);
        puVar3[4] = *(uint *)((int)puVar18 + -0x40);
        puVar3[5] = uVar7;
        puVar3[6] = uVar9;
        return puVar3;
      }
      uVar15 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar2 = (undefined1 *)0x0;
      puVar6 = (uint *)0x0;
      if (cVar16 == '\0') {
        *(undefined4 *)((int)puVar18 + -0x54) = 0xca56ef3;
        *(undefined1 **)((int)puVar18 + -0x58) = (undefined1 *)((int)puVar18 + -0x50);
        *(undefined4 *)((int)puVar18 + -0x5c) = 0;
        func_0x0ca5553c(uVar15,(undefined1 *)((int)puVar18 + -0x7c));
        *(undefined4 *)((int)puVar18 + -0x88) = *(undefined4 *)((int)puVar18 + -0x6c);
        *(undefined4 *)((int)puVar18 + -0x8c) = *(undefined4 *)((int)puVar18 + -0x78);
        *(undefined4 *)((int)puVar18 + -0x90) = *(undefined4 *)((int)puVar18 + -0x74);
        *(undefined4 *)((int)puVar18 + -0x94) = *(undefined4 *)((int)puVar18 + -0x7c);
        *(undefined4 *)((int)puVar18 + -0x98) = *(undefined4 *)((int)puVar18 + -0x70);
        puVar6 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
        return puVar6;
      }
    } while( true );
  }
  if ((puVar6[0x59] == 0) || (puVar3 = (uint *)func_0x0ca55ee0(), (int)puVar3 < 0)) {
    iVar5 = func_0x0ca42594(puVar6);
    if (iVar5 < 0) {
      puVar4 = (undefined1 *)func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
      puVar2 = extraout_r2;
      uVar15 = extraout_r3;
LAB_0ca56ca6:
      *(undefined1 **)(puVar2 + 8) = puVar4;
      *(undefined4 *)(puVar4 + 8) = uVar15;
      *(undefined1 **)(puVar4 + 0xc) = puVar2;
    }
    else {
      func_0x0ca5690c(puVar6,puVar2);
      uVar7 = *(uint *)(puVar2 + -4);
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        func_0x0c9e8620(0,&uStack_38,8,0);
        func_0x0c9ef2d8(0x1800,0,_DAT_0ca56d20,_DAT_0ca56d1c,puVar2,uStack_38,uStack_34,uStack_30,
                        uStack_2c,uStack_28,puStack_24,puStack_20,uStack_1c);
        iVar5 = func_0x0ca42720(puVar6);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar6 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
        return puVar6;
      }
      *(uint *)(puVar2 + -4) = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      puVar4 = puVar2 + -8;
      puVar6[7] = puVar6[7] - uVar7;
      puVar3 = (uint *)(puVar4 + uVar7);
      uVar9 = puVar3[1];
      if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar9 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar7;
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
        uVar7 = uVar7 + uVar9;
        *(uint *)(puVar2 + -4) = *(uint *)(puVar2 + -4) & 3 | uVar7;
        *unaff_r6 = uVar7;
        puVar3 = unaff_r6;
      }
      if (*(int *)(puVar2 + -4) << 0x1e < 0) {
        puVar4 = puVar4 + -*(uint *)(puVar2 + -8);
        unaff_r6 = (uint *)(*(uint *)(puVar4 + 4) << 0x1f);
        uVar9 = *(uint *)(puVar4 + 4) & 0xfffffffc;
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(puVar2 + -8) != uVar9) goto LAB_0ca56ce2;
        if (*(int *)(puVar4 + 0xc) == 0) goto LAB_0ca56d0c;
        iVar5 = *(int *)(puVar4 + 8);
        *(int *)(*(int *)(puVar4 + 0xc) + 8) = iVar5;
        if (iVar5 != 0) {
          *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(puVar4 + 0xc);
        }
        uVar7 = uVar7 + uVar9;
        *(uint *)(puVar4 + 4) = *(uint *)(puVar4 + 4) & 3 | uVar7;
        *puVar3 = uVar7;
      }
      uVar7 = *(uint *)(puVar4 + 4);
      uVar9 = uVar7 & 0xfffffffc;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      if ((int)(uVar7 << 0x1f) < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar5 = iVar10 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar10 = 0x120;
      }
      puVar11 = (undefined1 *)(iVar10 + (int)puVar6);
      uVar19 = CONCAT44((undefined1 *)(iVar5 + (int)puVar6),puVar4);
      puVar8 = (undefined1 *)(iVar5 + (int)puVar6);
      puVar2 = *(undefined1 **)(puVar11 + 0x34);
      if (*(undefined1 **)(puVar11 + 0x34) == (undefined1 *)0x0) {
        uVar15 = 0;
        goto LAB_0ca56d14;
      }
      while ((*(uint *)(puVar2 + 4) != 0 && ((*(uint *)(puVar2 + 4) & 0xfffffffc) < uVar9))) {
        uVar15 = 0;
        if (*(undefined1 **)(puVar2 + 8) == (undefined1 *)0x0) goto LAB_0ca56ca6;
        puVar8 = puVar2;
        puVar2 = *(undefined1 **)(puVar2 + 8);
      }
      *(undefined1 **)(puVar8 + 8) = puVar4;
      *(undefined1 **)(puVar4 + 8) = puVar2;
      *(undefined1 **)(puVar4 + 0xc) = puVar8;
      *(undefined1 **)(puVar2 + 0xc) = puVar4;
    }
    while (puVar3 = (uint *)func_0x0ca42720(puVar6), (int)puVar3 < 0) {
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
      uVar15 = extraout_r2_00;
      puVar11 = extraout_r3_00;
LAB_0ca56d14:
      iVar5 = (int)uVar19;
      *(int *)(puVar11 + 0x34) = iVar5;
      *(undefined4 *)(iVar5 + 8) = uVar15;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar3;
}



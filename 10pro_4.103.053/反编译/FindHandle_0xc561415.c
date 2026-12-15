// FindHandle @ 0xc561415  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FindHandle(void)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int extraout_r2;
  undefined4 extraout_r2_00;
  int iVar8;
  undefined4 extraout_r3;
  int extraout_r3_00;
  uint extraout_r3_01;
  uint *unaff_r6;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 uVar11;
  char cVar12;
  char cVar13;
  char in_OV;
  undefined4 *puVar14;
  undefined4 in_cr2;
  undefined8 uVar15;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  uint *puStack_38;
  undefined4 in_stack_ffffffcc;
  
  puVar1 = (uint *)func_0x0ca57fd4();
  if (puVar1 != (uint *)0x0) {
    return puVar1;
  }
  iVar2 = func_0x0ca3dfe4(0x2cc2fdf0,0x2a,0);
  coprocessor_loadlong(0xc,in_cr2,iVar2 + 0x308);
  puVar1 = (uint *)func_0x0ca57f5c(iVar2 + 0x308);
  if (puVar1 != (uint *)0x0) {
    return puVar1;
  }
  iVar2 = func_0x0ca3dfe4(0x2cc2fdf0,0x3d,0);
  coprocessor_loadlong(0xc,in_cr2,iVar2 + 0x308);
  puVar1 = (uint *)func_0x0ca58028(iVar2 + 0x308);
  if (puVar1 != (uint *)0x0) {
    return puVar1;
  }
  cVar12 = '\0';
  iVar2 = func_0x0ca3dfe4(0x2cc2fdf0,0x53,0);
  uVar3 = iVar2 + 0x308;
  coprocessor_loadlong(0xc,in_cr2,uVar3);
  puVar1 = (uint *)*_DAT_0ca57f9c;
  if (uVar3 == 0) {
    return puVar1;
  }
  puVar14 = (undefined4 *)((int)register0x00000054 + -0x28);
  iVar5 = func_0x0ca57a5c();
  if (iVar5 == 0) {
    uVar11 = 0xca56dc5;
    uVar15 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar15 >> 0x20);
    puVar4 = (uint *)uVar15;
    if (cVar12 != in_OV) goto code_r0x0ca56e66;
    puVar9 = &uStack_40;
    uVar6 = puVar4[1] & 0xfffffffc;
    uStack_3c = uVar3;
    puStack_38 = puVar1;
    if ((puVar4[1] & 1) == 0) {
      if (0xf < uVar6) {
        uVar3 = puVar4[3];
        puVar1 = *(uint **)(uVar3 + 8);
        if (puVar1 != puVar4) goto LAB_0ca56e2e;
        uVar3 = *(uint *)(uVar3 + 4);
        if (uVar6 < (uVar3 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar3 = puVar1[2];
        if (uVar3 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar15 >> 0x20);
        *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar6;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar1 = *(uint **)((int)uVar15 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar1) {
          *(uint *)(iVar2 + 0xc) = uVar6;
        }
        return puVar1;
      }
      func_0x0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar6) {
      puVar1 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar1;
      *(uint *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + uVar6;
      return puVar1;
    }
    do {
      func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar15 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
      uVar6 = extraout_r3_01;
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar3 + 0xc);
      cVar12 = SBORROW4((int)unaff_r6,(int)puVar1);
      if (unaff_r6 == puVar1) {
        if (*(uint *)(uVar3 + 4) < 4) goto LAB_0ca56e04;
        uVar3 = *(uint *)(uVar3 + 4) & 0xfffffffc;
        cVar12 = SBORROW4(uVar3,uVar6);
        if (uVar6 <= uVar3) goto LAB_0ca56e04;
        func_0x0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar13 = '\0';
      uVar11 = 0xca56e63;
      uVar15 = func_0x0ca3dfe4(0x2ccfdb94);
      puVar14 = puVar9;
      if (cVar13 != cVar12) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar15 >> 0x20);
      puVar4 = (uint *)uVar15;
      *(undefined4 *)((int)puVar14 + -4) = uVar11;
      *(undefined4 **)((int)puVar14 + -8) = puVar14;
      *(uint **)((int)puVar14 + -0xc) = unaff_r6;
      *(uint **)((int)puVar14 + -0x10) = puVar1;
      *(uint *)((int)puVar14 + -0x14) = uVar3;
      puVar9 = (undefined4 *)((int)puVar14 + -0x50);
      *(undefined4 *)((int)puVar14 + -0x4c) = 0;
      *(undefined4 *)((int)puVar14 + -0x48) = 0;
      *(undefined4 *)((int)puVar14 + -0x44) = 0;
      *(undefined4 *)((int)puVar14 + -0x40) = 0;
      *(undefined4 *)((int)puVar14 + -0x3c) = 0;
      *(undefined4 *)((int)puVar14 + -0x38) = 0;
      *(undefined4 *)((int)puVar14 + -0x50) = 0;
      func_0x0ca56f38(iVar2);
      func_0x0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)puVar14 + -0x50));
      iVar5 = *(int *)(iVar2 + 0x14);
      *(int *)((int)puVar14 + -0x40) = *(int *)((int)puVar14 + -0x40) + 0x170;
      iVar8 = *(int *)(iVar2 + 0x18);
      uVar11 = *(undefined4 *)(iVar2 + 0x164);
      *(int *)((int)puVar14 + -0x50) = iVar5 + 0x170;
      *(int *)((int)puVar14 + -0x38) = iVar8 + 0x170;
      func_0x0ca56148((undefined1 *)((int)puVar14 + -0x34),uVar11);
      iVar2 = *(int *)((int)puVar14 + -0x40) + *(int *)((int)puVar14 + -0x3c);
      cVar12 = SBORROW4(iVar2,*(int *)((int)puVar14 + -0x50));
      *(int *)((int)puVar14 + -0x40) =
           *(int *)((int)puVar14 + -0x40) - *(int *)((int)puVar14 + -0x20);
      *(int *)((int)puVar14 + -0x3c) =
           *(int *)((int)puVar14 + -0x20) + *(int *)((int)puVar14 + -0x3c);
      if (iVar2 == *(int *)((int)puVar14 + -0x50)) {
        uVar3 = *(uint *)((int)puVar14 + -0x4c);
        uVar6 = *(uint *)((int)puVar14 + -0x48);
        uVar10 = *(uint *)((int)puVar14 + -0x44);
        *puVar4 = *(uint *)((int)puVar14 + -0x50);
        puVar4[1] = uVar3;
        puVar4[2] = uVar6;
        puVar4[3] = uVar10;
        uVar3 = *(uint *)((int)puVar14 + -0x3c);
        uVar6 = *(uint *)((int)puVar14 + -0x38);
        puVar4[4] = *(uint *)((int)puVar14 + -0x40);
        puVar4[5] = uVar3;
        puVar4[6] = uVar6;
        return puVar4;
      }
      uVar11 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
      uVar3 = 0;
      puVar1 = (uint *)0x0;
      if (cVar12 == '\0') {
        *(undefined4 *)((int)puVar14 + -0x54) = 0xca56ef3;
        *(undefined1 **)((int)puVar14 + -0x58) = (undefined1 *)((int)puVar14 + -0x50);
        *(undefined4 *)((int)puVar14 + -0x5c) = 0;
        func_0x0ca5553c(uVar11,(undefined1 *)((int)puVar14 + -0x7c));
        *(undefined4 *)((int)puVar14 + -0x88) = *(undefined4 *)((int)puVar14 + -0x6c);
        *(undefined4 *)((int)puVar14 + -0x8c) = *(undefined4 *)((int)puVar14 + -0x78);
        *(undefined4 *)((int)puVar14 + -0x90) = *(undefined4 *)((int)puVar14 + -0x74);
        *(undefined4 *)((int)puVar14 + -0x94) = *(undefined4 *)((int)puVar14 + -0x7c);
        *(undefined4 *)((int)puVar14 + -0x98) = *(undefined4 *)((int)puVar14 + -0x70);
        puVar1 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
        return puVar1;
      }
    } while( true );
  }
  if ((puVar1[0x59] == 0) || (puVar4 = (uint *)func_0x0ca55ee0(), (int)puVar4 < 0)) {
    iVar5 = func_0x0ca42594(puVar1);
    if (iVar5 < 0) {
      iVar5 = func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
      iVar2 = extraout_r2;
      uVar11 = extraout_r3;
LAB_0ca56ca6:
      *(int *)(iVar2 + 8) = iVar5;
      *(undefined4 *)(iVar5 + 8) = uVar11;
      *(int *)(iVar5 + 0xc) = iVar2;
    }
    else {
      func_0x0ca5690c(puVar1,uVar3);
      uVar6 = *(uint *)(iVar2 + 0x304);
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_50,0,0x20);
        func_0x0c9e8620(0,&uStack_50,8,0);
        func_0x0c9ef2d8(0x1800,0,_DAT_0ca56d20,_DAT_0ca56d1c,uVar3,uStack_50,uStack_4c,uStack_48,
                        uStack_44,uStack_40,uStack_3c,puStack_38,in_stack_ffffffcc);
        iVar2 = func_0x0ca42720(puVar1);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar1 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
        return puVar1;
      }
      *(uint *)(iVar2 + 0x304) = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      iVar5 = iVar2 + 0x300;
      puVar1[7] = puVar1[7] - uVar6;
      puVar4 = (uint *)(iVar5 + uVar6);
      uVar3 = puVar4[1];
      if ((int)(uVar3 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar3 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar4 = uVar6;
        puVar4[1] = uVar3 | 2;
      }
      else {
        uVar3 = uVar3 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar4 + uVar3);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar4 + uVar3) != uVar3) goto LAB_0ca56cd8;
        if (puVar4[3] == 0) goto LAB_0ca56d04;
        uVar10 = puVar4[2];
        *(uint *)(puVar4[3] + 8) = uVar10;
        if (uVar10 != 0) {
          *(uint *)(uVar10 + 0xc) = puVar4[3];
        }
        uVar6 = uVar6 + uVar3;
        *(uint *)(iVar2 + 0x304) = *(uint *)(iVar2 + 0x304) & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar4 = unaff_r6;
      }
      if (*(int *)(iVar2 + 0x304) << 0x1e < 0) {
        iVar5 = iVar5 - *(uint *)(iVar2 + 0x300);
        unaff_r6 = (uint *)(*(uint *)(iVar5 + 4) << 0x1f);
        uVar3 = *(uint *)(iVar5 + 4) & 0xfffffffc;
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(iVar2 + 0x300) != uVar3) goto LAB_0ca56ce2;
        if (*(int *)(iVar5 + 0xc) == 0) goto LAB_0ca56d0c;
        iVar2 = *(int *)(iVar5 + 8);
        *(int *)(*(int *)(iVar5 + 0xc) + 8) = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
        }
        uVar6 = uVar6 + uVar3;
        *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 3 | uVar6;
        *puVar4 = uVar6;
      }
      uVar3 = *(uint *)(iVar5 + 4);
      uVar6 = uVar3 & 0xfffffffc;
      if (uVar6 < 0x10) goto LAB_0ca56cec;
      if ((int)(uVar3 << 0x1f) < 0) goto LAB_0ca56cf8;
      if (uVar6 < 0x400000) {
        iVar8 = (0x1f - LZCOUNT(uVar3 >> 4)) * 0x10;
        iVar2 = iVar8 + 0x2c;
      }
      else {
        iVar2 = 0x14c;
        iVar8 = 0x120;
      }
      iVar8 = iVar8 + (int)puVar1;
      uVar15 = CONCAT44(iVar2 + (int)puVar1,iVar5);
      iVar7 = iVar2 + (int)puVar1;
      iVar2 = *(int *)(iVar8 + 0x34);
      if (*(int *)(iVar8 + 0x34) == 0) {
        uVar11 = 0;
        goto LAB_0ca56d14;
      }
      while ((*(uint *)(iVar2 + 4) != 0 && ((*(uint *)(iVar2 + 4) & 0xfffffffc) < uVar6))) {
        uVar11 = 0;
        if (*(int *)(iVar2 + 8) == 0) goto LAB_0ca56ca6;
        iVar7 = iVar2;
        iVar2 = *(int *)(iVar2 + 8);
      }
      *(int *)(iVar7 + 8) = iVar5;
      *(int *)(iVar5 + 8) = iVar2;
      *(int *)(iVar5 + 0xc) = iVar7;
      *(int *)(iVar2 + 0xc) = iVar5;
    }
    while (puVar4 = (uint *)func_0x0ca42720(puVar1), (int)puVar4 < 0) {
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
      uVar15 = func_0x0ca3dfe4(_DAT_0ca56d28,0xf2);
      uVar11 = extraout_r2_00;
      iVar8 = extraout_r3_00;
LAB_0ca56d14:
      iVar2 = (int)uVar15;
      *(int *)(iVar8 + 0x34) = iVar2;
      *(undefined4 *)(iVar2 + 8) = uVar11;
      *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar15 >> 0x20);
    }
  }
  return puVar4;
}



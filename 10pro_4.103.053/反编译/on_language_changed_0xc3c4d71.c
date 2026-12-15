// on_language_changed @ 0xc3c4d71  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * on_language_changed(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar8;
  int iVar9;
  undefined4 extraout_r3;
  int extraout_r3_00;
  uint extraout_r3_01;
  uint *unaff_r6;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 uVar12;
  char cVar13;
  char cVar14;
  undefined4 *puVar15;
  undefined8 uVar16;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  undefined4 uStack_18;
  
  puVar2 = _DAT_0c3c4dc0;
  puVar5 = _DAT_0c3c4dbc;
  puStack_20 = _DAT_0c3c4dc0;
  puStack_1c = _DAT_0c3c4dbc;
  func_0x0c3c2024(1,_DAT_0c3c4dc4,_DAT_0c3c4dbc,0x4e2);
  uVar1 = func_0x0c3a094c(param_2);
  if (uVar1 == 0) {
    puStack_20 = puVar2;
    puStack_1c = puVar5;
    puVar5 = (uint *)func_0x0c3c2048(3,_DAT_0c3c4dc8,puVar5,0x4e5);
    return puVar5;
  }
  cVar14 = SCARRY4((int)&uStack_18,4);
  cVar13 = (int)register0x00000054 + -0x14 < 0;
  puVar5 = (uint *)*_DAT_0ca57f9c;
  if (uVar1 == 0) {
    return puVar5;
  }
  puVar15 = (undefined4 *)((int)register0x00000054 + -0x10);
  iVar4 = func_0x0ca57a5c();
  if (iVar4 == 0) {
    uVar12 = 0xca56dc5;
    uVar16 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar16 >> 0x20);
    puVar2 = (uint *)uVar16;
    if (cVar13 != cVar14) goto code_r0x0ca56e66;
    puVar10 = &uStack_28;
    uVar6 = puVar2[1] & 0xfffffffc;
    uStack_24 = uVar1;
    puStack_20 = puVar5;
    puStack_1c = unaff_r6;
    uStack_18 = (undefined1 *)puVar15;
    if ((puVar2[1] & 1) == 0) {
      if (0xf < uVar6) {
        uVar1 = puVar2[3];
        puVar5 = *(uint **)(uVar1 + 8);
        if (puVar5 != puVar2) goto LAB_0ca56e2e;
        uVar1 = *(uint *)(uVar1 + 4);
        if (uVar6 < (uVar1 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar1 = puVar5[2];
        if (uVar1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar16 >> 0x20);
        *(uint *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + uVar6;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar5 = *(uint **)((int)uVar16 + 4);
        if (*(uint **)(iVar4 + 0xc) < puVar5) {
          *(uint *)(iVar4 + 0xc) = uVar6;
        }
        return puVar5;
      }
      func_0x0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar6) {
      puVar5 = (uint *)(*(int *)(iVar4 + 8) + 1);
      *(uint **)(iVar4 + 8) = puVar5;
      *(uint *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + uVar6;
      return puVar5;
    }
    do {
      func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar16 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
      uVar6 = extraout_r3_01;
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar1 + 0xc);
      cVar13 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if (*(uint *)(uVar1 + 4) < 4) goto LAB_0ca56e04;
        uVar1 = *(uint *)(uVar1 + 4) & 0xfffffffc;
        cVar13 = SBORROW4(uVar1,uVar6);
        if (uVar6 <= uVar1) goto LAB_0ca56e04;
        func_0x0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar14 = '\0';
      uVar12 = 0xca56e63;
      uVar16 = func_0x0ca3dfe4(0x2ccfdb94);
      puVar15 = puVar10;
      if (cVar14 != cVar13) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar16 >> 0x20);
      puVar2 = (uint *)uVar16;
      *(undefined4 *)((int)puVar15 + -4) = uVar12;
      *(undefined4 **)((int)puVar15 + -8) = puVar15;
      *(uint **)((int)puVar15 + -0xc) = unaff_r6;
      *(uint **)((int)puVar15 + -0x10) = puVar5;
      *(uint *)((int)puVar15 + -0x14) = uVar1;
      puVar10 = (undefined4 *)((int)puVar15 + -0x50);
      *(undefined4 *)((int)puVar15 + -0x4c) = 0;
      *(undefined4 *)((int)puVar15 + -0x48) = 0;
      *(undefined4 *)((int)puVar15 + -0x44) = 0;
      *(undefined4 *)((int)puVar15 + -0x40) = 0;
      *(undefined4 *)((int)puVar15 + -0x3c) = 0;
      *(undefined4 *)((int)puVar15 + -0x38) = 0;
      *(undefined4 *)((int)puVar15 + -0x50) = 0;
      func_0x0ca56f38(iVar4);
      func_0x0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)puVar15 + -0x50));
      iVar3 = *(int *)(iVar4 + 0x14);
      *(int *)((int)puVar15 + -0x40) = *(int *)((int)puVar15 + -0x40) + 0x170;
      iVar9 = *(int *)(iVar4 + 0x18);
      uVar12 = *(undefined4 *)(iVar4 + 0x164);
      *(int *)((int)puVar15 + -0x50) = iVar3 + 0x170;
      *(int *)((int)puVar15 + -0x38) = iVar9 + 0x170;
      func_0x0ca56148((undefined1 *)((int)puVar15 + -0x34),uVar12);
      iVar4 = *(int *)((int)puVar15 + -0x40) + *(int *)((int)puVar15 + -0x3c);
      cVar13 = SBORROW4(iVar4,*(int *)((int)puVar15 + -0x50));
      *(int *)((int)puVar15 + -0x40) =
           *(int *)((int)puVar15 + -0x40) - *(int *)((int)puVar15 + -0x20);
      *(int *)((int)puVar15 + -0x3c) =
           *(int *)((int)puVar15 + -0x20) + *(int *)((int)puVar15 + -0x3c);
      if (iVar4 == *(int *)((int)puVar15 + -0x50)) {
        uVar1 = *(uint *)((int)puVar15 + -0x4c);
        uVar6 = *(uint *)((int)puVar15 + -0x48);
        uVar8 = *(uint *)((int)puVar15 + -0x44);
        *puVar2 = *(uint *)((int)puVar15 + -0x50);
        puVar2[1] = uVar1;
        puVar2[2] = uVar6;
        puVar2[3] = uVar8;
        uVar1 = *(uint *)((int)puVar15 + -0x3c);
        uVar6 = *(uint *)((int)puVar15 + -0x38);
        puVar2[4] = *(uint *)((int)puVar15 + -0x40);
        puVar2[5] = uVar1;
        puVar2[6] = uVar6;
        return puVar2;
      }
      uVar12 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
      uVar1 = 0;
      puVar5 = (uint *)0x0;
      if (cVar13 == '\0') {
        *(undefined4 *)((int)puVar15 + -0x54) = 0xca56ef3;
        *(undefined1 **)((int)puVar15 + -0x58) = (undefined1 *)((int)puVar15 + -0x50);
        *(undefined4 *)((int)puVar15 + -0x5c) = 0;
        func_0x0ca5553c(uVar12,(undefined1 *)((int)puVar15 + -0x7c));
        *(undefined4 *)((int)puVar15 + -0x88) = *(undefined4 *)((int)puVar15 + -0x6c);
        *(undefined4 *)((int)puVar15 + -0x8c) = *(undefined4 *)((int)puVar15 + -0x78);
        *(undefined4 *)((int)puVar15 + -0x90) = *(undefined4 *)((int)puVar15 + -0x74);
        *(undefined4 *)((int)puVar15 + -0x94) = *(undefined4 *)((int)puVar15 + -0x7c);
        *(undefined4 *)((int)puVar15 + -0x98) = *(undefined4 *)((int)puVar15 + -0x70);
        puVar5 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar2 = (uint *)func_0x0ca55ee0(), (int)puVar2 < 0)) {
    iVar4 = func_0x0ca42594(puVar5);
    if (iVar4 < 0) {
      iVar3 = func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
      iVar4 = extraout_r2;
      uVar12 = extraout_r3;
LAB_0ca56ca6:
      *(int *)(iVar4 + 8) = iVar3;
      *(undefined4 *)(iVar3 + 8) = uVar12;
      *(int *)(iVar3 + 0xc) = iVar4;
    }
    else {
      func_0x0ca5690c(puVar5,uVar1);
      uVar6 = *(uint *)(uVar1 - 4);
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        func_0x0c9e8620(0,&uStack_38,8,0);
        func_0x0c9ef2d8(0x1800,0,_DAT_0ca56d20,_DAT_0ca56d1c,uVar1,uStack_38,uStack_34,uStack_30,
                        uStack_2c,uStack_28,uStack_24,puStack_20,puStack_1c);
        iVar4 = func_0x0ca42720(puVar5);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
        return puVar5;
      }
      *(uint *)(uVar1 - 4) = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      iVar3 = uVar1 - 8;
      puVar5[7] = puVar5[7] - uVar6;
      puVar2 = (uint *)(iVar3 + uVar6);
      uVar8 = puVar2[1];
      if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar8 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar6;
        puVar2[1] = uVar8 | 2;
      }
      else {
        uVar8 = uVar8 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar8);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar8) != uVar8) goto LAB_0ca56cd8;
        if (puVar2[3] == 0) goto LAB_0ca56d04;
        uVar11 = puVar2[2];
        *(uint *)(puVar2[3] + 8) = uVar11;
        if (uVar11 != 0) {
          *(uint *)(uVar11 + 0xc) = puVar2[3];
        }
        uVar6 = uVar6 + uVar8;
        *(uint *)(uVar1 - 4) = *(uint *)(uVar1 - 4) & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar2 = unaff_r6;
      }
      if (*(int *)(uVar1 - 4) << 0x1e < 0) {
        iVar3 = iVar3 - *(uint *)(uVar1 - 8);
        unaff_r6 = (uint *)(*(uint *)(iVar3 + 4) << 0x1f);
        uVar8 = *(uint *)(iVar3 + 4) & 0xfffffffc;
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar1 - 8) != uVar8) goto LAB_0ca56ce2;
        if (*(int *)(iVar3 + 0xc) == 0) goto LAB_0ca56d0c;
        iVar4 = *(int *)(iVar3 + 8);
        *(int *)(*(int *)(iVar3 + 0xc) + 8) = iVar4;
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar3 + 0xc);
        }
        uVar6 = uVar6 + uVar8;
        *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 3 | uVar6;
        *puVar2 = uVar6;
      }
      uVar1 = *(uint *)(iVar3 + 4);
      uVar6 = uVar1 & 0xfffffffc;
      if (uVar6 < 0x10) goto LAB_0ca56cec;
      if ((int)(uVar1 << 0x1f) < 0) goto LAB_0ca56cf8;
      if (uVar6 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar1 >> 4)) * 0x10;
        iVar4 = iVar9 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar9 = 0x120;
      }
      iVar9 = iVar9 + (int)puVar5;
      uVar16 = CONCAT44(iVar4 + (int)puVar5,iVar3);
      iVar7 = iVar4 + (int)puVar5;
      iVar4 = *(int *)(iVar9 + 0x34);
      if (*(int *)(iVar9 + 0x34) == 0) {
        uVar12 = 0;
        goto LAB_0ca56d14;
      }
      while ((*(uint *)(iVar4 + 4) != 0 && ((*(uint *)(iVar4 + 4) & 0xfffffffc) < uVar6))) {
        uVar12 = 0;
        if (*(int *)(iVar4 + 8) == 0) goto LAB_0ca56ca6;
        iVar7 = iVar4;
        iVar4 = *(int *)(iVar4 + 8);
      }
      *(int *)(iVar7 + 8) = iVar3;
      *(int *)(iVar3 + 8) = iVar4;
      *(int *)(iVar3 + 0xc) = iVar7;
      *(int *)(iVar4 + 0xc) = iVar3;
    }
    while (puVar2 = (uint *)func_0x0ca42720(puVar5), (int)puVar2 < 0) {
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
      uVar12 = extraout_r2_00;
      iVar9 = extraout_r3_00;
LAB_0ca56d14:
      iVar4 = (int)uVar16;
      *(int *)(iVar9 + 0x34) = iVar4;
      *(undefined4 *)(iVar4 + 8) = uVar12;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar16 >> 0x20);
    }
  }
  return puVar2;
}



// bes_struct_combin_restore_table_patch @ 0xcb92e89  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * bes_struct_combin_restore_table_patch
                 (undefined4 param_1,undefined4 param_2,uint param_3,undefined1 *param_4)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar6;
  int iVar7;
  undefined4 extraout_r3;
  int extraout_r3_00;
  uint extraout_r3_01;
  int iVar8;
  uint *unaff_r6;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 uVar11;
  char cVar12;
  char in_OV;
  char cVar13;
  undefined4 *puVar14;
  undefined8 uVar15;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  cVar13 = (int)((uint)*(byte *)(param_3 + 6) << 0x1f) < 0;
  uStack_18 = param_4;
  if ((!(bool)cVar13) && ((undefined4 *)*_DAT_0cb92ecc != (undefined4 *)0x0)) {
    for (iVar8 = **(int **)*_DAT_0cb92ecc; iVar8 != 0; iVar8 = *(int *)(iVar8 + -4)) {
      iVar2 = func_0x0cb73394(param_3,iVar8 + 0x20);
      cVar13 = iVar2 < 0;
      in_OV = '\0';
      if (iVar2 != 0) {
        func_0x0cb6db94(iVar8 + 0x20,param_3);
        break;
      }
    }
  }
  puVar3 = (uint *)*_LAB_0ca57f9c;
  if (param_3 == 0) {
    return puVar3;
  }
  puVar14 = (undefined4 *)((int)register0x00000054 + -0x10);
  iVar8 = func_0x0ca57a5c();
  if (iVar8 == 0) {
    uVar11 = 0xca56dc5;
    uVar15 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar8 = (int)((ulonglong)uVar15 >> 0x20);
    puVar1 = (uint *)uVar15;
    if (cVar13 != in_OV) goto code_r0x0ca56e66;
    puVar9 = &uStack_28;
    uVar4 = puVar1[1] & 0xfffffffc;
    uStack_24 = param_3;
    puStack_20 = puVar3;
    uStack_18 = (undefined1 *)puVar14;
    if ((puVar1[1] & 1) == 0) {
      if (0xf < uVar4) {
        param_3 = puVar1[3];
        puVar3 = *(uint **)(param_3 + 8);
        if (puVar3 != puVar1) goto LAB_0ca56e2e;
        param_3 = *(uint *)(param_3 + 4);
        if (uVar4 < (param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = puVar3[2];
        if (param_3 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar8 = (int)((ulonglong)uVar15 >> 0x20);
        *(uint *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + uVar4;
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        puVar3 = *(uint **)((int)uVar15 + 4);
        if (*(uint **)(iVar8 + 0xc) < puVar3) {
          *(uint *)(iVar8 + 0xc) = uVar4;
        }
        return puVar3;
      }
      func_0x0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar4) {
      puVar3 = (uint *)(*(int *)(iVar8 + 8) + 1);
      *(uint **)(iVar8 + 8) = puVar3;
      *(uint *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + uVar4;
      return puVar3;
    }
    do {
      func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar15 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
      uVar4 = extraout_r3_01;
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_3 + 0xc);
      cVar13 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if (*(uint *)(param_3 + 4) < 4) goto LAB_0ca56e04;
        param_3 = *(uint *)(param_3 + 4) & 0xfffffffc;
        cVar13 = SBORROW4(param_3,uVar4);
        if (uVar4 <= param_3) goto LAB_0ca56e04;
        func_0x0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar12 = '\0';
      uVar11 = 0xca56e63;
      uVar15 = func_0x0ca3dfe4(0x2ccfdb94);
      puVar14 = puVar9;
      if (cVar12 != cVar13) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar8 = (int)((ulonglong)uVar15 >> 0x20);
      puVar1 = (uint *)uVar15;
      *(undefined4 *)((int)puVar14 + -4) = uVar11;
      *(undefined4 **)((int)puVar14 + -8) = puVar14;
      *(uint **)((int)puVar14 + -0xc) = unaff_r6;
      *(uint **)((int)puVar14 + -0x10) = puVar3;
      *(uint *)((int)puVar14 + -0x14) = param_3;
      puVar9 = (undefined4 *)((int)puVar14 + -0x50);
      *(undefined4 *)((int)puVar14 + -0x4c) = 0;
      *(undefined4 *)((int)puVar14 + -0x48) = 0;
      *(undefined4 *)((int)puVar14 + -0x44) = 0;
      *(undefined4 *)((int)puVar14 + -0x40) = 0;
      *(undefined4 *)((int)puVar14 + -0x3c) = 0;
      *(undefined4 *)((int)puVar14 + -0x38) = 0;
      *(undefined4 *)((int)puVar14 + -0x50) = 0;
      func_0x0ca56f38(iVar8);
      func_0x0ca572b0(iVar8,0xca56dc9,(undefined1 *)((int)puVar14 + -0x50));
      iVar2 = *(int *)(iVar8 + 0x14);
      *(int *)((int)puVar14 + -0x40) = *(int *)((int)puVar14 + -0x40) + 0x170;
      iVar7 = *(int *)(iVar8 + 0x18);
      uVar11 = *(undefined4 *)(iVar8 + 0x164);
      *(int *)((int)puVar14 + -0x50) = iVar2 + 0x170;
      *(int *)((int)puVar14 + -0x38) = iVar7 + 0x170;
      func_0x0ca56148((undefined1 *)((int)puVar14 + -0x34),uVar11);
      iVar8 = *(int *)((int)puVar14 + -0x40) + *(int *)((int)puVar14 + -0x3c);
      cVar13 = SBORROW4(iVar8,*(int *)((int)puVar14 + -0x50));
      *(int *)((int)puVar14 + -0x40) =
           *(int *)((int)puVar14 + -0x40) - *(int *)((int)puVar14 + -0x20);
      *(int *)((int)puVar14 + -0x3c) =
           *(int *)((int)puVar14 + -0x20) + *(int *)((int)puVar14 + -0x3c);
      if (iVar8 == *(int *)((int)puVar14 + -0x50)) {
        uVar4 = *(uint *)((int)puVar14 + -0x4c);
        uVar6 = *(uint *)((int)puVar14 + -0x48);
        uVar10 = *(uint *)((int)puVar14 + -0x44);
        *puVar1 = *(uint *)((int)puVar14 + -0x50);
        puVar1[1] = uVar4;
        puVar1[2] = uVar6;
        puVar1[3] = uVar10;
        uVar4 = *(uint *)((int)puVar14 + -0x3c);
        uVar6 = *(uint *)((int)puVar14 + -0x38);
        puVar1[4] = *(uint *)((int)puVar14 + -0x40);
        puVar1[5] = uVar4;
        puVar1[6] = uVar6;
        return puVar1;
      }
      uVar11 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
      param_3 = 0;
      puVar3 = (uint *)0x0;
      if (cVar13 == '\0') {
        *(undefined4 *)((int)puVar14 + -0x54) = 0xca56ef3;
        *(undefined1 **)((int)puVar14 + -0x58) = (undefined1 *)((int)puVar14 + -0x50);
        *(undefined4 *)((int)puVar14 + -0x5c) = 0;
        func_0x0ca5553c(uVar11,(undefined1 *)((int)puVar14 + -0x7c));
        *(undefined4 *)((int)puVar14 + -0x88) = *(undefined4 *)((int)puVar14 + -0x6c);
        *(undefined4 *)((int)puVar14 + -0x8c) = *(undefined4 *)((int)puVar14 + -0x78);
        *(undefined4 *)((int)puVar14 + -0x90) = *(undefined4 *)((int)puVar14 + -0x74);
        *(undefined4 *)((int)puVar14 + -0x94) = *(undefined4 *)((int)puVar14 + -0x7c);
        *(undefined4 *)((int)puVar14 + -0x98) = *(undefined4 *)((int)puVar14 + -0x70);
        puVar3 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
        return puVar3;
      }
    } while( true );
  }
  if ((puVar3[0x59] == 0) || (puVar1 = (uint *)func_0x0ca55ee0(), (int)puVar1 < 0)) {
    iVar8 = func_0x0ca42594(puVar3);
    if (iVar8 < 0) {
      iVar2 = func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
      iVar8 = extraout_r2;
      uVar11 = extraout_r3;
LAB_0ca56ca6:
      *(int *)(iVar8 + 8) = iVar2;
      *(undefined4 *)(iVar2 + 8) = uVar11;
      *(int *)(iVar2 + 0xc) = iVar8;
    }
    else {
      func_0x0ca5690c(puVar3,param_3);
      uVar4 = *(uint *)(param_3 - 4);
      unaff_r6 = (uint *)(uVar4 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        func_0x0c9e8620(0,&uStack_38,8,0);
        func_0x0c9ef2d8(0x1800,0,_DAT_0ca56d20,_DAT_0ca56d1c,param_3,uStack_38,uStack_34,uStack_30,
                        uStack_2c,uStack_28,uStack_24,puStack_20,uStack_1c);
        iVar8 = func_0x0ca42720(puVar3);
        if (iVar8 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
        return puVar3;
      }
      *(uint *)(param_3 - 4) = uVar4 & 0xfffffffe;
      uVar4 = uVar4 & 0xfffffffc;
      iVar2 = param_3 - 8;
      puVar3[7] = puVar3[7] - uVar4;
      puVar1 = (uint *)(iVar2 + uVar4);
      uVar6 = puVar1[1];
      if ((int)(uVar6 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar6 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar1 = uVar4;
        puVar1[1] = uVar6 | 2;
      }
      else {
        uVar6 = uVar6 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar1 + uVar6);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar1 + uVar6) != uVar6) goto LAB_0ca56cd8;
        if (puVar1[3] == 0) goto LAB_0ca56d04;
        uVar10 = puVar1[2];
        *(uint *)(puVar1[3] + 8) = uVar10;
        if (uVar10 != 0) {
          *(uint *)(uVar10 + 0xc) = puVar1[3];
        }
        uVar4 = uVar4 + uVar6;
        *(uint *)(param_3 - 4) = *(uint *)(param_3 - 4) & 3 | uVar4;
        *unaff_r6 = uVar4;
        puVar1 = unaff_r6;
      }
      if (*(int *)(param_3 - 4) << 0x1e < 0) {
        iVar2 = iVar2 - *(uint *)(param_3 - 8);
        unaff_r6 = (uint *)(*(uint *)(iVar2 + 4) << 0x1f);
        uVar6 = *(uint *)(iVar2 + 4) & 0xfffffffc;
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 - 8) != uVar6) goto LAB_0ca56ce2;
        if (*(int *)(iVar2 + 0xc) == 0) goto LAB_0ca56d0c;
        iVar8 = *(int *)(iVar2 + 8);
        *(int *)(*(int *)(iVar2 + 0xc) + 8) = iVar8;
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
        }
        uVar4 = uVar4 + uVar6;
        *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 3 | uVar4;
        *puVar1 = uVar4;
      }
      uVar4 = *(uint *)(iVar2 + 4);
      uVar6 = uVar4 & 0xfffffffc;
      if (uVar6 < 0x10) goto LAB_0ca56cec;
      if ((int)(uVar4 << 0x1f) < 0) goto LAB_0ca56cf8;
      if (uVar6 < 0x400000) {
        iVar7 = (0x1f - LZCOUNT(uVar4 >> 4)) * 0x10;
        iVar8 = iVar7 + 0x2c;
      }
      else {
        iVar8 = 0x14c;
        iVar7 = 0x120;
      }
      iVar7 = iVar7 + (int)puVar3;
      uVar15 = CONCAT44(iVar8 + (int)puVar3,iVar2);
      iVar5 = iVar8 + (int)puVar3;
      iVar8 = *(int *)(iVar7 + 0x34);
      if (*(int *)(iVar7 + 0x34) == 0) {
        uVar11 = 0;
        goto LAB_0ca56d14;
      }
      while ((*(uint *)(iVar8 + 4) != 0 && ((*(uint *)(iVar8 + 4) & 0xfffffffc) < uVar6))) {
        uVar11 = 0;
        if (*(int *)(iVar8 + 8) == 0) goto LAB_0ca56ca6;
        iVar5 = iVar8;
        iVar8 = *(int *)(iVar8 + 8);
      }
      *(int *)(iVar5 + 8) = iVar2;
      *(int *)(iVar2 + 8) = iVar8;
      *(int *)(iVar2 + 0xc) = iVar5;
      *(int *)(iVar8 + 0xc) = iVar2;
    }
    while (puVar1 = (uint *)func_0x0ca42720(puVar3), (int)puVar1 < 0) {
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
      iVar7 = extraout_r3_00;
LAB_0ca56d14:
      iVar8 = (int)uVar15;
      *(int *)(iVar7 + 0x34) = iVar8;
      *(undefined4 *)(iVar8 + 8) = uVar11;
      *(int *)(iVar8 + 0xc) = (int)((ulonglong)uVar15 >> 0x20);
    }
  }
  return puVar1;
}



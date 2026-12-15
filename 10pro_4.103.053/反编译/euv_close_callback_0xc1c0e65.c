// euv_close_callback @ 0xc1c0e65  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * euv_close_callback(uint *param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar6;
  uint uVar7;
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
  undefined4 *puVar14;
  undefined8 uVar15;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 in_stack_ffffffe4;
  
  if (param_2 == 0) {
    return param_1;
  }
  func_0x0c1c0db4(param_1,_DAT_0c1c0e9c,param_2);
  *param_1 = *param_1 - 1;
  iVar1 = func_0x0ca57f44(param_2);
  cVar13 = SBORROW4(param_1[1] - 8,iVar1);
  uVar6 = (param_1[1] - 8) - iVar1;
  cVar12 = (int)uVar6 < 0;
  param_1[1] = uVar6;
  puVar4 = (uint *)*_DAT_0ca57f9c;
  if (param_2 == 0) {
    return puVar4;
  }
  puVar14 = (undefined4 *)((int)register0x00000054 + -0x10);
  iVar1 = func_0x0ca57a5c();
  if (iVar1 == 0) {
    uVar11 = 0xca56dc5;
    uVar15 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar1 = (int)((ulonglong)uVar15 >> 0x20);
    puVar2 = (uint *)uVar15;
    if (cVar12 != cVar13) goto code_r0x0ca56e66;
    puVar9 = &uStack_28;
    uVar6 = puVar2[1] & 0xfffffffc;
    uStack_24 = param_2;
    puStack_20 = puVar4;
    if ((puVar2[1] & 1) == 0) {
      if (0xf < uVar6) {
        param_2 = puVar2[3];
        puVar4 = *(uint **)(param_2 + 8);
        if (puVar4 != puVar2) goto LAB_0ca56e2e;
        param_2 = *(uint *)(param_2 + 4);
        if (uVar6 < (param_2 & 0xfffffffc)) goto LAB_0ca56e36;
        param_2 = puVar4[2];
        if (param_2 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar1 = (int)((ulonglong)uVar15 >> 0x20);
        *(uint *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + uVar6;
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        puVar4 = *(uint **)((int)uVar15 + 4);
        if (*(uint **)(iVar1 + 0xc) < puVar4) {
          *(uint *)(iVar1 + 0xc) = uVar6;
        }
        return puVar4;
      }
      func_0x0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar6) {
      puVar4 = (uint *)(*(int *)(iVar1 + 8) + 1);
      *(uint **)(iVar1 + 8) = puVar4;
      *(uint *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + uVar6;
      return puVar4;
    }
    do {
      func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar15 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
      uVar6 = extraout_r3_01;
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_2 + 0xc);
      cVar12 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (*(uint *)(param_2 + 4) < 4) goto LAB_0ca56e04;
        param_2 = *(uint *)(param_2 + 4) & 0xfffffffc;
        cVar12 = SBORROW4(param_2,uVar6);
        if (uVar6 <= param_2) goto LAB_0ca56e04;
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
      iVar1 = (int)((ulonglong)uVar15 >> 0x20);
      puVar2 = (uint *)uVar15;
      *(undefined4 *)((int)puVar14 + -4) = uVar11;
      *(undefined4 **)((int)puVar14 + -8) = puVar14;
      *(uint **)((int)puVar14 + -0xc) = unaff_r6;
      *(uint **)((int)puVar14 + -0x10) = puVar4;
      *(uint *)((int)puVar14 + -0x14) = param_2;
      puVar9 = (undefined4 *)((int)puVar14 + -0x50);
      *(undefined4 *)((int)puVar14 + -0x4c) = 0;
      *(undefined4 *)((int)puVar14 + -0x48) = 0;
      *(undefined4 *)((int)puVar14 + -0x44) = 0;
      *(undefined4 *)((int)puVar14 + -0x40) = 0;
      *(undefined4 *)((int)puVar14 + -0x3c) = 0;
      *(undefined4 *)((int)puVar14 + -0x38) = 0;
      *(undefined4 *)((int)puVar14 + -0x50) = 0;
      func_0x0ca56f38(iVar1);
      func_0x0ca572b0(iVar1,0xca56dc9,(undefined1 *)((int)puVar14 + -0x50));
      iVar3 = *(int *)(iVar1 + 0x14);
      *(int *)((int)puVar14 + -0x40) = *(int *)((int)puVar14 + -0x40) + 0x170;
      iVar8 = *(int *)(iVar1 + 0x18);
      uVar11 = *(undefined4 *)(iVar1 + 0x164);
      *(int *)((int)puVar14 + -0x50) = iVar3 + 0x170;
      *(int *)((int)puVar14 + -0x38) = iVar8 + 0x170;
      func_0x0ca56148((undefined1 *)((int)puVar14 + -0x34),uVar11);
      iVar1 = *(int *)((int)puVar14 + -0x40) + *(int *)((int)puVar14 + -0x3c);
      cVar12 = SBORROW4(iVar1,*(int *)((int)puVar14 + -0x50));
      *(int *)((int)puVar14 + -0x40) =
           *(int *)((int)puVar14 + -0x40) - *(int *)((int)puVar14 + -0x20);
      *(int *)((int)puVar14 + -0x3c) =
           *(int *)((int)puVar14 + -0x20) + *(int *)((int)puVar14 + -0x3c);
      if (iVar1 == *(int *)((int)puVar14 + -0x50)) {
        uVar6 = *(uint *)((int)puVar14 + -0x4c);
        uVar7 = *(uint *)((int)puVar14 + -0x48);
        uVar10 = *(uint *)((int)puVar14 + -0x44);
        *puVar2 = *(uint *)((int)puVar14 + -0x50);
        puVar2[1] = uVar6;
        puVar2[2] = uVar7;
        puVar2[3] = uVar10;
        uVar6 = *(uint *)((int)puVar14 + -0x3c);
        uVar7 = *(uint *)((int)puVar14 + -0x38);
        puVar2[4] = *(uint *)((int)puVar14 + -0x40);
        puVar2[5] = uVar6;
        puVar2[6] = uVar7;
        return puVar2;
      }
      uVar11 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
      param_2 = 0;
      puVar4 = (uint *)0x0;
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
        puVar4 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
        return puVar4;
      }
    } while( true );
  }
  if ((puVar4[0x59] == 0) || (puVar2 = (uint *)func_0x0ca55ee0(), (int)puVar2 < 0)) {
    iVar1 = func_0x0ca42594(puVar4);
    if (iVar1 < 0) {
      iVar3 = func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
      iVar1 = extraout_r2;
      uVar11 = extraout_r3;
LAB_0ca56ca6:
      *(int *)(iVar1 + 8) = iVar3;
      *(undefined4 *)(iVar3 + 8) = uVar11;
      *(int *)(iVar3 + 0xc) = iVar1;
    }
    else {
      func_0x0ca5690c(puVar4,param_2);
      uVar6 = *(uint *)(param_2 - 4);
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        func_0x0c9e8620(0,&uStack_38,8,0);
        func_0x0c9ef2d8(0x1800,0,_DAT_0ca56d20,_DAT_0ca56d1c,param_2,uStack_38,uStack_34,uStack_30,
                        uStack_2c,uStack_28,uStack_24,puStack_20,in_stack_ffffffe4);
        iVar1 = func_0x0ca42720(puVar4);
        if (iVar1 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
        return puVar4;
      }
      *(uint *)(param_2 - 4) = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      iVar3 = param_2 - 8;
      puVar4[7] = puVar4[7] - uVar6;
      puVar2 = (uint *)(iVar3 + uVar6);
      uVar7 = puVar2[1];
      if ((int)(uVar7 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar7 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar6;
        puVar2[1] = uVar7 | 2;
      }
      else {
        uVar7 = uVar7 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar7);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar7) != uVar7) goto LAB_0ca56cd8;
        if (puVar2[3] == 0) goto LAB_0ca56d04;
        uVar10 = puVar2[2];
        *(uint *)(puVar2[3] + 8) = uVar10;
        if (uVar10 != 0) {
          *(uint *)(uVar10 + 0xc) = puVar2[3];
        }
        uVar6 = uVar6 + uVar7;
        *(uint *)(param_2 - 4) = *(uint *)(param_2 - 4) & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar2 = unaff_r6;
      }
      if (*(int *)(param_2 - 4) << 0x1e < 0) {
        iVar3 = iVar3 - *(uint *)(param_2 - 8);
        unaff_r6 = (uint *)(*(uint *)(iVar3 + 4) << 0x1f);
        uVar7 = *(uint *)(iVar3 + 4) & 0xfffffffc;
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_2 - 8) != uVar7) goto LAB_0ca56ce2;
        if (*(int *)(iVar3 + 0xc) == 0) goto LAB_0ca56d0c;
        iVar1 = *(int *)(iVar3 + 8);
        *(int *)(*(int *)(iVar3 + 0xc) + 8) = iVar1;
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar3 + 0xc);
        }
        uVar6 = uVar6 + uVar7;
        *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 3 | uVar6;
        *puVar2 = uVar6;
      }
      uVar6 = *(uint *)(iVar3 + 4);
      uVar7 = uVar6 & 0xfffffffc;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      if ((int)(uVar6 << 0x1f) < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar8 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar1 = iVar8 + 0x2c;
      }
      else {
        iVar1 = 0x14c;
        iVar8 = 0x120;
      }
      iVar8 = iVar8 + (int)puVar4;
      uVar15 = CONCAT44(iVar1 + (int)puVar4,iVar3);
      iVar5 = iVar1 + (int)puVar4;
      iVar1 = *(int *)(iVar8 + 0x34);
      if (*(int *)(iVar8 + 0x34) == 0) {
        uVar11 = 0;
        goto LAB_0ca56d14;
      }
      while ((*(uint *)(iVar1 + 4) != 0 && ((*(uint *)(iVar1 + 4) & 0xfffffffc) < uVar7))) {
        uVar11 = 0;
        if (*(int *)(iVar1 + 8) == 0) goto LAB_0ca56ca6;
        iVar5 = iVar1;
        iVar1 = *(int *)(iVar1 + 8);
      }
      *(int *)(iVar5 + 8) = iVar3;
      *(int *)(iVar3 + 8) = iVar1;
      *(int *)(iVar3 + 0xc) = iVar5;
      *(int *)(iVar1 + 0xc) = iVar3;
    }
    while (puVar2 = (uint *)func_0x0ca42720(puVar4), (int)puVar2 < 0) {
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
      iVar1 = (int)uVar15;
      *(int *)(iVar8 + 0x34) = iVar1;
      *(undefined4 *)(iVar1 + 8) = uVar11;
      *(int *)(iVar1 + 0xc) = (int)((ulonglong)uVar15 >> 0x20);
    }
  }
  return puVar2;
}



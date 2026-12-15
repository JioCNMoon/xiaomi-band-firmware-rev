// co_mod @ 0xcb708a1  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * co_mod(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int extraout_r2;
  undefined4 extraout_r2_00;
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
  char in_NG;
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
  undefined4 in_stack_ffffffe4;
  
  puVar4 = (uint *)*_LAB_0ca57f9c;
  if (param_3 == 0) {
    return puVar4;
  }
  puVar14 = (undefined4 *)((int)register0x00000054 + -0x10);
  iVar3 = func_0x0ca57a5c();
  if (iVar3 == 0) {
    uVar11 = 0xca56dc5;
    uVar15 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar15 >> 0x20);
    puVar1 = (uint *)uVar15;
    if (in_NG != in_OV) goto code_r0x0ca56e66;
    puVar9 = &uStack_28;
    uVar5 = puVar1[1] & 0xfffffffc;
    uStack_24 = param_3;
    puStack_20 = puVar4;
    if ((puVar1[1] & 1) == 0) {
      if (0xf < uVar5) {
        param_3 = puVar1[3];
        puVar4 = *(uint **)(param_3 + 8);
        if (puVar4 != puVar1) goto LAB_0ca56e2e;
        param_3 = *(uint *)(param_3 + 4);
        if (uVar5 < (param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = puVar4[2];
        if (param_3 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar15 >> 0x20);
        *(uint *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + uVar5;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar4 = *(uint **)((int)uVar15 + 4);
        if (*(uint **)(iVar3 + 0xc) < puVar4) {
          *(uint *)(iVar3 + 0xc) = uVar5;
        }
        return puVar4;
      }
      func_0x0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar5) {
      puVar4 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar4;
      *(uint *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + uVar5;
      return puVar4;
    }
    do {
      func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar15 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
      uVar5 = extraout_r3_01;
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_3 + 0xc);
      cVar13 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (*(uint *)(param_3 + 4) < 4) goto LAB_0ca56e04;
        param_3 = *(uint *)(param_3 + 4) & 0xfffffffc;
        cVar13 = SBORROW4(param_3,uVar5);
        if (uVar5 <= param_3) goto LAB_0ca56e04;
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
      iVar3 = (int)((ulonglong)uVar15 >> 0x20);
      puVar1 = (uint *)uVar15;
      *(undefined4 *)((int)puVar14 + -4) = uVar11;
      *(undefined4 **)((int)puVar14 + -8) = puVar14;
      *(uint **)((int)puVar14 + -0xc) = unaff_r6;
      *(uint **)((int)puVar14 + -0x10) = puVar4;
      *(uint *)((int)puVar14 + -0x14) = param_3;
      puVar9 = (undefined4 *)((int)puVar14 + -0x50);
      *(undefined4 *)((int)puVar14 + -0x4c) = 0;
      *(undefined4 *)((int)puVar14 + -0x48) = 0;
      *(undefined4 *)((int)puVar14 + -0x44) = 0;
      *(undefined4 *)((int)puVar14 + -0x40) = 0;
      *(undefined4 *)((int)puVar14 + -0x3c) = 0;
      *(undefined4 *)((int)puVar14 + -0x38) = 0;
      *(undefined4 *)((int)puVar14 + -0x50) = 0;
      func_0x0ca56f38(iVar3);
      func_0x0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar14 + -0x50));
      iVar2 = *(int *)(iVar3 + 0x14);
      *(int *)((int)puVar14 + -0x40) = *(int *)((int)puVar14 + -0x40) + 0x170;
      iVar8 = *(int *)(iVar3 + 0x18);
      uVar11 = *(undefined4 *)(iVar3 + 0x164);
      *(int *)((int)puVar14 + -0x50) = iVar2 + 0x170;
      *(int *)((int)puVar14 + -0x38) = iVar8 + 0x170;
      func_0x0ca56148((undefined1 *)((int)puVar14 + -0x34),uVar11);
      iVar3 = *(int *)((int)puVar14 + -0x40) + *(int *)((int)puVar14 + -0x3c);
      cVar13 = SBORROW4(iVar3,*(int *)((int)puVar14 + -0x50));
      *(int *)((int)puVar14 + -0x40) =
           *(int *)((int)puVar14 + -0x40) - *(int *)((int)puVar14 + -0x20);
      *(int *)((int)puVar14 + -0x3c) =
           *(int *)((int)puVar14 + -0x20) + *(int *)((int)puVar14 + -0x3c);
      if (iVar3 == *(int *)((int)puVar14 + -0x50)) {
        uVar5 = *(uint *)((int)puVar14 + -0x4c);
        uVar7 = *(uint *)((int)puVar14 + -0x48);
        uVar10 = *(uint *)((int)puVar14 + -0x44);
        *puVar1 = *(uint *)((int)puVar14 + -0x50);
        puVar1[1] = uVar5;
        puVar1[2] = uVar7;
        puVar1[3] = uVar10;
        uVar5 = *(uint *)((int)puVar14 + -0x3c);
        uVar7 = *(uint *)((int)puVar14 + -0x38);
        puVar1[4] = *(uint *)((int)puVar14 + -0x40);
        puVar1[5] = uVar5;
        puVar1[6] = uVar7;
        return puVar1;
      }
      uVar11 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
      param_3 = 0;
      puVar4 = (uint *)0x0;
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
        puVar4 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
        return puVar4;
      }
    } while( true );
  }
  if ((puVar4[0x59] == 0) || (puVar1 = (uint *)func_0x0ca55ee0(), (int)puVar1 < 0)) {
    iVar3 = func_0x0ca42594(puVar4);
    if (iVar3 < 0) {
      iVar2 = func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
      iVar3 = extraout_r2;
      uVar11 = extraout_r3;
LAB_0ca56ca6:
      *(int *)(iVar3 + 8) = iVar2;
      *(undefined4 *)(iVar2 + 8) = uVar11;
      *(int *)(iVar2 + 0xc) = iVar3;
    }
    else {
      func_0x0ca5690c(puVar4,param_3);
      uVar5 = *(uint *)(param_3 - 4);
      unaff_r6 = (uint *)(uVar5 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        func_0x0c9e8620(0,&uStack_38,8,0);
        func_0x0c9ef2d8(0x1800,0,_DAT_0ca56d20,_DAT_0ca56d1c,param_3,uStack_38,uStack_34,uStack_30,
                        uStack_2c,uStack_28,uStack_24,puStack_20,in_stack_ffffffe4);
        iVar3 = func_0x0ca42720(puVar4);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
        return puVar4;
      }
      *(uint *)(param_3 - 4) = uVar5 & 0xfffffffe;
      uVar5 = uVar5 & 0xfffffffc;
      iVar2 = param_3 - 8;
      puVar4[7] = puVar4[7] - uVar5;
      puVar1 = (uint *)(iVar2 + uVar5);
      uVar7 = puVar1[1];
      if ((int)(uVar7 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar7 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar1 = uVar5;
        puVar1[1] = uVar7 | 2;
      }
      else {
        uVar7 = uVar7 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar1 + uVar7);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar1 + uVar7) != uVar7) goto LAB_0ca56cd8;
        if (puVar1[3] == 0) goto LAB_0ca56d04;
        uVar10 = puVar1[2];
        *(uint *)(puVar1[3] + 8) = uVar10;
        if (uVar10 != 0) {
          *(uint *)(uVar10 + 0xc) = puVar1[3];
        }
        uVar5 = uVar5 + uVar7;
        *(uint *)(param_3 - 4) = *(uint *)(param_3 - 4) & 3 | uVar5;
        *unaff_r6 = uVar5;
        puVar1 = unaff_r6;
      }
      if (*(int *)(param_3 - 4) << 0x1e < 0) {
        iVar2 = iVar2 - *(uint *)(param_3 - 8);
        unaff_r6 = (uint *)(*(uint *)(iVar2 + 4) << 0x1f);
        uVar7 = *(uint *)(iVar2 + 4) & 0xfffffffc;
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 - 8) != uVar7) goto LAB_0ca56ce2;
        if (*(int *)(iVar2 + 0xc) == 0) goto LAB_0ca56d0c;
        iVar3 = *(int *)(iVar2 + 8);
        *(int *)(*(int *)(iVar2 + 0xc) + 8) = iVar3;
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
        }
        uVar5 = uVar5 + uVar7;
        *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 3 | uVar5;
        *puVar1 = uVar5;
      }
      uVar5 = *(uint *)(iVar2 + 4);
      uVar7 = uVar5 & 0xfffffffc;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      if ((int)(uVar5 << 0x1f) < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar8 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
        iVar3 = iVar8 + 0x2c;
      }
      else {
        iVar3 = 0x14c;
        iVar8 = 0x120;
      }
      iVar8 = iVar8 + (int)puVar4;
      uVar15 = CONCAT44(iVar3 + (int)puVar4,iVar2);
      iVar6 = iVar3 + (int)puVar4;
      iVar3 = *(int *)(iVar8 + 0x34);
      if (*(int *)(iVar8 + 0x34) == 0) {
        uVar11 = 0;
        goto LAB_0ca56d14;
      }
      while ((*(uint *)(iVar3 + 4) != 0 && ((*(uint *)(iVar3 + 4) & 0xfffffffc) < uVar7))) {
        uVar11 = 0;
        if (*(int *)(iVar3 + 8) == 0) goto LAB_0ca56ca6;
        iVar6 = iVar3;
        iVar3 = *(int *)(iVar3 + 8);
      }
      *(int *)(iVar6 + 8) = iVar2;
      *(int *)(iVar2 + 8) = iVar3;
      *(int *)(iVar2 + 0xc) = iVar6;
      *(int *)(iVar3 + 0xc) = iVar2;
    }
    while (puVar1 = (uint *)func_0x0ca42720(puVar4), (int)puVar1 < 0) {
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
      iVar3 = (int)uVar15;
      *(int *)(iVar8 + 0x34) = iVar3;
      *(undefined4 *)(iVar3 + 8) = uVar11;
      *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar15 >> 0x20);
    }
  }
  return puVar1;
}



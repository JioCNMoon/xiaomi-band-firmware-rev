// dfx_cmd_device_register @ 0xc32f241  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * dfx_cmd_device_register
                 (uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint extraout_r3;
  int extraout_r3_00;
  uint *extraout_r3_01;
  int iVar8;
  uint *unaff_r6;
  uint *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  char cVar13;
  char cVar14;
  undefined8 uVar15;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 in_stack_ffffffe4;
  undefined4 uStack_10;
  
  uVar5 = param_1[7] - 1;
  cVar14 = SBORROW4(uVar5,1);
  cVar13 = (int)(param_1[7] - 2) < 0;
  if (1 < uVar5) {
    return param_1;
  }
  uStack_10 = param_4;
  func_0x0ca45784();
  puVar3 = (uint *)*_DAT_0ca57f9c;
  if (param_1 == (uint *)0x0) {
    return puVar3;
  }
  puVar11 = &uStack_10;
  iVar2 = func_0x0ca57a5c();
  if (iVar2 == 0) {
    uVar12 = 0xca56dc5;
    uVar15 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar15 >> 0x20);
    puVar1 = (uint *)uVar15;
    if (cVar13 != cVar14) goto code_r0x0ca56e66;
    puVar10 = &uStack_28;
    puVar9 = (uint *)(puVar1[1] & 0xfffffffc);
    puStack_24 = param_1;
    puStack_20 = puVar3;
    if ((puVar1[1] & 1) == 0) {
      if ((uint *)0xf < puVar9) {
        param_1 = (uint *)puVar1[3];
        puVar3 = (uint *)param_1[2];
        if (puVar3 != puVar1) goto LAB_0ca56e2e;
        param_1 = (uint *)param_1[1];
        if (puVar9 < (uint *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = (uint *)puVar3[2];
        if (param_1 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar15 >> 0x20);
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + (int)puVar9;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar3 = *(uint **)((int)uVar15 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar3) {
          *(uint **)(iVar2 + 0xc) = puVar9;
        }
        return puVar3;
      }
      func_0x0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar9) {
      puVar3 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar3;
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + (int)puVar9;
      return puVar3;
    }
    do {
      func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar15 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
      puVar9 = extraout_r3_01;
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_1[3];
      cVar13 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if (param_1[1] < 4) goto LAB_0ca56e04;
        param_1 = (uint *)(param_1[1] & 0xfffffffc);
        cVar13 = SBORROW4((int)param_1,(int)puVar9);
        if (puVar9 <= param_1) goto LAB_0ca56e04;
        func_0x0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar14 = '\0';
      uVar12 = 0xca56e63;
      uVar15 = func_0x0ca3dfe4(0x2ccfdb94);
      puVar11 = puVar10;
      if (cVar14 != cVar13) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar15 >> 0x20);
      puVar1 = (uint *)uVar15;
      puVar11[-1] = uVar12;
      puVar11[-2] = puVar11;
      puVar11[-3] = unaff_r6;
      puVar11[-4] = puVar3;
      puVar11[-5] = param_1;
      puVar10 = puVar11 + -0x14;
      puVar11[-0x13] = 0;
      puVar11[-0x12] = 0;
      puVar11[-0x11] = 0;
      puVar11[-0x10] = 0;
      puVar11[-0xf] = 0;
      puVar11[-0xe] = 0;
      puVar11[-0x14] = 0;
      func_0x0ca56f38(iVar2);
      func_0x0ca572b0(iVar2,0xca56dc9,puVar11 + -0x14);
      iVar4 = *(int *)(iVar2 + 0x14);
      puVar11[-0x10] = puVar11[-0x10] + 0x170;
      iVar8 = *(int *)(iVar2 + 0x18);
      uVar12 = *(undefined4 *)(iVar2 + 0x164);
      puVar11[-0x14] = iVar4 + 0x170;
      puVar11[-0xe] = iVar8 + 0x170;
      func_0x0ca56148(puVar11 + -0xd,uVar12);
      iVar2 = puVar11[-0x10] + puVar11[-0xf];
      cVar13 = SBORROW4(iVar2,puVar11[-0x14]);
      puVar11[-0x10] = puVar11[-0x10] - puVar11[-8];
      puVar11[-0xf] = puVar11[-8] + puVar11[-0xf];
      if (iVar2 == puVar11[-0x14]) {
        uVar5 = puVar11[-0x13];
        uVar6 = puVar11[-0x12];
        uVar7 = puVar11[-0x11];
        *puVar1 = puVar11[-0x14];
        puVar1[1] = uVar5;
        puVar1[2] = uVar6;
        puVar1[3] = uVar7;
        uVar5 = puVar11[-0xf];
        uVar6 = puVar11[-0xe];
        puVar1[4] = puVar11[-0x10];
        puVar1[5] = uVar5;
        puVar1[6] = uVar6;
        return puVar1;
      }
      uVar12 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
      param_1 = (uint *)0x0;
      puVar3 = (uint *)0x0;
      if (cVar13 == '\0') {
        puVar11[-0x15] = 0xca56ef3;
        puVar11[-0x16] = puVar11 + -0x14;
        puVar11[-0x17] = 0;
        func_0x0ca5553c(uVar12,puVar11 + -0x1f);
        puVar11[-0x22] = puVar11[-0x1b];
        puVar11[-0x23] = puVar11[-0x1e];
        puVar11[-0x24] = puVar11[-0x1d];
        puVar11[-0x25] = puVar11[-0x1f];
        puVar11[-0x26] = puVar11[-0x1c];
        puVar3 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
        return puVar3;
      }
    } while( true );
  }
  if ((puVar3[0x59] == 0) || (puVar1 = (uint *)func_0x0ca55ee0(), (int)puVar1 < 0)) {
    iVar2 = func_0x0ca42594(puVar3);
    if (iVar2 < 0) {
      puVar1 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
      uVar6 = extraout_r2;
      uVar5 = extraout_r3;
LAB_0ca56ca6:
      *(uint **)(uVar6 + 8) = puVar1;
      puVar1[2] = uVar5;
      puVar1[3] = uVar6;
    }
    else {
      func_0x0ca5690c(puVar3,param_1);
      uVar5 = param_1[-1];
      unaff_r6 = (uint *)(uVar5 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        func_0x0c9e8620(0,&uStack_38,8,0);
        func_0x0c9ef2d8(0x1800,0,_DAT_0ca56d20,_DAT_0ca56d1c,param_1,uStack_38,uStack_34,uStack_30,
                        uStack_2c,uStack_28,puStack_24,puStack_20,in_stack_ffffffe4);
        iVar2 = func_0x0ca42720(puVar3);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
        return puVar3;
      }
      param_1[-1] = uVar5 & 0xfffffffe;
      uVar5 = uVar5 & 0xfffffffc;
      puVar1 = param_1 + -2;
      puVar3[7] = puVar3[7] - uVar5;
      puVar9 = (uint *)((int)puVar1 + uVar5);
      uVar6 = puVar9[1];
      if ((int)(uVar6 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar6 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar9 = uVar5;
        puVar9[1] = uVar6 | 2;
      }
      else {
        uVar6 = uVar6 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar9 + uVar6);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar9 + uVar6) != uVar6) goto LAB_0ca56cd8;
        if (puVar9[3] == 0) goto LAB_0ca56d04;
        uVar7 = puVar9[2];
        *(uint *)(puVar9[3] + 8) = uVar7;
        if (uVar7 != 0) {
          *(uint *)(uVar7 + 0xc) = puVar9[3];
        }
        uVar5 = uVar5 + uVar6;
        param_1[-1] = param_1[-1] & 3 | uVar5;
        *unaff_r6 = uVar5;
        puVar9 = unaff_r6;
      }
      if ((int)(param_1[-1] << 0x1e) < 0) {
        puVar1 = (uint *)((int)puVar1 - param_1[-2]);
        unaff_r6 = (uint *)(puVar1[1] << 0x1f);
        uVar6 = puVar1[1] & 0xfffffffc;
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_1[-2] != uVar6) goto LAB_0ca56ce2;
        if (puVar1[3] == 0) goto LAB_0ca56d0c;
        uVar7 = puVar1[2];
        *(uint *)(puVar1[3] + 8) = uVar7;
        if (uVar7 != 0) {
          *(uint *)(uVar7 + 0xc) = puVar1[3];
        }
        uVar5 = uVar5 + uVar6;
        puVar1[1] = puVar1[1] & 3 | uVar5;
        *puVar9 = uVar5;
      }
      uVar5 = puVar1[1];
      uVar7 = uVar5 & 0xfffffffc;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      if ((int)(uVar5 << 0x1f) < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar2 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
        iVar4 = iVar2 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar2 = 0x120;
      }
      iVar2 = iVar2 + (int)puVar3;
      uVar15 = CONCAT44(iVar4 + (int)puVar3,puVar1);
      uVar5 = iVar4 + (int)puVar3;
      uVar6 = *(uint *)(iVar2 + 0x34);
      if (*(uint *)(iVar2 + 0x34) == 0) {
        uVar12 = 0;
        goto LAB_0ca56d14;
      }
      while ((*(uint *)(uVar6 + 4) != 0 && ((*(uint *)(uVar6 + 4) & 0xfffffffc) < uVar7))) {
        uVar5 = 0;
        if (*(uint *)(uVar6 + 8) == 0) goto LAB_0ca56ca6;
        uVar5 = uVar6;
        uVar6 = *(uint *)(uVar6 + 8);
      }
      *(uint **)(uVar5 + 8) = puVar1;
      puVar1[2] = uVar6;
      puVar1[3] = uVar5;
      *(uint **)(uVar6 + 0xc) = puVar1;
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
      uVar12 = extraout_r2_00;
      iVar2 = extraout_r3_00;
LAB_0ca56d14:
      iVar4 = (int)uVar15;
      *(int *)(iVar2 + 0x34) = iVar4;
      *(undefined4 *)(iVar4 + 8) = uVar12;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar15 >> 0x20);
    }
  }
  return puVar1;
}



// pivot_x @ 0xc6da691  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * pivot_x(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  undefined4 *puVar10;
  uint uVar11;
  undefined4 uVar12;
  char cVar13;
  char cVar14;
  char in_OV;
  undefined8 uVar15;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 in_stack_ffffffe4;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  if (*(int *)(param_1 + 0x48) == 0) {
    cVar13 = '\0';
    func_0x0c6d99a8(1,param_1);
  }
  else {
    cVar13 = '\0';
    func_0x0c6d99a8(2,0);
  }
  if (*(code **)(param_1 + 0x40) != (code *)0x0) {
    (**(code **)(param_1 + 0x40))(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x44));
  }
  puVar4 = (uint *)*_DAT_0ca57f9c;
  if (param_1 == 0) {
    return puVar4;
  }
  puVar10 = &uStack_10;
  iVar3 = func_0x0ca57a5c();
  if (iVar3 == 0) {
    uVar12 = 0xca56dc5;
    uVar15 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar15 >> 0x20);
    puVar1 = (uint *)uVar15;
    if (cVar13 != in_OV) goto code_r0x0ca56e66;
    puVar9 = &uStack_28;
    uVar5 = puVar1[1] & 0xfffffffc;
    uStack_24 = param_1;
    puStack_20 = puVar4;
    if ((puVar1[1] & 1) == 0) {
      if (0xf < uVar5) {
        param_1 = puVar1[3];
        puVar4 = *(uint **)(param_1 + 8);
        if (puVar4 != puVar1) goto LAB_0ca56e2e;
        param_1 = *(uint *)(param_1 + 4);
        if (uVar5 < (param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = puVar4[2];
        if (param_1 != 0) goto LAB_0ca56e3e;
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
      unaff_r6 = *(uint **)(param_1 + 0xc);
      cVar13 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (*(uint *)(param_1 + 4) < 4) goto LAB_0ca56e04;
        param_1 = *(uint *)(param_1 + 4) & 0xfffffffc;
        cVar13 = SBORROW4(param_1,uVar5);
        if (uVar5 <= param_1) goto LAB_0ca56e04;
        func_0x0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar14 = '\0';
      uVar12 = 0xca56e63;
      uVar15 = func_0x0ca3dfe4(0x2ccfdb94);
      puVar10 = puVar9;
      if (cVar14 != cVar13) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar15 >> 0x20);
      puVar1 = (uint *)uVar15;
      puVar10[-1] = uVar12;
      puVar10[-2] = puVar10;
      puVar10[-3] = unaff_r6;
      puVar10[-4] = puVar4;
      puVar10[-5] = param_1;
      puVar9 = puVar10 + -0x14;
      puVar10[-0x13] = 0;
      puVar10[-0x12] = 0;
      puVar10[-0x11] = 0;
      puVar10[-0x10] = 0;
      puVar10[-0xf] = 0;
      puVar10[-0xe] = 0;
      puVar10[-0x14] = 0;
      func_0x0ca56f38(iVar3);
      func_0x0ca572b0(iVar3,0xca56dc9,puVar10 + -0x14);
      iVar2 = *(int *)(iVar3 + 0x14);
      puVar10[-0x10] = puVar10[-0x10] + 0x170;
      iVar8 = *(int *)(iVar3 + 0x18);
      uVar12 = *(undefined4 *)(iVar3 + 0x164);
      puVar10[-0x14] = iVar2 + 0x170;
      puVar10[-0xe] = iVar8 + 0x170;
      func_0x0ca56148(puVar10 + -0xd,uVar12);
      iVar3 = puVar10[-0x10] + puVar10[-0xf];
      cVar13 = SBORROW4(iVar3,puVar10[-0x14]);
      puVar10[-0x10] = puVar10[-0x10] - puVar10[-8];
      puVar10[-0xf] = puVar10[-8] + puVar10[-0xf];
      if (iVar3 == puVar10[-0x14]) {
        uVar5 = puVar10[-0x13];
        uVar7 = puVar10[-0x12];
        uVar11 = puVar10[-0x11];
        *puVar1 = puVar10[-0x14];
        puVar1[1] = uVar5;
        puVar1[2] = uVar7;
        puVar1[3] = uVar11;
        uVar5 = puVar10[-0xf];
        uVar7 = puVar10[-0xe];
        puVar1[4] = puVar10[-0x10];
        puVar1[5] = uVar5;
        puVar1[6] = uVar7;
        return puVar1;
      }
      uVar12 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
      param_1 = 0;
      puVar4 = (uint *)0x0;
      if (cVar13 == '\0') {
        puVar10[-0x15] = 0xca56ef3;
        puVar10[-0x16] = puVar10 + -0x14;
        puVar10[-0x17] = 0;
        func_0x0ca5553c(uVar12,puVar10 + -0x1f);
        puVar10[-0x22] = puVar10[-0x1b];
        puVar10[-0x23] = puVar10[-0x1e];
        puVar10[-0x24] = puVar10[-0x1d];
        puVar10[-0x25] = puVar10[-0x1f];
        puVar10[-0x26] = puVar10[-0x1c];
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
      uVar12 = extraout_r3;
LAB_0ca56ca6:
      *(int *)(iVar3 + 8) = iVar2;
      *(undefined4 *)(iVar2 + 8) = uVar12;
      *(int *)(iVar2 + 0xc) = iVar3;
    }
    else {
      func_0x0ca5690c(puVar4,param_1);
      uVar5 = *(uint *)(param_1 - 4);
      unaff_r6 = (uint *)(uVar5 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        func_0x0c9e8620(0,&uStack_38,8,0);
        func_0x0c9ef2d8(0x1800,0,_DAT_0ca56d20,_DAT_0ca56d1c,param_1,uStack_38,uStack_34,uStack_30,
                        uStack_2c,uStack_28,uStack_24,puStack_20,in_stack_ffffffe4);
        iVar3 = func_0x0ca42720(puVar4);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
        return puVar4;
      }
      *(uint *)(param_1 - 4) = uVar5 & 0xfffffffe;
      uVar5 = uVar5 & 0xfffffffc;
      iVar2 = param_1 - 8;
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
        uVar11 = puVar1[2];
        *(uint *)(puVar1[3] + 8) = uVar11;
        if (uVar11 != 0) {
          *(uint *)(uVar11 + 0xc) = puVar1[3];
        }
        uVar5 = uVar5 + uVar7;
        *(uint *)(param_1 - 4) = *(uint *)(param_1 - 4) & 3 | uVar5;
        *unaff_r6 = uVar5;
        puVar1 = unaff_r6;
      }
      if (*(int *)(param_1 - 4) << 0x1e < 0) {
        iVar2 = iVar2 - *(uint *)(param_1 - 8);
        unaff_r6 = (uint *)(*(uint *)(iVar2 + 4) << 0x1f);
        uVar7 = *(uint *)(iVar2 + 4) & 0xfffffffc;
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_1 - 8) != uVar7) goto LAB_0ca56ce2;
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
        uVar12 = 0;
        goto LAB_0ca56d14;
      }
      while ((*(uint *)(iVar3 + 4) != 0 && ((*(uint *)(iVar3 + 4) & 0xfffffffc) < uVar7))) {
        uVar12 = 0;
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
      uVar12 = extraout_r2_00;
      iVar8 = extraout_r3_00;
LAB_0ca56d14:
      iVar3 = (int)uVar15;
      *(int *)(iVar8 + 0x34) = iVar3;
      *(undefined4 *)(iVar3 + 8) = uVar12;
      *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar15 >> 0x20);
    }
  }
  return puVar1;
}



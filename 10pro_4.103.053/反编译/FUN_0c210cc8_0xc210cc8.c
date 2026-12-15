// FUN_0c210cc8 @ 0xc210cc8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c210cc8(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint *unaff_r6;
  uint *puVar12;
  uint uVar13;
  char cVar14;
  char cVar15;
  undefined8 uVar16;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint *puStack_28;
  undefined4 in_stack_ffffffdc;
  int iStack_18;
  
  if ((param_2 < 0) || (*(int *)(param_1 + 300) <= param_2)) {
    FUN_0ca3dfe4(0x2cbe1774,0x554d,0);
  }
  else {
    puVar1 = (uint *)(*(int *)(*(int *)(param_1 + 0x124) + param_2 * 0x14) + param_3);
    *(uint **)(*(int *)(param_1 + 0x124) + param_2 * 0x14) = puVar1;
    if (-1 < (int)puVar1) {
      return puVar1;
    }
  }
  uVar16 = FUN_0ca3dfe4(0x2cbe1774,0x5550,0);
  uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
  puVar1 = (uint *)uVar16;
  iStack_18 = (int)unaff_r6 >> 0x1d;
  if (uVar10 == 0) {
    return puVar1;
  }
  *puVar1 = *puVar1 - 1;
  iVar2 = euv_pipe_listen_callback_2(uVar10);
  cVar15 = SBORROW4(puVar1[1],iVar2);
  uVar8 = puVar1[1] - iVar2;
  cVar14 = (int)uVar8 < 0;
  puVar1[1] = uVar8;
  puVar1 = puRam20133f48;
  uVar8 = 0x20133f48;
  if (uVar10 == 0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&iStack_18;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    iVar9 = 0xca56dc5;
    uVar16 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar16 >> 0x20);
    puVar4 = (uint *)uVar16;
    if (cVar14 != cVar15) goto code_r0x0ca56e66;
    puStack_28 = puVar1;
    puVar12 = &uStack_30;
    uVar5 = puVar4[1] & 0xfffffffc;
    uStack_30 = uVar8;
    uStack_2c = uVar10;
    if ((puVar4[1] & 1) == 0) {
      if (0xf < uVar5) {
        uVar10 = puVar4[3];
        puVar1 = *(uint **)(uVar10 + 8);
        if (puVar1 != puVar4) goto LAB_0ca56e2e;
        uVar10 = *(uint *)(uVar10 + 4);
        if (uVar5 < (uVar10 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar10 = puVar1[2];
        if (uVar10 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar16 >> 0x20);
        *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar5;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar1 = *(uint **)((int)uVar16 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar1) {
          *(uint *)(iVar2 + 0xc) = uVar5;
        }
        return puVar1;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar5) {
      puVar1 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar1;
      *(uint *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + uVar5;
      return puVar1;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar10 + 0xc);
      cVar14 = SBORROW4((int)unaff_r6,(int)puVar1);
      if (unaff_r6 == puVar1) {
        if (*(uint *)(uVar10 + 4) < 4) goto LAB_0ca56e04;
        uVar10 = *(uint *)(uVar10 + 4) & 0xfffffffc;
        cVar14 = SBORROW4(uVar10,uVar5);
        if (uVar5 <= uVar10) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar15 = '\0';
      iVar9 = 0xca56e63;
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar12;
      if (cVar15 != cVar14) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar16 >> 0x20);
      puVar4 = (uint *)uVar16;
      ((int *)puVar3)[-1] = iVar9;
      ((int *)puVar3)[-2] = (int)puVar3;
      ((int *)puVar3)[-3] = (int)unaff_r6;
      ((int *)puVar3)[-4] = (int)puVar1;
      ((int *)puVar3)[-5] = uVar10;
      puVar12 = (uint *)((int *)puVar3 + -0x14);
      ((int *)puVar3)[-0x13] = 0;
      ((int *)puVar3)[-0x12] = 0;
      ((int *)puVar3)[-0x11] = 0;
      ((int *)puVar3)[-0x10] = 0;
      ((int *)puVar3)[-0xf] = 0;
      ((int *)puVar3)[-0xe] = 0;
      ((int *)puVar3)[-0x14] = 0;
      FUN_0ca56f38(iVar2);
      FUN_0ca572b0(iVar2,0xca56dc9,(int *)puVar3 + -0x14);
      iVar9 = *(int *)(iVar2 + 0x14);
      ((int *)puVar3)[-0x10] = ((int *)puVar3)[-0x10] + 0x170;
      iVar11 = *(int *)(iVar2 + 0x18);
      uVar6 = *(undefined4 *)(iVar2 + 0x164);
      ((int *)puVar3)[-0x14] = iVar9 + 0x170;
      ((int *)puVar3)[-0xe] = iVar11 + 0x170;
      FUN_0ca56148((int *)puVar3 + -0xd,uVar6);
      uVar5 = ((int *)puVar3)[-0x10] + ((int *)puVar3)[-0xf];
      cVar14 = SBORROW4(uVar5,((int *)puVar3)[-0x14]);
      ((int *)puVar3)[-0x10] = ((int *)puVar3)[-0x10] - ((int *)puVar3)[-8];
      ((int *)puVar3)[-0xf] = ((int *)puVar3)[-8] + ((int *)puVar3)[-0xf];
      if (uVar5 == ((int *)puVar3)[-0x14]) {
        uVar10 = ((int *)puVar3)[-0x13];
        uVar8 = ((int *)puVar3)[-0x12];
        uVar5 = ((int *)puVar3)[-0x11];
        *puVar4 = ((int *)puVar3)[-0x14];
        puVar4[1] = uVar10;
        puVar4[2] = uVar8;
        puVar4[3] = uVar5;
        uVar10 = ((int *)puVar3)[-0xf];
        uVar8 = ((int *)puVar3)[-0xe];
        puVar4[4] = ((int *)puVar3)[-0x10];
        puVar4[5] = uVar10;
        puVar4[6] = uVar8;
        return puVar4;
      }
      iVar2 = 0xca56ef3;
      uVar6 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar1 = (uint *)0x0;
      uVar10 = 0;
      if (cVar14 == '\0') {
        ((int *)puVar3)[-0x15] = iVar2;
        ((int *)puVar3)[-0x16] = (int)((int *)puVar3 + -0x14);
        ((int *)puVar3)[-0x17] = 0;
        FUN_0ca5553c(uVar6,(int *)puVar3 + -0x1f);
        ((int *)puVar3)[-0x22] = ((int *)puVar3)[-0x1b];
        ((int *)puVar3)[-0x23] = ((int *)puVar3)[-0x1e];
        ((int *)puVar3)[-0x24] = ((int *)puVar3)[-0x1d];
        ((int *)puVar3)[-0x25] = ((int *)puVar3)[-0x1f];
        ((int *)puVar3)[-0x26] = ((int *)puVar3)[-0x1c];
        puVar1 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar1;
      }
    } while( true );
  }
  if ((puVar1[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar2 = FUN_0ca42594(puVar1);
    if (iVar2 < 0) {
      uVar10 = 0;
      iVar2 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar1,uVar10);
      uVar5 = *(uint *)(uVar10 - 4);
      unaff_r6 = (uint *)(uVar5 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_40,0,0x20);
        FUN_0c9e8620(0,&uStack_40,8,0);
        uVar8 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar10,uStack_40,uStack_3c,uStack_38,uStack_34,
                     uStack_30,uStack_2c,puStack_28,in_stack_ffffffdc);
        iVar2 = FUN_0ca42720(puVar1);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar1 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar1;
      }
      *(uint *)(uVar10 - 4) = uVar5 & 0xfffffffe;
      uVar5 = uVar5 & 0xfffffffc;
      iVar2 = uVar10 - 8;
      puVar1[7] = puVar1[7] - uVar5;
      puVar3 = (uint *)(iVar2 + uVar5);
      uVar8 = puVar3[1];
      if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar8 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar5;
        puVar3[1] = uVar8 | 2;
      }
      else {
        uVar8 = uVar8 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar8);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar8) != uVar8) goto LAB_0ca56cd8;
        uVar7 = puVar3[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar13 = puVar3[2];
        *(uint *)(uVar7 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar3[3];
        }
        uVar5 = uVar5 + uVar8;
        *(uint *)(uVar10 - 4) = *(uint *)(uVar10 - 4) & 3 | uVar5;
        *unaff_r6 = uVar5;
        puVar3 = unaff_r6;
      }
      if (*(int *)(uVar10 - 4) << 0x1e < 0) {
        iVar2 = iVar2 - *(uint *)(uVar10 - 8);
        uVar8 = *(uint *)(iVar2 + 4);
        unaff_r6 = (uint *)(uVar8 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar10 - 8) != (uVar8 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = *(uint *)(iVar2 + 0xc);
        if (uVar7 == 0) goto LAB_0ca56d0c;
        iVar9 = *(int *)(iVar2 + 8);
        *(int *)(uVar7 + 8) = iVar9;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
        }
        uVar5 = uVar5 + (uVar8 & 0xfffffffc);
        *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 3 | uVar5;
        *puVar3 = uVar5;
      }
      uVar10 = *(uint *)(iVar2 + 4);
      uVar5 = uVar10 & 0xfffffffc;
      uVar8 = uVar10;
      if (uVar5 < 0x10) goto LAB_0ca56cec;
      uVar8 = uVar10 << 0x1f;
      if ((int)uVar8 < 0) goto LAB_0ca56cf8;
      if (uVar5 < 0x400000) {
        iVar11 = (0x1f - LZCOUNT(uVar10 >> 4)) * 0x10;
        iVar9 = iVar11 + 0x2c;
      }
      else {
        iVar9 = 0x14c;
        iVar11 = 0x120;
      }
      uVar8 = iVar11 + (int)puVar1;
      uVar16 = CONCAT44(iVar9 + (int)puVar1,iVar2);
      uVar7 = iVar9 + (int)puVar1;
      uVar13 = *(uint *)(uVar8 + 0x34);
      if (*(uint *)(uVar8 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar10 = uVar13;
        uVar8 = *(uint *)(uVar10 + 4);
        if ((uVar8 == 0) || (uVar8 = uVar8 & 0xfffffffc, uVar5 <= uVar8)) {
          *(int *)(uVar7 + 8) = iVar2;
          *(uint *)(iVar2 + 8) = uVar10;
          *(uint *)(iVar2 + 0xc) = uVar7;
          *(int *)(uVar10 + 0xc) = iVar2;
          goto LAB_0ca56be2;
        }
        uVar8 = *(uint *)(uVar10 + 8);
        uVar7 = uVar10;
        uVar13 = uVar8;
      } while (uVar8 != 0);
    }
    *(int *)(uVar10 + 8) = iVar2;
    *(uint *)(iVar2 + 8) = uVar8;
    *(uint *)(iVar2 + 0xc) = uVar10;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar1), (int)puVar3 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,unaff_r6);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar7 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar16 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar2 = (int)uVar16;
      *(int *)(uVar8 + 0x34) = iVar2;
      *(uint *)(iVar2 + 8) = uVar7;
      *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar16 >> 0x20);
    }
  }
  return puVar3;
}



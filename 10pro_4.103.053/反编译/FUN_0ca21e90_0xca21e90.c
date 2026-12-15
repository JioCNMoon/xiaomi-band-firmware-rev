// FUN_0ca21e90 @ 0xca21e90  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0ca21e90(int param_1,undefined4 param_2,uint *param_3,int param_4,int param_5)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint *unaff_r6;
  uint *puVar11;
  undefined4 uVar12;
  uint uVar13;
  char cVar14;
  bool bVar15;
  char cVar16;
  undefined8 uVar17;
  int in_stack_000000f0;
  undefined4 in_stack_00000100;
  undefined4 in_stack_00000118;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint *puStack_50;
  uint *puStack_4c;
  int *piStack_48;
  int iStack_44;
  int iStack_40;
  uint *puStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    if (param_5 == 1) {
      bVar15 = CARRY4((uint)param_3,*(uint *)(param_1 + 8));
      param_3 = (uint *)((int)param_3 + *(uint *)(param_1 + 8));
      param_4 = param_4 + *(int *)(param_1 + 0xc) + (uint)bVar15;
    }
    else if (param_5 == 2) {
      uVar1 = *(uint *)(*(int *)(param_1 + 0x14) + 0x5c);
      bVar15 = CARRY4(uVar1,(uint)param_3);
      param_3 = (uint *)(uVar1 + (int)param_3);
      param_4 = param_4 + (uint)bVar15;
    }
    else if (param_5 != 0) {
      return (uint *)0xffffffea;
    }
    *(uint **)(param_1 + 8) = param_3;
    *(int *)(param_1 + 0xc) = param_4;
    return param_3;
  }
  uVar17 = FUN_0ca3dfe4(0x2ccf9c48,0x79d,0);
  iVar4 = (int)((ulonglong)uVar17 >> 0x20);
  uStack_1c = in_stack_00000118;
  iVar10 = *(int *)((int)uVar17 + 0x14);
  iStack_20 = param_4;
  if ((((iVar10 != 0) && (*(int *)((int)uVar17 + 0x10) != 0)) &&
      (unaff_r6 = *(uint **)(iVar4 + 0x14), unaff_r6 == (uint *)0x0)) &&
     (*(int *)(iVar4 + 0x10) != 0)) {
    puVar2 = (uint *)FUN_0ca42594(iVar10);
    if (-1 < (int)puVar2) {
      *(char *)(iVar10 + 0x19) = *(char *)(iVar10 + 0x19) + '\x01';
      FUN_0ca42720(iVar10);
      *(int *)(iVar4 + 0x14) = iVar10;
      return (uint *)0x0;
    }
    return puVar2;
  }
  uVar12 = 0xca21f21;
  uVar17 = FUN_0ca3dfe4(0x2ccf9c48,0x88d,0);
  iVar4 = (int)((ulonglong)uVar17 >> 0x20);
  uStack_30 = in_stack_00000100;
  iStack_2c = iVar10;
  piStack_28 = &iStack_20;
  uStack_24 = uVar12;
  if (((int)uVar17 == 0) || (iVar4 == 0)) {
    FUN_0ca3dfe4(0x2ccf9c48,0x99c,0);
  }
  else {
    iVar10 = *(int *)(iVar4 + 8);
    if (iVar10 != 0) {
      FUN_0ca42594(iVar10);
      *(char *)(iVar10 + 0x19) = *(char *)(iVar10 + 0x19) + -1;
      FUN_0ca42720(iVar10);
      FUN_0ca57f88(iVar4);
      return (uint *)0x0;
    }
  }
  uVar12 = 0xca21f67;
  uVar1 = FUN_0ca3dfe4(0x2ccf9c48,0x9a1,iVar10);
  iStack_40 = in_stack_000000f0;
  puStack_3c = (uint *)iVar10;
  puStack_38 = &uStack_30;
  uStack_34 = uVar12;
  if (*(char *)(uVar1 + 0x18) == '\x02') {
    iVar10 = *(int *)(uVar1 + 0x60);
    if (iVar10 == 0) {
      FUN_0ca3dfe4(0x2ccf9c48,0x1ce,0);
    }
    else {
      FUN_0ca42594(iVar10);
      cVar14 = *(char *)(iVar10 + 0x58) + -1;
      *(char *)(iVar10 + 0x58) = cVar14;
      if ((*(char *)(iVar10 + 0x19) != '\0') || (cVar14 != '\0')) {
        FUN_0ca61a5c(1,iVar10 + 0x48);
        FUN_0ca42720(iVar10);
        goto LAB_0ca21fa4;
      }
    }
    FUN_0ca42720(iVar10);
    FUN_0ca4284c(iVar10);
    FUN_0ca57f88(*(undefined4 *)(iVar10 + 0x60));
    FUN_0ca57f88(iVar10);
  }
LAB_0ca21fa4:
  FUN_0ca42720(uVar1);
  FUN_0ca4284c(uVar1);
  uVar8 = *(byte *)(uVar1 + 0x18) & 0xfd;
  cVar16 = SBORROW4(uVar8,1);
  cVar14 = (int)(uVar8 - 1) < 0;
  if (uVar8 == 1) {
    FUN_0ca57f88(*(undefined4 *)(uVar1 + 0x60));
  }
  puVar2 = puRam20133f48;
  uVar8 = 0x20133f48;
  if (uVar1 == 0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&iStack_40;
  iVar4 = FUN_0ca57a5c();
  iVar10 = iStack_40;
  if (iVar4 == 0) {
    iVar4 = 0xca56dc5;
    uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar10 = (int)((ulonglong)uVar17 >> 0x20);
    puVar5 = (uint *)uVar17;
    if (cVar14 != cVar16) {
      uStack_34._0_3_ = CONCAT12((char)uVar17,(undefined2)uStack_34);
      goto code_r0x0ca56e66;
    }
    puStack_50 = puVar2;
    puVar11 = &uStack_58;
    uVar6 = puVar5[1] & 0xfffffffc;
    uStack_58 = uVar8;
    uStack_54 = uVar1;
    puStack_4c = unaff_r6;
    piStack_48 = (int *)puVar3;
    iStack_44 = iVar4;
    if ((puVar5[1] & 1) == 0) {
      if (0xf < uVar6) {
        uVar1 = puVar5[3];
        puVar2 = *(uint **)(uVar1 + 8);
        if (puVar2 != puVar5) goto LAB_0ca56e2e;
        uVar1 = *(uint *)(uVar1 + 4);
        if (uVar6 < (uVar1 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar1 = puVar2[2];
        if (uVar1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar10 = (int)((ulonglong)uVar17 >> 0x20);
        *(uint *)(iVar10 + 0x14) = *(int *)(iVar10 + 0x14) + uVar6;
        *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
        puVar2 = *(uint **)((int)uVar17 + 4);
        if (*(uint **)(iVar10 + 0xc) < puVar2) {
          *(uint *)(iVar10 + 0xc) = uVar6;
        }
        return puVar2;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar6) {
      puVar2 = (uint *)(*(int *)(iVar10 + 8) + 1);
      *(uint **)(iVar10 + 8) = puVar2;
      *(uint *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + uVar6;
      return puVar2;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar1 + 0xc);
      cVar14 = SBORROW4((int)unaff_r6,(int)puVar2);
      if (unaff_r6 == puVar2) {
        if (*(uint *)(uVar1 + 4) < 4) goto LAB_0ca56e04;
        uVar1 = *(uint *)(uVar1 + 4) & 0xfffffffc;
        cVar14 = SBORROW4(uVar1,uVar6);
        if (uVar6 <= uVar1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar16 = '\0';
      iVar4 = 0xca56e63;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar11;
      if (cVar16 != cVar14) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar10 = (int)((ulonglong)uVar17 >> 0x20);
      puVar5 = (uint *)uVar17;
      ((int *)puVar3)[-1] = iVar4;
      ((int *)puVar3)[-2] = (int)puVar3;
      ((int *)puVar3)[-3] = (int)unaff_r6;
      ((int *)puVar3)[-4] = (int)puVar2;
      ((int *)puVar3)[-5] = uVar1;
      puVar11 = (uint *)((int *)puVar3 + -0x14);
      ((int *)puVar3)[-0x13] = 0;
      ((int *)puVar3)[-0x12] = 0;
      ((int *)puVar3)[-0x11] = 0;
      ((int *)puVar3)[-0x10] = 0;
      ((int *)puVar3)[-0xf] = 0;
      ((int *)puVar3)[-0xe] = 0;
      ((int *)puVar3)[-0x14] = 0;
      FUN_0ca56f38(iVar10);
      FUN_0ca572b0(iVar10,0xca56dc9,(int *)puVar3 + -0x14);
      iVar4 = *(int *)(iVar10 + 0x14);
      ((int *)puVar3)[-0x10] = ((int *)puVar3)[-0x10] + 0x170;
      iVar9 = *(int *)(iVar10 + 0x18);
      uVar12 = *(undefined4 *)(iVar10 + 0x164);
      ((int *)puVar3)[-0x14] = iVar4 + 0x170;
      ((int *)puVar3)[-0xe] = iVar9 + 0x170;
      FUN_0ca56148((int *)puVar3 + -0xd,uVar12);
      uVar6 = ((int *)puVar3)[-0x10] + ((int *)puVar3)[-0xf];
      cVar14 = SBORROW4(uVar6,((int *)puVar3)[-0x14]);
      ((int *)puVar3)[-0x10] = ((int *)puVar3)[-0x10] - ((int *)puVar3)[-8];
      ((int *)puVar3)[-0xf] = ((int *)puVar3)[-8] + ((int *)puVar3)[-0xf];
      if (uVar6 == ((int *)puVar3)[-0x14]) {
        uVar1 = ((int *)puVar3)[-0x13];
        uVar8 = ((int *)puVar3)[-0x12];
        uVar6 = ((int *)puVar3)[-0x11];
        *puVar5 = ((int *)puVar3)[-0x14];
        puVar5[1] = uVar1;
        puVar5[2] = uVar8;
        puVar5[3] = uVar6;
        uVar1 = ((int *)puVar3)[-0xf];
        uVar8 = ((int *)puVar3)[-0xe];
        puVar5[4] = ((int *)puVar3)[-0x10];
        puVar5[5] = uVar1;
        puVar5[6] = uVar8;
        return puVar5;
      }
      iVar10 = 0xca56ef3;
      uVar12 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar2 = (uint *)0x0;
      uVar1 = 0;
      if (cVar14 == '\0') {
        ((int *)puVar3)[-0x15] = iVar10;
        ((int *)puVar3)[-0x16] = (int)((int *)puVar3 + -0x14);
        ((int *)puVar3)[-0x17] = 0;
        FUN_0ca5553c(uVar12,(int *)puVar3 + -0x1f);
        ((int *)puVar3)[-0x22] = ((int *)puVar3)[-0x1b];
        ((int *)puVar3)[-0x23] = ((int *)puVar3)[-0x1e];
        ((int *)puVar3)[-0x24] = ((int *)puVar3)[-0x1d];
        ((int *)puVar3)[-0x25] = ((int *)puVar3)[-0x1f];
        ((int *)puVar3)[-0x26] = ((int *)puVar3)[-0x1c];
        puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar2;
      }
    } while( true );
  }
  iStack_40 = (int)puStack_3c;
  iStack_44 = iVar10;
  puStack_3c = unaff_r6;
  if ((puVar2[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar10 = FUN_0ca42594(puVar2);
    if (iVar10 < 0) {
      uVar1 = 0;
      iVar10 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar2,uVar1);
      uVar6 = *(uint *)(uVar1 - 4);
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_68,0,0x20);
        FUN_0c9e8620(0,&uStack_68,8,0);
        uVar8 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar1,uStack_68,uStack_64,uStack_60,uStack_5c,
                     uStack_58,uStack_54,puStack_50,puStack_4c);
        iVar10 = FUN_0ca42720(puVar2);
        if (iVar10 < 0) goto LAB_0ca56cc4;
        puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar2;
      }
      *(uint *)(uVar1 - 4) = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      iVar10 = uVar1 - 8;
      puVar2[7] = puVar2[7] - uVar6;
      puVar3 = (uint *)(iVar10 + uVar6);
      uVar8 = puVar3[1];
      if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar8 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar6;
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
        uVar6 = uVar6 + uVar8;
        *(uint *)(uVar1 - 4) = *(uint *)(uVar1 - 4) & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar3 = unaff_r6;
      }
      if (*(int *)(uVar1 - 4) << 0x1e < 0) {
        iVar10 = iVar10 - *(uint *)(uVar1 - 8);
        uVar8 = *(uint *)(iVar10 + 4);
        unaff_r6 = (uint *)(uVar8 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar1 - 8) != (uVar8 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = *(uint *)(iVar10 + 0xc);
        if (uVar7 == 0) goto LAB_0ca56d0c;
        iVar4 = *(int *)(iVar10 + 8);
        *(int *)(uVar7 + 8) = iVar4;
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar10 + 0xc);
        }
        uVar6 = uVar6 + (uVar8 & 0xfffffffc);
        *(uint *)(iVar10 + 4) = *(uint *)(iVar10 + 4) & 3 | uVar6;
        *puVar3 = uVar6;
      }
      uVar1 = *(uint *)(iVar10 + 4);
      uVar6 = uVar1 & 0xfffffffc;
      uVar8 = uVar1;
      if (uVar6 < 0x10) goto LAB_0ca56cec;
      uVar8 = uVar1 << 0x1f;
      if ((int)uVar8 < 0) goto LAB_0ca56cf8;
      if (uVar6 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar1 >> 4)) * 0x10;
        iVar4 = iVar9 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar9 = 0x120;
      }
      uVar8 = iVar9 + (int)puVar2;
      uVar17 = CONCAT44(iVar4 + (int)puVar2,iVar10);
      uVar7 = iVar4 + (int)puVar2;
      uVar13 = *(uint *)(uVar8 + 0x34);
      if (*(uint *)(uVar8 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar1 = uVar13;
        uVar8 = *(uint *)(uVar1 + 4);
        if ((uVar8 == 0) || (uVar8 = uVar8 & 0xfffffffc, uVar6 <= uVar8)) {
          *(int *)(uVar7 + 8) = iVar10;
          *(uint *)(iVar10 + 8) = uVar1;
          *(uint *)(iVar10 + 0xc) = uVar7;
          *(int *)(uVar1 + 0xc) = iVar10;
          goto LAB_0ca56be2;
        }
        uVar8 = *(uint *)(uVar1 + 8);
        uVar7 = uVar1;
        uVar13 = uVar8;
      } while (uVar8 != 0);
    }
    *(int *)(uVar1 + 8) = iVar10;
    *(uint *)(iVar10 + 8) = uVar8;
    *(uint *)(iVar10 + 0xc) = uVar1;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar2), (int)puVar3 < 0) {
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
      uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar10 = (int)uVar17;
      *(int *)(uVar8 + 0x34) = iVar10;
      *(uint *)(iVar10 + 8) = uVar7;
      *(int *)(iVar10 + 0xc) = (int)((ulonglong)uVar17 >> 0x20);
    }
  }
  return puVar3;
}



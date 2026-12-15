// FUN_0ca21e60 @ 0xca21e60  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0ca21e60(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint *unaff_r6;
  int unaff_r7;
  uint *puVar11;
  undefined4 uVar12;
  uint uVar13;
  char cVar14;
  bool bVar15;
  char cVar16;
  undefined8 uVar17;
  int in_stack_000000e8;
  undefined4 in_stack_000000f8;
  undefined4 in_stack_00000110;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint *puStack_58;
  uint *puStack_54;
  int *piStack_50;
  int iStack_4c;
  int iStack_48;
  uint *puStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    puVar7 = (uint *)0x0;
    FUN_0ca3dfe4(0x2ccf9c48,0xa09);
  }
  else {
    puVar7 = *(uint **)(param_2 + 8);
    if (puVar7 != (uint *)0x0) {
      *(uint *)(param_2 + 0xc) = (uint)(ushort)puVar7[0x16];
      return (uint *)0x0;
    }
  }
  iVar1 = FUN_0ca3dfe4(0x2ccf9c48,0xa0f);
  if (*(int *)(iVar1 + 0x14) != 0) {
    if (unaff_r7 == 1) {
      bVar15 = CARRY4((uint)puVar7,*(uint *)(iVar1 + 8));
      puVar7 = (uint *)((int)puVar7 + *(uint *)(iVar1 + 8));
      param_4 = param_4 + *(int *)(iVar1 + 0xc) + (uint)bVar15;
    }
    else if (unaff_r7 == 2) {
      uVar2 = *(uint *)(*(int *)(iVar1 + 0x14) + 0x5c);
      bVar15 = CARRY4(uVar2,(uint)puVar7);
      puVar7 = (uint *)(uVar2 + (int)puVar7);
      param_4 = param_4 + (uint)bVar15;
    }
    else if (unaff_r7 != 0) {
      return (uint *)0xffffffea;
    }
    *(uint **)(iVar1 + 8) = puVar7;
    *(int *)(iVar1 + 0xc) = param_4;
    return puVar7;
  }
  uVar17 = FUN_0ca3dfe4(0x2ccf9c48,0x79d,0);
  iVar4 = (int)((ulonglong)uVar17 >> 0x20);
  uStack_24 = in_stack_00000110;
  iVar1 = *(int *)((int)uVar17 + 0x14);
  iStack_28 = param_4;
  if ((((iVar1 != 0) && (*(int *)((int)uVar17 + 0x10) != 0)) &&
      (unaff_r6 = *(uint **)(iVar4 + 0x14), unaff_r6 == (uint *)0x0)) &&
     (*(int *)(iVar4 + 0x10) != 0)) {
    puVar7 = (uint *)FUN_0ca42594(iVar1);
    if (-1 < (int)puVar7) {
      *(char *)(iVar1 + 0x19) = *(char *)(iVar1 + 0x19) + '\x01';
      FUN_0ca42720(iVar1);
      *(int *)(iVar4 + 0x14) = iVar1;
      return (uint *)0x0;
    }
    return puVar7;
  }
  uVar12 = 0xca21f21;
  uVar17 = FUN_0ca3dfe4(0x2ccf9c48,0x88d,0);
  iVar4 = (int)((ulonglong)uVar17 >> 0x20);
  uStack_38 = in_stack_000000f8;
  iStack_34 = iVar1;
  piStack_30 = &iStack_28;
  uStack_2c = uVar12;
  if (((int)uVar17 == 0) || (iVar4 == 0)) {
    FUN_0ca3dfe4(0x2ccf9c48,0x99c,0);
  }
  else {
    iVar1 = *(int *)(iVar4 + 8);
    if (iVar1 != 0) {
      FUN_0ca42594(iVar1);
      *(char *)(iVar1 + 0x19) = *(char *)(iVar1 + 0x19) + -1;
      FUN_0ca42720(iVar1);
      FUN_0ca57f88(iVar4);
      return (uint *)0x0;
    }
  }
  uVar12 = 0xca21f67;
  uVar2 = FUN_0ca3dfe4(0x2ccf9c48,0x9a1,iVar1);
  iStack_48 = in_stack_000000e8;
  puStack_44 = (uint *)iVar1;
  puStack_40 = &uStack_38;
  uStack_3c = uVar12;
  if (*(char *)(uVar2 + 0x18) == '\x02') {
    iVar1 = *(int *)(uVar2 + 0x60);
    if (iVar1 == 0) {
      FUN_0ca3dfe4(0x2ccf9c48,0x1ce,0);
    }
    else {
      FUN_0ca42594(iVar1);
      cVar14 = *(char *)(iVar1 + 0x58) + -1;
      *(char *)(iVar1 + 0x58) = cVar14;
      if ((*(char *)(iVar1 + 0x19) != '\0') || (cVar14 != '\0')) {
        FUN_0ca61a5c(1,iVar1 + 0x48);
        FUN_0ca42720(iVar1);
        goto LAB_0ca21fa4;
      }
    }
    FUN_0ca42720(iVar1);
    FUN_0ca4284c(iVar1);
    FUN_0ca57f88(*(undefined4 *)(iVar1 + 0x60));
    FUN_0ca57f88(iVar1);
  }
LAB_0ca21fa4:
  FUN_0ca42720(uVar2);
  FUN_0ca4284c(uVar2);
  uVar9 = *(byte *)(uVar2 + 0x18) & 0xfd;
  cVar16 = SBORROW4(uVar9,1);
  cVar14 = (int)(uVar9 - 1) < 0;
  if (uVar9 == 1) {
    FUN_0ca57f88(*(undefined4 *)(uVar2 + 0x60));
  }
  puVar7 = puRam20133f48;
  uVar9 = 0x20133f48;
  if (uVar2 == 0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&iStack_48;
  iVar4 = FUN_0ca57a5c();
  iVar1 = iStack_48;
  if (iVar4 == 0) {
    iVar4 = 0xca56dc5;
    uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar1 = (int)((ulonglong)uVar17 >> 0x20);
    puVar5 = (uint *)uVar17;
    if (cVar14 != cVar16) {
      uStack_3c._0_3_ = CONCAT12((char)uVar17,(undefined2)uStack_3c);
      goto code_r0x0ca56e66;
    }
    puStack_58 = puVar7;
    puVar11 = &uStack_60;
    uVar6 = puVar5[1] & 0xfffffffc;
    uStack_60 = uVar9;
    uStack_5c = uVar2;
    puStack_54 = unaff_r6;
    piStack_50 = (int *)puVar3;
    iStack_4c = iVar4;
    if ((puVar5[1] & 1) == 0) {
      if (0xf < uVar6) {
        uVar2 = puVar5[3];
        puVar7 = *(uint **)(uVar2 + 8);
        if (puVar7 != puVar5) goto LAB_0ca56e2e;
        uVar2 = *(uint *)(uVar2 + 4);
        if (uVar6 < (uVar2 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar2 = puVar7[2];
        if (uVar2 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar1 = (int)((ulonglong)uVar17 >> 0x20);
        *(uint *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + uVar6;
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        puVar7 = *(uint **)((int)uVar17 + 4);
        if (*(uint **)(iVar1 + 0xc) < puVar7) {
          *(uint *)(iVar1 + 0xc) = uVar6;
        }
        return puVar7;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar6) {
      puVar7 = (uint *)(*(int *)(iVar1 + 8) + 1);
      *(uint **)(iVar1 + 8) = puVar7;
      *(uint *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + uVar6;
      return puVar7;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar2 + 0xc);
      cVar14 = SBORROW4((int)unaff_r6,(int)puVar7);
      if (unaff_r6 == puVar7) {
        if (*(uint *)(uVar2 + 4) < 4) goto LAB_0ca56e04;
        uVar2 = *(uint *)(uVar2 + 4) & 0xfffffffc;
        cVar14 = SBORROW4(uVar2,uVar6);
        if (uVar6 <= uVar2) goto LAB_0ca56e04;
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
      iVar1 = (int)((ulonglong)uVar17 >> 0x20);
      puVar5 = (uint *)uVar17;
      ((int *)puVar3)[-1] = iVar4;
      ((int *)puVar3)[-2] = (int)puVar3;
      ((int *)puVar3)[-3] = (int)unaff_r6;
      ((int *)puVar3)[-4] = (int)puVar7;
      ((int *)puVar3)[-5] = uVar2;
      puVar11 = (uint *)((int *)puVar3 + -0x14);
      ((int *)puVar3)[-0x13] = 0;
      ((int *)puVar3)[-0x12] = 0;
      ((int *)puVar3)[-0x11] = 0;
      ((int *)puVar3)[-0x10] = 0;
      ((int *)puVar3)[-0xf] = 0;
      ((int *)puVar3)[-0xe] = 0;
      ((int *)puVar3)[-0x14] = 0;
      FUN_0ca56f38(iVar1);
      FUN_0ca572b0(iVar1,0xca56dc9,(int *)puVar3 + -0x14);
      iVar4 = *(int *)(iVar1 + 0x14);
      ((int *)puVar3)[-0x10] = ((int *)puVar3)[-0x10] + 0x170;
      iVar10 = *(int *)(iVar1 + 0x18);
      uVar12 = *(undefined4 *)(iVar1 + 0x164);
      ((int *)puVar3)[-0x14] = iVar4 + 0x170;
      ((int *)puVar3)[-0xe] = iVar10 + 0x170;
      FUN_0ca56148((int *)puVar3 + -0xd,uVar12);
      uVar6 = ((int *)puVar3)[-0x10] + ((int *)puVar3)[-0xf];
      cVar14 = SBORROW4(uVar6,((int *)puVar3)[-0x14]);
      ((int *)puVar3)[-0x10] = ((int *)puVar3)[-0x10] - ((int *)puVar3)[-8];
      ((int *)puVar3)[-0xf] = ((int *)puVar3)[-8] + ((int *)puVar3)[-0xf];
      if (uVar6 == ((int *)puVar3)[-0x14]) {
        uVar2 = ((int *)puVar3)[-0x13];
        uVar9 = ((int *)puVar3)[-0x12];
        uVar6 = ((int *)puVar3)[-0x11];
        *puVar5 = ((int *)puVar3)[-0x14];
        puVar5[1] = uVar2;
        puVar5[2] = uVar9;
        puVar5[3] = uVar6;
        uVar2 = ((int *)puVar3)[-0xf];
        uVar9 = ((int *)puVar3)[-0xe];
        puVar5[4] = ((int *)puVar3)[-0x10];
        puVar5[5] = uVar2;
        puVar5[6] = uVar9;
        return puVar5;
      }
      iVar1 = 0xca56ef3;
      uVar12 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar7 = (uint *)0x0;
      uVar2 = 0;
      if (cVar14 == '\0') {
        ((int *)puVar3)[-0x15] = iVar1;
        ((int *)puVar3)[-0x16] = (int)((int *)puVar3 + -0x14);
        ((int *)puVar3)[-0x17] = 0;
        FUN_0ca5553c(uVar12,(int *)puVar3 + -0x1f);
        ((int *)puVar3)[-0x22] = ((int *)puVar3)[-0x1b];
        ((int *)puVar3)[-0x23] = ((int *)puVar3)[-0x1e];
        ((int *)puVar3)[-0x24] = ((int *)puVar3)[-0x1d];
        ((int *)puVar3)[-0x25] = ((int *)puVar3)[-0x1f];
        ((int *)puVar3)[-0x26] = ((int *)puVar3)[-0x1c];
        puVar7 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar7;
      }
    } while( true );
  }
  iStack_48 = (int)puStack_44;
  iStack_4c = iVar1;
  puStack_44 = unaff_r6;
  if ((puVar7[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar1 = FUN_0ca42594(puVar7);
    if (iVar1 < 0) {
      uVar2 = 0;
      iVar1 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar7,uVar2);
      uVar6 = *(uint *)(uVar2 - 4);
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_70,0,0x20);
        FUN_0c9e8620(0,&uStack_70,8,0);
        uVar9 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar2,uStack_70,uStack_6c,uStack_68,uStack_64,
                     uStack_60,uStack_5c,puStack_58,puStack_54);
        iVar1 = FUN_0ca42720(puVar7);
        if (iVar1 < 0) goto LAB_0ca56cc4;
        puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar7;
      }
      *(uint *)(uVar2 - 4) = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      iVar1 = uVar2 - 8;
      puVar7[7] = puVar7[7] - uVar6;
      puVar3 = (uint *)(iVar1 + uVar6);
      uVar9 = puVar3[1];
      if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar9 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar6;
        puVar3[1] = uVar9 | 2;
      }
      else {
        uVar9 = uVar9 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar9);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar9) != uVar9) goto LAB_0ca56cd8;
        uVar8 = puVar3[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar13 = puVar3[2];
        *(uint *)(uVar8 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar3[3];
        }
        uVar6 = uVar6 + uVar9;
        *(uint *)(uVar2 - 4) = *(uint *)(uVar2 - 4) & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar3 = unaff_r6;
      }
      if (*(int *)(uVar2 - 4) << 0x1e < 0) {
        iVar1 = iVar1 - *(uint *)(uVar2 - 8);
        uVar9 = *(uint *)(iVar1 + 4);
        unaff_r6 = (uint *)(uVar9 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar2 - 8) != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = *(uint *)(iVar1 + 0xc);
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar4 = *(int *)(iVar1 + 8);
        *(int *)(uVar8 + 8) = iVar4;
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
        }
        uVar6 = uVar6 + (uVar9 & 0xfffffffc);
        *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 3 | uVar6;
        *puVar3 = uVar6;
      }
      uVar2 = *(uint *)(iVar1 + 4);
      uVar6 = uVar2 & 0xfffffffc;
      uVar9 = uVar2;
      if (uVar6 < 0x10) goto LAB_0ca56cec;
      uVar9 = uVar2 << 0x1f;
      if ((int)uVar9 < 0) goto LAB_0ca56cf8;
      if (uVar6 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar2 >> 4)) * 0x10;
        iVar4 = iVar10 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar10 = 0x120;
      }
      uVar9 = iVar10 + (int)puVar7;
      uVar17 = CONCAT44(iVar4 + (int)puVar7,iVar1);
      uVar8 = iVar4 + (int)puVar7;
      uVar13 = *(uint *)(uVar9 + 0x34);
      if (*(uint *)(uVar9 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar2 = uVar13;
        uVar9 = *(uint *)(uVar2 + 4);
        if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar6 <= uVar9)) {
          *(int *)(uVar8 + 8) = iVar1;
          *(uint *)(iVar1 + 8) = uVar2;
          *(uint *)(iVar1 + 0xc) = uVar8;
          *(int *)(uVar2 + 0xc) = iVar1;
          goto LAB_0ca56be2;
        }
        uVar9 = *(uint *)(uVar2 + 8);
        uVar8 = uVar2;
        uVar13 = uVar9;
      } while (uVar9 != 0);
    }
    *(int *)(uVar2 + 8) = iVar1;
    *(uint *)(iVar1 + 8) = uVar9;
    *(uint *)(iVar1 + 0xc) = uVar2;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar7), (int)puVar3 < 0) {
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
      uVar8 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar1 = (int)uVar17;
      *(int *)(uVar9 + 0x34) = iVar1;
      *(uint *)(iVar1 + 8) = uVar8;
      *(int *)(iVar1 + 0xc) = (int)((ulonglong)uVar17 >> 0x20);
    }
  }
  return puVar3;
}



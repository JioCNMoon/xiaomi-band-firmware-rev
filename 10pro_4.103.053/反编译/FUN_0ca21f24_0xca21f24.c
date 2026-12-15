// FUN_0ca21f24 @ 0xca21f24  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0ca21f24(int param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int unaff_r5;
  int iVar11;
  uint *unaff_r6;
  uint *puVar12;
  uint uVar13;
  char cVar14;
  char cVar15;
  undefined8 uVar16;
  int in_stack_00000110;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint *puStack_30;
  undefined4 in_stack_ffffffd4;
  int iStack_20;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca3dfe4(0x2ccf9c48,0x99c,0);
  }
  else {
    unaff_r5 = *(int *)(param_2 + 8);
    if (unaff_r5 != 0) {
      FUN_0ca42594(unaff_r5);
      *(char *)(unaff_r5 + 0x19) = *(char *)(unaff_r5 + 0x19) + -1;
      FUN_0ca42720(unaff_r5);
      FUN_0ca57f88(param_2);
      return (uint *)0x0;
    }
  }
  uVar1 = FUN_0ca3dfe4(0x2ccf9c48,0x9a1,unaff_r5);
  iStack_20 = in_stack_00000110;
  if (*(char *)(uVar1 + 0x18) == '\x02') {
    iVar11 = *(int *)(uVar1 + 0x60);
    if (iVar11 == 0) {
      FUN_0ca3dfe4(0x2ccf9c48,0x1ce,0);
    }
    else {
      FUN_0ca42594(iVar11);
      cVar14 = *(char *)(iVar11 + 0x58) + -1;
      *(char *)(iVar11 + 0x58) = cVar14;
      if ((*(char *)(iVar11 + 0x19) != '\0') || (cVar14 != '\0')) {
        FUN_0ca61a5c(1,iVar11 + 0x48);
        FUN_0ca42720(iVar11);
        goto LAB_0ca21fa4;
      }
    }
    FUN_0ca42720(iVar11);
    FUN_0ca4284c(iVar11);
    FUN_0ca57f88(*(undefined4 *)(iVar11 + 0x60));
    FUN_0ca57f88(iVar11);
  }
LAB_0ca21fa4:
  FUN_0ca42720(uVar1);
  FUN_0ca4284c(uVar1);
  uVar8 = *(byte *)(uVar1 + 0x18) & 0xfd;
  cVar15 = SBORROW4(uVar8,1);
  cVar14 = (int)(uVar8 - 1) < 0;
  if (uVar8 == 1) {
    FUN_0ca57f88(*(undefined4 *)(uVar1 + 0x60));
  }
  puVar3 = puRam20133f48;
  uVar8 = 0x20133f48;
  if (uVar1 == 0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&iStack_20;
  iVar11 = FUN_0ca57a5c();
  if (iVar11 == 0) {
    iVar9 = 0xca56dc5;
    uVar16 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar11 = (int)((ulonglong)uVar16 >> 0x20);
    puVar4 = (uint *)uVar16;
    if (cVar14 != cVar15) goto code_r0x0ca56e66;
    puStack_30 = puVar3;
    puVar12 = &uStack_38;
    uVar5 = puVar4[1] & 0xfffffffc;
    uStack_38 = uVar8;
    uStack_34 = uVar1;
    if ((puVar4[1] & 1) == 0) {
      if (0xf < uVar5) {
        uVar1 = puVar4[3];
        puVar3 = *(uint **)(uVar1 + 8);
        if (puVar3 != puVar4) goto LAB_0ca56e2e;
        uVar1 = *(uint *)(uVar1 + 4);
        if (uVar5 < (uVar1 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar1 = puVar3[2];
        if (uVar1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar11 = (int)((ulonglong)uVar16 >> 0x20);
        *(uint *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + uVar5;
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        puVar3 = *(uint **)((int)uVar16 + 4);
        if (*(uint **)(iVar11 + 0xc) < puVar3) {
          *(uint *)(iVar11 + 0xc) = uVar5;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar5) {
      puVar3 = (uint *)(*(int *)(iVar11 + 8) + 1);
      *(uint **)(iVar11 + 8) = puVar3;
      *(uint *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + uVar5;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar1 + 0xc);
      cVar14 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if (*(uint *)(uVar1 + 4) < 4) goto LAB_0ca56e04;
        uVar1 = *(uint *)(uVar1 + 4) & 0xfffffffc;
        cVar14 = SBORROW4(uVar1,uVar5);
        if (uVar5 <= uVar1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar15 = '\0';
      iVar9 = 0xca56e63;
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar12;
      if (cVar15 != cVar14) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar11 = (int)((ulonglong)uVar16 >> 0x20);
      puVar4 = (uint *)uVar16;
      ((int *)puVar2)[-1] = iVar9;
      ((int *)puVar2)[-2] = (int)puVar2;
      ((int *)puVar2)[-3] = (int)unaff_r6;
      ((int *)puVar2)[-4] = (int)puVar3;
      ((int *)puVar2)[-5] = uVar1;
      puVar12 = (uint *)((int *)puVar2 + -0x14);
      ((int *)puVar2)[-0x13] = 0;
      ((int *)puVar2)[-0x12] = 0;
      ((int *)puVar2)[-0x11] = 0;
      ((int *)puVar2)[-0x10] = 0;
      ((int *)puVar2)[-0xf] = 0;
      ((int *)puVar2)[-0xe] = 0;
      ((int *)puVar2)[-0x14] = 0;
      FUN_0ca56f38(iVar11);
      FUN_0ca572b0(iVar11,0xca56dc9,(int *)puVar2 + -0x14);
      iVar9 = *(int *)(iVar11 + 0x14);
      ((int *)puVar2)[-0x10] = ((int *)puVar2)[-0x10] + 0x170;
      iVar10 = *(int *)(iVar11 + 0x18);
      uVar6 = *(undefined4 *)(iVar11 + 0x164);
      ((int *)puVar2)[-0x14] = iVar9 + 0x170;
      ((int *)puVar2)[-0xe] = iVar10 + 0x170;
      FUN_0ca56148((int *)puVar2 + -0xd,uVar6);
      uVar5 = ((int *)puVar2)[-0x10] + ((int *)puVar2)[-0xf];
      cVar14 = SBORROW4(uVar5,((int *)puVar2)[-0x14]);
      ((int *)puVar2)[-0x10] = ((int *)puVar2)[-0x10] - ((int *)puVar2)[-8];
      ((int *)puVar2)[-0xf] = ((int *)puVar2)[-8] + ((int *)puVar2)[-0xf];
      if (uVar5 == ((int *)puVar2)[-0x14]) {
        uVar1 = ((int *)puVar2)[-0x13];
        uVar8 = ((int *)puVar2)[-0x12];
        uVar5 = ((int *)puVar2)[-0x11];
        *puVar4 = ((int *)puVar2)[-0x14];
        puVar4[1] = uVar1;
        puVar4[2] = uVar8;
        puVar4[3] = uVar5;
        uVar1 = ((int *)puVar2)[-0xf];
        uVar8 = ((int *)puVar2)[-0xe];
        puVar4[4] = ((int *)puVar2)[-0x10];
        puVar4[5] = uVar1;
        puVar4[6] = uVar8;
        return puVar4;
      }
      iVar11 = 0xca56ef3;
      uVar6 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      uVar1 = 0;
      if (cVar14 == '\0') {
        ((int *)puVar2)[-0x15] = iVar11;
        ((int *)puVar2)[-0x16] = (int)((int *)puVar2 + -0x14);
        ((int *)puVar2)[-0x17] = 0;
        FUN_0ca5553c(uVar6,(int *)puVar2 + -0x1f);
        ((int *)puVar2)[-0x22] = ((int *)puVar2)[-0x1b];
        ((int *)puVar2)[-0x23] = ((int *)puVar2)[-0x1e];
        ((int *)puVar2)[-0x24] = ((int *)puVar2)[-0x1d];
        ((int *)puVar2)[-0x25] = ((int *)puVar2)[-0x1f];
        ((int *)puVar2)[-0x26] = ((int *)puVar2)[-0x1c];
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  iStack_20 = unaff_r5;
  if ((puVar3[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar11 = FUN_0ca42594(puVar3);
    if (iVar11 < 0) {
      uVar1 = 0;
      iVar11 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,uVar1);
      uVar5 = *(uint *)(uVar1 - 4);
      unaff_r6 = (uint *)(uVar5 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_48,0,0x20);
        FUN_0c9e8620(0,&uStack_48,8,0);
        uVar8 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar1,uStack_48,uStack_44,uStack_40,uStack_3c,
                     uStack_38,uStack_34,puStack_30,in_stack_ffffffd4);
        iVar11 = FUN_0ca42720(puVar3);
        if (iVar11 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      *(uint *)(uVar1 - 4) = uVar5 & 0xfffffffe;
      uVar5 = uVar5 & 0xfffffffc;
      iVar11 = uVar1 - 8;
      puVar3[7] = puVar3[7] - uVar5;
      puVar2 = (uint *)(iVar11 + uVar5);
      uVar8 = puVar2[1];
      if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar8 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar5;
        puVar2[1] = uVar8 | 2;
      }
      else {
        uVar8 = uVar8 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar8);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar8) != uVar8) goto LAB_0ca56cd8;
        uVar7 = puVar2[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar13 = puVar2[2];
        *(uint *)(uVar7 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar2[3];
        }
        uVar5 = uVar5 + uVar8;
        *(uint *)(uVar1 - 4) = *(uint *)(uVar1 - 4) & 3 | uVar5;
        *unaff_r6 = uVar5;
        puVar2 = unaff_r6;
      }
      if (*(int *)(uVar1 - 4) << 0x1e < 0) {
        iVar11 = iVar11 - *(uint *)(uVar1 - 8);
        uVar8 = *(uint *)(iVar11 + 4);
        unaff_r6 = (uint *)(uVar8 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar1 - 8) != (uVar8 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = *(uint *)(iVar11 + 0xc);
        if (uVar7 == 0) goto LAB_0ca56d0c;
        iVar9 = *(int *)(iVar11 + 8);
        *(int *)(uVar7 + 8) = iVar9;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar11 + 0xc);
        }
        uVar5 = uVar5 + (uVar8 & 0xfffffffc);
        *(uint *)(iVar11 + 4) = *(uint *)(iVar11 + 4) & 3 | uVar5;
        *puVar2 = uVar5;
      }
      uVar1 = *(uint *)(iVar11 + 4);
      uVar5 = uVar1 & 0xfffffffc;
      uVar8 = uVar1;
      if (uVar5 < 0x10) goto LAB_0ca56cec;
      uVar8 = uVar1 << 0x1f;
      if ((int)uVar8 < 0) goto LAB_0ca56cf8;
      if (uVar5 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar1 >> 4)) * 0x10;
        iVar9 = iVar10 + 0x2c;
      }
      else {
        iVar9 = 0x14c;
        iVar10 = 0x120;
      }
      uVar8 = iVar10 + (int)puVar3;
      uVar16 = CONCAT44(iVar9 + (int)puVar3,iVar11);
      uVar7 = iVar9 + (int)puVar3;
      uVar13 = *(uint *)(uVar8 + 0x34);
      if (*(uint *)(uVar8 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar1 = uVar13;
        uVar8 = *(uint *)(uVar1 + 4);
        if ((uVar8 == 0) || (uVar8 = uVar8 & 0xfffffffc, uVar5 <= uVar8)) {
          *(int *)(uVar7 + 8) = iVar11;
          *(uint *)(iVar11 + 8) = uVar1;
          *(uint *)(iVar11 + 0xc) = uVar7;
          *(int *)(uVar1 + 0xc) = iVar11;
          goto LAB_0ca56be2;
        }
        uVar8 = *(uint *)(uVar1 + 8);
        uVar7 = uVar1;
        uVar13 = uVar8;
      } while (uVar8 != 0);
    }
    *(int *)(uVar1 + 8) = iVar11;
    *(uint *)(iVar11 + 8) = uVar8;
    *(uint *)(iVar11 + 0xc) = uVar1;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar3), (int)puVar2 < 0) {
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
      iVar11 = (int)uVar16;
      *(int *)(uVar8 + 0x34) = iVar11;
      *(uint *)(iVar11 + 8) = uVar7;
      *(int *)(iVar11 + 0xc) = (int)((ulonglong)uVar16 >> 0x20);
    }
  }
  return puVar2;
}



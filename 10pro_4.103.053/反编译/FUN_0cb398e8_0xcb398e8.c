// FUN_0cb398e8 @ 0xcb398e8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb398e8(uint param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 unaff_r4;
  undefined4 uVar10;
  undefined4 unaff_r5;
  uint *unaff_r6;
  int iVar11;
  int unaff_r7;
  uint uVar12;
  undefined4 in_lr;
  char cVar13;
  char in_NG;
  char in_OV;
  char cVar14;
  undefined4 *puVar15;
  uint *puVar17;
  undefined4 in_cr15;
  undefined8 uVar18;
  uint *puVar16;
  
  if (in_NG == in_OV) {
    software_interrupt(0xb480);
  }
  if (!(bool)in_OV) {
    in_lr = 0xc857556;
    param_1 = func_0x0c9956ce(param_1,param_3);
  }
  if (in_NG != in_OV) {
    coprocessor_storelong(2,in_cr15,unaff_r7);
  }
  *(int *)(unaff_r7 + -4) = unaff_r7;
  *(int *)(unaff_r7 + -4) = *(int *)(unaff_r7 + -4);
  puVar2 = puRam20133f48;
  uVar8 = 0x20133f48;
  iVar11 = *(int *)(unaff_r7 + -4);
  if (param_1 == 0) {
    return puRam20133f48;
  }
  *(undefined4 *)(unaff_r7 + -4) = in_lr;
  *(int *)(unaff_r7 + -8) = iVar11;
  puVar15 = (undefined4 *)(unaff_r7 + -0xc);
  *puVar15 = unaff_r5;
  puVar16 = (uint *)(unaff_r7 + -0x10);
  *puVar16 = unaff_r4;
  iVar11 = FUN_0ca57a5c();
  if (iVar11 == 0) {
    uVar9 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar11 = (int)((ulonglong)uVar18 >> 0x20);
    puVar3 = (uint *)uVar18;
    if (in_NG != in_OV) {
      *(char *)(unaff_r7 + -2) = (char)uVar18;
      goto code_r0x0ca56e66;
    }
    *(undefined4 *)(unaff_r7 + -0x14) = uVar9;
    *(uint **)(unaff_r7 + -0x18) = puVar16;
    *(uint **)(unaff_r7 + -0x1c) = unaff_r6;
    *(uint **)(unaff_r7 + -0x20) = puVar2;
    *(uint *)(unaff_r7 + -0x24) = param_1;
    puVar17 = (uint *)(unaff_r7 + -0x28);
    *puVar17 = uVar8;
    uVar8 = puVar3[1] & 0xfffffffc;
    if ((puVar3[1] & 1) == 0) {
      if (0xf < uVar8) {
        param_1 = puVar3[3];
        puVar2 = *(uint **)(param_1 + 8);
        if (puVar2 != puVar3) goto LAB_0ca56e2e;
        param_1 = *(uint *)(param_1 + 4);
        if (uVar8 < (param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = puVar2[2];
        if (param_1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar11 = (int)((ulonglong)uVar18 >> 0x20);
        *(uint *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + uVar8;
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        puVar2 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar11 + 0xc) < puVar2) {
          *(uint *)(iVar11 + 0xc) = uVar8;
        }
        return puVar2;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar8) {
      puVar2 = (uint *)(*(int *)(iVar11 + 8) + 1);
      *(uint **)(iVar11 + 8) = puVar2;
      *(uint *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + uVar8;
      return puVar2;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_1 + 0xc);
      cVar14 = SBORROW4((int)unaff_r6,(int)puVar2);
      if (unaff_r6 == puVar2) {
        if (*(uint *)(param_1 + 4) < 4) goto LAB_0ca56e04;
        param_1 = *(uint *)(param_1 + 4) & 0xfffffffc;
        cVar14 = SBORROW4(param_1,uVar8);
        if (uVar8 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar13 = '\0';
      uVar9 = 0xca56e63;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar16 = puVar17;
      if (cVar13 != cVar14) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar11 = (int)((ulonglong)uVar18 >> 0x20);
      puVar3 = (uint *)uVar18;
      puVar16[-1] = uVar9;
      puVar16[-2] = (uint)puVar16;
      puVar16[-3] = (uint)unaff_r6;
      puVar16[-4] = (uint)puVar2;
      puVar16[-5] = param_1;
      param_1 = 0;
      puVar17 = puVar16 + -0x14;
      puVar16[-0x13] = 0;
      puVar16[-0x12] = 0;
      puVar16[-0x11] = 0;
      puVar16[-0x10] = 0;
      puVar16[-0xf] = 0;
      puVar16[-0xe] = 0;
      puVar16[-0x14] = 0;
      FUN_0ca56f38(iVar11);
      FUN_0ca572b0(iVar11,0xca56dc9,puVar16 + -0x14);
      iVar6 = *(int *)(iVar11 + 0x14);
      puVar16[-0x10] = puVar16[-0x10] + 0x170;
      iVar7 = *(int *)(iVar11 + 0x18);
      uVar9 = *(undefined4 *)(iVar11 + 0x164);
      puVar16[-0x14] = iVar6 + 0x170;
      puVar16[-0xe] = iVar7 + 0x170;
      FUN_0ca56148(puVar16 + -0xd,uVar9);
      uVar8 = puVar16[-0x10] + puVar16[-0xf];
      cVar14 = SBORROW4(uVar8,puVar16[-0x14]);
      puVar16[-0x10] = puVar16[-0x10] - puVar16[-8];
      puVar16[-0xf] = puVar16[-8] + puVar16[-0xf];
      if (uVar8 == puVar16[-0x14]) {
        uVar8 = puVar16[-0x13];
        uVar4 = puVar16[-0x12];
        uVar5 = puVar16[-0x11];
        *puVar3 = puVar16[-0x14];
        puVar3[1] = uVar8;
        puVar3[2] = uVar4;
        puVar3[3] = uVar5;
        uVar8 = puVar16[-0xf];
        uVar4 = puVar16[-0xe];
        puVar3[4] = puVar16[-0x10];
        puVar3[5] = uVar8;
        puVar3[6] = uVar4;
        return puVar3;
      }
      uVar10 = 0xca56ef3;
      uVar9 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar2 = (uint *)0x0;
      if (cVar14 == '\0') {
        puVar16[-0x15] = uVar10;
        puVar16[-0x16] = (uint)(puVar16 + -0x14);
        puVar16[-0x17] = 0;
        FUN_0ca5553c(uVar9,puVar16 + -0x1f);
        puVar16[-0x22] = puVar16[-0x1b];
        puVar16[-0x23] = puVar16[-0x1e];
        puVar16[-0x24] = puVar16[-0x1d];
        puVar16[-0x25] = puVar16[-0x1f];
        puVar16[-0x26] = puVar16[-0x1c];
        puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar2;
      }
    } while( true );
  }
  uVar9 = *puVar16;
  uVar10 = *puVar15;
  *(undefined4 *)(unaff_r7 + -4) = *(undefined4 *)(unaff_r7 + -4);
  *(undefined4 *)(unaff_r7 + -8) = *(undefined4 *)(unaff_r7 + -8);
  *puVar15 = unaff_r6;
  *(undefined4 *)(unaff_r7 + -0x10) = uVar10;
  *(undefined4 *)(unaff_r7 + -0x14) = uVar9;
  puVar15 = (undefined4 *)(unaff_r7 + -0x38);
  if ((puVar2[0x59] == 0) || (puVar16 = (uint *)FUN_0ca55ee0(), (int)puVar16 < 0)) {
    iVar11 = FUN_0ca42594(puVar2);
    if (iVar11 < 0) {
      uVar4 = 0;
      iVar11 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar2,param_1);
      uVar4 = *(uint *)(param_1 - 4);
      unaff_r6 = (uint *)(uVar4 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(puVar15,0,0x20);
        FUN_0c9e8620(0,puVar15,8,0);
        *(uint *)(unaff_r7 + -0x60) = param_1;
        *(undefined4 *)(unaff_r7 + -0x40) = *(undefined4 *)(unaff_r7 + -0x1c);
        *(undefined4 *)(unaff_r7 + -0x44) = *(undefined4 *)(unaff_r7 + -0x20);
        uVar8 = 0x2ce28000;
        *(undefined4 *)(unaff_r7 + -0x48) = *(undefined4 *)(unaff_r7 + -0x24);
        *(undefined4 *)(unaff_r7 + -0x4c) = *(undefined4 *)(unaff_r7 + -0x28);
        *(undefined4 *)(unaff_r7 + -0x50) = *(undefined4 *)(unaff_r7 + -0x2c);
        *(undefined4 *)(unaff_r7 + -0x54) = *(undefined4 *)(unaff_r7 + -0x30);
        *(undefined4 *)(unaff_r7 + -0x58) = *(undefined4 *)(unaff_r7 + -0x34);
        *(undefined4 *)(unaff_r7 + -0x5c) = *puVar15;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar11 = FUN_0ca42720(puVar2);
        if (iVar11 < 0) goto LAB_0ca56cc4;
        puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar2;
      }
      *(uint *)(param_1 - 4) = uVar4 & 0xfffffffe;
      uVar4 = uVar4 & 0xfffffffc;
      iVar11 = param_1 - 8;
      puVar2[7] = puVar2[7] - uVar4;
      puVar16 = (uint *)(iVar11 + uVar4);
      uVar8 = puVar16[1];
      if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar8 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar16 = uVar4;
        puVar16[1] = uVar8 | 2;
      }
      else {
        uVar8 = uVar8 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar16 + uVar8);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar16 + uVar8) != uVar8) goto LAB_0ca56cd8;
        uVar5 = puVar16[3];
        if (uVar5 == 0) goto LAB_0ca56d04;
        uVar12 = puVar16[2];
        *(uint *)(uVar5 + 8) = uVar12;
        if (uVar12 != 0) {
          *(uint *)(uVar12 + 0xc) = puVar16[3];
        }
        uVar4 = uVar4 + uVar8;
        *(uint *)(param_1 - 4) = *(uint *)(param_1 - 4) & 3 | uVar4;
        *unaff_r6 = uVar4;
        puVar16 = unaff_r6;
      }
      if (*(int *)(param_1 - 4) << 0x1e < 0) {
        iVar11 = iVar11 - *(uint *)(param_1 - 8);
        uVar8 = *(uint *)(iVar11 + 4);
        unaff_r6 = (uint *)(uVar8 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_1 - 8) != (uVar8 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar5 = *(uint *)(iVar11 + 0xc);
        if (uVar5 == 0) goto LAB_0ca56d0c;
        iVar6 = *(int *)(iVar11 + 8);
        *(int *)(uVar5 + 8) = iVar6;
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar11 + 0xc);
        }
        uVar4 = uVar4 + (uVar8 & 0xfffffffc);
        *(uint *)(iVar11 + 4) = *(uint *)(iVar11 + 4) & 3 | uVar4;
        *puVar16 = uVar4;
      }
      uVar4 = *(uint *)(iVar11 + 4);
      uVar5 = uVar4 & 0xfffffffc;
      uVar8 = uVar4;
      if (uVar5 < 0x10) goto LAB_0ca56cec;
      uVar8 = uVar4 << 0x1f;
      if ((int)uVar8 < 0) goto LAB_0ca56cf8;
      if (uVar5 < 0x400000) {
        iVar7 = (0x1f - LZCOUNT(uVar4 >> 4)) * 0x10;
        iVar6 = iVar7 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar7 = 0x120;
      }
      uVar8 = iVar7 + (int)puVar2;
      uVar18 = CONCAT44(iVar6 + (int)puVar2,iVar11);
      uVar12 = iVar6 + (int)puVar2;
      uVar1 = *(uint *)(uVar8 + 0x34);
      if (*(uint *)(uVar8 + 0x34) == 0) {
        uVar5 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar4 = uVar1;
        uVar8 = *(uint *)(uVar4 + 4);
        if ((uVar8 == 0) || (uVar8 = uVar8 & 0xfffffffc, uVar5 <= uVar8)) {
          *(int *)(uVar12 + 8) = iVar11;
          *(uint *)(iVar11 + 8) = uVar4;
          *(uint *)(iVar11 + 0xc) = uVar12;
          *(int *)(uVar4 + 0xc) = iVar11;
          goto LAB_0ca56be2;
        }
        uVar8 = *(uint *)(uVar4 + 8);
        uVar12 = uVar4;
        uVar1 = uVar8;
      } while (uVar8 != 0);
    }
    *(int *)(uVar4 + 8) = iVar11;
    *(uint *)(iVar11 + 8) = uVar8;
    *(uint *)(iVar11 + 0xc) = uVar4;
LAB_0ca56be2:
    while (puVar16 = (uint *)FUN_0ca42720(puVar2), (int)puVar16 < 0) {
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
      uVar5 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar11 = (int)uVar18;
      *(int *)(uVar8 + 0x34) = iVar11;
      *(uint *)(iVar11 + 8) = uVar5;
      *(int *)(iVar11 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar16;
}



// FUN_0c34f102 @ 0xc34f102  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c34f102(void)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int unaff_r4;
  uint unaff_r5;
  uint *puVar10;
  int *unaff_r7;
  int iVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  char cVar15;
  char cVar16;
  int *piVar17;
  undefined8 uVar18;
  
  puVar2 = (uint *)FUN_0c349dac(*(undefined4 *)(unaff_r4 + 0x3c));
  *(char *)(unaff_r4 + 0xc) = (char)puVar2;
  if (puVar2 != (uint *)0x0) {
    return puVar2;
  }
  cVar16 = SCARRY4((int)unaff_r7,0xc);
  cVar15 = (int)(unaff_r7 + 3) < 0;
  puVar10 = (uint *)unaff_r7[5];
  iVar13 = unaff_r7[7];
  unaff_r7[7] = unaff_r7[6];
  puVar2 = puRam20133f48;
  uVar9 = 0x20133f48;
  iVar11 = unaff_r7[7];
  if (unaff_r5 == 0) {
    return puRam20133f48;
  }
  unaff_r7[7] = iVar13;
  unaff_r7[6] = iVar11;
  piVar17 = unaff_r7 + 5;
  *piVar17 = unaff_r7[4];
  puVar3 = (uint *)(unaff_r7 + 4);
  *puVar3 = unaff_r7[3];
  iVar11 = FUN_0ca57a5c();
  if (iVar11 == 0) {
    iVar13 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar11 = (int)((ulonglong)uVar18 >> 0x20);
    puVar4 = (uint *)uVar18;
    if (cVar15 != cVar16) {
      *(char *)((int)unaff_r7 + 0x1e) = (char)uVar18;
      goto code_r0x0ca56e66;
    }
    unaff_r7[3] = iVar13;
    unaff_r7[2] = (int)puVar3;
    unaff_r7[1] = (int)puVar10;
    *unaff_r7 = (int)puVar2;
    unaff_r7[-1] = unaff_r5;
    puVar12 = (uint *)(unaff_r7 + -2);
    *puVar12 = uVar9;
    uVar9 = puVar4[1] & 0xfffffffc;
    if ((puVar4[1] & 1) == 0) {
      if (0xf < uVar9) {
        unaff_r5 = puVar4[3];
        puVar2 = *(uint **)(unaff_r5 + 8);
        if (puVar2 != puVar4) goto LAB_0ca56e2e;
        unaff_r5 = *(uint *)(unaff_r5 + 4);
        if (uVar9 < (unaff_r5 & 0xfffffffc)) goto LAB_0ca56e36;
        unaff_r5 = puVar2[2];
        if (unaff_r5 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar11 = (int)((ulonglong)uVar18 >> 0x20);
        *(uint *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + uVar9;
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        puVar2 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar11 + 0xc) < puVar2) {
          *(uint *)(iVar11 + 0xc) = uVar9;
        }
        return puVar2;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar9) {
      puVar2 = (uint *)(*(int *)(iVar11 + 8) + 1);
      *(uint **)(iVar11 + 8) = puVar2;
      *(uint *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + uVar9;
      return puVar2;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      puVar10 = *(uint **)(unaff_r5 + 0xc);
      cVar15 = SBORROW4((int)puVar10,(int)puVar2);
      if (puVar10 == puVar2) {
        if (*(uint *)(unaff_r5 + 4) < 4) goto LAB_0ca56e04;
        unaff_r5 = *(uint *)(unaff_r5 + 4) & 0xfffffffc;
        cVar15 = SBORROW4(unaff_r5,uVar9);
        if (uVar9 <= unaff_r5) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar16 = '\0';
      iVar13 = 0xca56e63;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar12;
      if (cVar16 != cVar15) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar11 = (int)((ulonglong)uVar18 >> 0x20);
      puVar4 = (uint *)uVar18;
      ((int *)puVar3)[-1] = iVar13;
      ((int *)puVar3)[-2] = (int)puVar3;
      ((int *)puVar3)[-3] = (int)puVar10;
      ((int *)puVar3)[-4] = (int)puVar2;
      ((int *)puVar3)[-5] = unaff_r5;
      unaff_r5 = 0;
      puVar12 = (uint *)((int *)puVar3 + -0x14);
      ((int *)puVar3)[-0x13] = 0;
      ((int *)puVar3)[-0x12] = 0;
      ((int *)puVar3)[-0x11] = 0;
      ((int *)puVar3)[-0x10] = 0;
      ((int *)puVar3)[-0xf] = 0;
      ((int *)puVar3)[-0xe] = 0;
      ((int *)puVar3)[-0x14] = 0;
      FUN_0ca56f38(iVar11);
      FUN_0ca572b0(iVar11,0xca56dc9,(int *)puVar3 + -0x14);
      iVar13 = *(int *)(iVar11 + 0x14);
      ((int *)puVar3)[-0x10] = ((int *)puVar3)[-0x10] + 0x170;
      iVar8 = *(int *)(iVar11 + 0x18);
      uVar6 = *(undefined4 *)(iVar11 + 0x164);
      ((int *)puVar3)[-0x14] = iVar13 + 0x170;
      ((int *)puVar3)[-0xe] = iVar8 + 0x170;
      FUN_0ca56148((int *)puVar3 + -0xd,uVar6);
      uVar9 = ((int *)puVar3)[-0x10] + ((int *)puVar3)[-0xf];
      cVar15 = SBORROW4(uVar9,((int *)puVar3)[-0x14]);
      ((int *)puVar3)[-0x10] = ((int *)puVar3)[-0x10] - ((int *)puVar3)[-8];
      ((int *)puVar3)[-0xf] = ((int *)puVar3)[-8] + ((int *)puVar3)[-0xf];
      if (uVar9 == ((int *)puVar3)[-0x14]) {
        uVar9 = ((int *)puVar3)[-0x13];
        uVar5 = ((int *)puVar3)[-0x12];
        uVar7 = ((int *)puVar3)[-0x11];
        *puVar4 = ((int *)puVar3)[-0x14];
        puVar4[1] = uVar9;
        puVar4[2] = uVar5;
        puVar4[3] = uVar7;
        uVar9 = ((int *)puVar3)[-0xf];
        uVar5 = ((int *)puVar3)[-0xe];
        puVar4[4] = ((int *)puVar3)[-0x10];
        puVar4[5] = uVar9;
        puVar4[6] = uVar5;
        return puVar4;
      }
      iVar11 = 0xca56ef3;
      uVar6 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar2 = (uint *)0x0;
      if (cVar15 == '\0') {
        ((int *)puVar3)[-0x15] = iVar11;
        ((int *)puVar3)[-0x16] = (int)((int *)puVar3 + -0x14);
        ((int *)puVar3)[-0x17] = 0;
        FUN_0ca5553c(uVar6,(int *)puVar3 + -0x1f);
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
  iVar11 = *puVar3;
  iVar13 = *piVar17;
  unaff_r7[7] = unaff_r7[7];
  unaff_r7[6] = unaff_r7[6];
  *piVar17 = (int)puVar10;
  unaff_r7[4] = iVar13;
  unaff_r7[3] = iVar11;
  piVar17 = unaff_r7 + -6;
  if ((puVar2[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar11 = FUN_0ca42594(puVar2);
    if (iVar11 < 0) {
      uVar5 = 0;
      iVar11 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar2);
      uVar5 = *(uint *)(unaff_r5 - 4);
      puVar10 = (uint *)(uVar5 & 1);
      if (puVar10 == (uint *)0x0) {
        func_0x0cbbb510(piVar17,0,0x20);
        FUN_0c9e8620(0,piVar17,8,0);
        unaff_r7[-0x10] = unaff_r5;
        unaff_r7[-8] = unaff_r7[1];
        unaff_r7[-9] = *unaff_r7;
        uVar9 = 0x2ce28000;
        unaff_r7[-10] = unaff_r7[-1];
        unaff_r7[-0xb] = unaff_r7[-2];
        unaff_r7[-0xc] = unaff_r7[-3];
        unaff_r7[-0xd] = unaff_r7[-4];
        unaff_r7[-0xe] = unaff_r7[-5];
        unaff_r7[-0xf] = *piVar17;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar11 = FUN_0ca42720(puVar2);
        if (iVar11 < 0) goto LAB_0ca56cc4;
        puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar2;
      }
      *(uint *)(unaff_r5 - 4) = uVar5 & 0xfffffffe;
      uVar5 = uVar5 & 0xfffffffc;
      iVar11 = unaff_r5 - 8;
      puVar2[7] = puVar2[7] - uVar5;
      puVar3 = (uint *)(iVar11 + uVar5);
      uVar9 = puVar3[1];
      if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
      puVar10 = (uint *)(uVar9 << 0x1f);
      if ((int)puVar10 < 0) {
        *puVar3 = uVar5;
        puVar3[1] = uVar9 | 2;
      }
      else {
        uVar9 = uVar9 & 0xfffffffc;
        puVar10 = (uint *)((int)puVar3 + uVar9);
        if (-1 < (int)(puVar10[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar9) != uVar9) goto LAB_0ca56cd8;
        uVar7 = puVar3[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar14 = puVar3[2];
        *(uint *)(uVar7 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar3[3];
        }
        uVar5 = uVar5 + uVar9;
        *(uint *)(unaff_r5 - 4) = *(uint *)(unaff_r5 - 4) & 3 | uVar5;
        *puVar10 = uVar5;
        puVar3 = puVar10;
      }
      if (*(int *)(unaff_r5 - 4) << 0x1e < 0) {
        iVar11 = iVar11 - *(uint *)(unaff_r5 - 8);
        uVar9 = *(uint *)(iVar11 + 4);
        puVar10 = (uint *)(uVar9 << 0x1f);
        if ((int)puVar10 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(unaff_r5 - 8) != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = *(uint *)(iVar11 + 0xc);
        if (uVar7 == 0) goto LAB_0ca56d0c;
        iVar13 = *(int *)(iVar11 + 8);
        *(int *)(uVar7 + 8) = iVar13;
        if (iVar13 != 0) {
          *(undefined4 *)(iVar13 + 0xc) = *(undefined4 *)(iVar11 + 0xc);
        }
        uVar5 = uVar5 + (uVar9 & 0xfffffffc);
        *(uint *)(iVar11 + 4) = *(uint *)(iVar11 + 4) & 3 | uVar5;
        *puVar3 = uVar5;
      }
      uVar5 = *(uint *)(iVar11 + 4);
      uVar7 = uVar5 & 0xfffffffc;
      uVar9 = uVar5;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar9 = uVar5 << 0x1f;
      if ((int)uVar9 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar8 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
        iVar13 = iVar8 + 0x2c;
      }
      else {
        iVar13 = 0x14c;
        iVar8 = 0x120;
      }
      uVar9 = iVar8 + (int)puVar2;
      uVar18 = CONCAT44(iVar13 + (int)puVar2,iVar11);
      uVar14 = iVar13 + (int)puVar2;
      uVar1 = *(uint *)(uVar9 + 0x34);
      if (*(uint *)(uVar9 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar5 = uVar1;
        uVar9 = *(uint *)(uVar5 + 4);
        if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar7 <= uVar9)) {
          *(int *)(uVar14 + 8) = iVar11;
          *(uint *)(iVar11 + 8) = uVar5;
          *(uint *)(iVar11 + 0xc) = uVar14;
          *(int *)(uVar5 + 0xc) = iVar11;
          goto LAB_0ca56be2;
        }
        uVar9 = *(uint *)(uVar5 + 8);
        uVar14 = uVar5;
        uVar1 = uVar9;
      } while (uVar9 != 0);
    }
    *(int *)(uVar5 + 8) = iVar11;
    *(uint *)(iVar11 + 8) = uVar9;
    *(uint *)(iVar11 + 0xc) = uVar5;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar2), (int)puVar3 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar10);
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
      uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar11 = (int)uVar18;
      *(int *)(uVar9 + 0x34) = iVar11;
      *(uint *)(iVar11 + 8) = uVar7;
      *(int *)(iVar11 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar3;
}



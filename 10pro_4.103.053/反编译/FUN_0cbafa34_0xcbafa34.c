// FUN_0cbafa34 @ 0xcbafa34  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cbafa34(void)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int unaff_r4;
  uint unaff_r5;
  uint *puVar9;
  uint uVar10;
  uint *unaff_r7;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  char cVar14;
  char cVar15;
  undefined8 uVar16;
  
  iVar4 = FUN_0cb5ffa4(1,0xc);
  *(undefined1 *)(iVar4 + 8) = 1;
  *(undefined1 *)(iVar4 + (uint)*(ushort *)(iVar4 + 2) + 4) = 3;
  FUN_0cb79d5c(iVar4,*(undefined2 *)(unaff_r4 + 0x10));
  cVar15 = SCARRY4((int)unaff_r7,8);
  cVar14 = (int)(unaff_r7 + 2) < 0;
  puVar9 = (uint *)unaff_r7[4];
  uVar13 = unaff_r7[9];
  unaff_r7[9] = unaff_r7[5];
  unaff_r7[9] = unaff_r7[9];
  puVar3 = puRam20133f48;
  uVar8 = 0x20133f48;
  uVar10 = unaff_r7[9];
  if (unaff_r5 == 0) {
    return puRam20133f48;
  }
  unaff_r7[9] = uVar13;
  unaff_r7[8] = uVar10;
  puVar2 = unaff_r7 + 7;
  *puVar2 = unaff_r7[3];
  puVar11 = unaff_r7 + 6;
  *puVar11 = unaff_r7[2];
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar10 = 0xca56dc5;
    uVar16 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar16 >> 0x20);
    puVar2 = (uint *)uVar16;
    if (cVar14 != cVar15) {
      *(char *)((int)unaff_r7 + 0x26) = (char)uVar16;
      goto code_r0x0ca56e66;
    }
    unaff_r7[5] = uVar10;
    unaff_r7[4] = (uint)puVar11;
    unaff_r7[3] = (uint)puVar9;
    unaff_r7[2] = (uint)puVar3;
    unaff_r7[1] = unaff_r5;
    *unaff_r7 = uVar8;
    uVar8 = puVar2[1] & 0xfffffffc;
    if ((puVar2[1] & 1) == 0) {
      if (0xf < uVar8) {
        unaff_r5 = puVar2[3];
        puVar3 = *(uint **)(unaff_r5 + 8);
        if (puVar3 != puVar2) goto LAB_0ca56e2e;
        unaff_r5 = *(uint *)(unaff_r5 + 4);
        if (uVar8 < (unaff_r5 & 0xfffffffc)) goto LAB_0ca56e36;
        unaff_r5 = puVar3[2];
        if (unaff_r5 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar16 >> 0x20);
        *(uint *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + uVar8;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar3 = *(uint **)((int)uVar16 + 4);
        if (*(uint **)(iVar4 + 0xc) < puVar3) {
          *(uint *)(iVar4 + 0xc) = uVar8;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar8) {
      puVar3 = (uint *)(*(int *)(iVar4 + 8) + 1);
      *(uint **)(iVar4 + 8) = puVar3;
      *(uint *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + uVar8;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      puVar9 = *(uint **)(unaff_r5 + 0xc);
      cVar14 = SBORROW4((int)puVar9,(int)puVar3);
      if (puVar9 == puVar3) {
        if (*(uint *)(unaff_r5 + 4) < 4) goto LAB_0ca56e04;
        unaff_r5 = *(uint *)(unaff_r5 + 4) & 0xfffffffc;
        cVar14 = SBORROW4(unaff_r5,uVar8);
        if (uVar8 <= unaff_r5) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar15 = '\0';
      uVar10 = 0xca56e63;
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar11 = unaff_r7;
      if (cVar15 != cVar14) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar16 >> 0x20);
      puVar2 = (uint *)uVar16;
      puVar11[-1] = uVar10;
      puVar11[-2] = (uint)puVar11;
      puVar11[-3] = (uint)puVar9;
      puVar11[-4] = (uint)puVar3;
      puVar11[-5] = unaff_r5;
      unaff_r5 = 0;
      unaff_r7 = puVar11 + -0x14;
      puVar11[-0x13] = 0;
      puVar11[-0x12] = 0;
      puVar11[-0x11] = 0;
      puVar11[-0x10] = 0;
      puVar11[-0xf] = 0;
      puVar11[-0xe] = 0;
      puVar11[-0x14] = 0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,puVar11 + -0x14);
      iVar6 = *(int *)(iVar4 + 0x14);
      puVar11[-0x10] = puVar11[-0x10] + 0x170;
      iVar7 = *(int *)(iVar4 + 0x18);
      uVar5 = *(undefined4 *)(iVar4 + 0x164);
      puVar11[-0x14] = iVar6 + 0x170;
      puVar11[-0xe] = iVar7 + 0x170;
      FUN_0ca56148(puVar11 + -0xd,uVar5);
      uVar8 = puVar11[-0x10] + puVar11[-0xf];
      cVar14 = SBORROW4(uVar8,puVar11[-0x14]);
      puVar11[-0x10] = puVar11[-0x10] - puVar11[-8];
      puVar11[-0xf] = puVar11[-8] + puVar11[-0xf];
      if (uVar8 == puVar11[-0x14]) {
        uVar8 = puVar11[-0x13];
        uVar10 = puVar11[-0x12];
        uVar13 = puVar11[-0x11];
        *puVar2 = puVar11[-0x14];
        puVar2[1] = uVar8;
        puVar2[2] = uVar10;
        puVar2[3] = uVar13;
        uVar8 = puVar11[-0xf];
        uVar10 = puVar11[-0xe];
        puVar2[4] = puVar11[-0x10];
        puVar2[5] = uVar8;
        puVar2[6] = uVar10;
        return puVar2;
      }
      uVar10 = 0xca56ef3;
      uVar5 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      if (cVar14 == '\0') {
        puVar11[-0x15] = uVar10;
        puVar11[-0x16] = (uint)(puVar11 + -0x14);
        puVar11[-0x17] = 0;
        FUN_0ca5553c(uVar5,puVar11 + -0x1f);
        puVar11[-0x22] = puVar11[-0x1b];
        puVar11[-0x23] = puVar11[-0x1e];
        puVar11[-0x24] = puVar11[-0x1d];
        puVar11[-0x25] = puVar11[-0x1f];
        puVar11[-0x26] = puVar11[-0x1c];
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  uVar10 = *puVar11;
  uVar13 = *puVar2;
  unaff_r7[9] = unaff_r7[9];
  unaff_r7[8] = unaff_r7[8];
  *puVar2 = (uint)puVar9;
  unaff_r7[6] = uVar13;
  unaff_r7[5] = uVar10;
  puVar11 = unaff_r7 + -4;
  if ((puVar3[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar4 = FUN_0ca42594(puVar3);
    if (iVar4 < 0) {
      uVar10 = 0;
      iVar4 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3);
      uVar10 = *(uint *)(unaff_r5 - 4);
      puVar9 = (uint *)(uVar10 & 1);
      if (puVar9 == (uint *)0x0) {
        func_0x0cbbb510(puVar11,0,0x20);
        FUN_0c9e8620(0,puVar11,8,0);
        unaff_r7[-0xe] = unaff_r5;
        unaff_r7[-6] = unaff_r7[3];
        unaff_r7[-7] = unaff_r7[2];
        uVar8 = 0x2ce28000;
        unaff_r7[-8] = unaff_r7[1];
        unaff_r7[-9] = *unaff_r7;
        unaff_r7[-10] = unaff_r7[-1];
        unaff_r7[-0xb] = unaff_r7[-2];
        unaff_r7[-0xc] = unaff_r7[-3];
        unaff_r7[-0xd] = *puVar11;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar4 = FUN_0ca42720(puVar3);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      *(uint *)(unaff_r5 - 4) = uVar10 & 0xfffffffe;
      uVar10 = uVar10 & 0xfffffffc;
      iVar4 = unaff_r5 - 8;
      puVar3[7] = puVar3[7] - uVar10;
      puVar11 = (uint *)(iVar4 + uVar10);
      uVar8 = puVar11[1];
      if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
      puVar9 = (uint *)(uVar8 << 0x1f);
      if ((int)puVar9 < 0) {
        *puVar11 = uVar10;
        puVar11[1] = uVar8 | 2;
      }
      else {
        uVar8 = uVar8 & 0xfffffffc;
        puVar9 = (uint *)((int)puVar11 + uVar8);
        if (-1 < (int)(puVar9[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar11 + uVar8) != uVar8) goto LAB_0ca56cd8;
        uVar13 = puVar11[3];
        if (uVar13 == 0) goto LAB_0ca56d04;
        uVar12 = puVar11[2];
        *(uint *)(uVar13 + 8) = uVar12;
        if (uVar12 != 0) {
          *(uint *)(uVar12 + 0xc) = puVar11[3];
        }
        uVar10 = uVar10 + uVar8;
        *(uint *)(unaff_r5 - 4) = *(uint *)(unaff_r5 - 4) & 3 | uVar10;
        *puVar9 = uVar10;
        puVar11 = puVar9;
      }
      if (*(int *)(unaff_r5 - 4) << 0x1e < 0) {
        iVar4 = iVar4 - *(uint *)(unaff_r5 - 8);
        uVar8 = *(uint *)(iVar4 + 4);
        puVar9 = (uint *)(uVar8 << 0x1f);
        if ((int)puVar9 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(unaff_r5 - 8) != (uVar8 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar13 = *(uint *)(iVar4 + 0xc);
        if (uVar13 == 0) goto LAB_0ca56d0c;
        iVar6 = *(int *)(iVar4 + 8);
        *(int *)(uVar13 + 8) = iVar6;
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
        }
        uVar10 = uVar10 + (uVar8 & 0xfffffffc);
        *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 3 | uVar10;
        *puVar11 = uVar10;
      }
      uVar10 = *(uint *)(iVar4 + 4);
      uVar13 = uVar10 & 0xfffffffc;
      uVar8 = uVar10;
      if (uVar13 < 0x10) goto LAB_0ca56cec;
      uVar8 = uVar10 << 0x1f;
      if ((int)uVar8 < 0) goto LAB_0ca56cf8;
      if (uVar13 < 0x400000) {
        iVar7 = (0x1f - LZCOUNT(uVar10 >> 4)) * 0x10;
        iVar6 = iVar7 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar7 = 0x120;
      }
      uVar8 = iVar7 + (int)puVar3;
      uVar16 = CONCAT44(iVar6 + (int)puVar3,iVar4);
      uVar12 = iVar6 + (int)puVar3;
      uVar1 = *(uint *)(uVar8 + 0x34);
      if (*(uint *)(uVar8 + 0x34) == 0) {
        uVar13 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar10 = uVar1;
        uVar8 = *(uint *)(uVar10 + 4);
        if ((uVar8 == 0) || (uVar8 = uVar8 & 0xfffffffc, uVar13 <= uVar8)) {
          *(int *)(uVar12 + 8) = iVar4;
          *(uint *)(iVar4 + 8) = uVar10;
          *(uint *)(iVar4 + 0xc) = uVar12;
          *(int *)(uVar10 + 0xc) = iVar4;
          goto LAB_0ca56be2;
        }
        uVar8 = *(uint *)(uVar10 + 8);
        uVar12 = uVar10;
        uVar1 = uVar8;
      } while (uVar8 != 0);
    }
    *(int *)(uVar10 + 8) = iVar4;
    *(uint *)(iVar4 + 8) = uVar8;
    *(uint *)(iVar4 + 0xc) = uVar10;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar3), (int)puVar2 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar9);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar13 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar16 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar4 = (int)uVar16;
      *(int *)(uVar8 + 0x34) = iVar4;
      *(uint *)(iVar4 + 8) = uVar13;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar16 >> 0x20);
    }
  }
  return puVar2;
}



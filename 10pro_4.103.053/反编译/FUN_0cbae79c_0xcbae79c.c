// FUN_0cbae79c @ 0xcbae79c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cbae79c(void)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int unaff_r4;
  uint *puVar8;
  uint uVar9;
  uint unaff_r5;
  uint *puVar10;
  int unaff_r6;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint *unaff_r7;
  int iVar14;
  undefined4 *unaff_r10;
  uint *puVar15;
  undefined4 uVar16;
  uint *puVar17;
  uint uVar18;
  undefined4 uVar19;
  char cVar20;
  char cVar21;
  undefined8 uVar22;
  
  uVar13 = uRam2cd74e10;
  uVar9 = uRam2cd74e0c;
  uVar7 = uRam2cd74e08;
  iVar14 = *(int *)(unaff_r4 + 4);
  unaff_r7[2] = uRam2cd74e04;
  unaff_r7[3] = uVar7;
  unaff_r7[4] = uVar9;
  unaff_r7[5] = uVar13;
  if (((unaff_r6 == 0x41) && (iVar2 = FUN_0cbaa3a4(), iVar2 != 0)) &&
     (iVar2 = FUN_0ca4ed90(), iVar2 != 0)) {
    puVar5 = (undefined4 *)(iVar14 + 0xc2);
    puVar4 = unaff_r10 + 0x10;
    do {
      uVar19 = *unaff_r10;
      uVar16 = unaff_r10[1];
      uVar11 = unaff_r10[2];
      uVar3 = unaff_r10[3];
      unaff_r10 = unaff_r10 + 4;
      *puVar5 = uVar19;
      puVar5[1] = uVar16;
      puVar5[2] = uVar11;
      puVar5[3] = uVar3;
      puVar5 = puVar5 + 4;
    } while (unaff_r10 != puVar4);
    FUN_0cbab954(iVar14 + 0x72);
    FUN_0cb9b5d8(unaff_r7 + 2,unaff_r7 + 6,0x20,iVar14 + 0x62);
    uVar7 = *(uint *)(unaff_r4 + 0x20);
    if (-1 < (int)(uVar7 << 0x19)) {
      FUN_0cbac730();
      uVar7 = *(uint *)(unaff_r4 + 0x20);
    }
    *(uint *)(unaff_r4 + 0x20) = uVar7 | 0x800;
    *(undefined1 *)(unaff_r4 + 0x26) = 3;
    FUN_0cbac57c();
    uVar7 = unaff_r7[0xf];
    uVar9 = unaff_r7[0x10];
    puVar10 = (uint *)unaff_r7[0x11];
    uVar13 = unaff_r7[0x12];
    uVar18 = unaff_r7[0x17];
  }
  else {
    FUN_0cbacea4();
    uVar7 = unaff_r7[0xf];
    uVar9 = unaff_r7[0x10];
    puVar10 = (uint *)unaff_r7[0x11];
    uVar13 = unaff_r7[0x12];
    uVar18 = unaff_r7[0x17];
  }
  cVar21 = SCARRY4((int)unaff_r7,0x3c);
  cVar20 = (int)(unaff_r7 + 0xf) < 0;
  unaff_r7[0x17] = uVar13;
  unaff_r7[0x17] = unaff_r7[0x17];
  puVar8 = puRam20133f48;
  uVar13 = 0x20133f48;
  uVar12 = unaff_r7[0x17];
  if (unaff_r5 == 0) {
    return puRam20133f48;
  }
  unaff_r7[0x17] = uVar18;
  unaff_r7[0x16] = uVar12;
  puVar1 = unaff_r7 + 0x15;
  *puVar1 = uVar9;
  puVar15 = unaff_r7 + 0x14;
  *puVar15 = uVar7;
  iVar14 = FUN_0ca57a5c();
  if (iVar14 == 0) {
    uVar7 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar14 = (int)((ulonglong)uVar22 >> 0x20);
    puVar1 = (uint *)uVar22;
    if (cVar20 != cVar21) {
      *(char *)((int)unaff_r7 + 0x5e) = (char)uVar22;
      goto code_r0x0ca56e66;
    }
    unaff_r7[0x13] = uVar7;
    unaff_r7[0x12] = (uint)puVar15;
    unaff_r7[0x11] = (uint)puVar10;
    unaff_r7[0x10] = (uint)puVar8;
    unaff_r7[0xf] = unaff_r5;
    puVar17 = unaff_r7 + 0xe;
    *puVar17 = uVar13;
    uVar7 = puVar1[1] & 0xfffffffc;
    if ((puVar1[1] & 1) == 0) {
      if (0xf < uVar7) {
        unaff_r5 = puVar1[3];
        puVar8 = *(uint **)(unaff_r5 + 8);
        if (puVar8 != puVar1) goto LAB_0ca56e2e;
        unaff_r5 = *(uint *)(unaff_r5 + 4);
        if (uVar7 < (unaff_r5 & 0xfffffffc)) goto LAB_0ca56e36;
        unaff_r5 = puVar8[2];
        if (unaff_r5 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar14 = (int)((ulonglong)uVar22 >> 0x20);
        *(uint *)(iVar14 + 0x14) = *(int *)(iVar14 + 0x14) + uVar7;
        *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
        puVar10 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar14 + 0xc) < puVar10) {
          *(uint *)(iVar14 + 0xc) = uVar7;
        }
        return puVar10;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar7) {
      puVar10 = (uint *)(*(int *)(iVar14 + 8) + 1);
      *(uint **)(iVar14 + 8) = puVar10;
      *(uint *)(iVar14 + 0x10) = *(int *)(iVar14 + 0x10) + uVar7;
      return puVar10;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      puVar10 = *(uint **)(unaff_r5 + 0xc);
      cVar20 = SBORROW4((int)puVar10,(int)puVar8);
      if (puVar10 == puVar8) {
        if (*(uint *)(unaff_r5 + 4) < 4) goto LAB_0ca56e04;
        unaff_r5 = *(uint *)(unaff_r5 + 4) & 0xfffffffc;
        cVar20 = SBORROW4(unaff_r5,uVar7);
        if (uVar7 <= unaff_r5) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      uVar7 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar15 = puVar17;
      if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar14 = (int)((ulonglong)uVar22 >> 0x20);
      puVar1 = (uint *)uVar22;
      puVar15[-1] = uVar7;
      puVar15[-2] = (uint)puVar15;
      puVar15[-3] = (uint)puVar10;
      puVar15[-4] = (uint)puVar8;
      puVar15[-5] = unaff_r5;
      unaff_r5 = 0;
      puVar17 = puVar15 + -0x14;
      puVar15[-0x13] = 0;
      puVar15[-0x12] = 0;
      puVar15[-0x11] = 0;
      puVar15[-0x10] = 0;
      puVar15[-0xf] = 0;
      puVar15[-0xe] = 0;
      puVar15[-0x14] = 0;
      FUN_0ca56f38(iVar14);
      FUN_0ca572b0(iVar14,0xca56dc9,puVar15 + -0x14);
      iVar2 = *(int *)(iVar14 + 0x14);
      puVar15[-0x10] = puVar15[-0x10] + 0x170;
      iVar6 = *(int *)(iVar14 + 0x18);
      uVar3 = *(undefined4 *)(iVar14 + 0x164);
      puVar15[-0x14] = iVar2 + 0x170;
      puVar15[-0xe] = iVar6 + 0x170;
      FUN_0ca56148(puVar15 + -0xd,uVar3);
      uVar7 = puVar15[-0x10] + puVar15[-0xf];
      cVar20 = SBORROW4(uVar7,puVar15[-0x14]);
      puVar15[-0x10] = puVar15[-0x10] - puVar15[-8];
      puVar15[-0xf] = puVar15[-8] + puVar15[-0xf];
      if (uVar7 == puVar15[-0x14]) {
        uVar7 = puVar15[-0x13];
        uVar9 = puVar15[-0x12];
        uVar13 = puVar15[-0x11];
        *puVar1 = puVar15[-0x14];
        puVar1[1] = uVar7;
        puVar1[2] = uVar9;
        puVar1[3] = uVar13;
        uVar7 = puVar15[-0xf];
        uVar9 = puVar15[-0xe];
        puVar1[4] = puVar15[-0x10];
        puVar1[5] = uVar7;
        puVar1[6] = uVar9;
        return puVar1;
      }
      uVar9 = 0xca56ef3;
      uVar3 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar8 = (uint *)0x0;
      if (cVar20 == '\0') {
        puVar15[-0x15] = uVar9;
        puVar15[-0x16] = (uint)(puVar15 + -0x14);
        puVar15[-0x17] = 0;
        FUN_0ca5553c(uVar3,puVar15 + -0x1f);
        puVar15[-0x22] = puVar15[-0x1b];
        puVar15[-0x23] = puVar15[-0x1e];
        puVar15[-0x24] = puVar15[-0x1d];
        puVar15[-0x25] = puVar15[-0x1f];
        puVar15[-0x26] = puVar15[-0x1c];
        puVar10 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar10;
      }
    } while( true );
  }
  uVar7 = *puVar15;
  uVar9 = *puVar1;
  unaff_r7[0x17] = unaff_r7[0x17];
  unaff_r7[0x16] = unaff_r7[0x16];
  *puVar1 = (uint)puVar10;
  unaff_r7[0x14] = uVar9;
  unaff_r7[0x13] = uVar7;
  puVar15 = unaff_r7 + 10;
  if ((puVar8[0x59] == 0) || (puVar1 = (uint *)FUN_0ca55ee0(), (int)puVar1 < 0)) {
    iVar14 = FUN_0ca42594(puVar8);
    if (iVar14 < 0) {
      uVar7 = 0;
      iVar14 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar8,unaff_r5);
      uVar7 = *(uint *)(unaff_r5 - 4);
      puVar10 = (uint *)(uVar7 & 1);
      if (puVar10 == (uint *)0x0) {
        func_0x0cbbb510(puVar15,0,0x20);
        FUN_0c9e8620(0,puVar15,8,0);
        *unaff_r7 = unaff_r5;
        unaff_r7[8] = unaff_r7[0x11];
        unaff_r7[7] = unaff_r7[0x10];
        uVar13 = 0x2ce28000;
        unaff_r7[6] = unaff_r7[0xf];
        unaff_r7[5] = unaff_r7[0xe];
        unaff_r7[4] = unaff_r7[0xd];
        unaff_r7[3] = unaff_r7[0xc];
        unaff_r7[2] = unaff_r7[0xb];
        unaff_r7[1] = *puVar15;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar14 = FUN_0ca42720(puVar8);
        if (iVar14 < 0) goto LAB_0ca56cc4;
        puVar10 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar10;
      }
      *(uint *)(unaff_r5 - 4) = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      iVar14 = unaff_r5 - 8;
      puVar8[7] = puVar8[7] - uVar7;
      puVar15 = (uint *)(iVar14 + uVar7);
      uVar13 = puVar15[1];
      if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
      puVar10 = (uint *)(uVar13 << 0x1f);
      if ((int)puVar10 < 0) {
        *puVar15 = uVar7;
        puVar15[1] = uVar13 | 2;
      }
      else {
        uVar13 = uVar13 & 0xfffffffc;
        puVar10 = (uint *)((int)puVar15 + uVar13);
        if (-1 < (int)(puVar10[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar15 + uVar13) != uVar13) goto LAB_0ca56cd8;
        uVar9 = puVar15[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar18 = puVar15[2];
        *(uint *)(uVar9 + 8) = uVar18;
        if (uVar18 != 0) {
          *(uint *)(uVar18 + 0xc) = puVar15[3];
        }
        uVar7 = uVar7 + uVar13;
        *(uint *)(unaff_r5 - 4) = *(uint *)(unaff_r5 - 4) & 3 | uVar7;
        *puVar10 = uVar7;
        puVar15 = puVar10;
      }
      if (*(int *)(unaff_r5 - 4) << 0x1e < 0) {
        iVar14 = iVar14 - *(uint *)(unaff_r5 - 8);
        uVar13 = *(uint *)(iVar14 + 4);
        puVar10 = (uint *)(uVar13 << 0x1f);
        if ((int)puVar10 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(unaff_r5 - 8) != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = *(uint *)(iVar14 + 0xc);
        if (uVar9 == 0) goto LAB_0ca56d0c;
        iVar2 = *(int *)(iVar14 + 8);
        *(int *)(uVar9 + 8) = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar14 + 0xc);
        }
        uVar7 = uVar7 + (uVar13 & 0xfffffffc);
        *(uint *)(iVar14 + 4) = *(uint *)(iVar14 + 4) & 3 | uVar7;
        *puVar15 = uVar7;
      }
      uVar7 = *(uint *)(iVar14 + 4);
      uVar9 = uVar7 & 0xfffffffc;
      uVar13 = uVar7;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      uVar13 = uVar7 << 0x1f;
      if ((int)uVar13 < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar6 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar2 = iVar6 + 0x2c;
      }
      else {
        iVar2 = 0x14c;
        iVar6 = 0x120;
      }
      uVar13 = iVar6 + (int)puVar8;
      uVar22 = CONCAT44(iVar2 + (int)puVar8,iVar14);
      uVar18 = iVar2 + (int)puVar8;
      uVar12 = *(uint *)(uVar13 + 0x34);
      if (*(uint *)(uVar13 + 0x34) == 0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar12;
        uVar13 = *(uint *)(uVar7 + 4);
        if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar9 <= uVar13)) {
          *(int *)(uVar18 + 8) = iVar14;
          *(uint *)(iVar14 + 8) = uVar7;
          *(uint *)(iVar14 + 0xc) = uVar18;
          *(int *)(uVar7 + 0xc) = iVar14;
          goto LAB_0ca56be2;
        }
        uVar13 = *(uint *)(uVar7 + 8);
        uVar18 = uVar7;
        uVar12 = uVar13;
      } while (uVar13 != 0);
    }
    *(int *)(uVar7 + 8) = iVar14;
    *(uint *)(iVar14 + 8) = uVar13;
    *(uint *)(iVar14 + 0xc) = uVar7;
LAB_0ca56be2:
    while (puVar1 = (uint *)FUN_0ca42720(puVar8), (int)puVar1 < 0) {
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
      uVar9 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar14 = (int)uVar22;
      *(int *)(uVar13 + 0x34) = iVar14;
      *(uint *)(iVar14 + 8) = uVar9;
      *(int *)(iVar14 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar1;
}



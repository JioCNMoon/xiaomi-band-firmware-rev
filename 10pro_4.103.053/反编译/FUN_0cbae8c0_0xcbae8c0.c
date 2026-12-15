// FUN_0cbae8c0 @ 0xcbae8c0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cbae8c0(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  uint *puVar6;
  uint uVar7;
  uint unaff_r5;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint *unaff_r7;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  char cVar15;
  char cVar16;
  undefined8 uVar17;
  
  for (iVar11 = *(int *)(param_1 + 8); iVar11 != 0; iVar11 = *(int *)(iVar11 + -8)) {
    if (*(int *)(iVar11 + 8) == unaff_r4) goto LAB_0cbae8e0;
  }
  iVar11 = FUN_0cbac858();
  if (iVar11 == 0) {
    if (((char)unaff_r7[6] != -0x12) && ((char)unaff_r7[6] != '\0')) {
LAB_0cbae512:
      FUN_0cbacea4();
      uVar5 = unaff_r7[0xf];
      uVar7 = unaff_r7[0x10];
      puVar8 = (uint *)unaff_r7[0x11];
      uVar10 = unaff_r7[0x12];
      uVar14 = unaff_r7[0x17];
      goto FUN_0ca56d98;
    }
  }
  else {
LAB_0cbae8e0:
    iVar3 = *(int *)(unaff_r4 + 4);
    if (iVar3 == 0) {
      iVar3 = FUN_0cbb5f3c(0x102);
      *(int *)(unaff_r4 + 4) = iVar3;
    }
    func_0x0cbbb510(iVar3,0,0x102);
    iVar3 = FUN_0cbabe54(iVar11);
    if (iVar3 != 0) goto LAB_0cbae512;
    *(uint *)(unaff_r4 + 0x20) = *(uint *)(unaff_r4 + 0x20) | 0x84000;
    FUN_0cbac038(iVar11);
    FUN_0cbad9b4(iVar11);
  }
  uVar5 = unaff_r7[0xf];
  uVar7 = unaff_r7[0x10];
  puVar8 = (uint *)unaff_r7[0x11];
  uVar10 = unaff_r7[0x12];
  uVar14 = unaff_r7[0x17];
FUN_0ca56d98:
  cVar16 = SCARRY4((int)unaff_r7,0x3c);
  cVar15 = (int)(unaff_r7 + 0xf) < 0;
  unaff_r7[0x17] = uVar10;
  unaff_r7[0x17] = unaff_r7[0x17];
  puVar6 = puRam20133f48;
  uVar10 = 0x20133f48;
  uVar9 = unaff_r7[0x17];
  if (unaff_r5 == 0) {
    return puRam20133f48;
  }
  unaff_r7[0x17] = uVar14;
  unaff_r7[0x16] = uVar9;
  puVar1 = unaff_r7 + 0x15;
  *puVar1 = uVar7;
  puVar12 = unaff_r7 + 0x14;
  *puVar12 = uVar5;
  iVar11 = FUN_0ca57a5c();
  if (iVar11 == 0) {
    uVar5 = 0xca56dc5;
    uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar11 = (int)((ulonglong)uVar17 >> 0x20);
    puVar1 = (uint *)uVar17;
    if (cVar15 != cVar16) {
      *(char *)((int)unaff_r7 + 0x5e) = (char)uVar17;
      goto code_r0x0ca56e66;
    }
    unaff_r7[0x13] = uVar5;
    unaff_r7[0x12] = (uint)puVar12;
    unaff_r7[0x11] = (uint)puVar8;
    unaff_r7[0x10] = (uint)puVar6;
    unaff_r7[0xf] = unaff_r5;
    puVar13 = unaff_r7 + 0xe;
    *puVar13 = uVar10;
    uVar5 = puVar1[1] & 0xfffffffc;
    if ((puVar1[1] & 1) == 0) {
      if (0xf < uVar5) {
        unaff_r5 = puVar1[3];
        puVar6 = *(uint **)(unaff_r5 + 8);
        if (puVar6 != puVar1) goto LAB_0ca56e2e;
        unaff_r5 = *(uint *)(unaff_r5 + 4);
        if (uVar5 < (unaff_r5 & 0xfffffffc)) goto LAB_0ca56e36;
        unaff_r5 = puVar6[2];
        if (unaff_r5 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar11 = (int)((ulonglong)uVar17 >> 0x20);
        *(uint *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + uVar5;
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        puVar8 = *(uint **)((int)uVar17 + 4);
        if (*(uint **)(iVar11 + 0xc) < puVar8) {
          *(uint *)(iVar11 + 0xc) = uVar5;
        }
        return puVar8;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar5) {
      puVar8 = (uint *)(*(int *)(iVar11 + 8) + 1);
      *(uint **)(iVar11 + 8) = puVar8;
      *(uint *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + uVar5;
      return puVar8;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      puVar8 = *(uint **)(unaff_r5 + 0xc);
      cVar15 = SBORROW4((int)puVar8,(int)puVar6);
      if (puVar8 == puVar6) {
        if (*(uint *)(unaff_r5 + 4) < 4) goto LAB_0ca56e04;
        unaff_r5 = *(uint *)(unaff_r5 + 4) & 0xfffffffc;
        cVar15 = SBORROW4(unaff_r5,uVar5);
        if (uVar5 <= unaff_r5) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar16 = '\0';
      uVar5 = 0xca56e63;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar12 = puVar13;
      if (cVar16 != cVar15) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar11 = (int)((ulonglong)uVar17 >> 0x20);
      puVar1 = (uint *)uVar17;
      puVar12[-1] = uVar5;
      puVar12[-2] = (uint)puVar12;
      puVar12[-3] = (uint)puVar8;
      puVar12[-4] = (uint)puVar6;
      puVar12[-5] = unaff_r5;
      unaff_r5 = 0;
      puVar13 = puVar12 + -0x14;
      puVar12[-0x13] = 0;
      puVar12[-0x12] = 0;
      puVar12[-0x11] = 0;
      puVar12[-0x10] = 0;
      puVar12[-0xf] = 0;
      puVar12[-0xe] = 0;
      puVar12[-0x14] = 0;
      FUN_0ca56f38(iVar11);
      FUN_0ca572b0(iVar11,0xca56dc9,puVar12 + -0x14);
      iVar3 = *(int *)(iVar11 + 0x14);
      puVar12[-0x10] = puVar12[-0x10] + 0x170;
      iVar4 = *(int *)(iVar11 + 0x18);
      uVar2 = *(undefined4 *)(iVar11 + 0x164);
      puVar12[-0x14] = iVar3 + 0x170;
      puVar12[-0xe] = iVar4 + 0x170;
      FUN_0ca56148(puVar12 + -0xd,uVar2);
      uVar5 = puVar12[-0x10] + puVar12[-0xf];
      cVar15 = SBORROW4(uVar5,puVar12[-0x14]);
      puVar12[-0x10] = puVar12[-0x10] - puVar12[-8];
      puVar12[-0xf] = puVar12[-8] + puVar12[-0xf];
      if (uVar5 == puVar12[-0x14]) {
        uVar5 = puVar12[-0x13];
        uVar7 = puVar12[-0x12];
        uVar10 = puVar12[-0x11];
        *puVar1 = puVar12[-0x14];
        puVar1[1] = uVar5;
        puVar1[2] = uVar7;
        puVar1[3] = uVar10;
        uVar5 = puVar12[-0xf];
        uVar7 = puVar12[-0xe];
        puVar1[4] = puVar12[-0x10];
        puVar1[5] = uVar5;
        puVar1[6] = uVar7;
        return puVar1;
      }
      uVar7 = 0xca56ef3;
      uVar2 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar6 = (uint *)0x0;
      if (cVar15 == '\0') {
        puVar12[-0x15] = uVar7;
        puVar12[-0x16] = (uint)(puVar12 + -0x14);
        puVar12[-0x17] = 0;
        FUN_0ca5553c(uVar2,puVar12 + -0x1f);
        puVar12[-0x22] = puVar12[-0x1b];
        puVar12[-0x23] = puVar12[-0x1e];
        puVar12[-0x24] = puVar12[-0x1d];
        puVar12[-0x25] = puVar12[-0x1f];
        puVar12[-0x26] = puVar12[-0x1c];
        puVar8 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar8;
      }
    } while( true );
  }
  uVar5 = *puVar12;
  uVar7 = *puVar1;
  unaff_r7[0x17] = unaff_r7[0x17];
  unaff_r7[0x16] = unaff_r7[0x16];
  *puVar1 = (uint)puVar8;
  unaff_r7[0x14] = uVar7;
  unaff_r7[0x13] = uVar5;
  puVar12 = unaff_r7 + 10;
  if ((puVar6[0x59] == 0) || (puVar1 = (uint *)FUN_0ca55ee0(), (int)puVar1 < 0)) {
    iVar11 = FUN_0ca42594(puVar6);
    if (iVar11 < 0) {
      uVar5 = 0;
      iVar11 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar6,unaff_r5);
      uVar5 = *(uint *)(unaff_r5 - 4);
      puVar8 = (uint *)(uVar5 & 1);
      if (puVar8 == (uint *)0x0) {
        func_0x0cbbb510(puVar12,0,0x20);
        FUN_0c9e8620(0,puVar12,8,0);
        *unaff_r7 = unaff_r5;
        unaff_r7[8] = unaff_r7[0x11];
        unaff_r7[7] = unaff_r7[0x10];
        uVar10 = 0x2ce28000;
        unaff_r7[6] = unaff_r7[0xf];
        unaff_r7[5] = unaff_r7[0xe];
        unaff_r7[4] = unaff_r7[0xd];
        unaff_r7[3] = unaff_r7[0xc];
        unaff_r7[2] = unaff_r7[0xb];
        unaff_r7[1] = *puVar12;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar11 = FUN_0ca42720(puVar6);
        if (iVar11 < 0) goto LAB_0ca56cc4;
        puVar8 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar8;
      }
      *(uint *)(unaff_r5 - 4) = uVar5 & 0xfffffffe;
      uVar5 = uVar5 & 0xfffffffc;
      iVar11 = unaff_r5 - 8;
      puVar6[7] = puVar6[7] - uVar5;
      puVar12 = (uint *)(iVar11 + uVar5);
      uVar10 = puVar12[1];
      if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
      puVar8 = (uint *)(uVar10 << 0x1f);
      if ((int)puVar8 < 0) {
        *puVar12 = uVar5;
        puVar12[1] = uVar10 | 2;
      }
      else {
        uVar10 = uVar10 & 0xfffffffc;
        puVar8 = (uint *)((int)puVar12 + uVar10);
        if (-1 < (int)(puVar8[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar12 + uVar10) != uVar10) goto LAB_0ca56cd8;
        uVar7 = puVar12[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar14 = puVar12[2];
        *(uint *)(uVar7 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar12[3];
        }
        uVar5 = uVar5 + uVar10;
        *(uint *)(unaff_r5 - 4) = *(uint *)(unaff_r5 - 4) & 3 | uVar5;
        *puVar8 = uVar5;
        puVar12 = puVar8;
      }
      if (*(int *)(unaff_r5 - 4) << 0x1e < 0) {
        iVar11 = iVar11 - *(uint *)(unaff_r5 - 8);
        uVar10 = *(uint *)(iVar11 + 4);
        puVar8 = (uint *)(uVar10 << 0x1f);
        if ((int)puVar8 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(unaff_r5 - 8) != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = *(uint *)(iVar11 + 0xc);
        if (uVar7 == 0) goto LAB_0ca56d0c;
        iVar3 = *(int *)(iVar11 + 8);
        *(int *)(uVar7 + 8) = iVar3;
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar11 + 0xc);
        }
        uVar5 = uVar5 + (uVar10 & 0xfffffffc);
        *(uint *)(iVar11 + 4) = *(uint *)(iVar11 + 4) & 3 | uVar5;
        *puVar12 = uVar5;
      }
      uVar5 = *(uint *)(iVar11 + 4);
      uVar7 = uVar5 & 0xfffffffc;
      uVar10 = uVar5;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar10 = uVar5 << 0x1f;
      if ((int)uVar10 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar4 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
        iVar3 = iVar4 + 0x2c;
      }
      else {
        iVar3 = 0x14c;
        iVar4 = 0x120;
      }
      uVar10 = iVar4 + (int)puVar6;
      uVar17 = CONCAT44(iVar3 + (int)puVar6,iVar11);
      uVar14 = iVar3 + (int)puVar6;
      uVar9 = *(uint *)(uVar10 + 0x34);
      if (*(uint *)(uVar10 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar5 = uVar9;
        uVar10 = *(uint *)(uVar5 + 4);
        if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar7 <= uVar10)) {
          *(int *)(uVar14 + 8) = iVar11;
          *(uint *)(iVar11 + 8) = uVar5;
          *(uint *)(iVar11 + 0xc) = uVar14;
          *(int *)(uVar5 + 0xc) = iVar11;
          goto LAB_0ca56be2;
        }
        uVar10 = *(uint *)(uVar5 + 8);
        uVar14 = uVar5;
        uVar9 = uVar10;
      } while (uVar10 != 0);
    }
    *(int *)(uVar5 + 8) = iVar11;
    *(uint *)(iVar11 + 8) = uVar10;
    *(uint *)(iVar11 + 0xc) = uVar5;
LAB_0ca56be2:
    while (puVar1 = (uint *)FUN_0ca42720(puVar6), (int)puVar1 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar8);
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
      iVar11 = (int)uVar17;
      *(int *)(uVar10 + 0x34) = iVar11;
      *(uint *)(iVar11 + 8) = uVar7;
      *(int *)(iVar11 + 0xc) = (int)((ulonglong)uVar17 >> 0x20);
    }
  }
  return puVar1;
}



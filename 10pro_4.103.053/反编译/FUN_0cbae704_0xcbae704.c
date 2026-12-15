// FUN_0cbae704 @ 0xcbae704  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cbae704(void)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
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
  int unaff_r8;
  int unaff_r10;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  
  iVar6 = *(int *)(unaff_r4 + 4);
  if (unaff_r6 == 0x11) {
    uVar3 = *(undefined4 *)(unaff_r10 + 0xc);
    uVar11 = *(undefined4 *)(unaff_r8 + 1);
    uVar2 = *(undefined4 *)(unaff_r10 + 8);
    *(undefined4 *)(iVar6 + 0x32) = *(undefined4 *)(unaff_r10 + 4);
    *(undefined4 *)(iVar6 + 0x2e) = uVar11;
    *(undefined4 *)(iVar6 + 0x36) = uVar2;
    *(undefined4 *)(iVar6 + 0x3a) = uVar3;
    if (*(int *)(unaff_r4 + 0x20) << 0x1b < 0) {
      iVar6 = FUN_0cbad8b4();
      if (iVar6 != 0) goto LAB_0cbae512;
    }
    else {
      uVar2 = *(undefined4 *)(iVar6 + 0x52);
      uVar3 = *(undefined4 *)(iVar6 + 0x56);
      uVar11 = *(undefined4 *)(iVar6 + 0x5a);
      *(undefined4 *)(unaff_r8 + 1) = *(undefined4 *)(iVar6 + 0x4e);
      *(undefined4 *)(unaff_r10 + 4) = uVar2;
      *(undefined4 *)(unaff_r10 + 8) = uVar3;
      *(undefined4 *)(unaff_r10 + 0xc) = uVar11;
      FUN_0cb9be90();
      iVar6 = FUN_0ca4ed90();
      if (iVar6 != 0) goto LAB_0cbae512;
      if (*(int *)(unaff_r4 + 0x20) << 0x19 < 0) {
        uVar2 = FUN_0cb9bc48();
        FUN_0cbac7d8();
        FUN_0cbb5f4c(uVar2);
      }
      else {
        FUN_0cbabf90();
      }
    }
    uVar7 = unaff_r7[0xf];
    uVar9 = unaff_r7[0x10];
    puVar10 = (uint *)unaff_r7[0x11];
    uVar13 = unaff_r7[0x12];
    uVar16 = unaff_r7[0x17];
  }
  else {
LAB_0cbae512:
    FUN_0cbacea4();
    uVar7 = unaff_r7[0xf];
    uVar9 = unaff_r7[0x10];
    puVar10 = (uint *)unaff_r7[0x11];
    uVar13 = unaff_r7[0x12];
    uVar16 = unaff_r7[0x17];
  }
  cVar18 = SCARRY4((int)unaff_r7,0x3c);
  cVar17 = (int)(unaff_r7 + 0xf) < 0;
  unaff_r7[0x17] = uVar13;
  unaff_r7[0x17] = unaff_r7[0x17];
  puVar8 = puRam20133f48;
  uVar13 = 0x20133f48;
  uVar12 = unaff_r7[0x17];
  if (unaff_r5 == 0) {
    return puRam20133f48;
  }
  unaff_r7[0x17] = uVar16;
  unaff_r7[0x16] = uVar12;
  puVar1 = unaff_r7 + 0x15;
  *puVar1 = uVar9;
  puVar14 = unaff_r7 + 0x14;
  *puVar14 = uVar7;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar7 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar19 >> 0x20);
    puVar1 = (uint *)uVar19;
    if (cVar17 != cVar18) {
      *(char *)((int)unaff_r7 + 0x5e) = (char)uVar19;
      goto code_r0x0ca56e66;
    }
    unaff_r7[0x13] = uVar7;
    unaff_r7[0x12] = (uint)puVar14;
    unaff_r7[0x11] = (uint)puVar10;
    unaff_r7[0x10] = (uint)puVar8;
    unaff_r7[0xf] = unaff_r5;
    puVar15 = unaff_r7 + 0xe;
    *puVar15 = uVar13;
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
        iVar6 = (int)((ulonglong)uVar19 >> 0x20);
        *(uint *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + uVar7;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar10 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar6 + 0xc) < puVar10) {
          *(uint *)(iVar6 + 0xc) = uVar7;
        }
        return puVar10;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar7) {
      puVar10 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar10;
      *(uint *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + uVar7;
      return puVar10;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      puVar10 = *(uint **)(unaff_r5 + 0xc);
      cVar17 = SBORROW4((int)puVar10,(int)puVar8);
      if (puVar10 == puVar8) {
        if (*(uint *)(unaff_r5 + 4) < 4) goto LAB_0ca56e04;
        unaff_r5 = *(uint *)(unaff_r5 + 4) & 0xfffffffc;
        cVar17 = SBORROW4(unaff_r5,uVar7);
        if (uVar7 <= unaff_r5) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar7 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar14 = puVar15;
      if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar19 >> 0x20);
      puVar1 = (uint *)uVar19;
      puVar14[-1] = uVar7;
      puVar14[-2] = (uint)puVar14;
      puVar14[-3] = (uint)puVar10;
      puVar14[-4] = (uint)puVar8;
      puVar14[-5] = unaff_r5;
      unaff_r5 = 0;
      puVar15 = puVar14 + -0x14;
      puVar14[-0x13] = 0;
      puVar14[-0x12] = 0;
      puVar14[-0x11] = 0;
      puVar14[-0x10] = 0;
      puVar14[-0xf] = 0;
      puVar14[-0xe] = 0;
      puVar14[-0x14] = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,puVar14 + -0x14);
      iVar4 = *(int *)(iVar6 + 0x14);
      puVar14[-0x10] = puVar14[-0x10] + 0x170;
      iVar5 = *(int *)(iVar6 + 0x18);
      uVar2 = *(undefined4 *)(iVar6 + 0x164);
      puVar14[-0x14] = iVar4 + 0x170;
      puVar14[-0xe] = iVar5 + 0x170;
      FUN_0ca56148(puVar14 + -0xd,uVar2);
      uVar7 = puVar14[-0x10] + puVar14[-0xf];
      cVar17 = SBORROW4(uVar7,puVar14[-0x14]);
      puVar14[-0x10] = puVar14[-0x10] - puVar14[-8];
      puVar14[-0xf] = puVar14[-8] + puVar14[-0xf];
      if (uVar7 == puVar14[-0x14]) {
        uVar7 = puVar14[-0x13];
        uVar9 = puVar14[-0x12];
        uVar13 = puVar14[-0x11];
        *puVar1 = puVar14[-0x14];
        puVar1[1] = uVar7;
        puVar1[2] = uVar9;
        puVar1[3] = uVar13;
        uVar7 = puVar14[-0xf];
        uVar9 = puVar14[-0xe];
        puVar1[4] = puVar14[-0x10];
        puVar1[5] = uVar7;
        puVar1[6] = uVar9;
        return puVar1;
      }
      uVar9 = 0xca56ef3;
      uVar2 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar8 = (uint *)0x0;
      if (cVar17 == '\0') {
        puVar14[-0x15] = uVar9;
        puVar14[-0x16] = (uint)(puVar14 + -0x14);
        puVar14[-0x17] = 0;
        FUN_0ca5553c(uVar2,puVar14 + -0x1f);
        puVar14[-0x22] = puVar14[-0x1b];
        puVar14[-0x23] = puVar14[-0x1e];
        puVar14[-0x24] = puVar14[-0x1d];
        puVar14[-0x25] = puVar14[-0x1f];
        puVar14[-0x26] = puVar14[-0x1c];
        puVar10 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar10;
      }
    } while( true );
  }
  uVar7 = *puVar14;
  uVar9 = *puVar1;
  unaff_r7[0x17] = unaff_r7[0x17];
  unaff_r7[0x16] = unaff_r7[0x16];
  *puVar1 = (uint)puVar10;
  unaff_r7[0x14] = uVar9;
  unaff_r7[0x13] = uVar7;
  puVar14 = unaff_r7 + 10;
  if ((puVar8[0x59] == 0) || (puVar1 = (uint *)FUN_0ca55ee0(), (int)puVar1 < 0)) {
    iVar6 = FUN_0ca42594(puVar8);
    if (iVar6 < 0) {
      uVar7 = 0;
      iVar6 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar8,unaff_r5);
      uVar7 = *(uint *)(unaff_r5 - 4);
      puVar10 = (uint *)(uVar7 & 1);
      if (puVar10 == (uint *)0x0) {
        func_0x0cbbb510(puVar14,0,0x20);
        FUN_0c9e8620(0,puVar14,8,0);
        *unaff_r7 = unaff_r5;
        unaff_r7[8] = unaff_r7[0x11];
        unaff_r7[7] = unaff_r7[0x10];
        uVar13 = 0x2ce28000;
        unaff_r7[6] = unaff_r7[0xf];
        unaff_r7[5] = unaff_r7[0xe];
        unaff_r7[4] = unaff_r7[0xd];
        unaff_r7[3] = unaff_r7[0xc];
        unaff_r7[2] = unaff_r7[0xb];
        unaff_r7[1] = *puVar14;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar6 = FUN_0ca42720(puVar8);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar10 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar10;
      }
      *(uint *)(unaff_r5 - 4) = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      iVar6 = unaff_r5 - 8;
      puVar8[7] = puVar8[7] - uVar7;
      puVar14 = (uint *)(iVar6 + uVar7);
      uVar13 = puVar14[1];
      if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
      puVar10 = (uint *)(uVar13 << 0x1f);
      if ((int)puVar10 < 0) {
        *puVar14 = uVar7;
        puVar14[1] = uVar13 | 2;
      }
      else {
        uVar13 = uVar13 & 0xfffffffc;
        puVar10 = (uint *)((int)puVar14 + uVar13);
        if (-1 < (int)(puVar10[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar14 + uVar13) != uVar13) goto LAB_0ca56cd8;
        uVar9 = puVar14[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar16 = puVar14[2];
        *(uint *)(uVar9 + 8) = uVar16;
        if (uVar16 != 0) {
          *(uint *)(uVar16 + 0xc) = puVar14[3];
        }
        uVar7 = uVar7 + uVar13;
        *(uint *)(unaff_r5 - 4) = *(uint *)(unaff_r5 - 4) & 3 | uVar7;
        *puVar10 = uVar7;
        puVar14 = puVar10;
      }
      if (*(int *)(unaff_r5 - 4) << 0x1e < 0) {
        iVar6 = iVar6 - *(uint *)(unaff_r5 - 8);
        uVar13 = *(uint *)(iVar6 + 4);
        puVar10 = (uint *)(uVar13 << 0x1f);
        if ((int)puVar10 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(unaff_r5 - 8) != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = *(uint *)(iVar6 + 0xc);
        if (uVar9 == 0) goto LAB_0ca56d0c;
        iVar4 = *(int *)(iVar6 + 8);
        *(int *)(uVar9 + 8) = iVar4;
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
        }
        uVar7 = uVar7 + (uVar13 & 0xfffffffc);
        *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 3 | uVar7;
        *puVar14 = uVar7;
      }
      uVar7 = *(uint *)(iVar6 + 4);
      uVar9 = uVar7 & 0xfffffffc;
      uVar13 = uVar7;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      uVar13 = uVar7 << 0x1f;
      if ((int)uVar13 < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar5 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar4 = iVar5 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar5 = 0x120;
      }
      uVar13 = iVar5 + (int)puVar8;
      uVar19 = CONCAT44(iVar4 + (int)puVar8,iVar6);
      uVar16 = iVar4 + (int)puVar8;
      uVar12 = *(uint *)(uVar13 + 0x34);
      if (*(uint *)(uVar13 + 0x34) == 0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar12;
        uVar13 = *(uint *)(uVar7 + 4);
        if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar9 <= uVar13)) {
          *(int *)(uVar16 + 8) = iVar6;
          *(uint *)(iVar6 + 8) = uVar7;
          *(uint *)(iVar6 + 0xc) = uVar16;
          *(int *)(uVar7 + 0xc) = iVar6;
          goto LAB_0ca56be2;
        }
        uVar13 = *(uint *)(uVar7 + 8);
        uVar16 = uVar7;
        uVar12 = uVar13;
      } while (uVar13 != 0);
    }
    *(int *)(uVar7 + 8) = iVar6;
    *(uint *)(iVar6 + 8) = uVar13;
    *(uint *)(iVar6 + 0xc) = uVar7;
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
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar6 = (int)uVar19;
      *(int *)(uVar13 + 0x34) = iVar6;
      *(uint *)(iVar6 + 8) = uVar9;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar1;
}



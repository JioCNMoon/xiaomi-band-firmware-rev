// FUN_0cbafa52 @ 0xcbafa52  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cbafa52(void)

{
  undefined1 uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  code *pcVar12;
  int unaff_r4;
  uint unaff_r5;
  uint *puVar13;
  undefined4 *unaff_r6;
  uint uVar14;
  uint *unaff_r7;
  uint unaff_r9;
  uint *puVar15;
  int in_r12;
  uint uVar16;
  uint uVar17;
  int in_lr;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  
  puVar5 = *(undefined4 **)(unaff_r4 + 0x20);
  if (puVar5 != (undefined4 *)0x0) {
    cVar18 = *(char *)(puVar5 + 3);
    if (cVar18 == '\x06') {
      FUN_0cbb15a4(puVar5[1],*puVar5,0,*(byte *)(in_lr + 1) & 1);
    }
    else if (cVar18 == '\b') {
      uVar8 = *puVar5;
      pcVar12 = (code *)puVar5[1];
      uVar1 = *(undefined1 *)(in_lr + 1);
      *(undefined1 *)unaff_r7 = 0;
      *(undefined1 *)((int)unaff_r7 + 1) = uVar1;
      (*pcVar12)(uVar8,0xb);
    }
    else if (cVar18 == '\x04') {
      if (in_r12 == 1) {
        FUN_0cbb157c(puVar5[1],*puVar5,0xe,unaff_r9 & 3);
      }
      else {
        FUN_0cbb157c(puVar5[1],*puVar5,0,unaff_r9 & 3);
      }
    }
    iVar6 = FUN_0cb5fec8(unaff_r4 + 0x20);
    if (*(int *)(unaff_r4 + 0x1c) != 0) {
      FUN_0cb602e0();
      FUN_0cbb5f4c();
      *(undefined4 *)(unaff_r4 + 0x1c) = 0;
    }
    FUN_0cbb5f4c(iVar6 + -4);
    puVar5 = *(undefined4 **)(unaff_r4 + 0x20);
    if (puVar5 != (undefined4 *)0x0) {
      puVar7 = (undefined4 *)FUN_0cbb5f3c(8);
      *puVar7 = *puVar5;
      puVar7[1] = puVar5;
      FUN_0cb79d5c(puVar5[2],*(undefined2 *)(unaff_r4 + 0x10));
      uVar8 = *unaff_r6;
      puVar5[2] = 0;
      uVar8 = FUN_0cb60258(uVar8,3000,0x2a,&UNK_0cbb07c9);
      *(undefined4 *)(unaff_r4 + 0x1c) = uVar8;
    }
  }
  cVar19 = SCARRY4((int)unaff_r7,8);
  cVar18 = (int)(unaff_r7 + 2) < 0;
  puVar13 = (uint *)unaff_r7[4];
  uVar17 = unaff_r7[9];
  unaff_r7[9] = unaff_r7[5];
  unaff_r7[9] = unaff_r7[9];
  puVar4 = puRam20133f48;
  uVar11 = 0x20133f48;
  uVar14 = unaff_r7[9];
  if (unaff_r5 == 0) {
    return puRam20133f48;
  }
  unaff_r7[9] = uVar17;
  unaff_r7[8] = uVar14;
  puVar3 = unaff_r7 + 7;
  *puVar3 = unaff_r7[3];
  puVar15 = unaff_r7 + 6;
  *puVar15 = unaff_r7[2];
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar14 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar20 >> 0x20);
    puVar3 = (uint *)uVar20;
    if (cVar18 != cVar19) {
      *(char *)((int)unaff_r7 + 0x26) = (char)uVar20;
      goto code_r0x0ca56e66;
    }
    unaff_r7[5] = uVar14;
    unaff_r7[4] = (uint)puVar15;
    unaff_r7[3] = (uint)puVar13;
    unaff_r7[2] = (uint)puVar4;
    unaff_r7[1] = unaff_r5;
    *unaff_r7 = uVar11;
    uVar11 = puVar3[1] & 0xfffffffc;
    if ((puVar3[1] & 1) == 0) {
      if (0xf < uVar11) {
        unaff_r5 = puVar3[3];
        puVar4 = *(uint **)(unaff_r5 + 8);
        if (puVar4 != puVar3) goto LAB_0ca56e2e;
        unaff_r5 = *(uint *)(unaff_r5 + 4);
        if (uVar11 < (unaff_r5 & 0xfffffffc)) goto LAB_0ca56e36;
        unaff_r5 = puVar4[2];
        if (unaff_r5 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar20 >> 0x20);
        *(uint *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + uVar11;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar4 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar6 + 0xc) < puVar4) {
          *(uint *)(iVar6 + 0xc) = uVar11;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar11) {
      puVar4 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar4;
      *(uint *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + uVar11;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      puVar13 = *(uint **)(unaff_r5 + 0xc);
      cVar18 = SBORROW4((int)puVar13,(int)puVar4);
      if (puVar13 == puVar4) {
        if (*(uint *)(unaff_r5 + 4) < 4) goto LAB_0ca56e04;
        unaff_r5 = *(uint *)(unaff_r5 + 4) & 0xfffffffc;
        cVar18 = SBORROW4(unaff_r5,uVar11);
        if (uVar11 <= unaff_r5) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar14 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar15 = unaff_r7;
      if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar20 >> 0x20);
      puVar3 = (uint *)uVar20;
      puVar15[-1] = uVar14;
      puVar15[-2] = (uint)puVar15;
      puVar15[-3] = (uint)puVar13;
      puVar15[-4] = (uint)puVar4;
      puVar15[-5] = unaff_r5;
      unaff_r5 = 0;
      unaff_r7 = puVar15 + -0x14;
      puVar15[-0x13] = 0;
      puVar15[-0x12] = 0;
      puVar15[-0x11] = 0;
      puVar15[-0x10] = 0;
      puVar15[-0xf] = 0;
      puVar15[-0xe] = 0;
      puVar15[-0x14] = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,puVar15 + -0x14);
      iVar9 = *(int *)(iVar6 + 0x14);
      puVar15[-0x10] = puVar15[-0x10] + 0x170;
      iVar10 = *(int *)(iVar6 + 0x18);
      uVar8 = *(undefined4 *)(iVar6 + 0x164);
      puVar15[-0x14] = iVar9 + 0x170;
      puVar15[-0xe] = iVar10 + 0x170;
      FUN_0ca56148(puVar15 + -0xd,uVar8);
      uVar11 = puVar15[-0x10] + puVar15[-0xf];
      cVar18 = SBORROW4(uVar11,puVar15[-0x14]);
      puVar15[-0x10] = puVar15[-0x10] - puVar15[-8];
      puVar15[-0xf] = puVar15[-8] + puVar15[-0xf];
      if (uVar11 == puVar15[-0x14]) {
        uVar11 = puVar15[-0x13];
        uVar14 = puVar15[-0x12];
        uVar17 = puVar15[-0x11];
        *puVar3 = puVar15[-0x14];
        puVar3[1] = uVar11;
        puVar3[2] = uVar14;
        puVar3[3] = uVar17;
        uVar11 = puVar15[-0xf];
        uVar14 = puVar15[-0xe];
        puVar3[4] = puVar15[-0x10];
        puVar3[5] = uVar11;
        puVar3[6] = uVar14;
        return puVar3;
      }
      uVar14 = 0xca56ef3;
      uVar8 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      if (cVar18 == '\0') {
        puVar15[-0x15] = uVar14;
        puVar15[-0x16] = (uint)(puVar15 + -0x14);
        puVar15[-0x17] = 0;
        FUN_0ca5553c(uVar8,puVar15 + -0x1f);
        puVar15[-0x22] = puVar15[-0x1b];
        puVar15[-0x23] = puVar15[-0x1e];
        puVar15[-0x24] = puVar15[-0x1d];
        puVar15[-0x25] = puVar15[-0x1f];
        puVar15[-0x26] = puVar15[-0x1c];
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  uVar14 = *puVar15;
  uVar17 = *puVar3;
  unaff_r7[9] = unaff_r7[9];
  unaff_r7[8] = unaff_r7[8];
  *puVar3 = (uint)puVar13;
  unaff_r7[6] = uVar17;
  unaff_r7[5] = uVar14;
  puVar15 = unaff_r7 + -4;
  if ((puVar4[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar6 = FUN_0ca42594(puVar4);
    if (iVar6 < 0) {
      uVar14 = 0;
      iVar6 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4);
      uVar14 = *(uint *)(unaff_r5 - 4);
      puVar13 = (uint *)(uVar14 & 1);
      if (puVar13 == (uint *)0x0) {
        func_0x0cbbb510(puVar15,0,0x20);
        FUN_0c9e8620(0,puVar15,8,0);
        unaff_r7[-0xe] = unaff_r5;
        unaff_r7[-6] = unaff_r7[3];
        unaff_r7[-7] = unaff_r7[2];
        uVar11 = 0x2ce28000;
        unaff_r7[-8] = unaff_r7[1];
        unaff_r7[-9] = *unaff_r7;
        unaff_r7[-10] = unaff_r7[-1];
        unaff_r7[-0xb] = unaff_r7[-2];
        unaff_r7[-0xc] = unaff_r7[-3];
        unaff_r7[-0xd] = *puVar15;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar6 = FUN_0ca42720(puVar4);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      *(uint *)(unaff_r5 - 4) = uVar14 & 0xfffffffe;
      uVar14 = uVar14 & 0xfffffffc;
      iVar6 = unaff_r5 - 8;
      puVar4[7] = puVar4[7] - uVar14;
      puVar15 = (uint *)(iVar6 + uVar14);
      uVar11 = puVar15[1];
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      puVar13 = (uint *)(uVar11 << 0x1f);
      if ((int)puVar13 < 0) {
        *puVar15 = uVar14;
        puVar15[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        puVar13 = (uint *)((int)puVar15 + uVar11);
        if (-1 < (int)(puVar13[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar15 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar17 = puVar15[3];
        if (uVar17 == 0) goto LAB_0ca56d04;
        uVar16 = puVar15[2];
        *(uint *)(uVar17 + 8) = uVar16;
        if (uVar16 != 0) {
          *(uint *)(uVar16 + 0xc) = puVar15[3];
        }
        uVar14 = uVar14 + uVar11;
        *(uint *)(unaff_r5 - 4) = *(uint *)(unaff_r5 - 4) & 3 | uVar14;
        *puVar13 = uVar14;
        puVar15 = puVar13;
      }
      if (*(int *)(unaff_r5 - 4) << 0x1e < 0) {
        iVar6 = iVar6 - *(uint *)(unaff_r5 - 8);
        uVar11 = *(uint *)(iVar6 + 4);
        puVar13 = (uint *)(uVar11 << 0x1f);
        if ((int)puVar13 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(unaff_r5 - 8) != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar17 = *(uint *)(iVar6 + 0xc);
        if (uVar17 == 0) goto LAB_0ca56d0c;
        iVar9 = *(int *)(iVar6 + 8);
        *(int *)(uVar17 + 8) = iVar9;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
        }
        uVar14 = uVar14 + (uVar11 & 0xfffffffc);
        *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 3 | uVar14;
        *puVar15 = uVar14;
      }
      uVar14 = *(uint *)(iVar6 + 4);
      uVar17 = uVar14 & 0xfffffffc;
      uVar11 = uVar14;
      if (uVar17 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar14 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar17 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar14 >> 4)) * 0x10;
        iVar9 = iVar10 + 0x2c;
      }
      else {
        iVar9 = 0x14c;
        iVar10 = 0x120;
      }
      uVar11 = iVar10 + (int)puVar4;
      uVar20 = CONCAT44(iVar9 + (int)puVar4,iVar6);
      uVar16 = iVar9 + (int)puVar4;
      uVar2 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar17 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar14 = uVar2;
        uVar11 = *(uint *)(uVar14 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar17 <= uVar11)) {
          *(int *)(uVar16 + 8) = iVar6;
          *(uint *)(iVar6 + 8) = uVar14;
          *(uint *)(iVar6 + 0xc) = uVar16;
          *(int *)(uVar14 + 0xc) = iVar6;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar14 + 8);
        uVar16 = uVar14;
        uVar2 = uVar11;
      } while (uVar11 != 0);
    }
    *(int *)(uVar14 + 8) = iVar6;
    *(uint *)(iVar6 + 8) = uVar11;
    *(uint *)(iVar6 + 0xc) = uVar14;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar4), (int)puVar3 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar13);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar17 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar6 = (int)uVar20;
      *(int *)(uVar11 + 0x34) = iVar6;
      *(uint *)(iVar6 + 8) = uVar17;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar3;
}



// FUN_0cbafb00 @ 0xcbafb00  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cbafb00(void)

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
  undefined1 uVar9;
  uint *puVar10;
  uint uVar11;
  uint *unaff_r7;
  undefined4 *unaff_r8;
  byte unaff_r9;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  char cVar15;
  char cVar16;
  undefined8 uVar17;
  
  *(byte *)unaff_r7 = unaff_r9 & 1;
  if ((code *)*unaff_r8 == (code *)0x0) {
LAB_0cbafb22:
    uVar9 = 3;
  }
  else {
    iVar4 = (*(code *)*unaff_r8)(*(undefined4 *)(unaff_r4 + 8),0x13);
    if (iVar4 != 1) {
      if (iVar4 == 3) goto FUN_0ca56d98;
      goto LAB_0cbafb22;
    }
    uVar9 = 0;
  }
  iVar4 = FUN_0cb5ffa4(1,0xc);
  *(undefined1 *)(iVar4 + 8) = 1;
  *(undefined1 *)(iVar4 + (uint)*(ushort *)(iVar4 + 2) + 4) = uVar9;
  FUN_0cb79d5c(iVar4,*(undefined2 *)(unaff_r4 + 0x10));
FUN_0ca56d98:
  cVar16 = SCARRY4((int)unaff_r7,8);
  cVar15 = (int)(unaff_r7 + 2) < 0;
  puVar10 = (uint *)unaff_r7[4];
  uVar14 = unaff_r7[9];
  unaff_r7[9] = unaff_r7[5];
  unaff_r7[9] = unaff_r7[9];
  puVar3 = puRam20133f48;
  uVar8 = 0x20133f48;
  uVar11 = unaff_r7[9];
  if (unaff_r5 == 0) {
    return puRam20133f48;
  }
  unaff_r7[9] = uVar14;
  unaff_r7[8] = uVar11;
  puVar2 = unaff_r7 + 7;
  *puVar2 = unaff_r7[3];
  puVar12 = unaff_r7 + 6;
  *puVar12 = unaff_r7[2];
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar11 = 0xca56dc5;
    uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar17 >> 0x20);
    puVar2 = (uint *)uVar17;
    if (cVar15 != cVar16) {
      *(byte *)((int)unaff_r7 + 0x26) = (byte)uVar17;
      goto code_r0x0ca56e66;
    }
    unaff_r7[5] = uVar11;
    unaff_r7[4] = (uint)puVar12;
    unaff_r7[3] = (uint)puVar10;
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
        iVar4 = (int)((ulonglong)uVar17 >> 0x20);
        *(uint *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + uVar8;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar3 = *(uint **)((int)uVar17 + 4);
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
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      puVar10 = *(uint **)(unaff_r5 + 0xc);
      cVar15 = SBORROW4((int)puVar10,(int)puVar3);
      if (puVar10 == puVar3) {
        if (*(uint *)(unaff_r5 + 4) < 4) goto LAB_0ca56e04;
        unaff_r5 = *(uint *)(unaff_r5 + 4) & 0xfffffffc;
        cVar15 = SBORROW4(unaff_r5,uVar8);
        if (uVar8 <= unaff_r5) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar16 = '\0';
      uVar11 = 0xca56e63;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar12 = unaff_r7;
      if (cVar16 != cVar15) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar17 >> 0x20);
      puVar2 = (uint *)uVar17;
      puVar12[-1] = uVar11;
      puVar12[-2] = (uint)puVar12;
      puVar12[-3] = (uint)puVar10;
      puVar12[-4] = (uint)puVar3;
      puVar12[-5] = unaff_r5;
      unaff_r5 = 0;
      unaff_r7 = puVar12 + -0x14;
      puVar12[-0x13] = 0;
      puVar12[-0x12] = 0;
      puVar12[-0x11] = 0;
      puVar12[-0x10] = 0;
      puVar12[-0xf] = 0;
      puVar12[-0xe] = 0;
      puVar12[-0x14] = 0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,puVar12 + -0x14);
      iVar6 = *(int *)(iVar4 + 0x14);
      puVar12[-0x10] = puVar12[-0x10] + 0x170;
      iVar7 = *(int *)(iVar4 + 0x18);
      uVar5 = *(undefined4 *)(iVar4 + 0x164);
      puVar12[-0x14] = iVar6 + 0x170;
      puVar12[-0xe] = iVar7 + 0x170;
      FUN_0ca56148(puVar12 + -0xd,uVar5);
      uVar8 = puVar12[-0x10] + puVar12[-0xf];
      cVar15 = SBORROW4(uVar8,puVar12[-0x14]);
      puVar12[-0x10] = puVar12[-0x10] - puVar12[-8];
      puVar12[-0xf] = puVar12[-8] + puVar12[-0xf];
      if (uVar8 == puVar12[-0x14]) {
        uVar8 = puVar12[-0x13];
        uVar11 = puVar12[-0x12];
        uVar14 = puVar12[-0x11];
        *puVar2 = puVar12[-0x14];
        puVar2[1] = uVar8;
        puVar2[2] = uVar11;
        puVar2[3] = uVar14;
        uVar8 = puVar12[-0xf];
        uVar11 = puVar12[-0xe];
        puVar2[4] = puVar12[-0x10];
        puVar2[5] = uVar8;
        puVar2[6] = uVar11;
        return puVar2;
      }
      uVar11 = 0xca56ef3;
      uVar5 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      if (cVar15 == '\0') {
        puVar12[-0x15] = uVar11;
        puVar12[-0x16] = (uint)(puVar12 + -0x14);
        puVar12[-0x17] = 0;
        FUN_0ca5553c(uVar5,puVar12 + -0x1f);
        puVar12[-0x22] = puVar12[-0x1b];
        puVar12[-0x23] = puVar12[-0x1e];
        puVar12[-0x24] = puVar12[-0x1d];
        puVar12[-0x25] = puVar12[-0x1f];
        puVar12[-0x26] = puVar12[-0x1c];
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  uVar11 = *puVar12;
  uVar14 = *puVar2;
  unaff_r7[9] = unaff_r7[9];
  unaff_r7[8] = unaff_r7[8];
  *puVar2 = (uint)puVar10;
  unaff_r7[6] = uVar14;
  unaff_r7[5] = uVar11;
  puVar12 = unaff_r7 + -4;
  if ((puVar3[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar4 = FUN_0ca42594(puVar3);
    if (iVar4 < 0) {
      uVar11 = 0;
      iVar4 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3);
      uVar11 = *(uint *)(unaff_r5 - 4);
      puVar10 = (uint *)(uVar11 & 1);
      if (puVar10 == (uint *)0x0) {
        func_0x0cbbb510(puVar12,0,0x20);
        FUN_0c9e8620(0,puVar12,8,0);
        unaff_r7[-0xe] = unaff_r5;
        unaff_r7[-6] = unaff_r7[3];
        unaff_r7[-7] = unaff_r7[2];
        uVar8 = 0x2ce28000;
        unaff_r7[-8] = unaff_r7[1];
        unaff_r7[-9] = *unaff_r7;
        unaff_r7[-10] = unaff_r7[-1];
        unaff_r7[-0xb] = unaff_r7[-2];
        unaff_r7[-0xc] = unaff_r7[-3];
        unaff_r7[-0xd] = *puVar12;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar4 = FUN_0ca42720(puVar3);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      *(uint *)(unaff_r5 - 4) = uVar11 & 0xfffffffe;
      uVar11 = uVar11 & 0xfffffffc;
      iVar4 = unaff_r5 - 8;
      puVar3[7] = puVar3[7] - uVar11;
      puVar12 = (uint *)(iVar4 + uVar11);
      uVar8 = puVar12[1];
      if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
      puVar10 = (uint *)(uVar8 << 0x1f);
      if ((int)puVar10 < 0) {
        *puVar12 = uVar11;
        puVar12[1] = uVar8 | 2;
      }
      else {
        uVar8 = uVar8 & 0xfffffffc;
        puVar10 = (uint *)((int)puVar12 + uVar8);
        if (-1 < (int)(puVar10[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar12 + uVar8) != uVar8) goto LAB_0ca56cd8;
        uVar14 = puVar12[3];
        if (uVar14 == 0) goto LAB_0ca56d04;
        uVar13 = puVar12[2];
        *(uint *)(uVar14 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar12[3];
        }
        uVar11 = uVar11 + uVar8;
        *(uint *)(unaff_r5 - 4) = *(uint *)(unaff_r5 - 4) & 3 | uVar11;
        *puVar10 = uVar11;
        puVar12 = puVar10;
      }
      if (*(int *)(unaff_r5 - 4) << 0x1e < 0) {
        iVar4 = iVar4 - *(uint *)(unaff_r5 - 8);
        uVar8 = *(uint *)(iVar4 + 4);
        puVar10 = (uint *)(uVar8 << 0x1f);
        if ((int)puVar10 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(unaff_r5 - 8) != (uVar8 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar14 = *(uint *)(iVar4 + 0xc);
        if (uVar14 == 0) goto LAB_0ca56d0c;
        iVar6 = *(int *)(iVar4 + 8);
        *(int *)(uVar14 + 8) = iVar6;
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
        }
        uVar11 = uVar11 + (uVar8 & 0xfffffffc);
        *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 3 | uVar11;
        *puVar12 = uVar11;
      }
      uVar11 = *(uint *)(iVar4 + 4);
      uVar14 = uVar11 & 0xfffffffc;
      uVar8 = uVar11;
      if (uVar14 < 0x10) goto LAB_0ca56cec;
      uVar8 = uVar11 << 0x1f;
      if ((int)uVar8 < 0) goto LAB_0ca56cf8;
      if (uVar14 < 0x400000) {
        iVar7 = (0x1f - LZCOUNT(uVar11 >> 4)) * 0x10;
        iVar6 = iVar7 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar7 = 0x120;
      }
      uVar8 = iVar7 + (int)puVar3;
      uVar17 = CONCAT44(iVar6 + (int)puVar3,iVar4);
      uVar13 = iVar6 + (int)puVar3;
      uVar1 = *(uint *)(uVar8 + 0x34);
      if (*(uint *)(uVar8 + 0x34) == 0) {
        uVar14 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar11 = uVar1;
        uVar8 = *(uint *)(uVar11 + 4);
        if ((uVar8 == 0) || (uVar8 = uVar8 & 0xfffffffc, uVar14 <= uVar8)) {
          *(int *)(uVar13 + 8) = iVar4;
          *(uint *)(iVar4 + 8) = uVar11;
          *(uint *)(iVar4 + 0xc) = uVar13;
          *(int *)(uVar11 + 0xc) = iVar4;
          goto LAB_0ca56be2;
        }
        uVar8 = *(uint *)(uVar11 + 8);
        uVar13 = uVar11;
        uVar1 = uVar8;
      } while (uVar8 != 0);
    }
    *(int *)(uVar11 + 8) = iVar4;
    *(uint *)(iVar4 + 8) = uVar8;
    *(uint *)(iVar4 + 0xc) = uVar11;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar3), (int)puVar2 < 0) {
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
      uVar14 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar4 = (int)uVar17;
      *(int *)(uVar8 + 0x34) = iVar4;
      *(uint *)(iVar4 + 8) = uVar14;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar17 >> 0x20);
    }
  }
  return puVar2;
}



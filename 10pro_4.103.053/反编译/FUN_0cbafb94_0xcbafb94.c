// FUN_0cbafb94 @ 0xcbafb94  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cbafb94(void)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *in_r3;
  int unaff_r4;
  uint unaff_r5;
  undefined1 uVar10;
  uint *puVar11;
  uint uVar12;
  uint *unaff_r7;
  int *unaff_r8;
  byte unaff_r9;
  uint *puVar13;
  int in_r12;
  uint uVar14;
  uint uVar15;
  int in_lr;
  char cVar16;
  char cVar17;
  undefined8 uVar18;
  
  if (*unaff_r8 == 0) {
LAB_0cbafb22:
    uVar10 = 3;
  }
  else {
    bVar6 = 0;
    *(byte *)((int)unaff_r7 + 1) = 0;
    ((byte *)((int)unaff_r7 + 2))[0] = 0;
    ((byte *)((int)unaff_r7 + 2))[1] = 0;
    if (in_r12 != 1) {
      bVar6 = *(byte *)(in_lr + 1);
    }
    *(byte *)unaff_r7 = unaff_r9 & 3;
    if (in_r12 != 1) {
      *(byte *)((int)unaff_r7 + 1) = bVar6;
    }
    iVar4 = (**(code **)*in_r3)(*(undefined4 *)(unaff_r4 + 8),0x10);
    if (iVar4 != 1) {
      if (iVar4 == 3) goto FUN_0ca56d98;
      goto LAB_0cbafb22;
    }
    uVar10 = 0;
  }
  iVar4 = FUN_0cb5ffa4(1,0xc);
  *(undefined1 *)(iVar4 + 8) = 1;
  *(undefined1 *)(iVar4 + (uint)*(ushort *)(iVar4 + 2) + 4) = uVar10;
  FUN_0cb79d5c(iVar4,*(undefined2 *)(unaff_r4 + 0x10));
FUN_0ca56d98:
  cVar17 = SCARRY4((int)unaff_r7,8);
  cVar16 = (int)(unaff_r7 + 2) < 0;
  puVar11 = (uint *)unaff_r7[4];
  uVar15 = unaff_r7[9];
  unaff_r7[9] = unaff_r7[5];
  unaff_r7[9] = unaff_r7[9];
  puVar3 = puRam20133f48;
  uVar9 = 0x20133f48;
  uVar12 = unaff_r7[9];
  if (unaff_r5 == 0) {
    return puRam20133f48;
  }
  unaff_r7[9] = uVar15;
  unaff_r7[8] = uVar12;
  puVar2 = unaff_r7 + 7;
  *puVar2 = unaff_r7[3];
  puVar13 = unaff_r7 + 6;
  *puVar13 = unaff_r7[2];
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar12 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar18 >> 0x20);
    puVar2 = (uint *)uVar18;
    if (cVar16 != cVar17) {
      *(byte *)((int)unaff_r7 + 0x26) = (byte)uVar18;
      goto code_r0x0ca56e66;
    }
    unaff_r7[5] = uVar12;
    unaff_r7[4] = (uint)puVar13;
    unaff_r7[3] = (uint)puVar11;
    unaff_r7[2] = (uint)puVar3;
    unaff_r7[1] = unaff_r5;
    *unaff_r7 = uVar9;
    uVar9 = puVar2[1] & 0xfffffffc;
    if ((puVar2[1] & 1) == 0) {
      if (0xf < uVar9) {
        unaff_r5 = puVar2[3];
        puVar3 = *(uint **)(unaff_r5 + 8);
        if (puVar3 != puVar2) goto LAB_0ca56e2e;
        unaff_r5 = *(uint *)(unaff_r5 + 4);
        if (uVar9 < (unaff_r5 & 0xfffffffc)) goto LAB_0ca56e36;
        unaff_r5 = puVar3[2];
        if (unaff_r5 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar18 >> 0x20);
        *(uint *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + uVar9;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar3 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar4 + 0xc) < puVar3) {
          *(uint *)(iVar4 + 0xc) = uVar9;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar9) {
      puVar3 = (uint *)(*(int *)(iVar4 + 8) + 1);
      *(uint **)(iVar4 + 8) = puVar3;
      *(uint *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + uVar9;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      puVar11 = *(uint **)(unaff_r5 + 0xc);
      cVar16 = SBORROW4((int)puVar11,(int)puVar3);
      if (puVar11 == puVar3) {
        if (*(uint *)(unaff_r5 + 4) < 4) goto LAB_0ca56e04;
        unaff_r5 = *(uint *)(unaff_r5 + 4) & 0xfffffffc;
        cVar16 = SBORROW4(unaff_r5,uVar9);
        if (uVar9 <= unaff_r5) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar12 = 0xca56e63;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar13 = unaff_r7;
      if (cVar17 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar18 >> 0x20);
      puVar2 = (uint *)uVar18;
      puVar13[-1] = uVar12;
      puVar13[-2] = (uint)puVar13;
      puVar13[-3] = (uint)puVar11;
      puVar13[-4] = (uint)puVar3;
      puVar13[-5] = unaff_r5;
      unaff_r5 = 0;
      unaff_r7 = puVar13 + -0x14;
      puVar13[-0x13] = 0;
      puVar13[-0x12] = 0;
      puVar13[-0x11] = 0;
      puVar13[-0x10] = 0;
      puVar13[-0xf] = 0;
      puVar13[-0xe] = 0;
      puVar13[-0x14] = 0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,puVar13 + -0x14);
      iVar7 = *(int *)(iVar4 + 0x14);
      puVar13[-0x10] = puVar13[-0x10] + 0x170;
      iVar8 = *(int *)(iVar4 + 0x18);
      uVar5 = *(undefined4 *)(iVar4 + 0x164);
      puVar13[-0x14] = iVar7 + 0x170;
      puVar13[-0xe] = iVar8 + 0x170;
      FUN_0ca56148(puVar13 + -0xd,uVar5);
      uVar9 = puVar13[-0x10] + puVar13[-0xf];
      cVar16 = SBORROW4(uVar9,puVar13[-0x14]);
      puVar13[-0x10] = puVar13[-0x10] - puVar13[-8];
      puVar13[-0xf] = puVar13[-8] + puVar13[-0xf];
      if (uVar9 == puVar13[-0x14]) {
        uVar9 = puVar13[-0x13];
        uVar12 = puVar13[-0x12];
        uVar15 = puVar13[-0x11];
        *puVar2 = puVar13[-0x14];
        puVar2[1] = uVar9;
        puVar2[2] = uVar12;
        puVar2[3] = uVar15;
        uVar9 = puVar13[-0xf];
        uVar12 = puVar13[-0xe];
        puVar2[4] = puVar13[-0x10];
        puVar2[5] = uVar9;
        puVar2[6] = uVar12;
        return puVar2;
      }
      uVar12 = 0xca56ef3;
      uVar5 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      if (cVar16 == '\0') {
        puVar13[-0x15] = uVar12;
        puVar13[-0x16] = (uint)(puVar13 + -0x14);
        puVar13[-0x17] = 0;
        FUN_0ca5553c(uVar5,puVar13 + -0x1f);
        puVar13[-0x22] = puVar13[-0x1b];
        puVar13[-0x23] = puVar13[-0x1e];
        puVar13[-0x24] = puVar13[-0x1d];
        puVar13[-0x25] = puVar13[-0x1f];
        puVar13[-0x26] = puVar13[-0x1c];
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  uVar12 = *puVar13;
  uVar15 = *puVar2;
  unaff_r7[9] = unaff_r7[9];
  unaff_r7[8] = unaff_r7[8];
  *puVar2 = (uint)puVar11;
  unaff_r7[6] = uVar15;
  unaff_r7[5] = uVar12;
  puVar13 = unaff_r7 + -4;
  if ((puVar3[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar4 = FUN_0ca42594(puVar3);
    if (iVar4 < 0) {
      uVar12 = 0;
      iVar4 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3);
      uVar12 = *(uint *)(unaff_r5 - 4);
      puVar11 = (uint *)(uVar12 & 1);
      if (puVar11 == (uint *)0x0) {
        func_0x0cbbb510(puVar13,0,0x20);
        FUN_0c9e8620(0,puVar13,8,0);
        unaff_r7[-0xe] = unaff_r5;
        unaff_r7[-6] = unaff_r7[3];
        unaff_r7[-7] = unaff_r7[2];
        uVar9 = 0x2ce28000;
        unaff_r7[-8] = unaff_r7[1];
        unaff_r7[-9] = *unaff_r7;
        unaff_r7[-10] = unaff_r7[-1];
        unaff_r7[-0xb] = unaff_r7[-2];
        unaff_r7[-0xc] = unaff_r7[-3];
        unaff_r7[-0xd] = *puVar13;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar4 = FUN_0ca42720(puVar3);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      *(uint *)(unaff_r5 - 4) = uVar12 & 0xfffffffe;
      uVar12 = uVar12 & 0xfffffffc;
      iVar4 = unaff_r5 - 8;
      puVar3[7] = puVar3[7] - uVar12;
      puVar13 = (uint *)(iVar4 + uVar12);
      uVar9 = puVar13[1];
      if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
      puVar11 = (uint *)(uVar9 << 0x1f);
      if ((int)puVar11 < 0) {
        *puVar13 = uVar12;
        puVar13[1] = uVar9 | 2;
      }
      else {
        uVar9 = uVar9 & 0xfffffffc;
        puVar11 = (uint *)((int)puVar13 + uVar9);
        if (-1 < (int)(puVar11[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar13 + uVar9) != uVar9) goto LAB_0ca56cd8;
        uVar15 = puVar13[3];
        if (uVar15 == 0) goto LAB_0ca56d04;
        uVar14 = puVar13[2];
        *(uint *)(uVar15 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar13[3];
        }
        uVar12 = uVar12 + uVar9;
        *(uint *)(unaff_r5 - 4) = *(uint *)(unaff_r5 - 4) & 3 | uVar12;
        *puVar11 = uVar12;
        puVar13 = puVar11;
      }
      if (*(int *)(unaff_r5 - 4) << 0x1e < 0) {
        iVar4 = iVar4 - *(uint *)(unaff_r5 - 8);
        uVar9 = *(uint *)(iVar4 + 4);
        puVar11 = (uint *)(uVar9 << 0x1f);
        if ((int)puVar11 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(unaff_r5 - 8) != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar15 = *(uint *)(iVar4 + 0xc);
        if (uVar15 == 0) goto LAB_0ca56d0c;
        iVar7 = *(int *)(iVar4 + 8);
        *(int *)(uVar15 + 8) = iVar7;
        if (iVar7 != 0) {
          *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
        }
        uVar12 = uVar12 + (uVar9 & 0xfffffffc);
        *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 3 | uVar12;
        *puVar13 = uVar12;
      }
      uVar12 = *(uint *)(iVar4 + 4);
      uVar15 = uVar12 & 0xfffffffc;
      uVar9 = uVar12;
      if (uVar15 < 0x10) goto LAB_0ca56cec;
      uVar9 = uVar12 << 0x1f;
      if ((int)uVar9 < 0) goto LAB_0ca56cf8;
      if (uVar15 < 0x400000) {
        iVar8 = (0x1f - LZCOUNT(uVar12 >> 4)) * 0x10;
        iVar7 = iVar8 + 0x2c;
      }
      else {
        iVar7 = 0x14c;
        iVar8 = 0x120;
      }
      uVar9 = iVar8 + (int)puVar3;
      uVar18 = CONCAT44(iVar7 + (int)puVar3,iVar4);
      uVar14 = iVar7 + (int)puVar3;
      uVar1 = *(uint *)(uVar9 + 0x34);
      if (*(uint *)(uVar9 + 0x34) == 0) {
        uVar15 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar12 = uVar1;
        uVar9 = *(uint *)(uVar12 + 4);
        if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar15 <= uVar9)) {
          *(int *)(uVar14 + 8) = iVar4;
          *(uint *)(iVar4 + 8) = uVar12;
          *(uint *)(iVar4 + 0xc) = uVar14;
          *(int *)(uVar12 + 0xc) = iVar4;
          goto LAB_0ca56be2;
        }
        uVar9 = *(uint *)(uVar12 + 8);
        uVar14 = uVar12;
        uVar1 = uVar9;
      } while (uVar9 != 0);
    }
    *(int *)(uVar12 + 8) = iVar4;
    *(uint *)(iVar4 + 8) = uVar9;
    *(uint *)(iVar4 + 0xc) = uVar12;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar3), (int)puVar2 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar11);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar15 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar4 = (int)uVar18;
      *(int *)(uVar9 + 0x34) = iVar4;
      *(uint *)(iVar4 + 8) = uVar15;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar2;
}



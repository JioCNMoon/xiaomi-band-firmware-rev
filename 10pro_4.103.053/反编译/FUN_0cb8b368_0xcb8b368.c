// FUN_0cb8b368 @ 0xcb8b368  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb8b368(void)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  uint unaff_r4;
  undefined4 uVar11;
  int unaff_r5;
  uint *unaff_r6;
  undefined4 uVar12;
  uint *unaff_r7;
  uint *puVar13;
  uint uVar14;
  undefined4 uVar15;
  char cVar16;
  char cVar17;
  undefined4 *puVar18;
  undefined8 uVar19;
  
  *(uint *)(unaff_r5 + 8) = *(uint *)(unaff_r5 + 8) & 0xfffffeff;
  cVar17 = (int)pcRam2014f858 < 0;
  cVar16 = '\0';
  if (pcRam2014f858 == (code *)0x0) {
    uVar10 = *unaff_r7;
    uVar11 = unaff_r7[1];
    uVar12 = unaff_r7[2];
    uVar15 = unaff_r7[3];
  }
  else {
    (*pcRam2014f858)();
    uVar10 = *unaff_r7;
    uVar11 = unaff_r7[1];
    uVar12 = unaff_r7[2];
    uVar15 = unaff_r7[3];
  }
  unaff_r7[3] = uVar12;
  unaff_r7[3] = unaff_r7[3];
  puVar3 = puRam20133f48;
  uVar9 = 0x20133f48;
  uVar12 = unaff_r7[3];
  if (unaff_r4 == 0) {
    return puRam20133f48;
  }
  unaff_r7[3] = uVar15;
  unaff_r7[2] = uVar12;
  puVar18 = unaff_r7 + 1;
  *puVar18 = uVar11;
  *unaff_r7 = uVar10;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar10 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar19 >> 0x20);
    puVar2 = (uint *)uVar19;
    if (cVar17 != cVar16) {
      *(char *)((int)unaff_r7 + 0xe) = (char)uVar19;
      goto code_r0x0ca56e66;
    }
    unaff_r7[-1] = uVar10;
    unaff_r7[-2] = (uint)unaff_r7;
    unaff_r7[-3] = (uint)unaff_r6;
    unaff_r7[-4] = (uint)puVar3;
    unaff_r7[-5] = unaff_r4;
    puVar13 = unaff_r7 + -6;
    *puVar13 = uVar9;
    uVar9 = puVar2[1] & 0xfffffffc;
    if ((puVar2[1] & 1) == 0) {
      if (0xf < uVar9) {
        unaff_r4 = puVar2[3];
        puVar3 = *(uint **)(unaff_r4 + 8);
        if (puVar3 != puVar2) goto LAB_0ca56e2e;
        unaff_r4 = *(uint *)(unaff_r4 + 4);
        if (uVar9 < (unaff_r4 & 0xfffffffc)) goto LAB_0ca56e36;
        unaff_r4 = puVar3[2];
        if (unaff_r4 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar19 >> 0x20);
        *(uint *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + uVar9;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar3 = *(uint **)((int)uVar19 + 4);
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
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(unaff_r4 + 0xc);
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if (*(uint *)(unaff_r4 + 4) < 4) goto LAB_0ca56e04;
        unaff_r4 = *(uint *)(unaff_r4 + 4) & 0xfffffffc;
        cVar17 = SBORROW4(unaff_r4,uVar9);
        if (uVar9 <= unaff_r4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar16 = '\0';
      uVar10 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      unaff_r7 = puVar13;
      if (cVar16 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar19 >> 0x20);
      puVar2 = (uint *)uVar19;
      unaff_r7[-1] = uVar10;
      unaff_r7[-2] = (uint)unaff_r7;
      unaff_r7[-3] = (uint)unaff_r6;
      unaff_r7[-4] = (uint)puVar3;
      unaff_r7[-5] = unaff_r4;
      unaff_r4 = 0;
      puVar13 = unaff_r7 + -0x14;
      unaff_r7[-0x13] = 0;
      unaff_r7[-0x12] = 0;
      unaff_r7[-0x11] = 0;
      unaff_r7[-0x10] = 0;
      unaff_r7[-0xf] = 0;
      unaff_r7[-0xe] = 0;
      unaff_r7[-0x14] = 0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,unaff_r7 + -0x14);
      iVar7 = *(int *)(iVar4 + 0x14);
      unaff_r7[-0x10] = unaff_r7[-0x10] + 0x170;
      iVar8 = *(int *)(iVar4 + 0x18);
      uVar10 = *(undefined4 *)(iVar4 + 0x164);
      unaff_r7[-0x14] = iVar7 + 0x170;
      unaff_r7[-0xe] = iVar8 + 0x170;
      FUN_0ca56148(unaff_r7 + -0xd,uVar10);
      uVar9 = unaff_r7[-0x10] + unaff_r7[-0xf];
      cVar17 = SBORROW4(uVar9,unaff_r7[-0x14]);
      unaff_r7[-0x10] = unaff_r7[-0x10] - unaff_r7[-8];
      unaff_r7[-0xf] = unaff_r7[-8] + unaff_r7[-0xf];
      if (uVar9 == unaff_r7[-0x14]) {
        uVar9 = unaff_r7[-0x13];
        uVar5 = unaff_r7[-0x12];
        uVar6 = unaff_r7[-0x11];
        *puVar2 = unaff_r7[-0x14];
        puVar2[1] = uVar9;
        puVar2[2] = uVar5;
        puVar2[3] = uVar6;
        uVar9 = unaff_r7[-0xf];
        uVar5 = unaff_r7[-0xe];
        puVar2[4] = unaff_r7[-0x10];
        puVar2[5] = uVar9;
        puVar2[6] = uVar5;
        return puVar2;
      }
      uVar11 = 0xca56ef3;
      uVar10 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      if (cVar17 == '\0') {
        unaff_r7[-0x15] = uVar11;
        unaff_r7[-0x16] = (uint)(unaff_r7 + -0x14);
        unaff_r7[-0x17] = 0;
        FUN_0ca5553c(uVar10,unaff_r7 + -0x1f);
        unaff_r7[-0x22] = unaff_r7[-0x1b];
        unaff_r7[-0x23] = unaff_r7[-0x1e];
        unaff_r7[-0x24] = unaff_r7[-0x1d];
        unaff_r7[-0x25] = unaff_r7[-0x1f];
        unaff_r7[-0x26] = unaff_r7[-0x1c];
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  uVar10 = *unaff_r7;
  uVar11 = *puVar18;
  unaff_r7[3] = unaff_r7[3];
  unaff_r7[2] = unaff_r7[2];
  *puVar18 = unaff_r6;
  *unaff_r7 = uVar11;
  unaff_r7[-1] = uVar10;
  puVar18 = unaff_r7 + -10;
  if ((puVar3[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar4 = FUN_0ca42594(puVar3);
    if (iVar4 < 0) {
      uVar5 = 0;
      iVar4 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,unaff_r4);
      uVar5 = *(uint *)(unaff_r4 - 4);
      unaff_r6 = (uint *)(uVar5 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(puVar18,0,0x20);
        FUN_0c9e8620(0,puVar18,8,0);
        unaff_r7[-0x14] = unaff_r4;
        unaff_r7[-0xc] = unaff_r7[-3];
        unaff_r7[-0xd] = unaff_r7[-4];
        uVar9 = 0x2ce28000;
        unaff_r7[-0xe] = unaff_r7[-5];
        unaff_r7[-0xf] = unaff_r7[-6];
        unaff_r7[-0x10] = unaff_r7[-7];
        unaff_r7[-0x11] = unaff_r7[-8];
        unaff_r7[-0x12] = unaff_r7[-9];
        unaff_r7[-0x13] = *puVar18;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar4 = FUN_0ca42720(puVar3);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      *(uint *)(unaff_r4 - 4) = uVar5 & 0xfffffffe;
      uVar5 = uVar5 & 0xfffffffc;
      iVar4 = unaff_r4 - 8;
      puVar3[7] = puVar3[7] - uVar5;
      puVar2 = (uint *)(iVar4 + uVar5);
      uVar9 = puVar2[1];
      if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar9 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar5;
        puVar2[1] = uVar9 | 2;
      }
      else {
        uVar9 = uVar9 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar9);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar9) != uVar9) goto LAB_0ca56cd8;
        uVar6 = puVar2[3];
        if (uVar6 == 0) goto LAB_0ca56d04;
        uVar14 = puVar2[2];
        *(uint *)(uVar6 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar2[3];
        }
        uVar5 = uVar5 + uVar9;
        *(uint *)(unaff_r4 - 4) = *(uint *)(unaff_r4 - 4) & 3 | uVar5;
        *unaff_r6 = uVar5;
        puVar2 = unaff_r6;
      }
      if (*(int *)(unaff_r4 - 4) << 0x1e < 0) {
        iVar4 = iVar4 - *(uint *)(unaff_r4 - 8);
        uVar9 = *(uint *)(iVar4 + 4);
        unaff_r6 = (uint *)(uVar9 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(unaff_r4 - 8) != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar6 = *(uint *)(iVar4 + 0xc);
        if (uVar6 == 0) goto LAB_0ca56d0c;
        iVar7 = *(int *)(iVar4 + 8);
        *(int *)(uVar6 + 8) = iVar7;
        if (iVar7 != 0) {
          *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
        }
        uVar5 = uVar5 + (uVar9 & 0xfffffffc);
        *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 3 | uVar5;
        *puVar2 = uVar5;
      }
      uVar5 = *(uint *)(iVar4 + 4);
      uVar6 = uVar5 & 0xfffffffc;
      uVar9 = uVar5;
      if (uVar6 < 0x10) goto LAB_0ca56cec;
      uVar9 = uVar5 << 0x1f;
      if ((int)uVar9 < 0) goto LAB_0ca56cf8;
      if (uVar6 < 0x400000) {
        iVar8 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
        iVar7 = iVar8 + 0x2c;
      }
      else {
        iVar7 = 0x14c;
        iVar8 = 0x120;
      }
      uVar9 = iVar8 + (int)puVar3;
      uVar19 = CONCAT44(iVar7 + (int)puVar3,iVar4);
      uVar14 = iVar7 + (int)puVar3;
      uVar1 = *(uint *)(uVar9 + 0x34);
      if (*(uint *)(uVar9 + 0x34) == 0) {
        uVar6 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar5 = uVar1;
        uVar9 = *(uint *)(uVar5 + 4);
        if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar6 <= uVar9)) {
          *(int *)(uVar14 + 8) = iVar4;
          *(uint *)(iVar4 + 8) = uVar5;
          *(uint *)(iVar4 + 0xc) = uVar14;
          *(int *)(uVar5 + 0xc) = iVar4;
          goto LAB_0ca56be2;
        }
        uVar9 = *(uint *)(uVar5 + 8);
        uVar14 = uVar5;
        uVar1 = uVar9;
      } while (uVar9 != 0);
    }
    *(int *)(uVar5 + 8) = iVar4;
    *(uint *)(iVar4 + 8) = uVar9;
    *(uint *)(iVar4 + 0xc) = uVar5;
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
      uVar6 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar4 = (int)uVar19;
      *(int *)(uVar9 + 0x34) = iVar4;
      *(uint *)(iVar4 + 8) = uVar6;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar2;
}



// FUN_0c1cc692 @ 0xc1cc692  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c1cc692(void)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  int *piVar15;
  int iVar16;
  undefined4 *puVar17;
  uint *puVar18;
  undefined4 *unaff_r7;
  int *piVar19;
  int *unaff_r11;
  uint *puVar20;
  uint uVar21;
  char cVar22;
  char cVar23;
  undefined8 uVar24;
  
  FUN_0ca46bb8(0x2cbc5408);
  FUN_0ca46bb8(0x2cbc3a18);
  FUN_0ca46bb8(0x2cbc3a38);
  piVar15 = (int *)0x2cd773bc;
  puVar17 = (undefined4 *)0x2cd77380;
  do {
    puVar14 = puVar17 + 3;
    FUN_0ca4688c(0x2cbc5444,*puVar17,puVar17[2]);
    puVar17 = puVar14;
  } while (puVar14 != (undefined4 *)0x2cd773bc);
  FUN_0ca46bb8(0x2cbc5454);
  FUN_0ca48078(0);
  pcVar1 = (char *)FUN_0ca57fd4(0x100);
  if (pcVar1 != (char *)0x0) {
    if (cRam200fde70 == '\0') {
      unaff_r7[1] = 0x2cd773d0;
      iVar16 = 0;
      do {
        FUN_0ca4688c(0x2cbc54c0);
        FUN_0ca47eb0(1);
        FUN_0ca47870();
        uVar2 = FUN_0ca47eb0(0);
        uVar3 = FUN_0ca47eb0(1);
        iVar4 = FUN_0c209fbc(pcVar1,0x100,uVar2,uVar3);
        if (iVar4 < 0) break;
        pcVar1[iVar4] = '\0';
        if (*pcVar1 == '!') {
          FUN_0c20aa94(pcVar1 + 1);
        }
        else {
          piVar19 = piVar15 + 0x16;
          unaff_r7[2] = iVar4;
          FUN_0c2799f4(piVar19);
          iVar4 = unaff_r7[2];
          if (*(char *)((int)piVar15 + 0x8d) == '\0') {
            do {
              FUN_0ca46bb8(0x2cbc54cc);
              FUN_0c279bf8(piVar15 + 0x1d,piVar19);
            } while (*(char *)((int)piVar15 + 0x8d) == '\0');
            iVar4 = unaff_r7[2];
          }
          if (pcVar1[iVar4 + -1] == '\n') {
            pcVar1[iVar4 + -1] = '\0';
          }
          unaff_r7[5] = 0;
          puVar17 = (undefined4 *)(unaff_r7[3] + (iVar16 + 0x3fffffff) * 4);
          unaff_r7[2] = piVar15;
          pcVar6 = pcVar1;
          while (iVar4 = FUN_0ca4ebcc(pcVar6,0x2cc760fc,unaff_r7 + 5), iVar4 != 0) {
            iVar5 = func_0x0c5975d8();
            uVar2 = ps_record_2(1,iVar5 + 1);
            puVar17 = puVar17 + 1;
            *puVar17 = uVar2;
            uVar3 = func_0x0c5975d8(iVar4);
            FUN_0ca4ee20(uVar2,iVar4,uVar3);
            pcVar6 = (char *)0x0;
            iVar16 = iVar16 + 1;
          }
          piVar15 = (int *)unaff_r7[2];
          if (0 < iVar16) {
            iVar4 = func_0x0c597140(*(undefined4 *)unaff_r7[3],0x2cbef43c);
            if (iVar4 == 0) {
              FUN_0ca57f88(*(undefined4 *)unaff_r7[3]);
              FUN_0c279a10(piVar19);
              break;
            }
            iVar4 = unaff_r7[3];
            *piVar15 = iVar16;
            uVar2 = unaff_r7[1];
            piVar15[1] = iVar4;
            *(undefined1 *)((int)piVar15 + 0x8d) = 0;
            piVar15[5] = (int)piVar15;
            FUN_0c27ea2c(uVar2);
            iVar16 = 0;
          }
          FUN_0c279a10(piVar19);
        }
      } while (cRam200fde70 == '\0');
    }
    else {
      unaff_r7[1] = 0x2cd773d0;
    }
    FUN_0ca57f88(pcVar1);
    FUN_0ca57f88(unaff_r7[3]);
    *(undefined1 *)(piVar15 + 0x23) = 1;
    uVar2 = unaff_r7[1];
    piVar15[5] = (int)piVar15;
    cRam200fde70 = 0;
    FUN_0c27ea2c(uVar2);
    uVar3 = *(undefined4 *)(*unaff_r11 + 0x34);
    uVar2 = FUN_0ca45e9c();
    puVar7 = (uint *)FUN_0ca4688c(0x2cbc54fc,uVar3,uVar2);
    return puVar7;
  }
  uVar8 = unaff_r7[3];
  cVar23 = SCARRY4((int)unaff_r7,0x1c);
  cVar22 = (int)(unaff_r7 + 7) < 0;
  puVar18 = (uint *)unaff_r7[9];
  uVar3 = unaff_r7[0xf];
  unaff_r7[0xf] = unaff_r7[10];
  puVar7 = puRam20133f48;
  uVar13 = 0x20133f48;
  uVar2 = unaff_r7[0xf];
  if (uVar8 == 0) {
    return puRam20133f48;
  }
  unaff_r7[0xf] = uVar3;
  unaff_r7[0xe] = uVar2;
  puVar17 = unaff_r7 + 0xd;
  *puVar17 = unaff_r7[8];
  puVar9 = unaff_r7 + 0xc;
  *puVar9 = unaff_r7[7];
  iVar16 = FUN_0ca57a5c();
  if (iVar16 == 0) {
    uVar2 = 0xca56dc5;
    uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar16 = (int)((ulonglong)uVar24 >> 0x20);
    puVar10 = (uint *)uVar24;
    if (cVar22 != cVar23) {
      *(char *)((int)unaff_r7 + 0x3e) = (char)uVar24;
      goto code_r0x0ca56e66;
    }
    unaff_r7[0xb] = uVar2;
    unaff_r7[10] = puVar9;
    unaff_r7[9] = puVar18;
    unaff_r7[8] = puVar7;
    unaff_r7[7] = uVar8;
    puVar20 = unaff_r7 + 6;
    *puVar20 = uVar13;
    uVar13 = puVar10[1] & 0xfffffffc;
    if ((puVar10[1] & 1) == 0) {
      if (0xf < uVar13) {
        uVar8 = puVar10[3];
        puVar7 = *(uint **)(uVar8 + 8);
        if (puVar7 != puVar10) goto LAB_0ca56e2e;
        uVar8 = *(uint *)(uVar8 + 4);
        if (uVar13 < (uVar8 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar8 = puVar7[2];
        if (uVar8 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar16 = (int)((ulonglong)uVar24 >> 0x20);
        *(uint *)(iVar16 + 0x14) = *(int *)(iVar16 + 0x14) + uVar13;
        *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
        puVar7 = *(uint **)((int)uVar24 + 4);
        if (*(uint **)(iVar16 + 0xc) < puVar7) {
          *(uint *)(iVar16 + 0xc) = uVar13;
        }
        return puVar7;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar13) {
      puVar7 = (uint *)(*(int *)(iVar16 + 8) + 1);
      *(uint **)(iVar16 + 8) = puVar7;
      *(uint *)(iVar16 + 0x10) = *(int *)(iVar16 + 0x10) + uVar13;
      return puVar7;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      puVar18 = *(uint **)(uVar8 + 0xc);
      cVar22 = SBORROW4((int)puVar18,(int)puVar7);
      if (puVar18 == puVar7) {
        if (*(uint *)(uVar8 + 4) < 4) goto LAB_0ca56e04;
        uVar8 = *(uint *)(uVar8 + 4) & 0xfffffffc;
        cVar22 = SBORROW4(uVar8,uVar13);
        if (uVar13 <= uVar8) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar23 = '\0';
      uVar2 = 0xca56e63;
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar9 = puVar20;
      if (cVar23 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar16 = (int)((ulonglong)uVar24 >> 0x20);
      puVar10 = (uint *)uVar24;
      puVar9[-1] = uVar2;
      puVar9[-2] = (uint)puVar9;
      puVar9[-3] = (uint)puVar18;
      puVar9[-4] = (uint)puVar7;
      puVar9[-5] = uVar8;
      uVar8 = 0;
      puVar20 = puVar9 + -0x14;
      puVar9[-0x13] = 0;
      puVar9[-0x12] = 0;
      puVar9[-0x11] = 0;
      puVar9[-0x10] = 0;
      puVar9[-0xf] = 0;
      puVar9[-0xe] = 0;
      puVar9[-0x14] = 0;
      FUN_0ca56f38(iVar16);
      FUN_0ca572b0(iVar16,0xca56dc9,puVar9 + -0x14);
      iVar4 = *(int *)(iVar16 + 0x14);
      puVar9[-0x10] = puVar9[-0x10] + 0x170;
      iVar5 = *(int *)(iVar16 + 0x18);
      uVar2 = *(undefined4 *)(iVar16 + 0x164);
      puVar9[-0x14] = iVar4 + 0x170;
      puVar9[-0xe] = iVar5 + 0x170;
      FUN_0ca56148(puVar9 + -0xd,uVar2);
      uVar13 = puVar9[-0x10] + puVar9[-0xf];
      cVar22 = SBORROW4(uVar13,puVar9[-0x14]);
      puVar9[-0x10] = puVar9[-0x10] - puVar9[-8];
      puVar9[-0xf] = puVar9[-8] + puVar9[-0xf];
      if (uVar13 == puVar9[-0x14]) {
        uVar13 = puVar9[-0x13];
        uVar8 = puVar9[-0x12];
        uVar11 = puVar9[-0x11];
        *puVar10 = puVar9[-0x14];
        puVar10[1] = uVar13;
        puVar10[2] = uVar8;
        puVar10[3] = uVar11;
        uVar13 = puVar9[-0xf];
        uVar8 = puVar9[-0xe];
        puVar10[4] = puVar9[-0x10];
        puVar10[5] = uVar13;
        puVar10[6] = uVar8;
        return puVar10;
      }
      uVar3 = 0xca56ef3;
      uVar2 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar7 = (uint *)0x0;
      if (cVar22 == '\0') {
        puVar9[-0x15] = uVar3;
        puVar9[-0x16] = (uint)(puVar9 + -0x14);
        puVar9[-0x17] = 0;
        FUN_0ca5553c(uVar2,puVar9 + -0x1f);
        puVar9[-0x22] = puVar9[-0x1b];
        puVar9[-0x23] = puVar9[-0x1e];
        puVar9[-0x24] = puVar9[-0x1d];
        puVar9[-0x25] = puVar9[-0x1f];
        puVar9[-0x26] = puVar9[-0x1c];
        puVar7 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar7;
      }
    } while( true );
  }
  uVar2 = *puVar9;
  uVar3 = *puVar17;
  unaff_r7[0xf] = unaff_r7[0xf];
  unaff_r7[0xe] = unaff_r7[0xe];
  *puVar17 = puVar18;
  unaff_r7[0xc] = uVar3;
  unaff_r7[0xb] = uVar2;
  puVar17 = unaff_r7 + 2;
  if ((puVar7[0x59] == 0) || (puVar9 = (uint *)FUN_0ca55ee0(), (int)puVar9 < 0)) {
    iVar16 = FUN_0ca42594(puVar7);
    if (iVar16 < 0) {
      uVar8 = 0;
      iVar16 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar7,uVar8);
      uVar11 = *(uint *)(uVar8 - 4);
      puVar18 = (uint *)(uVar11 & 1);
      if (puVar18 == (uint *)0x0) {
        func_0x0cbbb510(puVar17,0,0x20);
        FUN_0c9e8620(0,puVar17,8,0);
        unaff_r7[-8] = uVar8;
        *unaff_r7 = unaff_r7[9];
        unaff_r7[-1] = unaff_r7[8];
        uVar13 = 0x2ce28000;
        unaff_r7[-2] = unaff_r7[7];
        unaff_r7[-3] = unaff_r7[6];
        unaff_r7[-4] = unaff_r7[5];
        unaff_r7[-5] = unaff_r7[4];
        unaff_r7[-6] = unaff_r7[3];
        unaff_r7[-7] = *puVar17;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar16 = FUN_0ca42720(puVar7);
        if (iVar16 < 0) goto LAB_0ca56cc4;
        puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar7;
      }
      *(uint *)(uVar8 - 4) = uVar11 & 0xfffffffe;
      uVar11 = uVar11 & 0xfffffffc;
      iVar16 = uVar8 - 8;
      puVar7[7] = puVar7[7] - uVar11;
      puVar9 = (uint *)(iVar16 + uVar11);
      uVar13 = puVar9[1];
      if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
      puVar18 = (uint *)(uVar13 << 0x1f);
      if ((int)puVar18 < 0) {
        *puVar9 = uVar11;
        puVar9[1] = uVar13 | 2;
      }
      else {
        uVar13 = uVar13 & 0xfffffffc;
        puVar18 = (uint *)((int)puVar9 + uVar13);
        if (-1 < (int)(puVar18[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar9 + uVar13) != uVar13) goto LAB_0ca56cd8;
        uVar12 = puVar9[3];
        if (uVar12 == 0) goto LAB_0ca56d04;
        uVar21 = puVar9[2];
        *(uint *)(uVar12 + 8) = uVar21;
        if (uVar21 != 0) {
          *(uint *)(uVar21 + 0xc) = puVar9[3];
        }
        uVar11 = uVar11 + uVar13;
        *(uint *)(uVar8 - 4) = *(uint *)(uVar8 - 4) & 3 | uVar11;
        *puVar18 = uVar11;
        puVar9 = puVar18;
      }
      if (*(int *)(uVar8 - 4) << 0x1e < 0) {
        iVar16 = iVar16 - *(uint *)(uVar8 - 8);
        uVar13 = *(uint *)(iVar16 + 4);
        puVar18 = (uint *)(uVar13 << 0x1f);
        if ((int)puVar18 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar8 - 8) != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar12 = *(uint *)(iVar16 + 0xc);
        if (uVar12 == 0) goto LAB_0ca56d0c;
        iVar4 = *(int *)(iVar16 + 8);
        *(int *)(uVar12 + 8) = iVar4;
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar16 + 0xc);
        }
        uVar11 = uVar11 + (uVar13 & 0xfffffffc);
        *(uint *)(iVar16 + 4) = *(uint *)(iVar16 + 4) & 3 | uVar11;
        *puVar9 = uVar11;
      }
      uVar8 = *(uint *)(iVar16 + 4);
      uVar11 = uVar8 & 0xfffffffc;
      uVar13 = uVar8;
      if (uVar11 < 0x10) goto LAB_0ca56cec;
      uVar13 = uVar8 << 0x1f;
      if ((int)uVar13 < 0) goto LAB_0ca56cf8;
      if (uVar11 < 0x400000) {
        iVar5 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar4 = iVar5 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar5 = 0x120;
      }
      uVar13 = iVar5 + (int)puVar7;
      uVar24 = CONCAT44(iVar4 + (int)puVar7,iVar16);
      uVar12 = iVar4 + (int)puVar7;
      uVar21 = *(uint *)(uVar13 + 0x34);
      if (*(uint *)(uVar13 + 0x34) == 0) {
        uVar12 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar21;
        uVar13 = *(uint *)(uVar8 + 4);
        if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar11 <= uVar13)) {
          *(int *)(uVar12 + 8) = iVar16;
          *(uint *)(iVar16 + 8) = uVar8;
          *(uint *)(iVar16 + 0xc) = uVar12;
          *(int *)(uVar8 + 0xc) = iVar16;
          goto LAB_0ca56be2;
        }
        uVar13 = *(uint *)(uVar8 + 8);
        uVar12 = uVar8;
        uVar21 = uVar13;
      } while (uVar13 != 0);
    }
    *(int *)(uVar8 + 8) = iVar16;
    *(uint *)(iVar16 + 8) = uVar13;
    *(uint *)(iVar16 + 0xc) = uVar8;
LAB_0ca56be2:
    while (puVar9 = (uint *)FUN_0ca42720(puVar7), (int)puVar9 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar18);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar12 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar16 = (int)uVar24;
      *(int *)(uVar13 + 0x34) = iVar16;
      *(uint *)(iVar16 + 8) = uVar12;
      *(int *)(iVar16 + 0xc) = (int)((ulonglong)uVar24 >> 0x20);
    }
  }
  return puVar9;
}



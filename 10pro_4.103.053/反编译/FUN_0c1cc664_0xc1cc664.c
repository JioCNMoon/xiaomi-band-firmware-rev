// FUN_0c1cc664 @ 0xc1cc664  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c1cc664(void)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  int *unaff_r5;
  undefined4 *puVar16;
  uint *puVar17;
  undefined4 *unaff_r7;
  int *piVar18;
  int *unaff_r11;
  uint *puVar19;
  uint uVar20;
  char cVar21;
  char cVar22;
  undefined8 uVar23;
  
code_r0x0c1cc664:
  FUN_0ca46bb8(0x2cbc54a8);
  FUN_0ca48078(0);
FUN_0c1cc670:
  FUN_0ca48078(0);
FUN_0c1cc676:
  uVar1 = FUN_0ca45e9c();
  iVar2 = FUN_0ca54534(1,0);
  FUN_0ca544fc(1,uVar1,iVar2 + -5);
FUN_0c1cc608:
  iVar2 = FUN_0ca543e8(*unaff_r5,unaff_r5[1]);
  if (iVar2 == -1) goto LAB_0c1cc6c8;
  switch(iVar2) {
  case 0x68:
    break;
  default:
    goto FUN_0c1cc608;
  case 0x70:
    goto FUN_0c1cc676;
  case 0x73:
    goto FUN_0c1cc670;
  case 0x76:
    goto code_r0x0c1cc664;
  }
  FUN_0ca46bb8(0x2cbc5408);
  FUN_0ca46bb8(0x2cbc3a18);
  FUN_0ca46bb8(0x2cbc3a38);
  unaff_r5 = (int *)0x2cd773bc;
  puVar16 = (undefined4 *)0x2cd77380;
  do {
    puVar15 = puVar16 + 3;
    FUN_0ca4688c(0x2cbc5444,*puVar16,puVar16[2]);
    puVar16 = puVar15;
  } while (puVar15 != (undefined4 *)0x2cd773bc);
  FUN_0ca46bb8(0x2cbc5454);
  FUN_0ca48078(0);
LAB_0c1cc6c8:
  pcVar3 = (char *)FUN_0ca57fd4(0x100);
  if (pcVar3 == (char *)0x0) {
    uVar9 = unaff_r7[3];
    cVar22 = SCARRY4((int)unaff_r7,0x1c);
    cVar21 = (int)(unaff_r7 + 7) < 0;
    puVar17 = (uint *)unaff_r7[9];
    uVar4 = unaff_r7[0xf];
    unaff_r7[0xf] = unaff_r7[10];
    puVar8 = puRam20133f48;
    uVar14 = 0x20133f48;
    uVar1 = unaff_r7[0xf];
    if (uVar9 == 0) {
      return puRam20133f48;
    }
    unaff_r7[0xf] = uVar4;
    unaff_r7[0xe] = uVar1;
    puVar16 = unaff_r7 + 0xd;
    *puVar16 = unaff_r7[8];
    puVar10 = unaff_r7 + 0xc;
    *puVar10 = unaff_r7[7];
    iVar2 = FUN_0ca57a5c();
    if (iVar2 == 0) {
      uVar1 = 0xca56dc5;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar2 = (int)((ulonglong)uVar23 >> 0x20);
      puVar11 = (uint *)uVar23;
      if (cVar21 != cVar22) {
        *(char *)((int)unaff_r7 + 0x3e) = (char)uVar23;
        goto code_r0x0ca56e66;
      }
      unaff_r7[0xb] = uVar1;
      unaff_r7[10] = puVar10;
      unaff_r7[9] = puVar17;
      unaff_r7[8] = puVar8;
      unaff_r7[7] = uVar9;
      puVar19 = unaff_r7 + 6;
      *puVar19 = uVar14;
      uVar14 = puVar11[1] & 0xfffffffc;
      if ((puVar11[1] & 1) == 0) {
        if (0xf < uVar14) {
          uVar9 = puVar11[3];
          puVar8 = *(uint **)(uVar9 + 8);
          if (puVar8 != puVar11) goto LAB_0ca56e2e;
          uVar9 = *(uint *)(uVar9 + 4);
          if (uVar14 < (uVar9 & 0xfffffffc)) goto LAB_0ca56e36;
          uVar9 = puVar8[2];
          if (uVar9 != 0) goto LAB_0ca56e3e;
          goto LAB_0ca56e04;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if (7 < uVar14) {
        puVar8 = (uint *)(*(int *)(iVar2 + 8) + 1);
        *(uint **)(iVar2 + 8) = puVar8;
        *(uint *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + uVar14;
        return puVar8;
      }
      do {
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        puVar17 = *(uint **)(uVar9 + 0xc);
        cVar21 = SBORROW4((int)puVar17,(int)puVar8);
        if (puVar17 == puVar8) {
          if (*(uint *)(uVar9 + 4) < 4) {
LAB_0ca56e04:
            iVar2 = (int)((ulonglong)uVar23 >> 0x20);
            *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar14;
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
            puVar8 = *(uint **)((int)uVar23 + 4);
            if (*(uint **)(iVar2 + 0xc) < puVar8) {
              *(uint *)(iVar2 + 0xc) = uVar14;
            }
            return puVar8;
          }
          uVar9 = *(uint *)(uVar9 + 4) & 0xfffffffc;
          cVar21 = SBORROW4(uVar9,uVar14);
          if (uVar14 <= uVar9) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar22 = '\0';
        uVar1 = 0xca56e63;
        uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
        puVar10 = puVar19;
        if (cVar22 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar2 = (int)((ulonglong)uVar23 >> 0x20);
        puVar11 = (uint *)uVar23;
        puVar10[-1] = uVar1;
        puVar10[-2] = (uint)puVar10;
        puVar10[-3] = (uint)puVar17;
        puVar10[-4] = (uint)puVar8;
        puVar10[-5] = uVar9;
        uVar9 = 0;
        puVar19 = puVar10 + -0x14;
        puVar10[-0x13] = 0;
        puVar10[-0x12] = 0;
        puVar10[-0x11] = 0;
        puVar10[-0x10] = 0;
        puVar10[-0xf] = 0;
        puVar10[-0xe] = 0;
        puVar10[-0x14] = 0;
        FUN_0ca56f38(iVar2);
        FUN_0ca572b0(iVar2,0xca56dc9,puVar10 + -0x14);
        iVar5 = *(int *)(iVar2 + 0x14);
        puVar10[-0x10] = puVar10[-0x10] + 0x170;
        iVar6 = *(int *)(iVar2 + 0x18);
        uVar1 = *(undefined4 *)(iVar2 + 0x164);
        puVar10[-0x14] = iVar5 + 0x170;
        puVar10[-0xe] = iVar6 + 0x170;
        FUN_0ca56148(puVar10 + -0xd,uVar1);
        uVar14 = puVar10[-0x10] + puVar10[-0xf];
        cVar21 = SBORROW4(uVar14,puVar10[-0x14]);
        puVar10[-0x10] = puVar10[-0x10] - puVar10[-8];
        puVar10[-0xf] = puVar10[-8] + puVar10[-0xf];
        if (uVar14 == puVar10[-0x14]) {
          uVar14 = puVar10[-0x13];
          uVar9 = puVar10[-0x12];
          uVar12 = puVar10[-0x11];
          *puVar11 = puVar10[-0x14];
          puVar11[1] = uVar14;
          puVar11[2] = uVar9;
          puVar11[3] = uVar12;
          uVar14 = puVar10[-0xf];
          uVar9 = puVar10[-0xe];
          puVar11[4] = puVar10[-0x10];
          puVar11[5] = uVar14;
          puVar11[6] = uVar9;
          return puVar11;
        }
        uVar4 = 0xca56ef3;
        uVar1 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar8 = (uint *)0x0;
        if (cVar21 == '\0') {
          puVar10[-0x15] = uVar4;
          puVar10[-0x16] = (uint)(puVar10 + -0x14);
          puVar10[-0x17] = 0;
          FUN_0ca5553c(uVar1,puVar10 + -0x1f);
          puVar10[-0x22] = puVar10[-0x1b];
          puVar10[-0x23] = puVar10[-0x1e];
          puVar10[-0x24] = puVar10[-0x1d];
          puVar10[-0x25] = puVar10[-0x1f];
          puVar10[-0x26] = puVar10[-0x1c];
          puVar8 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar8;
        }
      } while( true );
    }
    uVar1 = *puVar10;
    uVar4 = *puVar16;
    unaff_r7[0xf] = unaff_r7[0xf];
    unaff_r7[0xe] = unaff_r7[0xe];
    *puVar16 = puVar17;
    unaff_r7[0xc] = uVar4;
    unaff_r7[0xb] = uVar1;
    puVar16 = unaff_r7 + 2;
    if ((puVar8[0x59] != 0) && (puVar10 = (uint *)FUN_0ca55ee0(), -1 < (int)puVar10)) {
      return puVar10;
    }
    iVar2 = FUN_0ca42594(puVar8);
    if (iVar2 < 0) {
      uVar9 = 0;
      iVar2 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar8,uVar9);
      uVar12 = *(uint *)(uVar9 - 4);
      puVar17 = (uint *)(uVar12 & 1);
      if (puVar17 == (uint *)0x0) {
        func_0x0cbbb510(puVar16,0,0x20);
        FUN_0c9e8620(0,puVar16,8,0);
        unaff_r7[-8] = uVar9;
        *unaff_r7 = unaff_r7[9];
        unaff_r7[-1] = unaff_r7[8];
        uVar14 = 0x2ce28000;
        unaff_r7[-2] = unaff_r7[7];
        unaff_r7[-3] = unaff_r7[6];
        unaff_r7[-4] = unaff_r7[5];
        unaff_r7[-5] = unaff_r7[4];
        unaff_r7[-6] = unaff_r7[3];
        unaff_r7[-7] = *puVar16;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar2 = FUN_0ca42720(puVar8);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar8 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar8;
      }
      *(uint *)(uVar9 - 4) = uVar12 & 0xfffffffe;
      uVar12 = uVar12 & 0xfffffffc;
      iVar2 = uVar9 - 8;
      puVar8[7] = puVar8[7] - uVar12;
      puVar10 = (uint *)(iVar2 + uVar12);
      uVar14 = puVar10[1];
      if ((int)(uVar14 << 0x1e) < 0) goto LAB_0ca56cce;
      puVar17 = (uint *)(uVar14 << 0x1f);
      if ((int)puVar17 < 0) {
        *puVar10 = uVar12;
        puVar10[1] = uVar14 | 2;
      }
      else {
        uVar14 = uVar14 & 0xfffffffc;
        puVar17 = (uint *)((int)puVar10 + uVar14);
        if (-1 < (int)(puVar17[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar10 + uVar14) != uVar14) goto LAB_0ca56cd8;
        uVar13 = puVar10[3];
        if (uVar13 == 0) goto LAB_0ca56d04;
        uVar20 = puVar10[2];
        *(uint *)(uVar13 + 8) = uVar20;
        if (uVar20 != 0) {
          *(uint *)(uVar20 + 0xc) = puVar10[3];
        }
        uVar12 = uVar12 + uVar14;
        *(uint *)(uVar9 - 4) = *(uint *)(uVar9 - 4) & 3 | uVar12;
        *puVar17 = uVar12;
        puVar10 = puVar17;
      }
      if (*(int *)(uVar9 - 4) << 0x1e < 0) {
        iVar2 = iVar2 - *(uint *)(uVar9 - 8);
        uVar14 = *(uint *)(iVar2 + 4);
        puVar17 = (uint *)(uVar14 << 0x1f);
        if ((int)puVar17 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar9 - 8) != (uVar14 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar13 = *(uint *)(iVar2 + 0xc);
        if (uVar13 == 0) goto LAB_0ca56d0c;
        iVar5 = *(int *)(iVar2 + 8);
        *(int *)(uVar13 + 8) = iVar5;
        if (iVar5 != 0) {
          *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
        }
        uVar12 = uVar12 + (uVar14 & 0xfffffffc);
        *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 3 | uVar12;
        *puVar10 = uVar12;
      }
      uVar9 = *(uint *)(iVar2 + 4);
      uVar12 = uVar9 & 0xfffffffc;
      uVar14 = uVar9;
      if (uVar12 < 0x10) goto LAB_0ca56cec;
      uVar14 = uVar9 << 0x1f;
      if ((int)uVar14 < 0) goto LAB_0ca56cf8;
      if (uVar12 < 0x400000) {
        iVar6 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
        iVar5 = iVar6 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar6 = 0x120;
      }
      uVar14 = iVar6 + (int)puVar8;
      uVar23 = CONCAT44(iVar5 + (int)puVar8,iVar2);
      uVar13 = iVar5 + (int)puVar8;
      uVar20 = *(uint *)(uVar14 + 0x34);
      if (*(uint *)(uVar14 + 0x34) == 0) {
        uVar13 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar9 = uVar20;
        uVar14 = *(uint *)(uVar9 + 4);
        if ((uVar14 == 0) || (uVar14 = uVar14 & 0xfffffffc, uVar12 <= uVar14)) {
          *(int *)(uVar13 + 8) = iVar2;
          *(uint *)(iVar2 + 8) = uVar9;
          *(uint *)(iVar2 + 0xc) = uVar13;
          *(int *)(uVar9 + 0xc) = iVar2;
          goto LAB_0ca56be2;
        }
        uVar14 = *(uint *)(uVar9 + 8);
        uVar13 = uVar9;
        uVar20 = uVar14;
      } while (uVar14 != 0);
    }
    *(int *)(uVar9 + 8) = iVar2;
    *(uint *)(iVar2 + 8) = uVar14;
    *(uint *)(iVar2 + 0xc) = uVar9;
LAB_0ca56be2:
    while (puVar10 = (uint *)FUN_0ca42720(puVar8), (int)puVar10 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar17);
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
      uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar2 = (int)uVar23;
      *(int *)(uVar14 + 0x34) = iVar2;
      *(uint *)(iVar2 + 8) = uVar13;
      *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
    }
    return puVar10;
  }
  if (cRam200fde70 == '\0') {
    unaff_r7[1] = unaff_r5 + 5;
    iVar2 = 0;
    while( true ) {
      FUN_0ca4688c(0x2cbc54c0);
      FUN_0ca47eb0(1);
      FUN_0ca47870();
      uVar1 = FUN_0ca47eb0(0);
      uVar4 = FUN_0ca47eb0(1);
      iVar5 = FUN_0c209fbc(pcVar3,0x100,uVar1,uVar4);
      if (iVar5 < 0) break;
      pcVar3[iVar5] = '\0';
      if (*pcVar3 == '!') {
        FUN_0c20aa94(pcVar3 + 1);
      }
      else {
        piVar18 = unaff_r5 + 0x16;
        unaff_r7[2] = iVar5;
        FUN_0c2799f4(piVar18);
        iVar5 = unaff_r7[2];
        if (*(char *)((int)unaff_r5 + 0x8d) == '\0') {
          do {
            FUN_0ca46bb8(0x2cbc54cc);
            FUN_0c279bf8(unaff_r5 + 0x1d,piVar18);
          } while (*(char *)((int)unaff_r5 + 0x8d) == '\0');
          iVar5 = unaff_r7[2];
        }
        if (pcVar3[iVar5 + -1] == '\n') {
          pcVar3[iVar5 + -1] = '\0';
        }
        unaff_r7[5] = 0;
        puVar16 = (undefined4 *)(unaff_r7[3] + (iVar2 + 0x3fffffff) * 4);
        unaff_r7[2] = unaff_r5;
        pcVar7 = pcVar3;
        while (iVar5 = FUN_0ca4ebcc(pcVar7,0x2cc760fc,unaff_r7 + 5), iVar5 != 0) {
          iVar6 = func_0x0c5975d8();
          uVar1 = ps_record_2(1,iVar6 + 1);
          puVar16 = puVar16 + 1;
          *puVar16 = uVar1;
          uVar4 = func_0x0c5975d8(iVar5);
          FUN_0ca4ee20(uVar1,iVar5,uVar4);
          pcVar7 = (char *)0x0;
          iVar2 = iVar2 + 1;
        }
        unaff_r5 = (int *)unaff_r7[2];
        if (0 < iVar2) {
          iVar5 = func_0x0c597140(*(undefined4 *)unaff_r7[3],0x2cbef43c);
          if (iVar5 == 0) {
            FUN_0ca57f88(*(undefined4 *)unaff_r7[3]);
            FUN_0c279a10(piVar18);
            break;
          }
          iVar5 = unaff_r7[3];
          *unaff_r5 = iVar2;
          uVar1 = unaff_r7[1];
          unaff_r5[1] = iVar5;
          *(undefined1 *)((int)unaff_r5 + 0x8d) = 0;
          unaff_r5[5] = (int)unaff_r5;
          FUN_0c27ea2c(uVar1);
          iVar2 = 0;
        }
        FUN_0c279a10(piVar18);
      }
      if (cRam200fde70 != '\0') break;
    }
  }
  else {
    unaff_r7[1] = unaff_r5 + 5;
  }
  FUN_0ca57f88(pcVar3);
  FUN_0ca57f88(unaff_r7[3]);
  *(undefined1 *)(unaff_r5 + 0x23) = 1;
  uVar1 = unaff_r7[1];
  unaff_r5[5] = (int)unaff_r5;
  cRam200fde70 = 0;
  FUN_0c27ea2c(uVar1);
  uVar4 = *(undefined4 *)(*unaff_r11 + 0x34);
  uVar1 = FUN_0ca45e9c();
  puVar8 = (uint *)FUN_0ca4688c(0x2cbc54fc,uVar4,uVar1);
  return puVar8;
}



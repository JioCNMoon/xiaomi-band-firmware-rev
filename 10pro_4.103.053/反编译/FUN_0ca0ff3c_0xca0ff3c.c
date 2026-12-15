// FUN_0ca0ff3c @ 0xca0ff3c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0ca0ff3c(void)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint unaff_r4;
  int iVar9;
  int unaff_r5;
  uint *puVar10;
  uint *puVar11;
  int unaff_r6;
  int iVar12;
  int *unaff_r7;
  int unaff_r8;
  uint *puVar13;
  int iVar14;
  uint uVar15;
  char cVar16;
  char cVar17;
  int *piVar18;
  undefined8 uVar19;
  
  if (*(int *)(unaff_r8 + 8) != 0) goto LAB_0ca0feb4;
  FUN_0ca0fa34();
  FUN_0ca0fa34(*(undefined4 *)(unaff_r8 + 8));
  if (((*(ushort *)(unaff_r8 + 0x10) & 0xf) == 8) && (*(int *)(unaff_r8 + 0x14) != 0)) {
    FUN_0ca57f88();
  }
  FUN_0ca57f88();
  if (((*(ushort *)(unaff_r6 + 0x10) & 0xf) == 8) && (*(int *)(unaff_r6 + 0x14) != 0)) {
    FUN_0ca57f88();
  }
  FUN_0ca57f88();
  unaff_r6 = *(int *)(unaff_r5 + 8);
  if (unaff_r6 != 0) {
    unaff_r8 = *(int *)(unaff_r6 + 4);
    if ((*(ushort *)(unaff_r6 + 0x10) & 0xf) == 8) {
      if (unaff_r8 != 0) goto LAB_0ca0feb4;
      if (*(int *)(unaff_r6 + 8) != 0) goto LAB_0ca0feb4;
LAB_0ca0fe82:
      if (*(int *)(unaff_r6 + 0x14) != 0) {
        FUN_0ca57f88();
      }
    }
    else {
      if (unaff_r8 != 0) {
        iVar8 = *(int *)(unaff_r8 + 4);
        if ((*(ushort *)(unaff_r8 + 0x10) & 0xf) == 8) {
          if (iVar8 != 0) goto LAB_0ca0feb4;
          iVar8 = *(int *)(unaff_r8 + 8);
          if (iVar8 != 0) goto LAB_0ca0feb4;
        }
        else {
          if (iVar8 != 0) {
            if ((*(ushort *)(iVar8 + 0x10) & 0xf) == 8) {
              if (*(int *)(iVar8 + 4) != 0) goto LAB_0ca0feb4;
              if (*(int *)(iVar8 + 8) != 0) goto LAB_0ca0feb4;
            }
            FUN_0ca0fa34();
            FUN_0ca0fa34(*(undefined4 *)(iVar8 + 8));
            if (((*(ushort *)(iVar8 + 0x10) & 0xf) == 8) && (*(int *)(iVar8 + 0x14) != 0)) {
              FUN_0ca57f88();
            }
            FUN_0ca57f88(iVar8);
          }
          iVar8 = *(int *)(unaff_r8 + 8);
        }
        FUN_0ca0fa34(iVar8);
        if ((*(ushort *)(unaff_r8 + 0x10) & 0xf) == 8) goto LAB_0ca0febe;
        goto LAB_0ca0fce4;
      }
      unaff_r8 = *(int *)(unaff_r6 + 8);
      if (unaff_r8 != 0) {
        do {
          if (((*(ushort *)(unaff_r8 + 0x10) & 0xf) != 8) ||
             ((*(int *)(unaff_r8 + 4) == 0 && (*(int *)(unaff_r8 + 8) == 0)))) {
            FUN_0ca0fa34();
            FUN_0ca0fa34(*(undefined4 *)(unaff_r8 + 8));
            if (((*(ushort *)(unaff_r8 + 0x10) & 0xf) == 8) && (*(int *)(unaff_r8 + 0x14) != 0)) {
              FUN_0ca57f88();
            }
            FUN_0ca57f88(unaff_r8);
            break;
          }
LAB_0ca0feb4:
          FUN_0ca3dfe4(0x2ccf8738,0x3b,0);
LAB_0ca0febe:
          if (*(int *)(unaff_r8 + 0x14) != 0) {
            FUN_0ca57f88();
          }
LAB_0ca0fce4:
          FUN_0ca57f88(unaff_r8);
          unaff_r8 = *(int *)(unaff_r6 + 8);
        } while (unaff_r8 != 0);
        if ((*(ushort *)(unaff_r6 + 0x10) & 0xf) == 8) goto LAB_0ca0fe82;
      }
    }
    FUN_0ca57f88(unaff_r6);
  }
  if (((*(ushort *)(unaff_r5 + 0x10) & 0xf) == 8) && (*(int *)(unaff_r5 + 0x14) != 0)) {
    FUN_0ca57f88();
  }
  FUN_0ca57f88();
  uVar7 = *(ushort *)(unaff_r4 + 0x10) & 0xf;
  cVar17 = SBORROW4(uVar7,8);
  cVar16 = (int)(uVar7 - 8) < 0;
  if (uVar7 == 8) {
    cVar16 = *(int *)(unaff_r4 + 0x14) < 0;
    cVar17 = false;
    if (*(int *)(unaff_r4 + 0x14) != 0) {
      FUN_0ca57f88();
      iVar8 = unaff_r7[1];
      iVar9 = unaff_r7[2];
      puVar11 = (uint *)unaff_r7[3];
      iVar12 = unaff_r7[4];
      iVar14 = unaff_r7[7];
      goto FUN_0ca56d98;
    }
  }
  iVar8 = unaff_r7[1];
  iVar9 = unaff_r7[2];
  puVar11 = (uint *)unaff_r7[3];
  iVar12 = unaff_r7[4];
  iVar14 = unaff_r7[7];
FUN_0ca56d98:
  unaff_r7[7] = iVar12;
  puVar10 = puRam20133f48;
  uVar7 = 0x20133f48;
  iVar12 = unaff_r7[7];
  if (unaff_r4 == 0) {
    return puRam20133f48;
  }
  unaff_r7[7] = iVar14;
  unaff_r7[6] = iVar12;
  piVar18 = unaff_r7 + 5;
  *piVar18 = iVar9;
  puVar2 = (uint *)(unaff_r7 + 4);
  *puVar2 = iVar8;
  iVar8 = FUN_0ca57a5c();
  if (iVar8 == 0) {
    iVar9 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar8 = (int)((ulonglong)uVar19 >> 0x20);
    puVar3 = (uint *)uVar19;
    if (cVar16 != cVar17) {
      *(char *)((int)unaff_r7 + 0x1e) = (char)uVar19;
      goto code_r0x0ca56e66;
    }
    unaff_r7[3] = iVar9;
    unaff_r7[2] = (int)puVar2;
    unaff_r7[1] = (int)puVar11;
    *unaff_r7 = (int)puVar10;
    unaff_r7[-1] = unaff_r4;
    puVar13 = (uint *)(unaff_r7 + -2);
    *puVar13 = uVar7;
    uVar7 = puVar3[1] & 0xfffffffc;
    if ((puVar3[1] & 1) == 0) {
      if (0xf < uVar7) {
        unaff_r4 = puVar3[3];
        puVar10 = *(uint **)(unaff_r4 + 8);
        if (puVar10 != puVar3) goto LAB_0ca56e2e;
        unaff_r4 = *(uint *)(unaff_r4 + 4);
        if (uVar7 < (unaff_r4 & 0xfffffffc)) goto LAB_0ca56e36;
        unaff_r4 = puVar10[2];
        if (unaff_r4 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar8 = (int)((ulonglong)uVar19 >> 0x20);
        *(uint *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + uVar7;
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        puVar11 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar8 + 0xc) < puVar11) {
          *(uint *)(iVar8 + 0xc) = uVar7;
        }
        return puVar11;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar7) {
      puVar11 = (uint *)(*(int *)(iVar8 + 8) + 1);
      *(uint **)(iVar8 + 8) = puVar11;
      *(uint *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + uVar7;
      return puVar11;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      puVar11 = *(uint **)(unaff_r4 + 0xc);
      cVar16 = SBORROW4((int)puVar11,(int)puVar10);
      if (puVar11 == puVar10) {
        if (*(uint *)(unaff_r4 + 4) < 4) goto LAB_0ca56e04;
        unaff_r4 = *(uint *)(unaff_r4 + 4) & 0xfffffffc;
        cVar16 = SBORROW4(unaff_r4,uVar7);
        if (uVar7 <= unaff_r4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      iVar9 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar13;
      if (cVar17 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar8 = (int)((ulonglong)uVar19 >> 0x20);
      puVar3 = (uint *)uVar19;
      ((int *)puVar2)[-1] = iVar9;
      ((int *)puVar2)[-2] = (int)puVar2;
      ((int *)puVar2)[-3] = (int)puVar11;
      ((int *)puVar2)[-4] = (int)puVar10;
      ((int *)puVar2)[-5] = unaff_r4;
      unaff_r4 = 0;
      puVar13 = (uint *)((int *)puVar2 + -0x14);
      ((int *)puVar2)[-0x13] = 0;
      ((int *)puVar2)[-0x12] = 0;
      ((int *)puVar2)[-0x11] = 0;
      ((int *)puVar2)[-0x10] = 0;
      ((int *)puVar2)[-0xf] = 0;
      ((int *)puVar2)[-0xe] = 0;
      ((int *)puVar2)[-0x14] = 0;
      FUN_0ca56f38(iVar8);
      FUN_0ca572b0(iVar8,0xca56dc9,(int *)puVar2 + -0x14);
      iVar9 = *(int *)(iVar8 + 0x14);
      ((int *)puVar2)[-0x10] = ((int *)puVar2)[-0x10] + 0x170;
      iVar12 = *(int *)(iVar8 + 0x18);
      uVar5 = *(undefined4 *)(iVar8 + 0x164);
      ((int *)puVar2)[-0x14] = iVar9 + 0x170;
      ((int *)puVar2)[-0xe] = iVar12 + 0x170;
      FUN_0ca56148((int *)puVar2 + -0xd,uVar5);
      uVar7 = ((int *)puVar2)[-0x10] + ((int *)puVar2)[-0xf];
      cVar16 = SBORROW4(uVar7,((int *)puVar2)[-0x14]);
      ((int *)puVar2)[-0x10] = ((int *)puVar2)[-0x10] - ((int *)puVar2)[-8];
      ((int *)puVar2)[-0xf] = ((int *)puVar2)[-8] + ((int *)puVar2)[-0xf];
      if (uVar7 == ((int *)puVar2)[-0x14]) {
        uVar7 = ((int *)puVar2)[-0x13];
        uVar4 = ((int *)puVar2)[-0x12];
        uVar6 = ((int *)puVar2)[-0x11];
        *puVar3 = ((int *)puVar2)[-0x14];
        puVar3[1] = uVar7;
        puVar3[2] = uVar4;
        puVar3[3] = uVar6;
        uVar7 = ((int *)puVar2)[-0xf];
        uVar4 = ((int *)puVar2)[-0xe];
        puVar3[4] = ((int *)puVar2)[-0x10];
        puVar3[5] = uVar7;
        puVar3[6] = uVar4;
        return puVar3;
      }
      iVar8 = 0xca56ef3;
      uVar5 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar10 = (uint *)0x0;
      if (cVar16 == '\0') {
        ((int *)puVar2)[-0x15] = iVar8;
        ((int *)puVar2)[-0x16] = (int)((int *)puVar2 + -0x14);
        ((int *)puVar2)[-0x17] = 0;
        FUN_0ca5553c(uVar5,(int *)puVar2 + -0x1f);
        ((int *)puVar2)[-0x22] = ((int *)puVar2)[-0x1b];
        ((int *)puVar2)[-0x23] = ((int *)puVar2)[-0x1e];
        ((int *)puVar2)[-0x24] = ((int *)puVar2)[-0x1d];
        ((int *)puVar2)[-0x25] = ((int *)puVar2)[-0x1f];
        ((int *)puVar2)[-0x26] = ((int *)puVar2)[-0x1c];
        puVar11 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar11;
      }
    } while( true );
  }
  iVar8 = *puVar2;
  iVar9 = *piVar18;
  unaff_r7[7] = unaff_r7[7];
  unaff_r7[6] = unaff_r7[6];
  *piVar18 = (int)puVar11;
  unaff_r7[4] = iVar9;
  unaff_r7[3] = iVar8;
  piVar18 = unaff_r7 + -6;
  if ((puVar10[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar8 = FUN_0ca42594(puVar10);
    if (iVar8 < 0) {
      uVar4 = 0;
      iVar8 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar10,unaff_r4);
      uVar4 = *(uint *)(unaff_r4 - 4);
      puVar11 = (uint *)(uVar4 & 1);
      if (puVar11 == (uint *)0x0) {
        func_0x0cbbb510(piVar18,0,0x20);
        FUN_0c9e8620(0,piVar18,8,0);
        unaff_r7[-0x10] = unaff_r4;
        unaff_r7[-8] = unaff_r7[1];
        unaff_r7[-9] = *unaff_r7;
        uVar7 = 0x2ce28000;
        unaff_r7[-10] = unaff_r7[-1];
        unaff_r7[-0xb] = unaff_r7[-2];
        unaff_r7[-0xc] = unaff_r7[-3];
        unaff_r7[-0xd] = unaff_r7[-4];
        unaff_r7[-0xe] = unaff_r7[-5];
        unaff_r7[-0xf] = *piVar18;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar8 = FUN_0ca42720(puVar10);
        if (iVar8 < 0) goto LAB_0ca56cc4;
        puVar11 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar11;
      }
      *(uint *)(unaff_r4 - 4) = uVar4 & 0xfffffffe;
      uVar4 = uVar4 & 0xfffffffc;
      iVar8 = unaff_r4 - 8;
      puVar10[7] = puVar10[7] - uVar4;
      puVar2 = (uint *)(iVar8 + uVar4);
      uVar7 = puVar2[1];
      if ((int)(uVar7 << 0x1e) < 0) goto LAB_0ca56cce;
      puVar11 = (uint *)(uVar7 << 0x1f);
      if ((int)puVar11 < 0) {
        *puVar2 = uVar4;
        puVar2[1] = uVar7 | 2;
      }
      else {
        uVar7 = uVar7 & 0xfffffffc;
        puVar11 = (uint *)((int)puVar2 + uVar7);
        if (-1 < (int)(puVar11[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar7) != uVar7) goto LAB_0ca56cd8;
        uVar6 = puVar2[3];
        if (uVar6 == 0) goto LAB_0ca56d04;
        uVar15 = puVar2[2];
        *(uint *)(uVar6 + 8) = uVar15;
        if (uVar15 != 0) {
          *(uint *)(uVar15 + 0xc) = puVar2[3];
        }
        uVar4 = uVar4 + uVar7;
        *(uint *)(unaff_r4 - 4) = *(uint *)(unaff_r4 - 4) & 3 | uVar4;
        *puVar11 = uVar4;
        puVar2 = puVar11;
      }
      if (*(int *)(unaff_r4 - 4) << 0x1e < 0) {
        iVar8 = iVar8 - *(uint *)(unaff_r4 - 8);
        uVar7 = *(uint *)(iVar8 + 4);
        puVar11 = (uint *)(uVar7 << 0x1f);
        if ((int)puVar11 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(unaff_r4 - 8) != (uVar7 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar6 = *(uint *)(iVar8 + 0xc);
        if (uVar6 == 0) goto LAB_0ca56d0c;
        iVar9 = *(int *)(iVar8 + 8);
        *(int *)(uVar6 + 8) = iVar9;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar8 + 0xc);
        }
        uVar4 = uVar4 + (uVar7 & 0xfffffffc);
        *(uint *)(iVar8 + 4) = *(uint *)(iVar8 + 4) & 3 | uVar4;
        *puVar2 = uVar4;
      }
      uVar4 = *(uint *)(iVar8 + 4);
      uVar6 = uVar4 & 0xfffffffc;
      uVar7 = uVar4;
      if (uVar6 < 0x10) goto LAB_0ca56cec;
      uVar7 = uVar4 << 0x1f;
      if ((int)uVar7 < 0) goto LAB_0ca56cf8;
      if (uVar6 < 0x400000) {
        iVar12 = (0x1f - LZCOUNT(uVar4 >> 4)) * 0x10;
        iVar9 = iVar12 + 0x2c;
      }
      else {
        iVar9 = 0x14c;
        iVar12 = 0x120;
      }
      uVar7 = iVar12 + (int)puVar10;
      uVar19 = CONCAT44(iVar9 + (int)puVar10,iVar8);
      uVar15 = iVar9 + (int)puVar10;
      uVar1 = *(uint *)(uVar7 + 0x34);
      if (*(uint *)(uVar7 + 0x34) == 0) {
        uVar6 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar4 = uVar1;
        uVar7 = *(uint *)(uVar4 + 4);
        if ((uVar7 == 0) || (uVar7 = uVar7 & 0xfffffffc, uVar6 <= uVar7)) {
          *(int *)(uVar15 + 8) = iVar8;
          *(uint *)(iVar8 + 8) = uVar4;
          *(uint *)(iVar8 + 0xc) = uVar15;
          *(int *)(uVar4 + 0xc) = iVar8;
          goto LAB_0ca56be2;
        }
        uVar7 = *(uint *)(uVar4 + 8);
        uVar15 = uVar4;
        uVar1 = uVar7;
      } while (uVar7 != 0);
    }
    *(int *)(uVar4 + 8) = iVar8;
    *(uint *)(iVar8 + 8) = uVar7;
    *(uint *)(iVar8 + 0xc) = uVar4;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar10), (int)puVar2 < 0) {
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
      uVar6 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar8 = (int)uVar19;
      *(int *)(uVar7 + 0x34) = iVar8;
      *(uint *)(iVar8 + 8) = uVar6;
      *(int *)(iVar8 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar2;
}



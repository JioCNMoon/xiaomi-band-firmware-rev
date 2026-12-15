// FUN_0c36230e @ 0xc36230e  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c36230e(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint unaff_r4;
  int unaff_r5;
  uint *puVar13;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar14;
  code *pcVar15;
  uint *puVar16;
  undefined4 uVar17;
  uint uVar18;
  char in_ZR;
  char cVar19;
  char cVar20;
  undefined4 *puVar21;
  undefined8 uVar22;
  
  while ((in_ZR != '\0' && (iVar6 = FUN_0c347f3c(*(undefined4 *)(unaff_r6 + 0x2c)), iVar6 != 0))) {
    iVar10 = FUN_0c347f80();
    uVar2 = *(undefined2 *)(iVar10 + 4);
    uVar1 = *(undefined1 *)(iVar10 + 8);
    iVar10 = FUN_0c35faec(0,(undefined4 *)(unaff_r6 + 0x10),uVar2,*(undefined2 *)(iVar10 + 6));
    unaff_r7[1] = iVar10;
    if (iVar10 == 0) {
      *(undefined1 *)(unaff_r6 + 0x30) = 1;
      FUN_0c347fd8(*(undefined4 *)(unaff_r6 + 0x2c),iVar6);
      in_ZR = *(char *)(unaff_r6 + 0x30);
    }
    else {
      FUN_0c347fd8(*(undefined4 *)(unaff_r6 + 0x2c),iVar6);
      uVar14 = *(undefined4 *)(unaff_r6 + 0x14);
      unaff_r7[2] = *(undefined4 *)(unaff_r6 + 0x10);
      *(short *)(unaff_r7 + 3) = (short)uVar14;
      iVar6 = FUN_0c367338(3);
      if (iVar6 != 0) {
        FUN_0ca4ef40(3,0,0x2cbff738,0x2cda1240);
      }
      if ((*(int *)(unaff_r6 + 0x1c) == 0) ||
         (pcVar15 = *(code **)(*(int *)(unaff_r6 + 0x1c) + 0x18), pcVar15 == (code *)0x0)) {
        iVar6 = FUN_0c367338(7);
        if (iVar6 != 0) {
          FUN_0ca4ef40(7,0,0x2cbff758,0x2cda1240);
        }
      }
      else {
        (*pcVar15)(unaff_r6,1,uVar2,uVar1);
      }
      unaff_r6 = FUN_0c348094(*(undefined4 *)(unaff_r5 + 8),0xc3612e1,unaff_r7 + 2);
      if (unaff_r6 == 0) break;
      in_ZR = *(char *)(unaff_r6 + 0x30) == '\0';
    }
  }
  cVar20 = SCARRY4((int)unaff_r7,0x14);
  cVar19 = (int)(unaff_r7 + 5) < 0;
  puVar13 = (uint *)unaff_r7[7];
  uVar17 = unaff_r7[0xd];
  unaff_r7[0xd] = unaff_r7[8];
  unaff_r7[0xd] = unaff_r7[0xd];
  puVar5 = puRam20133f48;
  uVar12 = 0x20133f48;
  uVar14 = unaff_r7[0xd];
  if (unaff_r4 == 0) {
    return puRam20133f48;
  }
  unaff_r7[0xd] = uVar17;
  unaff_r7[0xc] = uVar14;
  puVar21 = unaff_r7 + 0xb;
  *puVar21 = unaff_r7[6];
  puVar4 = unaff_r7 + 10;
  *puVar4 = unaff_r7[5];
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar14 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar22 >> 0x20);
    puVar7 = (uint *)uVar22;
    if (cVar19 != cVar20) {
      *(char *)((int)unaff_r7 + 0x36) = (char)uVar22;
      goto code_r0x0ca56e66;
    }
    unaff_r7[9] = uVar14;
    unaff_r7[8] = puVar4;
    unaff_r7[7] = puVar13;
    unaff_r7[6] = puVar5;
    unaff_r7[5] = unaff_r4;
    puVar16 = unaff_r7 + 4;
    *puVar16 = uVar12;
    uVar12 = puVar7[1] & 0xfffffffc;
    if ((puVar7[1] & 1) == 0) {
      if (0xf < uVar12) {
        unaff_r4 = puVar7[3];
        puVar5 = *(uint **)(unaff_r4 + 8);
        if (puVar5 != puVar7) goto LAB_0ca56e2e;
        unaff_r4 = *(uint *)(unaff_r4 + 4);
        if (uVar12 < (unaff_r4 & 0xfffffffc)) goto LAB_0ca56e36;
        unaff_r4 = puVar5[2];
        if (unaff_r4 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar22 >> 0x20);
        *(uint *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + uVar12;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar5 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar6 + 0xc) < puVar5) {
          *(uint *)(iVar6 + 0xc) = uVar12;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar12) {
      puVar5 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar5;
      *(uint *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + uVar12;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      puVar13 = *(uint **)(unaff_r4 + 0xc);
      cVar19 = SBORROW4((int)puVar13,(int)puVar5);
      if (puVar13 == puVar5) {
        if (*(uint *)(unaff_r4 + 4) < 4) goto LAB_0ca56e04;
        unaff_r4 = *(uint *)(unaff_r4 + 4) & 0xfffffffc;
        cVar19 = SBORROW4(unaff_r4,uVar12);
        if (uVar12 <= unaff_r4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar20 = '\0';
      uVar14 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar16;
      if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar22 >> 0x20);
      puVar7 = (uint *)uVar22;
      puVar4[-1] = uVar14;
      puVar4[-2] = (uint)puVar4;
      puVar4[-3] = (uint)puVar13;
      puVar4[-4] = (uint)puVar5;
      puVar4[-5] = unaff_r4;
      unaff_r4 = 0;
      puVar16 = puVar4 + -0x14;
      puVar4[-0x13] = 0;
      puVar4[-0x12] = 0;
      puVar4[-0x11] = 0;
      puVar4[-0x10] = 0;
      puVar4[-0xf] = 0;
      puVar4[-0xe] = 0;
      puVar4[-0x14] = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,puVar4 + -0x14);
      iVar10 = *(int *)(iVar6 + 0x14);
      puVar4[-0x10] = puVar4[-0x10] + 0x170;
      iVar11 = *(int *)(iVar6 + 0x18);
      uVar14 = *(undefined4 *)(iVar6 + 0x164);
      puVar4[-0x14] = iVar10 + 0x170;
      puVar4[-0xe] = iVar11 + 0x170;
      FUN_0ca56148(puVar4 + -0xd,uVar14);
      uVar12 = puVar4[-0x10] + puVar4[-0xf];
      cVar19 = SBORROW4(uVar12,puVar4[-0x14]);
      puVar4[-0x10] = puVar4[-0x10] - puVar4[-8];
      puVar4[-0xf] = puVar4[-8] + puVar4[-0xf];
      if (uVar12 == puVar4[-0x14]) {
        uVar12 = puVar4[-0x13];
        uVar8 = puVar4[-0x12];
        uVar9 = puVar4[-0x11];
        *puVar7 = puVar4[-0x14];
        puVar7[1] = uVar12;
        puVar7[2] = uVar8;
        puVar7[3] = uVar9;
        uVar12 = puVar4[-0xf];
        uVar8 = puVar4[-0xe];
        puVar7[4] = puVar4[-0x10];
        puVar7[5] = uVar12;
        puVar7[6] = uVar8;
        return puVar7;
      }
      uVar17 = 0xca56ef3;
      uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      if (cVar19 == '\0') {
        puVar4[-0x15] = uVar17;
        puVar4[-0x16] = (uint)(puVar4 + -0x14);
        puVar4[-0x17] = 0;
        FUN_0ca5553c(uVar14,puVar4 + -0x1f);
        puVar4[-0x22] = puVar4[-0x1b];
        puVar4[-0x23] = puVar4[-0x1e];
        puVar4[-0x24] = puVar4[-0x1d];
        puVar4[-0x25] = puVar4[-0x1f];
        puVar4[-0x26] = puVar4[-0x1c];
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  uVar14 = *puVar4;
  uVar17 = *puVar21;
  unaff_r7[0xd] = unaff_r7[0xd];
  unaff_r7[0xc] = unaff_r7[0xc];
  *puVar21 = puVar13;
  unaff_r7[10] = uVar17;
  unaff_r7[9] = uVar14;
  if ((puVar5[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar6 = FUN_0ca42594(puVar5);
    if (iVar6 < 0) {
      uVar8 = 0;
      iVar6 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5);
      uVar8 = *(uint *)(unaff_r4 - 4);
      puVar13 = (uint *)(uVar8 & 1);
      if (puVar13 == (uint *)0x0) {
        func_0x0cbbb510(unaff_r7,0,0x20);
        FUN_0c9e8620(0,unaff_r7,8,0);
        unaff_r7[-10] = unaff_r4;
        unaff_r7[-2] = unaff_r7[7];
        unaff_r7[-3] = unaff_r7[6];
        uVar12 = 0x2ce28000;
        unaff_r7[-4] = unaff_r7[5];
        unaff_r7[-5] = unaff_r7[4];
        unaff_r7[-6] = unaff_r7[3];
        unaff_r7[-7] = unaff_r7[2];
        unaff_r7[-8] = unaff_r7[1];
        unaff_r7[-9] = *unaff_r7;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar6 = FUN_0ca42720(puVar5);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      *(uint *)(unaff_r4 - 4) = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      iVar6 = unaff_r4 - 8;
      puVar5[7] = puVar5[7] - uVar8;
      puVar4 = (uint *)(iVar6 + uVar8);
      uVar12 = puVar4[1];
      if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
      puVar13 = (uint *)(uVar12 << 0x1f);
      if ((int)puVar13 < 0) {
        *puVar4 = uVar8;
        puVar4[1] = uVar12 | 2;
      }
      else {
        uVar12 = uVar12 & 0xfffffffc;
        puVar13 = (uint *)((int)puVar4 + uVar12);
        if (-1 < (int)(puVar13[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar4 + uVar12) != uVar12) goto LAB_0ca56cd8;
        uVar9 = puVar4[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar18 = puVar4[2];
        *(uint *)(uVar9 + 8) = uVar18;
        if (uVar18 != 0) {
          *(uint *)(uVar18 + 0xc) = puVar4[3];
        }
        uVar8 = uVar8 + uVar12;
        *(uint *)(unaff_r4 - 4) = *(uint *)(unaff_r4 - 4) & 3 | uVar8;
        *puVar13 = uVar8;
        puVar4 = puVar13;
      }
      if (*(int *)(unaff_r4 - 4) << 0x1e < 0) {
        iVar6 = iVar6 - *(uint *)(unaff_r4 - 8);
        uVar12 = *(uint *)(iVar6 + 4);
        puVar13 = (uint *)(uVar12 << 0x1f);
        if ((int)puVar13 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(unaff_r4 - 8) != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = *(uint *)(iVar6 + 0xc);
        if (uVar9 == 0) goto LAB_0ca56d0c;
        iVar10 = *(int *)(iVar6 + 8);
        *(int *)(uVar9 + 8) = iVar10;
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
        }
        uVar8 = uVar8 + (uVar12 & 0xfffffffc);
        *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 3 | uVar8;
        *puVar4 = uVar8;
      }
      uVar8 = *(uint *)(iVar6 + 4);
      uVar9 = uVar8 & 0xfffffffc;
      uVar12 = uVar8;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      uVar12 = uVar8 << 0x1f;
      if ((int)uVar12 < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar11 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar10 = iVar11 + 0x2c;
      }
      else {
        iVar10 = 0x14c;
        iVar11 = 0x120;
      }
      uVar12 = iVar11 + (int)puVar5;
      uVar22 = CONCAT44(iVar10 + (int)puVar5,iVar6);
      uVar18 = iVar10 + (int)puVar5;
      uVar3 = *(uint *)(uVar12 + 0x34);
      if (*(uint *)(uVar12 + 0x34) == 0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar3;
        uVar12 = *(uint *)(uVar8 + 4);
        if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar9 <= uVar12)) {
          *(int *)(uVar18 + 8) = iVar6;
          *(uint *)(iVar6 + 8) = uVar8;
          *(uint *)(iVar6 + 0xc) = uVar18;
          *(int *)(uVar8 + 0xc) = iVar6;
          goto LAB_0ca56be2;
        }
        uVar12 = *(uint *)(uVar8 + 8);
        uVar18 = uVar8;
        uVar3 = uVar12;
      } while (uVar12 != 0);
    }
    *(int *)(uVar8 + 8) = iVar6;
    *(uint *)(iVar6 + 8) = uVar12;
    *(uint *)(iVar6 + 0xc) = uVar8;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar5), (int)puVar4 < 0) {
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
      uVar9 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar6 = (int)uVar22;
      *(int *)(uVar12 + 0x34) = iVar6;
      *(uint *)(iVar6 + 8) = uVar9;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar4;
}



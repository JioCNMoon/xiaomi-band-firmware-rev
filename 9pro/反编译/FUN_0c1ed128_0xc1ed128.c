// FUN_0c1ed128 @ 0xc1ed128  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1ed1cc) */
/* WARNING: Removing unreachable block (ram,0x0c1ed2ae) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c1ed128(undefined4 param_1)

{
  int *piVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  uint uVar15;
  undefined4 *puVar16;
  char *pcVar17;
  int iVar18;
  undefined4 *puVar19;
  int iVar20;
  undefined *puVar21;
  int iVar22;
  int iVar23;
  bool bVar24;
  int *piStack_318;
  int iStack_308;
  undefined4 uStack_2fc;
  int iStack_2f8;
  int aiStack_2f4 [3];
  undefined *puStack_2e8;
  undefined *puStack_2e4;
  undefined *puStack_2e0;
  undefined *puStack_2dc;
  undefined *puStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined1 auStack_264 [108];
  undefined **ppuStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 *puStack_1f0;
  int iStack_1e8;
  undefined *puStack_1e4;
  int iStack_1e0;
  int iStack_1dc;
  int iStack_1d8;
  int iStack_1d4;
  byte bStack_1d0;
  byte bStack_1cf;
  int iStack_1cc;
  uint uStack_1c8;
  int iStack_1b8;
  int iStack_1b4;
  uint uStack_1ac;
  int iStack_1a4;
  char acStack_1a0 [4];
  int iStack_19c;
  int iStack_198;
  int iStack_194;
  int iStack_190;
  int iStack_18c;
  int iStack_188;
  uint uStack_184;
  int iStack_180;
  int iStack_17c;
  int iStack_178;
  int iStack_170;
  uint uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_160;
  undefined4 *puStack_158;
  char acStack_144 [16];
  int aiStack_134 [5];
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  int iStack_cc;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_9c;
  undefined4 *puStack_54;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  
  iVar3 = FUN_0c1e8b28(param_1,&uStack_2fc);
  if (iVar3 == 0) {
    FUN_0c1d97ec(2,0x2c685347,0x10f,0x2c68938e,0x2c68619c,param_1);
    return 0;
  }
  puStack_2e4 = &UNK_0c15eaf3;
  ppuStack_1f8 = &puStack_2e8;
  puStack_2e0 = &UNK_0c16085d;
  puStack_2dc = &UNK_0c160885;
  puStack_2d8 = &UNK_0c15eb23;
  uStack_280 = 0;
  uStack_27c = 0;
  uStack_2d4 = 0;
  uStack_278 = 0x2c6894e0;
  uStack_274 = 0x80;
  uStack_270 = 0;
  uStack_26c = 0;
  uStack_268 = 0;
  puStack_2e8 = &UNK_0c267a1d;
  iVar4 = FUN_0c4844b0(auStack_264);
  if (iVar4 != 0) {
    FUN_0c1d97ec(2,0x2c685347,0x11b,0x2c68938e,0x2c6861af);
    FUN_0c0dea52(&ppuStack_1f8);
    FUN_0c1e8abc(iVar3);
    return 0;
  }
  FUN_0c456870(&ppuStack_1f8);
  FUN_0c0ce9d8(&ppuStack_1f8,iVar3,uStack_2fc);
  FUN_0c44ee6c(&ppuStack_1f8);
  puVar8 = puStack_54;
  bStack_1cf = 9;
  if (puStack_1e4 != (undefined *)0xca) goto LAB_0c1eda92;
  puStack_54[0x19] = 0;
  *puStack_54 = &UNK_0c155bd5;
  puStack_54[1] = &UNK_0c155cdd;
  puStack_54[2] = 0;
  bStack_1cf = 9;
  uVar11 = iStack_1cc * 8;
  if (uStack_1c8 < (uint)(iStack_1cc << 3)) {
    if (uVar11 < uStack_1c8 * 2 || uVar11 + uStack_1c8 * -2 == 0) {
      iStack_188 = iStack_1dc * 2 + 7;
      if (iStack_188 < 0) {
        iStack_188 = iStack_1dc * 2 + 0xe;
      }
      iVar4 = iStack_1d8 * 2 + 7;
      if (iVar4 < 0) {
        iVar4 = iStack_1d8 * 2 + 0xe;
      }
      iStack_188 = iStack_188 >> 3;
      iStack_bc = 2;
      uStack_184 = iVar4 >> 3;
    }
    else if (uVar11 < uStack_1c8 * 3 || uVar11 + uStack_1c8 * -3 == 0) {
      iStack_188 = iStack_1dc * 3 + 7;
      if (iStack_188 < 0) {
        iStack_188 = iStack_1dc * 3 + 0xe;
      }
      iVar4 = iStack_1d8 * 3 + 7;
      if (iVar4 < 0) {
        iVar4 = iStack_1d8 * 3 + 0xe;
      }
      iStack_188 = iStack_188 >> 3;
      iStack_bc = 3;
      uStack_184 = iVar4 >> 3;
    }
    else if (uVar11 < uStack_1c8 * 4 || uVar11 + uStack_1c8 * -4 == 0) {
      iStack_188 = iStack_1dc * 4 + 7;
      if (iStack_188 < 0) {
        iStack_188 = iStack_1dc * 4 + 0xe;
      }
      iVar4 = iStack_1d8 * 4 + 7;
      if (iVar4 < 0) {
        iVar4 = iStack_1d8 * 4 + 0xe;
      }
      iStack_188 = iStack_188 >> 3;
      iStack_bc = 4;
      uStack_184 = iVar4 >> 3;
    }
    else if (uVar11 < uStack_1c8 * 5 || uVar11 + uStack_1c8 * -5 == 0) {
      iStack_188 = iStack_1dc * 5 + 7;
      if (iStack_188 < 0) {
        iStack_188 = iStack_1dc * 5 + 0xe;
      }
      iVar4 = iStack_1d8 * 5 + 7;
      if (iVar4 < 0) {
        iVar4 = iStack_1d8 * 5 + 0xe;
      }
      iStack_188 = iStack_188 >> 3;
      iStack_bc = 5;
      uStack_184 = iVar4 >> 3;
    }
    else if (uVar11 < uStack_1c8 * 6 || uVar11 + uStack_1c8 * -6 == 0) {
      iStack_188 = iStack_1dc * 6 + 7;
      if (iStack_188 < 0) {
        iStack_188 = iStack_1dc * 6 + 0xe;
      }
      iVar4 = iStack_1d8 * 6 + 7;
      if (iVar4 < 0) {
        iVar4 = iStack_1d8 * 6 + 0xe;
      }
      iStack_188 = iStack_188 >> 3;
      iStack_bc = 6;
      uStack_184 = iVar4 >> 3;
    }
    else if (uVar11 < uStack_1c8 * 7 || uVar11 + uStack_1c8 * -7 == 0) {
      iStack_188 = (iStack_1dc + 1) * 7;
      if (iStack_188 < 0) {
        iStack_188 = iStack_188 + 7;
      }
      iVar4 = (iStack_1d8 + 1) * 7;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 7;
      }
      iStack_bc = 7;
      iStack_188 = iStack_188 >> 3;
      uStack_184 = iVar4 >> 3;
    }
    else if (uVar11 < uStack_1c8 * 8 || uVar11 + uStack_1c8 * -8 == 0) {
      iVar4 = (iStack_1dc + 1) * 8;
      iStack_188 = iVar4 + -1;
      iVar5 = (iStack_1d8 + 1) * 8;
      if (iStack_188 < 0) {
        iStack_188 = iVar4 + 6;
      }
      iVar4 = iVar5 + -1;
      if (iVar4 < 0) {
        iVar4 = iVar5 + 6;
      }
      iStack_188 = iStack_188 >> 3;
      iStack_bc = 8;
      uStack_184 = iVar4 >> 3;
    }
    else if (uVar11 < uStack_1c8 * 9 || uVar11 + uStack_1c8 * -9 == 0) {
      iStack_188 = iStack_1dc * 9 + 7;
      if (iStack_188 < 0) {
        iStack_188 = iStack_1dc * 9 + 0xe;
      }
      iVar4 = iStack_1d8 * 9 + 7;
      if (iVar4 < 0) {
        iVar4 = iStack_1d8 * 9 + 0xe;
      }
      iStack_188 = iStack_188 >> 3;
      iStack_bc = 9;
      uStack_184 = iVar4 >> 3;
    }
    else if (uVar11 < uStack_1c8 * 10 || uVar11 + uStack_1c8 * -10 == 0) {
      iStack_188 = iStack_1dc * 10 + 7;
      if (iStack_188 < 0) {
        iStack_188 = iStack_1dc * 10 + 0xe;
      }
      iVar4 = iStack_1d8 * 10 + 7;
      if (iVar4 < 0) {
        iVar4 = iStack_1d8 * 10 + 0xe;
      }
      iStack_188 = iStack_188 >> 3;
      iStack_bc = 10;
      uStack_184 = iVar4 >> 3;
    }
    else if (uVar11 < uStack_1c8 * 0xb || uVar11 + uStack_1c8 * -0xb == 0) {
      iStack_188 = iStack_1dc * 0xb + 7;
      if (iStack_188 < 0) {
        iStack_188 = iStack_1dc * 0xb + 0xe;
      }
      iVar4 = iStack_1d8 * 0xb + 7;
      if (iVar4 < 0) {
        iVar4 = iStack_1d8 * 0xb + 0xe;
      }
      iStack_188 = iStack_188 >> 3;
      iStack_bc = 0xb;
      uStack_184 = iVar4 >> 3;
    }
    else if (uVar11 < uStack_1c8 * 0xc || uVar11 + uStack_1c8 * -0xc == 0) {
      iStack_188 = iStack_1dc * 0xc + 7;
      if (iStack_188 < 0) {
        iStack_188 = iStack_1dc * 0xc + 0xe;
      }
      iVar4 = iStack_1d8 * 0xc + 7;
      if (iVar4 < 0) {
        iVar4 = iStack_1d8 * 0xc + 0xe;
      }
      iStack_188 = iStack_188 >> 3;
      iStack_bc = 0xc;
      uStack_184 = iVar4 >> 3;
    }
    else if (uVar11 < uStack_1c8 * 0xd || uVar11 + uStack_1c8 * -0xd == 0) {
      iStack_188 = iStack_1dc * 0xd + 7;
      if (iStack_188 < 0) {
        iStack_188 = iStack_1dc * 0xd + 0xe;
      }
      iVar4 = iStack_1d8 * 0xd + 7;
      if (iVar4 < 0) {
        iVar4 = iStack_1d8 * 0xd + 0xe;
      }
      iStack_188 = iStack_188 >> 3;
      iStack_bc = 0xd;
      uStack_184 = iVar4 >> 3;
    }
    else if (uVar11 < uStack_1c8 * 0xe || uVar11 + uStack_1c8 * -0xe == 0) {
      iStack_188 = iStack_1dc * 0xe + 7;
      if (iStack_188 < 0) {
        iStack_188 = iStack_1dc * 0xe + 0xe;
      }
      iVar4 = iStack_1d8 * 0xe + 7;
      if (iVar4 < 0) {
        iVar4 = iStack_1d8 * 0xe + 0xe;
      }
      iStack_188 = iStack_188 >> 3;
      iStack_bc = 0xe;
      uStack_184 = iVar4 >> 3;
    }
    else if (uVar11 < uStack_1c8 * 0xf || uVar11 + uStack_1c8 * -0xf == 0) {
      iStack_188 = iStack_1dc * 0xf + 7;
      if (iStack_188 < 0) {
        iStack_188 = iStack_1dc * 0xf + 0xe;
      }
      iVar4 = iStack_1d8 * 0xf + 7;
      if (iVar4 < 0) {
        iVar4 = iStack_1d8 * 0xf + 0xe;
      }
      iStack_188 = iStack_188 >> 3;
      iStack_bc = 0xf;
      uStack_184 = iVar4 >> 3;
    }
    else {
      iStack_188 = iStack_1dc * 0x10 + 7;
      if (iStack_188 < 0) {
        iStack_188 = iStack_1dc * 0x10 + 0xe;
      }
      iVar4 = iStack_1d8 * 0x10 + 7;
      if (iVar4 < 0) {
        iVar4 = iStack_1d8 * 0x10 + 0xe;
      }
      iStack_188 = iStack_188 >> 3;
      iStack_bc = 0x10;
      uStack_184 = iVar4 >> 3;
    }
  }
  else {
    iStack_bc = 1;
    iStack_188 = iStack_1dc + 7;
    if (iStack_188 < 0) {
      iStack_188 = iStack_1dc + 0xe;
    }
    iVar4 = iStack_1d8 + 7;
    if (iVar4 < 0) {
      iVar4 = iStack_1d8 + 0xe;
    }
    iStack_188 = iStack_188 >> 3;
    uStack_184 = iVar4 >> 3;
  }
  iVar5 = iStack_120;
  for (iVar4 = 0; iVar4 < iStack_1d4; iVar4 = iVar4 + 1) {
    *(int *)(iVar5 + 0x24) = iStack_bc;
    iVar5 = iVar5 + 0x54;
  }
  iVar5 = iStack_120;
  for (iVar4 = 0; iVar4 < iStack_1d4; iVar4 = iVar4 + 1) {
    iVar20 = iStack_bc;
    while (((iVar20 < 8 &&
            (iVar10 = iVar20 * *(int *)(iVar5 + 8) * 2,
            iStack_c4 * iStack_bc - iVar10 * ((iStack_c4 * iStack_bc) / iVar10) == 0)) &&
           (iVar10 = iVar20 * *(int *)(iVar5 + 0xc) * 2,
           iStack_c0 * iStack_bc - iVar10 * ((iStack_c0 * iStack_bc) / iVar10) == 0))) {
      iVar20 = iVar20 << 1;
    }
    *(int *)(iVar5 + 0x24) = iVar20;
    iVar5 = iVar5 + 0x54;
  }
  iVar5 = iStack_120;
  for (iVar4 = 0; iVar4 < iStack_1d4; iVar4 = iVar4 + 1) {
    *(int *)(iVar5 + 0x28) =
         (iStack_1dc * *(int *)(iVar5 + 0x24) * *(int *)(iVar5 + 8) + iStack_c4 * 8 + -1) /
         (iStack_c4 << 3);
    *(int *)(iVar5 + 0x2c) =
         (iStack_1d8 * *(int *)(iVar5 + 0xc) * *(int *)(iVar5 + 0x24) + iStack_c0 * 8 + -1) /
         (iStack_c0 << 3);
    iVar5 = iVar5 + 0x54;
  }
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(0xc1ed770) {
  case 0:
                    /* WARNING: This code block may not be properly labeled as switch case */
    iStack_180 = 1;
    break;
  default:
    iStack_180 = iRam2c63f23c;
                    /* WARNING: This code block may not be properly labeled as switch case */
    break;
  case 2:
  case 0xf:
                    /* WARNING: This code block may not be properly labeled as switch case */
    iStack_180 = 3;
    break;
  case 3:
  case 4:
                    /* WARNING: This code block may not be properly labeled as switch case */
    iStack_180 = 4;
  }
  iStack_17c = iStack_180;
  if (iStack_1a4 != 0) {
    iStack_17c = 1;
  }
  iVar4 = FUN_0c0de69c(&ppuStack_1f8);
  iStack_178 = iStack_c0;
  if (iVar4 == 0) {
    iStack_178 = 1;
  }
  iVar5 = (*(code *)*puStack_1f4)(&ppuStack_1f8,1,0x580);
  iStack_b4 = iVar5 + 0x100;
  func_0x0c4349c0(iVar5,0,0x100);
  puVar12 = (undefined1 *)(iVar5 + 0xff);
  iVar4 = 0;
  do {
    puVar12 = puVar12 + 1;
    *puVar12 = (char)iVar4;
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x100);
  puVar12 = (undefined1 *)(iVar5 + 0x1ff);
  do {
    puVar12 = puVar12 + 1;
    *puVar12 = 0xff;
  } while ((undefined1 *)(iVar5 + 0x37f) != puVar12);
  func_0x0c4349c0(iVar5 + 0x380,0,0x180);
  func_0x0c4349f0(iVar5 + 0x500,iStack_b4,0x80);
  puVar8[0x1b] = 0;
  uVar6 = FUN_0c0de69c(&ppuStack_1f8);
  ppuVar2 = ppuStack_1f8;
  puVar8[0x1c] = uVar6;
  puVar8[0x1d] = 0;
  puVar8[0x1e] = 0;
  if ((iStack_1a4 == 0) || (iStack_1b8 == 0)) {
    iStack_194 = 0;
    iStack_190 = 0;
    iStack_18c = 0;
    if (iStack_1a4 != 0) goto LAB_0c1ed688;
  }
  else {
LAB_0c1ed688:
    if (iStack_1b4 != 0) {
      ppuStack_1f8[5] = (undefined *)0x2f;
      (*(code *)*ppuVar2)(&ppuStack_1f8);
    }
    if (iStack_180 == 3) {
      if (iStack_170 == 0) {
        if (iStack_19c == 0) {
          iStack_194 = 1;
          goto LAB_0c1edbbe;
        }
        iStack_18c = 1;
      }
      else {
        iStack_190 = 1;
      }
      if (iStack_194 != 0) goto LAB_0c1edbbe;
    }
    else {
      iStack_194 = 1;
      iStack_190 = 0;
      iStack_18c = 0;
      iStack_170 = 0;
LAB_0c1edbbe:
      puStack_2c = (undefined4 *)(*(code *)*puStack_1f4)(&ppuStack_1f8,1,0x58);
      ppuVar2 = ppuStack_1f8;
      *puStack_2c = &UNK_0c15e8f1;
      puStack_2c[2] = &UNK_0c159e67;
      puStack_2c[3] = &UNK_0c159e6d;
      puStack_2c[0x11] = 0;
      puStack_2c[0xd] = 0;
      if (4 < iStack_180) {
        ppuStack_1f8[5] = (undefined *)0x37;
        ppuVar2[6] = (undefined *)0x4;
        (*(code *)*ppuVar2)(&ppuStack_1f8);
      }
      ppuVar2 = ppuStack_1f8;
      if (0x100 < iStack_198) {
        ppuStack_1f8[5] = (undefined *)0x39;
        ppuVar2[6] = (undefined *)0x100;
        (*(code *)*ppuVar2)(&ppuStack_1f8);
      }
      puVar7 = puStack_2c;
      iVar5 = iStack_180;
      iVar4 = iStack_198;
      ppuVar2 = ppuStack_1f8;
      uVar11 = (uint)bStack_1cf;
      aiStack_2f4[0] = *(int *)(uVar11 * 4 + 0x2c63f1d4);
      aiStack_2f4[1] = *(undefined4 *)(uVar11 * 4 + 0x2c63f25c);
      aiStack_2f4[2] = *(undefined4 *)(uVar11 * 4 + 0x2c63f190);
      puVar14 = (undefined *)0x1;
      do {
        puVar21 = puVar14;
        puVar14 = puVar21 + 1;
        puVar13 = puVar14;
        for (iVar20 = 1; iVar20 < iStack_180; iVar20 = iVar20 + 1) {
          puVar13 = (undefined *)((int)puVar14 * (int)puVar13);
        }
      } while ((int)puVar13 <= iStack_198);
      if (puVar21 == (undefined *)0x1) {
        ppuStack_1f8[5] = (undefined *)0x38;
        ppuVar2[6] = puVar13;
        (*(code *)*ppuVar2)(&ppuStack_1f8);
      }
      ppuVar2 = ppuStack_1f8;
      piStack_318 = puVar7 + 7;
      puVar14 = (undefined *)0x1;
      piVar9 = piStack_318;
      for (iVar20 = 0; iVar20 < iVar5; iVar20 = iVar20 + 1) {
        puVar14 = (undefined *)((int)puVar21 * (int)puVar14);
        piVar9 = piVar9 + 1;
        *piVar9 = (int)puVar21;
      }
      do {
        bVar24 = false;
        for (iVar20 = 0; iVar20 < iVar5; iVar20 = iVar20 + 1) {
          iVar10 = iVar20;
          if (bStack_1cf == 2) {
            iVar10 = aiStack_2f4[iVar20];
          }
          iVar18 = puVar7[iVar10 + 8];
          puVar13 = (undefined *)(iVar18 * ((int)puVar14 / iVar18) + (int)puVar14 / iVar18);
          if (iVar4 < (int)puVar13) break;
          puVar7[iVar10 + 8] = iVar18 + 1;
          bVar24 = true;
          puVar14 = puVar13;
        }
      } while (bVar24);
      if (iStack_180 == 3) {
        ppuStack_1f8[6] = puVar14;
        ppuVar2[7] = (undefined *)puVar7[8];
        ppuVar2[8] = (undefined *)puVar7[9];
        ppuVar2[9] = (undefined *)puVar7[10];
        ppuVar2[5] = (undefined *)0x5e;
      }
      else {
        ppuStack_1f8[5] = (undefined *)0x5f;
        ppuVar2[6] = puVar14;
      }
      (*(code *)ppuVar2[1])(&ppuStack_1f8,1);
      iVar5 = (*(code *)puStack_1f4[2])(&ppuStack_1f8,1,puVar14,iStack_180);
      puVar13 = puVar14;
      for (iVar4 = 0; iVar4 < iStack_180; iVar4 = iVar4 + 1) {
        iVar18 = 0;
        piStack_318 = piStack_318 + 1;
        iVar10 = *piStack_318;
        puVar21 = (undefined *)((int)puVar13 / iVar10);
        for (iVar20 = 0; iVar20 < iVar10; iVar20 = iVar20 + 1) {
          for (iVar22 = iVar18; iVar22 < (int)puVar14; iVar22 = iVar22 + (int)puVar13) {
            for (iVar23 = 0; iVar23 < (int)puVar21; iVar23 = iVar23 + 1) {
              *(char *)(iVar22 + *(int *)(iVar5 + iVar4 * 4) + iVar23) =
                   (char)((iVar20 * 0xff + (iVar10 + -1 >> 1)) / (iVar10 + -1));
            }
          }
          iVar18 = iVar18 + (int)puVar21;
        }
        puVar13 = puVar21;
      }
      puVar7[4] = iVar5;
      puVar7[5] = puVar14;
      FUN_0c0de7f4(&ppuStack_1f8);
      if (acStack_1a0[0] == '\x02') {
        FUN_0c0de8b8(&ppuStack_1f8);
      }
      puVar8[0x1d] = puStack_2c;
    }
    if (iStack_18c != 0 || iStack_190 != 0) {
      puVar7 = (undefined4 *)(*(code *)*puStack_1f4)(&ppuStack_1f8,1,0x2c);
      ppuVar2 = ppuStack_1f8;
      *puVar7 = &UNK_0c15e5bd;
      puVar7[3] = &UNK_0c155bc7;
      puVar7[8] = 0;
      puVar7[10] = 0;
      puStack_2c = puVar7;
      if (iStack_180 != 3) {
        ppuStack_1f8[5] = (undefined *)0x2f;
        (*(code *)*ppuVar2)(&ppuStack_1f8);
      }
      uVar6 = (*(code *)*puStack_1f4)(&ppuStack_1f8,1,0x80);
      iVar4 = 0;
      puVar7[6] = uVar6;
      do {
        iVar5 = puVar7[6];
        uVar6 = (*(code *)puStack_1f4[1])(&ppuStack_1f8,1,0x1000);
        ppuVar2 = ppuStack_1f8;
        *(undefined4 *)(iVar5 + iVar4) = uVar6;
        iVar4 = iVar4 + 4;
      } while (iVar4 != 0x80);
      puVar7[7] = 1;
      if (iStack_18c == 0) {
        puVar7[4] = 0;
      }
      else {
        if (iStack_198 < 8) {
          ppuStack_1f8[5] = (undefined *)0x38;
          ppuVar2[6] = (undefined *)0x8;
          (*(code *)*ppuVar2)(&ppuStack_1f8);
        }
        ppuVar2 = ppuStack_1f8;
        if (0x100 < iStack_198) {
          ppuStack_1f8[5] = (undefined *)0x39;
          ppuVar2[6] = (undefined *)0x100;
          (*(code *)*ppuVar2)(&ppuStack_1f8);
        }
        uVar6 = (*(code *)puStack_1f4[2])(&ppuStack_1f8,1,iStack_198,3);
        puVar7[4] = uVar6;
        puVar7[5] = iStack_198;
      }
      if (acStack_1a0[0] != '\0') {
        acStack_1a0[0] = '\x02';
        uVar6 = (*(code *)puStack_1f4[1])(&ppuStack_1f8,1,iStack_188 * 6 + 0xc);
        puVar7[8] = uVar6;
        FUN_0c0de54a(&ppuStack_1f8);
      }
      puVar8[0x1e] = puStack_2c;
    }
  }
  if (iStack_1b4 != 0) goto LAB_0c1ed930;
  if (puVar8[0x1c] != 0) {
    puVar7 = (undefined4 *)(*(code *)*puStack_1f4)(&ppuStack_1f8,1,0x30);
    *puVar7 = &UNK_0c15f0a1;
    puVar7[2] = 0;
    puVar7[10] = iStack_180 * iStack_188;
    puStack_34 = puVar7;
    if (iStack_c0 == 2) {
      puVar7[1] = &UNK_0c16090b;
      puVar7[3] = &UNK_0c15f72f;
      if (bStack_1cf == 0x10) {
        if (acStack_1a0[0] == '\0') {
          puVar14 = &UNK_0c16035d;
        }
        else {
          puVar14 = &UNK_0c160535;
        }
        puVar7[3] = puVar14;
      }
      uVar6 = (*(code *)puStack_1f4[1])(&ppuStack_1f8,1);
    }
    else {
      puVar7[1] = &UNK_0c15f0b3;
      puVar7[3] = &UNK_0c15f0db;
      if (bStack_1cf == 0x10) {
        if (acStack_1a0[0] == '\0') {
          puVar14 = &UNK_0c160095;
        }
        else {
          puVar14 = &UNK_0c1601d5;
        }
        puVar7[3] = puVar14;
      }
      uVar6 = 0;
    }
    puVar16 = puStack_34;
    puVar7[8] = uVar6;
    uVar6 = (*(code *)*puStack_1f4)(&ppuStack_1f8,1,0x400);
    puVar16[4] = uVar6;
    uVar6 = (*(code *)*puStack_1f4)(&ppuStack_1f8,1,0x400);
    puVar16[5] = uVar6;
    uVar6 = (*(code *)*puStack_1f4)(&ppuStack_1f8,1,0x400);
    puVar16[6] = uVar6;
    uVar6 = (*(code *)*puStack_1f4)(&ppuStack_1f8,1,0x400);
    puVar16[7] = uVar6;
    iVar4 = 0;
    do {
      *(int *)(puVar16[4] + iVar4 * 4) = iVar4 * 0x166e9 + -0xb2f480 >> 0x10;
      *(int *)(puVar16[5] + iVar4 * 4) = iVar4 * 0x1c5a2 + -0xe25100 >> 0x10;
      *(int *)(puVar16[6] + iVar4 * 4) = iVar4 * -0xb6d2 + 0x5b6900;
      *(int *)(puVar16[7] + iVar4 * 4) = iVar4 * -0x581a + 0x2c8d00;
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x100);
    goto LAB_0c1ed8c6;
  }
  puVar7 = (undefined4 *)(*(code *)*puStack_1f4)(&ppuStack_1f8,1,0x1c);
  ppuVar2 = ppuStack_1f8;
  *puVar7 = &UNK_0c159ad1;
  uVar11 = (uint)bStack_1d0;
  puStack_30 = puVar7;
  if (uVar11 < 4) {
    if (uVar11 < 2) {
      if (uVar11 != 1) goto LAB_0c1ede7e;
      bVar24 = iStack_1d4 == 1;
    }
    else {
      bVar24 = iStack_1d4 == 3;
    }
LAB_0c1edede:
    if (!bVar24) {
LAB_0c1ede86:
      ppuStack_1f8[5] = (undefined *)0xa;
      (*(code *)*ppuVar2)(&ppuStack_1f8);
    }
  }
  else {
    if (uVar11 - 4 < 2) {
      bVar24 = iStack_1d4 == 4;
      goto LAB_0c1edede;
    }
LAB_0c1ede7e:
    if (iStack_1d4 < 1) goto LAB_0c1ede86;
  }
  puVar16 = puStack_30;
  ppuVar2 = ppuStack_1f8;
  uVar11 = (uint)bStack_1cf;
  uVar15 = (uint)bStack_1d0;
  switch(uVar11) {
  case 1:
    iStack_180 = 1;
    if ((uVar15 & 0xfd) == 1) {
      puVar7[1] = &UNK_0c15d40b;
      for (iVar4 = 1; iVar4 < iStack_1d4; iVar4 = iVar4 + 1) {
        *(undefined4 *)(iVar4 * 0x54 + iStack_120 + 0x30) = 0;
      }
    }
    else {
      if (uVar15 != 2) goto LAB_0c1ee0ec;
      puVar7[1] = &UNK_0c158cf9;
      iVar5 = (*(code *)*puStack_1f4)(&ppuStack_1f8,1,0xc00);
      puVar16[6] = iVar5;
      iVar4 = 0;
      piVar9 = (int *)(iVar5 + -4);
      do {
        piVar9[1] = iVar4 * 0x4c8b;
        piVar9[0x101] = iVar4 * 0x9646;
        iVar5 = iVar4 * 0x1d2f;
        iVar4 = iVar4 + 1;
        piVar9[0x201] = iVar5 + 0x8000;
        piVar9 = piVar9 + 1;
      } while (iVar4 != 0x100);
    }
    break;
  case 2:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    iStack_180 = *(int *)(uVar11 * 4 + 0x2c63f218);
    if (uVar15 != 3) {
      if (uVar15 == 1) {
        puVar14 = &UNK_0c158e51;
      }
      else {
        if (uVar15 != 2) goto LAB_0c1ee0ec;
        if (((*(int *)(uVar11 * 4 + 0x2c63f25c) == 0) && (*(int *)(uVar11 * 4 + 0x2c63f1d4) == 1))
           && ((*(int *)(uVar11 * 4 + 0x2c63f190) == 2 && (iStack_180 == 3)))) goto LAB_0c1ee096;
        puVar14 = &UNK_0c158fd5;
      }
      goto LAB_0c1ee06e;
    }
    puVar14 = &UNK_0c15893d;
code_r0x0c1ee05c:
    puVar7[1] = puVar14;
    FUN_0c0de738(&ppuStack_1f8);
    break;
  default:
    if (uVar11 == uVar15) {
      iStack_180 = iStack_1d4;
LAB_0c1ee096:
      puVar14 = &UNK_0c158d63;
      goto LAB_0c1ee06e;
    }
    goto LAB_0c1ee0ec;
  case 4:
    iStack_180 = 4;
    if (uVar15 == 5) {
      puVar14 = &UNK_0c1591f5;
      goto code_r0x0c1ee05c;
    }
    if (uVar15 == 4) goto LAB_0c1ee096;
LAB_0c1ee0ec:
    ppuStack_1f8[5] = (undefined *)0x1b;
    (*(code *)*ppuVar2)(&ppuStack_1f8);
    break;
  case 0x10:
    iStack_180 = 3;
    if (acStack_1a0[0] == '\0') {
      if (uVar15 == 3) {
        puVar14 = &UNK_0c1592b7;
        goto code_r0x0c1ee05c;
      }
      if (uVar15 == 1) {
        puVar14 = &UNK_0c159915;
      }
      else {
        if (uVar15 != 2) goto LAB_0c1ee0ec;
        puVar14 = &UNK_0c1596a9;
      }
    }
    else {
      if (uVar15 == 3) {
        puVar14 = &UNK_0c159481;
        goto code_r0x0c1ee05c;
      }
      if (uVar15 == 1) {
        puVar14 = &UNK_0c1599d1;
      }
      else {
        if (uVar15 != 2) goto LAB_0c1ee0ec;
        puVar14 = &UNK_0c159799;
      }
    }
LAB_0c1ee06e:
    puVar7[1] = puVar14;
  }
  iStack_17c = iStack_180;
  if (iStack_1a4 != 0) {
    iStack_17c = 1;
  }
  if (puStack_54[0x19] == 0) {
    puStack_34 = (undefined4 *)(*(code *)*puStack_1f4)(&ppuStack_1f8,1,0xa0);
    *puStack_34 = &UNK_0c159e7f;
    puStack_34[1] = &UNK_0c159e93;
    puStack_34[2] = 0;
  }
  puVar7 = puStack_34;
  ppuVar2 = ppuStack_1f8;
  if (iStack_cc != 0) {
    ppuStack_1f8[5] = (undefined *)0x19;
    (*(code *)*ppuVar2)(&ppuStack_1f8);
  }
  uVar11 = uStack_1ac;
  if (uStack_1ac != 0) {
    uVar11 = (uint)(1 < iStack_bc);
  }
  puVar19 = puVar7 + 3;
  iStack_308 = iStack_120;
  for (puVar16 = puVar7; ppuVar2 = ppuStack_1f8, (int)puVar16 - (int)puVar7 < iStack_1d4;
      puVar16 = (undefined4 *)((int)puVar16 + 1)) {
    iVar20 = *(int *)(iStack_308 + 0x24);
    iVar5 = *(int *)(iStack_308 + 8);
    iVar4 = (*(int *)(iStack_308 + 0xc) * iVar20) / iStack_bc;
    puVar19[0x16] = iVar4;
    if (*(int *)(iStack_308 + 0x30) == 0) {
      puVar14 = &UNK_0c159f65;
LAB_0c1edfd8:
      puVar19[10] = puVar14;
    }
    else {
      iVar5 = (iVar20 * iVar5) / iStack_bc;
      if ((iVar5 == iStack_c4) && (iVar4 == iStack_c0)) {
        puVar14 = &UNK_0c159f5d;
        goto LAB_0c1edfd8;
      }
      if (iStack_c4 == iVar5 * 2) {
        if (iVar4 == iStack_c0) {
          if ((uVar11 == 0) || (*(uint *)(iStack_308 + 0x28) < 3)) {
            puVar14 = &UNK_0c159f6f;
          }
          else {
            puVar14 = &UNK_0c159fa5;
          }
        }
        else {
          if (iVar5 == iStack_c4) goto LAB_0c1ee7a0;
          if (iStack_c0 != iVar4 * 2) goto LAB_0c1ee178;
          if ((uVar11 != 0) && (2 < *(uint *)(iStack_308 + 0x28))) {
            puVar14 = &UNK_0c15a0c5;
            goto LAB_0c1ee7b0;
          }
LAB_0c1ee796:
          puVar14 = &UNK_0c15d4a3;
        }
        puVar19[10] = puVar14;
      }
      else {
        if (iVar5 == iStack_c4) {
LAB_0c1ee7a0:
          if (iStack_c0 == iVar4 * 2) {
            if (uVar11 != 0) {
              puVar14 = &UNK_0c15a053;
LAB_0c1ee7b0:
              puVar19[10] = puVar14;
              puVar7[2] = 1;
              goto LAB_0c1ee7b6;
            }
            if (iStack_c4 == iVar5 * 2) goto LAB_0c1ee796;
          }
        }
LAB_0c1ee178:
        if ((iStack_c4 == iVar5 * (iStack_c4 / iVar5)) && (iStack_c0 == iVar4 * (iStack_c0 / iVar4))
           ) {
          puVar19[10] = &UNK_0c15d42d;
          *(char *)(puVar16 + 0x23) = (char)(iStack_c4 / iVar5);
          *(char *)((int)puVar16 + 0x96) = (char)(iStack_c0 / iVar4);
        }
        else {
          ppuStack_1f8[5] = (undefined *)0x26;
          (*(code *)*ppuVar2)(&ppuStack_1f8);
        }
      }
LAB_0c1ee7b6:
      if (puStack_54[0x19] == 0) {
        uVar6 = (*(code *)puStack_1f4[2])
                          (&ppuStack_1f8,1,iStack_c4 * ((iStack_c4 + -1 + iStack_188) / iStack_c4),
                           iStack_c0);
        *puVar19 = uVar6;
      }
    }
    puVar19 = puVar19 + 1;
    iStack_308 = iStack_308 + 0x54;
  }
LAB_0c1ed8c6:
  iVar4 = iStack_18c;
  puVar7 = (undefined4 *)(*(code *)*puStack_1f4)(&ppuStack_1f8,1,0x1c);
  puVar7[2] = 0;
  puVar7[3] = 0;
  *puVar7 = &UNK_0c159ad9;
  puStack_48 = puVar7;
  if (iStack_1a4 != 0) {
    puVar7[4] = iStack_c0;
    if (iVar4 == 0) {
      uVar6 = (*(code *)puStack_1f4[2])(&ppuStack_1f8,1,iStack_180 * iStack_188);
      puVar7[3] = uVar6;
    }
    else {
      uVar6 = (*(code *)puStack_1f4[4])
                        (&ppuStack_1f8,1,0,iStack_180 * iStack_188,
                         iStack_c0 * ((int)(iStack_c0 + -1 + uStack_184) / iStack_c0),iStack_c0);
      puVar7[2] = uVar6;
    }
  }
LAB_0c1ed930:
  puStack_38 = (undefined4 *)(*(code *)*puStack_1f4)(&ppuStack_1f8,1,0x54);
  puVar7 = puStack_38 + 10;
  *puStack_38 = &UNK_0c15ee91;
  iVar5 = iStack_120;
  for (iVar4 = 0; iVar4 < iStack_1d4; iVar4 = iVar4 + 1) {
    uVar6 = (*(code *)*puStack_1f4)(&ppuStack_1f8,1,0x100);
    *(undefined4 *)(iVar5 + 0x50) = uVar6;
    func_0x0c4349c0(uVar6,0,0x100);
    puVar7 = puVar7 + 1;
    *puVar7 = 0xffffffff;
    iVar5 = iVar5 + 0x54;
  }
  if (iStack_118 == 0) {
    if (iStack_11c == 0) {
      if (iStack_1e8 == 0) {
        piVar9 = &iStack_190;
        pcVar17 = acStack_1a0;
      }
      else {
        piVar9 = aiStack_134;
        pcVar17 = acStack_144;
      }
      FUN_0c0dea80(&ppuStack_1f8,pcVar17,0x2c68949e,0x2c689838);
      FUN_0c0dea80(&ppuStack_1f8,piVar9,_FUN_0c1ee590,0x2c68978a);
      FUN_0c0dea80(&ppuStack_1f8,pcVar17 + 4,0x2c68948d,0x2c68982c);
      FUN_0c0dea80(&ppuStack_1f8,piVar9 + 1,0x2c68946b,0x2c6896e8);
      puStack_3c = (undefined4 *)(*(code *)*puStack_1f4)(&ppuStack_1f8,1,0xe8);
      *puStack_3c = &UNK_0c15aa65;
      puStack_3c[1] = &UNK_0c15b36d;
      puStack_3c[0xe] = 0;
      puStack_3c[10] = 0;
      puStack_3c[0xf] = 0;
      puStack_3c[0xb] = 0;
      puStack_3c[0x10] = 0;
      puStack_3c[0xc] = 0;
      puStack_3c[0x11] = 0;
      puStack_3c[0xd] = 0;
    }
    else {
      puStack_3c = (undefined4 *)(*(code *)*puStack_1f4)(&ppuStack_1f8,1,0x40);
      *puStack_3c = &UNK_0c15a879;
      puStack_3c[0xb] = 0;
      puStack_3c[0xc] = 0;
      puStack_3c[0xd] = 0;
      puStack_3c[0xe] = 0;
      puStack_158 = (undefined4 *)(*(code *)*puStack_1f4)(&ppuStack_1f8,1,iStack_1d4 << 9);
      puVar7 = puStack_158;
      for (iVar4 = 0; iVar4 < iStack_1d4; iVar4 = iVar4 + 1) {
        puVar19 = puVar7 + 0x40;
        puVar16 = puVar7;
        do {
          puVar7 = puVar16 + 1;
          *puVar16 = 0xffffffff;
          puVar16 = puVar7;
        } while (puVar7 != puVar19);
      }
    }
  }
  else {
    puStack_3c = (undefined4 *)(*(code *)*puStack_1f4)(&ppuStack_1f8,1,0xc0);
    *puStack_3c = &UNK_0c15dc2d;
    puVar7 = puStack_3c + 0xe;
    do {
      puVar16 = puVar7 + 1;
      *puVar16 = 0;
      puVar7[0x11] = 0;
      puVar7 = puVar16;
    } while (puVar16 != puStack_3c + 0x1e);
    *(undefined1 *)(puStack_3c + 0x2f) = 0x71;
    if (iStack_11c != 0) {
      puStack_158 = (undefined4 *)(*(code *)*puStack_1f4)(&ppuStack_1f8,1,iStack_1d4 << 9);
      puVar7 = puStack_158;
      for (iVar4 = 0; iVar4 < iStack_1d4; iVar4 = iVar4 + 1) {
        puVar19 = puVar7 + 0x40;
        puVar16 = puVar7;
        do {
          puVar7 = puVar16 + 1;
          *puVar16 = 0xffffffff;
          puVar16 = puVar7;
        } while (puVar7 != puVar19);
      }
    }
  }
  iVar4 = iStack_1b8;
  iVar5 = puStack_44[4];
  puVar7 = (undefined4 *)(*(code *)*puStack_1f4)(&ppuStack_1f8,1,0x78);
  *puVar7 = &UNK_0c14eab7;
  puVar7[2] = &UNK_0c154e9d;
  puVar7[0x1d] = 0;
  puStack_4c = puVar7;
  if (iVar5 == 0 && iVar4 == 0) {
    iVar4 = (*(code *)puStack_1f4[1])(&ppuStack_1f8,1,0x500);
    piVar9 = puVar7 + 7;
    do {
      piVar9 = piVar9 + 1;
      *piVar9 = iVar4;
      iVar4 = iVar4 + 0x80;
    } while (piVar9 != puVar7 + 0x11);
    puVar16 = (undefined4 *)0x0;
    puVar14 = &UNK_0c154fdd;
    puVar13 = &UNK_0c15debd;
  }
  else {
    puVar16 = puVar7 + 0x12;
    iVar5 = iStack_120;
    for (iVar4 = 0; iVar4 < iStack_1d4; iVar4 = iVar4 + 1) {
      iVar10 = *(int *)(iVar5 + 0xc);
      iVar20 = iVar10;
      if (iStack_11c != 0) {
        iVar20 = iVar10 * 5;
      }
      iVar18 = *(int *)(iVar5 + 8);
      uVar6 = (*(code *)puStack_1f4[5])
                        (&ppuStack_1f8,1,1,
                         iVar18 * ((iVar18 + -1 + *(int *)(iVar5 + 0x1c)) / iVar18),
                         iVar10 * ((iVar10 + -1 + *(int *)(iVar5 + 0x20)) / iVar10),iVar20);
      puVar16 = puVar16 + 1;
      *puVar16 = uVar6;
      iVar5 = iVar5 + 0x54;
    }
    puVar14 = &UNK_0c15bc05;
    puVar13 = &UNK_0c154d59;
    puVar16 = puVar7 + 0x13;
  }
  puVar7[3] = puVar13;
  puVar7[4] = puVar16;
  puVar7[1] = puVar14;
  uVar6 = (*(code *)*puStack_1f4)(&ppuStack_1f8,1,0x80);
  puVar7[0x12] = uVar6;
  if (iStack_1b4 == 0) {
    puVar7 = (undefined4 *)(*(code *)*puStack_1f4)(&ppuStack_1f8,1,0x50);
    ppuVar2 = ppuStack_1f8;
    *puVar7 = &UNK_0c15a241;
    iVar4 = iStack_bc;
    puStack_50 = puVar7;
    if (puStack_34[2] != 0) {
      if (iStack_bc < 2) {
        ppuStack_1f8[5] = (undefined *)0x2f;
        (*(code *)*ppuVar2)(&ppuStack_1f8);
      }
      puVar16 = puStack_50;
      iVar5 = iStack_bc;
      iVar4 = (*(code *)*puStack_1f4)(&ppuStack_1f8,1,iStack_1d4 << 3);
      puVar16[0xe] = iVar4;
      puVar16[0xf] = iVar4 + iStack_1d4 * 4;
      iVar20 = iStack_120;
      for (iVar4 = 0; iVar4 < iStack_1d4; iVar4 = iVar4 + 1) {
        piVar9 = (int *)(iVar20 + 0x24);
        piVar1 = (int *)(iVar20 + 0xc);
        iVar20 = iVar20 + 0x54;
        iVar18 = (*piVar9 * *piVar1) / iStack_bc;
        iVar22 = iVar18 * (iVar5 + 4);
        iVar10 = (*(code *)*puStack_1f4)(&ppuStack_1f8,1,iVar22 * 8);
        iVar10 = iVar10 + iVar18 * 4;
        *(int *)(puVar16[0xe] + iVar4 * 4) = iVar10;
        *(int *)(puVar16[0xf] + iVar4 * 4) = iVar10 + iVar22 * 4;
      }
      iVar4 = iStack_bc + 2;
    }
    puVar7 = puVar7 + 1;
    iVar20 = iStack_120;
    for (iVar5 = 0; iVar5 < iStack_1d4; iVar5 = iVar5 + 1) {
      uVar6 = (*(code *)puStack_1f4[2])
                        (&ppuStack_1f8,1,*(int *)(iVar20 + 0x24) * *(int *)(iVar20 + 0x1c),
                         iVar4 * ((*(int *)(iVar20 + 0x24) * *(int *)(iVar20 + 0xc)) / iStack_bc));
      puVar7 = puVar7 + 1;
      *puVar7 = uVar6;
      iVar20 = iVar20 + 0x54;
    }
  }
  (*(code *)puStack_1f4[6])(&ppuStack_1f8);
  (*(code *)puStack_44[2])(&ppuStack_1f8);
  puStack_54[3] = 0;
  puStack_54[4] = iStack_9c + -1;
  puStack_54[0x1a] = 0;
  if (puStack_1f0 == (undefined4 *)0x0) {
LAB_0c1eda82:
    if (iStack_1b8 == 0) goto LAB_0c1eda8c;
LAB_0c1ee4e6:
    puStack_1e4 = (undefined *)0xcf;
  }
  else {
    if (iStack_1b8 != 0) goto LAB_0c1ee4e6;
    if (puStack_44[4] != 0) {
      if (iStack_11c != 0) {
        iStack_1d4 = iStack_1d4 * 3 + 2;
      }
      puStack_1f0[1] = 0;
      puStack_1f0[2] = iStack_1d4 * iStack_b8;
      puStack_1f0[3] = 0;
      if (iStack_18c == 0) {
        uVar6 = 2;
      }
      else {
        uVar6 = 3;
      }
      puStack_1f0[4] = uVar6;
      puVar8[0x1b] = puVar8[0x1b] + 1;
      goto LAB_0c1eda82;
    }
LAB_0c1eda8c:
    puStack_1e4 = (undefined *)0xcb;
LAB_0c1eda92:
    ppuVar2 = ppuStack_1f8;
    if (puStack_1e4 == (undefined *)0xcb) {
      if (puStack_44[4] != 0) {
        while( true ) {
          if (puStack_1f0 != (undefined4 *)0x0) {
            (*(code *)*puStack_1f0)(&ppuStack_1f8);
          }
          uVar11 = (*(code *)*puStack_44)(&ppuStack_1f8);
          if (uVar11 == 0) goto LAB_0c1edb08;
          if (uVar11 == 2) break;
          if ((puStack_1f0 != (undefined4 *)0x0) && ((uVar11 & 0xfffffffd) == 1)) {
            iVar4 = puStack_1f0[1];
            puStack_1f0[1] = iVar4 + 1;
            if ((int)puStack_1f0[2] <= iVar4 + 1) {
              puStack_1f0[2] = iStack_b8 + puStack_1f0[2];
            }
          }
        }
      }
      uStack_160 = uStack_168;
LAB_0c1ee5c0:
      if (puStack_1e4 != (undefined *)0xcc) {
        (*(code *)*puStack_54)(&ppuStack_1f8);
        uStack_16c = 0;
        puStack_1e4 = (undefined *)0xcc;
      }
    }
    else if (puStack_1e4 != (undefined *)0xcc) {
      ppuStack_1f8[5] = (undefined *)0x14;
      ppuVar2[6] = puStack_1e4;
      (*(code *)*ppuVar2)(&ppuStack_1f8);
      goto LAB_0c1ee5c0;
    }
    while (puStack_54[2] != 0) {
      while (uStack_16c < uStack_184) {
        if (puStack_1f0 != (undefined4 *)0x0) {
          puStack_1f0[1] = uStack_16c;
          puStack_1f0[2] = uStack_184;
          (*(code *)*puStack_1f0)(&ppuStack_1f8);
        }
        uVar11 = uStack_16c;
        (*(code *)puStack_50[1])(&ppuStack_1f8,0,&uStack_16c,0);
        if (uVar11 == uStack_16c) goto LAB_0c1edb08;
      }
      (*(code *)puStack_54[1])(&ppuStack_1f8);
      (*(code *)*puStack_54)(&ppuStack_1f8);
      uStack_16c = 0;
    }
    if (iStack_1b4 == 0) {
      puStack_1e4 = (undefined *)0xcd;
    }
    else {
      puStack_1e4 = (undefined *)0xce;
    }
  }
LAB_0c1edb08:
  puVar8 = (undefined4 *)(*(code *)puStack_1f4[2])(&ppuStack_1f8,1,iStack_17c * iStack_188);
  iVar5 = (int)(short)iStack_188;
  iVar4 = FUN_0c1e8a3e(1,(int)(short)uStack_184 * (int)(short)iStack_188 * 4);
  if (iVar4 != 0) {
    iVar20 = iVar4;
    while (ppuVar2 = ppuStack_1f8, uStack_16c < uStack_184) {
      if (puStack_1e4 != (undefined *)0xcd) {
        ppuStack_1f8[5] = (undefined *)0x14;
        ppuVar2[6] = puStack_1e4;
        (*(code *)*ppuVar2)(&ppuStack_1f8);
      }
      ppuVar2 = ppuStack_1f8;
      if (uStack_16c < uStack_184) {
        if (puStack_1f0 != (undefined4 *)0x0) {
          puStack_1f0[1] = uStack_16c;
          puStack_1f0[2] = uStack_184;
          (*(code *)*puStack_1f0)(&ppuStack_1f8);
        }
        iStack_2f8 = 0;
        (*(code *)puStack_50[1])(&ppuStack_1f8,puVar8,&iStack_2f8,1);
        uStack_16c = uStack_16c + iStack_2f8;
      }
      else {
        ppuStack_1f8[5] = (undefined *)0x7b;
        (*(code *)ppuVar2[1])(&ppuStack_1f8,0xffffffff);
      }
      watch_breath(iVar20,*puVar8,iStack_188 << 2);
      iVar20 = iVar20 + iVar5 * 4;
    }
  }
  ppuVar2 = ppuStack_1f8;
  if (puStack_1e4 + -0xcd < (undefined *)0x2) {
    if (iStack_1b8 != 0) {
LAB_0c1ee756:
      ppuStack_1f8[5] = (undefined *)0x14;
      ppuVar2[6] = puStack_1e4;
      (*(code *)*ppuVar2)(&ppuStack_1f8);
      goto LAB_0c1edb78;
    }
    if (uStack_16c < uStack_184) {
      ppuStack_1f8[5] = (undefined *)0x43;
      (*(code *)*ppuVar2)(&ppuStack_1f8);
    }
    (*(code *)puStack_54[1])(&ppuStack_1f8);
  }
  else if (puStack_1e4 != (undefined *)0xcf) {
    if (puStack_1e4 == (undefined *)0xd2) goto LAB_0c1edb78;
    goto LAB_0c1ee756;
  }
  puStack_1e4 = (undefined *)0xd2;
LAB_0c1edb78:
  do {
    if (puStack_44[5] != 0) {
      (**(code **)(iStack_1e0 + 0x18))(&ppuStack_1f8);
      FUN_0c0dea2c(&ppuStack_1f8);
      break;
    }
    iVar5 = (*(code *)*puStack_44)(&ppuStack_1f8);
  } while (iVar5 != 0);
  FUN_0c0dea52(&ppuStack_1f8);
  FUN_0c1e8abc(iVar3);
  return iVar4;
}


